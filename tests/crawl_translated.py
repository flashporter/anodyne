#!/usr/bin/env python3
"""Room crawler for the TRANSLATED Anodyne (port.py --mode translated): visits every room of every
map on the PC and reports what went wrong. There is no code for it in the game: everything is a test
script for the translated program, whose `do` lines reach the game's own ActionScript by name
(platform/flash/flash_port.h Flash_command).

    python tests/crawl_translated.py                  all maps (build first:
                                                      python ../flashporter/tools/port.py --game . check)
    python tests/crawl_translated.py BEDROOM STREET   only these maps
    python tests/crawl_translated.py --frames 300     frames per room (default 180)

For each room that has tiles (the map's BG layer, original/intra/src/csv/<MAP>_BG.csv): the player is
put in the middle of the room and the map is entered the way a door does it (Door.as:
Registry.ENTRANCE_PLAYER_X/Y, Registry.NEXT_MAP_NAME, PlayState.SWITCH_MAPS; the first room through
FlxG.switchState(new PlayState)), then random keys are pressed for the given number of frames (the
same sequence every time: move, C = action / next dialogue line, X = item). Health is filled up
again now and then (the test is about rooms, not about dying). When the program crashes, the crawl
goes on from the next room in a new run.

Output:
  tests/crawl_translated_report.md     one row per map + every distinct as3: warning and crash
  build/translated/out/crawl/<MAP>.png       each room's last picture (blank rooms are marked)
Exit code 0 = no crash.
"""
import argparse
import pathlib
import re
import shutil
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parents[1]
for _s in (sys.stdout, sys.stderr):
    try:
        _s.reconfigure(errors="replace")
    except Exception:
        pass

HOST = ROOT / "build" / "translated" / "anodyne_host.exe"
ROMFS = ROOT / "assets"
CSV = ROOT / "original" / "intra" / "src" / "csv"
OUT = ROOT / "build" / "translated" / "out" / "crawl"
REPORT = ROOT / "tests" / "crawl_translated_report.md"
HEADER_HEIGHT = 20  # Registry.HEADER_HEIGHT
MAX_HEALTH = 6      # Registry.MAX_HEALTH at the start (Intra)
STILL = False       # tests/crawl_compare.py: press no keys


def all_maps():
    return sorted(p.name[:-len("_BG.csv")] for p in CSV.glob("*_BG.csv"))


def find_rooms(name):
    """[(gx, gy)] of the 10x10-tile rooms that have a tile that is not 0 (game/Crawler.c find_rooms)"""
    text = (CSV / (name + "_BG.csv")).read_text(encoding="utf-8", errors="replace")
    first = text.split("\n", 1)[0]
    cols = first.count(",") + 1
    tiles = [int(t) for t in re.findall(r"\d+", text)]
    rows = len(tiles) // cols
    rooms = []
    for gy in range(rows // 10):
        for gx in range(cols // 10):
            if any(tiles[(gy * 10 + y) * cols + gx * 10 + x] for y in range(10) for x in range(10)):
                rooms.append((gx, gy))
    return rooms


class Rng:
    """the same key sequence every time"""
    def __init__(self):
        self.s = 12345

    def __call__(self, n):
        self.s = (self.s * 1103515245 + 12345) & 0xFFFFFFFF
        return (self.s >> 16) % n


def make_script(name, rooms, start, frames):
    """the test script: room i (from start) starts at frame (k + 1) * frames + 1 (k = i - start), its last
    frame is (k + 2) * frames (a picture there with --png-every frames)"""
    lines = ["# made by tests/crawl_translated.py: map %s from room %d" % (name, start)]
    rng = Rng()
    held = set()
    end = (len(rooms) - start + 1) * frames + 1
    first = frames + 1
    for f in range(2, end + 1):
        k, at = divmod(f - first, frames)
        i = start + k
        if f >= first and at == 0 and i < len(rooms):
            gx, gy = rooms[i]
            x, y = gx * 160 + 72, gy * 160 + HEADER_HEIGHT + 72
            lines += ["%d do set Registry.ENTRANCE_PLAYER_X %d" % (f, x), "%d do set Registry.ENTRANCE_PLAYER_Y %d" % (f, y),
                      # the respawn point after a death (game/Crawler.c enter_room)
                      '%d do set Registry.checkpoint.area "%s"' % (f, name), "%d do set Registry.checkpoint.x %d" % (f, x),
                      "%d do set Registry.checkpoint.y %d" % (f, y),
                      "%d do log CRAWL ROOM %d %s %d %d %d" % (f, i, name, gx, gy, f),
                      # a door: PlayState's update does the rest (transition_out every frame)
                      '%d do ifis FlxG.state PlayState set Registry.NEXT_MAP_NAME "%s"' % (f, name),
                      "%d do ifis FlxG.state PlayState set FlxG.state.SWITCH_MAPS true" % f,
                      '%d do ifnot FlxG.state PlayState set Registry.CURRENT_MAP_NAME "%s"' % (f, name),
                      '%d do ifnot FlxG.state PlayState call Registry.set_is_playstate "%s"' % (f, name),
                      "%d do ifnot FlxG.state PlayState call FlxG.switchState new:PlayState" % f]
        if f >= first and at == frames - 1 and i < len(rooms):
            lines.append("%d do log CRAWL END %d {FlxG.state}" % (f, i))
        if f >= first and (f % 30 == 0 or (STILL and f % 2 == 0)):  # STILL: as often as game/Crawler.c
            lines.append("%d do ifis FlxG.state PlayState call? FlxG.state.player.health_bar.modify_health %d" % (f, MAX_HEALTH))
        if f >= first and STILL and f % 40 in (0, 1):
            # no moves; the action key now and then (game/Crawler.c ANODYNE_CRAWL_STILL): dialogues end
            lines.append("%d btn A %s" % (f, "down" if f % 40 == 0 else "up"))
        if f >= first and not STILL:
            # random keys (Crawler.c random_keys): native keys -> the buttons the translated port maps to them
            want = set()
            if f % 20 == 0:
                make_script.dir = rng(5) - 1
            d = getattr(make_script, "dir", -1)
            if d >= 0:
                want.add(("LEFT", "RIGHT", "UP", "DOWN")[d])
            if f % 10 < 2 and rng(4) == 0:
                want.add("A")  # C
            if f % 30 == 0 and rng(3) == 0:
                want.add("B")  # X
            for b in sorted(want - held):
                lines.append("%d btn %s down" % (f, b))
            for b in sorted(held - want):
                lines.append("%d btn %s up" % (f, b))
            held = want
    lines.append("%d do log CRAWL FINISHED" % end)
    return "\n".join(lines) + "\n", end + 1


def run_map(name, frames, timeout=1800):
    rooms = find_rooms(name)
    out_dir = OUT / name
    shutil.rmtree(out_dir, ignore_errors=True)
    out_dir.mkdir(parents=True, exist_ok=True)
    results, crashes, start = {}, [], 0
    while start < len(rooms):
        script, total = make_script(name, rooms, start, frames)
        sp = out_dir / ("script_from_%d.txt" % start)
        sp.write_text(script)
        cmd = [str(HOST), "--assets", str(ROMFS), "--out", str(out_dir), "--frames", str(total), "--png-every", str(frames),
               "--script", str(sp)]
        try:
            r = subprocess.run(cmd, capture_output=True, timeout=timeout, cwd=ROOT)
            text, code = (r.stdout + r.stderr).decode("utf-8", errors="replace"), r.returncode
        except subprocess.TimeoutExpired as e:
            text, code = ((e.stdout or b"") + (e.stderr or b"")).decode("utf-8", errors="replace") + "\nTIMEOUT", -999
        cur, finished = None, False
        for line in text.splitlines():
            m = re.match(r"SCRIPT \d+ CRAWL ROOM (\d+) \S+ (\d+) (\d+) (\d+)", line)
            if m:
                cur = int(m.group(1))
                results[cur] = {"gx": int(m.group(2)), "gy": int(m.group(3)), "frame": int(m.group(4)), "warnings": [], "end": None,
                                "png": out_dir / ("frame_%05d_stage.png" % (int(m.group(4)) + frames - 1))}
                continue
            m = re.match(r"SCRIPT \d+ CRAWL END (\d+) (\S+)", line)
            if m and int(m.group(1)) in results:
                results[int(m.group(1))]["end"] = m.group(2)
                continue
            if "CRAWL FINISHED" in line:
                finished = True
            elif cur is not None and (line.startswith("as3:") or line.startswith("script:")):
                results[cur]["warnings"].append(line.strip())
        if finished:
            break
        bad = cur if cur is not None else start
        results.setdefault(bad, {"gx": rooms[bad][0], "gy": rooms[bad][1], "warnings": [], "end": None})
        results[bad]["end"] = "TIMEOUT" if code == -999 else "CRASH"
        stack = [l.strip() for l in text.splitlines() if re.match(r"\s*(CRASH|#\d+ )", l)]
        crashes.append((bad, "\n".join(stack[:14]) or "\n".join(text.splitlines()[-8:])))
        start = bad + 1
    return rooms, results, crashes


def blank(png):
    try:
        from PIL import Image
        colors = Image.open(png).convert("RGB").getcolors(64)
        return colors is not None and len(colors) <= 2
    except Exception:
        return False


def sheet(name, results):
    from PIL import Image, ImageDraw
    pics = [(i, r) for i, r in sorted(results.items()) if r.get("png") and pathlib.Path(r["png"]).exists()]
    if not pics:
        return None
    w, h, cols = 160, 180, 8
    rows = (len(pics) + cols - 1) // cols
    img = Image.new("RGB", (cols * (w + 4), rows * (h + 16)), (40, 0, 40))
    d = ImageDraw.Draw(img)
    for k, (i, r) in enumerate(pics):
        x, y = (k % cols) * (w + 4), (k // cols) * (h + 16)
        img.paste(Image.open(r["png"]).convert("RGB").resize((w, h)), (x, y + 14))
        flag = " CRASH" if r.get("end") in ("CRASH", "TIMEOUT") else (" BLANK" if r.get("blank") else "")
        d.text((x + 2, y + 1), "%d,%d%s" % (r["gx"], r["gy"], flag), fill=(255, 80, 80) if flag else (255, 255, 0))
    path = OUT / (name + ".png")
    img.save(path)
    return path


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("maps", nargs="*")
    ap.add_argument("--frames", type=int, default=180)
    a = ap.parse_args()
    if not HOST.exists():
        sys.exit("%s is missing: python ../flashporter/tools/port.py --game . check" % HOST)
    maps = a.maps or all_maps()
    OUT.mkdir(parents=True, exist_ok=True)
    md = ["# Room crawl, translated port", "",
          "Made by `python tests/crawl_translated.py` (%d frames per room, random keys)." % a.frames, "",
          "| map | rooms | crashed | with warnings | blank picture | picture |", "|---|---|---|---|---|---|"]
    details, first_seen, any_crash = [], {}, False
    for name in maps:
        rooms, results, crashes = run_map(name, a.frames)
        for r in results.values():
            if r.get("png") and pathlib.Path(r["png"]).exists():
                r["blank"] = blank(r["png"])
            for wline in r["warnings"]:
                first_seen.setdefault(wline, "%s %s,%s" % (name, r["gx"], r["gy"]))
        pic = sheet(name, results)
        n_crash = sum(1 for r in results.values() if r.get("end") in ("CRASH", "TIMEOUT"))
        n_warn = sum(1 for r in results.values() if r["warnings"])
        n_blank = sum(1 for r in results.values() if r.get("blank"))
        any_crash |= n_crash > 0
        md.append("| %s | %d | %d | %d | %d | %s |" % (name, len(rooms), n_crash, n_warn, n_blank,
                                                     "build/translated/out/crawl/%s.png" % name if pic else "-"))
        print("%-10s rooms %3d  crashed %2d  warnings %2d  blank %2d" % (name, len(rooms), n_crash, n_warn, n_blank), flush=True)
        for bad, stack in crashes:
            r = results.get(bad, {})
            details += ["", "## %s room %s,%s (index %d): %s" % (name, r.get("gx"), r.get("gy"), bad, r.get("end")), "```", stack, "```"]
    md += ["", "## Distinct warnings (first room where each was seen)", ""]
    md += ["* `%s` (%s)" % (w, where) for w, where in sorted(first_seen.items())]
    md += details
    REPORT.write_text("\n".join(md) + "\n", encoding="utf-8")
    print("report:", REPORT)
    sys.exit(1 if any_crash else 0)


if __name__ == "__main__":
    main()
