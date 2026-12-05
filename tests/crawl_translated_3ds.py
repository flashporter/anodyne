#!/usr/bin/env python3
"""Room crawler for the TRANSLATED Anodyne ON THE 3DS (in the Azahar emulator): the same test as
tests/crawl_translated.py (the PC), with the same script (its make_script), run by the 3DS program
from sdmc:/3ds/anodyne/autotest.txt (platform/common/script.h, `do` lines: flash_port.c
Flash_command).

    python tests/crawl_translated_3ds.py                  all maps   (build + deploy first:
    python tests/crawl_translated_3ds.py BEDROOM STREET   only these  python ../flashporter/tools/port.py
    python tests/crawl_translated_3ds.py --frames 180     frames per    --game . --mode translated build deploy)
                                                          room (default 120)

Each run goes through tools/azahar_shot.ps1 (it never touches an Azahar it did not start; no speed
limit: the speeds below come from the console's own clock). What it reads afterwards:
  stderr.txt   SCRIPT <frame> CRAWL ROOM / CRAWL END lines and every as3: warning,
  runtime.log  a speed line every 60 frames (flash fps, game ms, free memory), CRASH lines,
  Azahar's log "unmapped Read/Write ... at PC x": a bad memory access a real 3DS stops on,
  seq_top_<frame>.bmp  the top screen at the last frame of each room (dump_every).
A room with a ROOM line and no END line = the program crashed or hung there; the map is started
again from the next room.

Output: tests/crawl_translated_3ds_report.md, build/translated/out/crawl3ds/<MAP>.png (each room's last
top-screen picture, CRASH / BLANK marked). Exit code 0 = no crash and no bad memory access.
"""
import argparse
import os
import pathlib
import re
import shutil
import subprocess
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
from crawl_translated import ROOT, all_maps, find_rooms, make_script, blank  # noqa: E402

for _s in (sys.stdout, sys.stderr):
    try:
        _s.reconfigure(errors="replace")
    except Exception:
        pass

ENG = ROOT.parent / "flashporter"
SD = pathlib.Path(os.path.expandvars(r"%APPDATA%\Azahar\sdmc\3ds"))
PRODUCT = "anodyne"
DATA = SD / PRODUCT
ELF = ROOT / "build" / "translated" / "3ds" / (PRODUCT + ".elf")
OUT = ROOT / "build" / "translated" / "out" / "crawl3ds"
REPORT = ROOT / "tests" / "crawl_translated_3ds_report.md"
UNMAPPED = re.compile(r"unmapped (\w+).*? at PC (0x[0-9A-Fa-f]+)", re.I)
STAT = re.compile(r"^frames (\d+)\s+flash fps ([\d.]+).*?game avg ([\d.]+) ms max (\d+).*?free (\d+) KB")


def function_of(pc):
    tool = pathlib.Path(os.environ.get("DEVKITARM", "C:/devkitPro/devkitARM")) / "bin" / "arm-none-eabi-addr2line"
    try:
        r = subprocess.run([str(tool), "-f", "-e", str(ELF), pc], capture_output=True, text=True)
        lines = r.stdout.split("\n")
        return lines[0] + " " + lines[1].split("\\")[-1].split("/")[-1] if len(lines) > 1 else "?"
    except OSError:
        return "?"


def run_azahar(name, rooms, start, frames, run_dir):
    """one Azahar run from room `start`; returns (stderr text, runtime.log text, azahar log text)"""
    script, total = make_script(name, rooms, start, frames)
    # the top screen at the last frame of every room ((k + 2) * frames), then stop (FROZEN in runtime.log)
    script = "seed 0.5\ndump_from %d\ndump_every %d\nfreeze %d\n" % (2 * frames, frames, total) + script
    sp = run_dir / ("script_from_%d.txt" % start)
    sp.write_text(script)
    for p in list(DATA.glob("seq_*.bmp")) + [DATA / "runtime.log", DATA / "stderr.txt"]:
        p.unlink(missing_ok=True)
    wait = int(90 + (total / 30.0) * 2.5)  # upper limit only: it stops at FROZEN or when the log stalls
    shot = run_dir / ("azahar_from_%d.png" % start)
    r = subprocess.run(["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-File", str(ENG / "tools" / "azahar_shot.ps1"),
                        "-Product", PRODUCT, "-DataDir", PRODUCT, "-ScriptFile", str(sp), "-Wait", str(wait), "-Out", str(shot),
                        "-DoneText", "FROZEN at frame", "-StallSeconds", "40", "-Unthrottled"],
                       capture_output=True, text=True, errors="replace")
    if r.returncode != 0:
        sys.exit("Azahar run failed: " + (r.stdout + r.stderr).strip()[-800:])
    read = lambda p: p.read_text(errors="replace") if p.exists() else ""
    err, log = read(DATA / "stderr.txt"), read(DATA / "runtime.log")
    alog = read(pathlib.Path(os.environ.get("APPDATA", "")) / "Azahar" / "log" / "azahar_log.txt")
    (run_dir / ("stderr_from_%d.txt" % start)).write_text(err, encoding="utf-8")
    (run_dir / ("runtime_from_%d.log" % start)).write_text(log, encoding="utf-8")
    (run_dir / ("azahar_from_%d.log" % start)).write_text(alog, encoding="utf-8")
    # keep each room's last top-screen picture, small, as PNG
    from PIL import Image
    for bmp in DATA.glob("seq_top_*.bmp"):
        try:
            Image.open(bmp).convert("RGB").save(run_dir / ("top_%s.png" % bmp.stem.split("_")[-1]))
        except Exception:
            pass
    for p in DATA.glob("seq_*.bmp"):
        p.unlink(missing_ok=True)
    return err, log, alog


def run_map(name, frames):
    rooms = find_rooms(name)
    run_dir = OUT / name
    shutil.rmtree(run_dir, ignore_errors=True)
    run_dir.mkdir(parents=True, exist_ok=True)
    results, problems, stats, bad_pcs, start = {}, [], [], {}, 0
    while start < len(rooms):
        err, log, alog = run_azahar(name, rooms, start, frames, run_dir)
        cur, finished = None, False
        for line in err.splitlines():
            m = re.match(r"SCRIPT \d+ CRAWL ROOM (\d+) \S+ (\d+) (\d+) (\d+)", line)
            if m:
                cur = int(m.group(1))
                f0 = int(m.group(4))
                results[cur] = {"gx": int(m.group(2)), "gy": int(m.group(3)), "f0": f0, "f1": f0 + frames - 1,
                                "warnings": [], "end": None, "png": run_dir / ("top_%05d.png" % (f0 + frames - 1))}
                continue
            m = re.match(r"SCRIPT \d+ CRAWL END (\d+) (\S+)", line)
            if m and int(m.group(1)) in results:
                results[int(m.group(1))]["end"] = m.group(2)
                continue
            if "CRAWL FINISHED" in line:
                finished = True
            elif cur is not None and (line.startswith("as3:") or line.startswith("script:")):
                results[cur]["warnings"].append(line.strip())
        # speed lines: frame number of this run -> the room it belongs to
        for line in log.splitlines():
            m = STAT.match(line)
            if m:
                stats.append((int(m.group(1)), float(m.group(2)), float(m.group(3)), int(m.group(4)), int(m.group(5)), start))
        for kind, pc in UNMAPPED.findall(alog):
            bad_pcs[pc] = (kind, bad_pcs.get(pc, (kind, 0))[1] + 1)
        crash_lines = [l for l in log.splitlines() if l.startswith("CRASH")]
        if finished and not crash_lines:
            break
        bad = cur if cur is not None else start
        results.setdefault(bad, {"gx": rooms[bad][0], "gy": rooms[bad][1], "warnings": [], "end": None})
        results[bad]["end"] = "CRASH/HANG"
        tail = [l for l in err.splitlines() if not l.startswith("SCRIPT")][-10:]
        problems.append("room %d,%d (index %d): no END line, the program crashed or hung there\n```\n%s\n```" % (
            results[bad]["gx"], results[bad]["gy"], bad, "\n".join(crash_lines + tail) or "(nothing on stderr)"))
        start = bad + 1
    # each speed line covers the 60 frames before it. A room's first 60 frames hold the map change
    # (fade, building the room) and the screen dump of the room before: they count as "entry"; the
    # room's own speed comes from the lines whose 60 frames all lie after that
    for r in results.values():
        own = [s for s in stats if "f0" in r and r["f0"] + 119 <= s[0] <= r["f1"] + 1]
        r["fps"], r["game_ms"] = [s[1] for s in own], [s[2] for s in own]
    for pc, (kind, n) in sorted(bad_pcs.items()):
        problems.append("bad memory access (%s, %d times) at %s in %s: a real 3DS stops here" % (kind, n, pc, function_of(pc)))
    return rooms, results, problems, stats, bool(bad_pcs)


def sheet(name, results):
    from PIL import Image, ImageDraw
    pics = [(i, r) for i, r in sorted(results.items()) if r.get("png") and pathlib.Path(r["png"]).exists()]
    if not pics:
        return None
    w, h, cols = 200, 120, 8
    rows = (len(pics) + cols - 1) // cols
    img = Image.new("RGB", (cols * (w + 4), rows * (h + 16)), (40, 0, 40))
    d = ImageDraw.Draw(img)
    for k, (i, r) in enumerate(pics):
        x, y = (k % cols) * (w + 4), (k // cols) * (h + 16)
        img.paste(Image.open(r["png"]).convert("RGB").resize((w, h)), (x, y + 14))
        flag = " CRASH" if r.get("end") == "CRASH/HANG" else (" BLANK" if r.get("blank") else "")
        d.text((x + 2, y + 1), "%d,%d%s" % (r["gx"], r["gy"], flag), fill=(255, 80, 80) if flag else (255, 255, 0))
    path = OUT / (name + ".png")
    img.save(path)
    return path


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("maps", nargs="*")
    ap.add_argument("--frames", type=int, default=120)
    a = ap.parse_args()
    if not (SD / (PRODUCT + ".3dsx")).exists():
        sys.exit("%s.3dsx is not on Azahar's SD card: python ../flashporter/tools/port.py --game . build, then deploy" % PRODUCT)
    OUT.mkdir(parents=True, exist_ok=True)
    md = ["# Room crawl, translated port, on the 3DS (Azahar)", "",
          "Made by `python tests/crawl_translated_3ds.py` (%d frames per room, random keys; the script of "
          "tests/crawl_translated.py). Speed: runtime.log's flash fps (of 30) in each room after its first 60 frames (the map change and a screen dump); one Flash "
          "frame per screen frame, so fps above 30 is spare time." % a.frames, "",
          "| map | rooms | visited | crashed / hung | with warnings | blank picture | slowest room (flash fps) | most game ms | lowest free memory (KB) |",
          "|---|---|---|---|---|---|---|---|---|"]
    details, first_seen, failed = [], {}, False
    for name in a.maps or all_maps():
        rooms, results, problems, stats, bad_access = run_map(name, a.frames)
        for r in results.values():
            if r.get("png") and pathlib.Path(r["png"]).exists():
                r["blank"] = blank(r["png"])
            for wline in r["warnings"]:
                first_seen.setdefault(wline, "%s %s,%s" % (name, r["gx"], r["gy"]))
        sheet(name, results)
        done = [r for r in results.values() if r["end"] not in (None, "CRASH/HANG")]
        crashed = [r for r in results.values() if r["end"] == "CRASH/HANG"]
        n_warn = sum(1 for r in results.values() if r["warnings"])
        n_blank = sum(1 for r in results.values() if r.get("blank"))
        timed = [(min(r["fps"]), r) for r in done if r.get("fps")]
        slow = min(timed, key=lambda x: x[0]) if timed else None
        worst_ms = max((max(r["game_ms"]) for r in done if r.get("game_ms")), default=0)
        free = min((s[4] for s in stats), default=None)
        failed |= bool(crashed) or bad_access
        md.append("| %s | %d | %d | %d | %d | %d | %s | %.1f | %s |" % (
            name, len(rooms), len(done), len(crashed), n_warn, n_blank,
            "%.1f (room %d,%d)" % (slow[0], slow[1]["gx"], slow[1]["gy"]) if slow else "-", worst_ms,
            free if free is not None else "-"))
        print("%-10s rooms %3d visited %3d crashed %2d warnings %2d blank %2d slowest %s free %s KB" % (
            name, len(rooms), len(done), len(crashed), n_warn, n_blank, "%.1f" % slow[0] if slow else "-",
            free if free is not None else "-"), flush=True)
        if problems:
            details += ["", "## %s" % name] + ["* " + p for p in problems]
        slow_rooms = sorted(timed, key=lambda x: x[0])[:3]
        if slow_rooms and slow_rooms[0][0] < 30:
            details += ["", "## %s: rooms below 30 flash fps" % name] + [
                "* %d,%d: %.1f fps" % (r["gx"], r["gy"], f) for f, r in slow_rooms if f < 30]
    md += ["", "## Distinct warnings (first room where each was seen)", ""]
    md += ["* `%s` (%s)" % (w, where) for w, where in sorted(first_seen.items())] or ["none"]
    md += details
    REPORT.write_text("\n".join(md) + "\n", encoding="utf-8")
    print("report:", REPORT)
    sys.exit(1 if failed else 0)


if __name__ == "__main__":
    main()
