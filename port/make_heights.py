# -*- coding: utf-8 -*-
"""Anodyne: port/depth/<map>@160.png, the depth of every pixel of every room for the 3D slider (flashporter tools/relief.py says how).

  python port/make_heights.py                       makes them. The rooms' pictures and the model's maps are kept in build/heights
  python port/make_heights.py look [ROOM ...]       build/heights/look.png: picture | model | heights. No room: some of every map
  python port/make_heights.py tiles MAP ...         build/heights/tiles_MAP.png: what each tile was taken for
  python port/make_heights.py visit ROOM[:x:y] ...  build/heights/visit.png: the rooms in the game (port.py host), both eyes, and is the left
                                                    one the picture without 3D? `visit doors`: every room with a door
A room is MAP_x_y as in build/heights/rooms, FOREST_04_07.

Reads the author's maps (csv, tile sheets) and TileData.as: what one can walk on, what is water, what is a hole."""
import random
import re
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import numpy as np
from PIL import Image

GAME = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(GAME.parent / "flashporter/tools"))
import relief  # noqa: E402

SRC = GAME / "original/intra/src"
WORK = GAME / "build/heights"
CODE = (SRC / "data/TileData.as").read_text(encoding="utf-8", errors="replace")
PICTURE = {v: p for p, v in re.findall(r'source = "\.\./res/tilemaps/(\w+\.png)"\)\] public static var (\w+):', CODE)}
SHEET = dict(re.findall(r'MapName == "(\w+)"\) \{\s*Tiles = (\w+);', CODE))
CONSTANTS = {"Overworld_Tilemap_Special_Row_offset": "4", "Overworld_Tileset_Width": "10", "Overworld_Tilemap_Solid_Rows": "4",
             "Overworld_Tilemap_Nonsolid_Row_offset": "5", "Overworld_Tilemap_Nr_Rows": "10", "TileData.": ""}


def number(text, j=0):
    for k, v in CONSTANTS.items():
        text = text.replace(k, v)
    return eval(text, {"j": j})


def properties():
    """{map: {tile: (solid, callback)}}, as TileData.set_tile_properties sets them"""
    body = re.sub(r"//.*", "", CODE[CODE.index("function set_tile_properties"):CODE.index("public static function conveyer")])
    parts = re.split(r'CURRENT_MAP_NAME == "(\w+)"\)', body)
    out = {}
    for name, code in zip(parts[1::2], parts[2::2]):
        loops = [(m.start(), m.end(), range(number(m[1]), number(m[3]) + (1 if m[2] else 0)))
                 for m in re.finditer(r"for \(j = ([^;]+); j <(=?) ([^;]+); j\+\+\)\s*(\{[^}]*\}|[^;]*;)", code)]
        p = out[name] = {}
        for m in re.finditer(r"setTileProperties\(((?:[^()]|\([^()]*\))*)\)", code):
            a = [x.strip() for x in m[1].split(",")]
            js = next((r for s, e, r in loops if s <= m.start() < e), [0])
            for j in js:
                first = number(a[0], j)
                for t in range(first, first + (int(a[4]) if len(a) > 4 else 1)):
                    p[t] = ("NONE" not in a[1], a[2].replace("TileData.", "") if len(a) > 2 else "null")
    return out


def layers(name):
    out = []
    for e in ("_BG.csv", "_BG2.csv", "_FG.csv"):
        f = SRC / "csv" / (name + e)
        if f.exists():
            out.append(np.array([[int(v) for v in l.split(",") if v.strip()] for l in f.read_text().split("\n") if l.strip()]))
    return out


def rooms(name):
    """(file name, the 10 x 10 tiles of each layer) of the rooms that have something in them"""
    ls = layers(name)
    h, w = ls[0].shape
    for y in range(0, h, 10):
        for x in range(0, w, 10):
            part = [l[y:y + 10, x:x + 10] for l in ls]
            if len(np.unique(part[0])) >= 3:
                yield "%s_%02d_%02d" % (name, x // 10, y // 10), [p for p in part if p.shape == (10, 10)]


RISE = 3 / 16            # as FlxSprite.c: 16 pixels high are 3 of shift
WALLS = {"CLIFF": (RISE, 3.0), "CROWD": (RISE, 3.0), "NEXUS": (RISE, 3.0)}  # faces of rock and the arches: as steep as who walks
SKY = {"CLIFF": range(110, 132), "CROWD": range(160, 178), "WINDMILL": [*range(43, 49), *range(52, 70)]}
SEA = {"BEACH": [*range(140, 147), 261, 270, 272], "TERMINAL": [22]}  # for the game it is a wall
ABYSS = {"SPACE": (0, 13), "NEXUS": (0, 1), "GO": (0, 6)}  # black: one is on a platform there, it is not the top of a wall
ROOF = {"FOREST": 4}  # the leaves over the deep forest: over the grass (3), who walks is under them
FLOOR, STEP = 85, 255 / 9  # the values' shifts are 6 (0) .. -3 (255), so the floor's is 3 (FlxTilemap.c)


def doors():
    """{room: [the tiles that doors lie on]}, Intra.xml. Most doors are no sprite: the cave is in the tiles"""
    out, name = {}, None
    xml = (SRC / "xml/Intra.xml").read_text(encoding="utf-8", errors="replace")
    for m in re.finditer(r'<map\b[^>]*name="(\w+)"|<Door\b([^>]*)>', xml):
        name = m[1] or name
        if m[2]:
            x, y = (int(float(re.search(r'\b%s="([^"]*)"' % a, m[2])[1])) + 8 for a in "xy")
            out.setdefault("%s_%02d_%02d" % (name, x // 160, y // 160), []).append((x % 160 // 16, y % 160 // 16))
    return out


def values(h):
    """heights in pixels of shift -> 0 .. 255; what is higher than a tree's top (5) is pressed together, not cut off"""
    h = np.where(h > 4, 4 + 2 * np.tanh((h - 4) / 2), h)
    return FLOOR + STEP * np.clip(h, -3, 6)


def tiles_of(m):
    return relief.cut_tiles(Image.open(SRC / "res/tilemaps" / PICTURE[SHEET[m]]), 16, 16)


def kinds(m, n, known):
    """(which of the map's n tiles are floor, how far each is below it)"""
    flat, below = np.zeros(n, bool), np.zeros(n, int)
    for t, (solid, callback) in known.get(m, {}).items():
        if t < n:
            below[t] = {"hole": 2, "conveyer": 1, "slow": 1}.get(callback, 0)
            flat[t] = not solid and not below[t] and callback != "ladder"  # (a ladder is a part of its wall)
    for which, level in ((SKY, 3), (SEA, 1), (ABYSS, 2)):
        for t in which.get(m, ()):
            flat[t], below[t] = False, level
    return flat, below


def main(out=GAME / "port/depth"):
    maps = [m for m in SHEET if m not in ("DEBUG", "BLANK") and (SRC / "csv" / (m + "_BG.csv")).exists()]
    tiles = {m: tiles_of(m) for m in maps}
    pictures, depths = WORK / "rooms", WORK / "depth"
    if not depths.exists():
        pictures.mkdir(parents=True, exist_ok=True)
        for m in maps:
            pic = [Image.fromarray(t.astype(np.uint8), "RGBA") for t in tiles[m]]
            for f, ls in rooms(m):
                im = Image.new("RGBA", (160, 160), (0, 0, 0, 255))
                for l in ls:
                    for y, x in zip(*np.nonzero((l > 0) & (l < len(pic)))):
                        im.alpha_composite(pic[l[y, x]], (int(x) * 16, int(y) * 16))
                im.convert("RGB").save(pictures / (f + ".png"))
        relief.depth_maps(pictures, depths)
    known, entries = properties(), doors()
    for m in maps:
        n = len(tiles[m])
        flat, below = kinds(m, n, known)
        painted = relief.painted_floor(tiles[m], flat, below)
        names = list(rooms(m))
        all_rooms = [(np.load(depths / (f + ".npy")), ls) for f, ls in names]
        walls = relief.repeated(n, all_rooms, flat)
        H, count, own = relief.solve(tiles[m], all_rooms, flat)
        unit = relief.unit_of(tiles[m], H, count, flat, below)
        high, wide = layers(m)[0].shape
        frames = [None] * (-(-wide // 10) * -(-high // 10))
        for (f, ls), h in zip(names, own):
            if h is None:  # (almost no floor to see: what the other rooms say about its tiles)
                top, _seen, py, px = relief.top_tiles(tiles[m], ls)
                h = relief.soft(H[top, py, px], 3)
            h = relief.room_heights(h / unit, tiles[m], ls, flat, below, ls[2] if len(ls) > 2 else None, () if m == "NEXUS" else entries.get(f, ()),
                                    RISE, WALLS.get(m, (RISE * 0.7, 2.0)), painted=painted, walls=walls)
            if m in ROOF and len(ls) > 2:
                h = relief.roof(h, tiles[m], ls[2], ROOF[m])
            gx, gy = (int(v) for v in f.rsplit("_", 2)[1:])
            frames[gy * -(-wide // 10) + gx] = values(relief.nearer_rim(h, 1))
        relief.write(out, m, frames)


def look(want):
    """rooms as picture | the model's map | the heights in port/depth"""
    if not want:
        by = {}
        for p in sorted((WORK / "rooms").glob("*.png")):
            by.setdefault(p.stem.rsplit("_", 2)[0], []).append(p.stem)
        want = [f for names in by.values() for f in random.Random(4).sample(names, min(len(names), 3 if len(names) > 15 else 1))]
    out = []
    for f in want:
        m, gx, gy = f.rsplit("_", 2)
        all_rooms = np.asarray(Image.open(GAME / "port/depth" / (m + "@160.png"))).astype(float)
        k = int(gy) * -(-layers(m)[0].shape[1] // 10) + int(gx)
        out.append((f, Image.open(WORK / "rooms" / (f + ".png")), np.load(WORK / "depth" / (f + ".npy")), (all_rooms[k * 160:k * 160 + 160] - FLOOR) / STEP))
    relief.rooms_sheet(WORK / "look.png", out)
    print("%d rooms: %s" % (len(out), WORK / "look.png"))


def tiles_look(maps):
    known = properties()
    for m in maps:
        tiles, part = tiles_of(m), list(rooms(m))
        flat, below = kinds(m, len(tiles), known)
        walls = relief.repeated(len(tiles), [(None, ls) for _f, ls in part], flat)
        used = np.unique(np.concatenate([l.ravel() for l in layers(m)]))
        relief.tiles_sheet(WORK / ("tiles_%s.png" % m), tiles, used, flat, below, relief.painted_floor(tiles, flat, below), walls)
        print(WORK / ("tiles_%s.png" % m))


def visit(want):
    """every room in a program of its own (the player's death in one does not end the others)"""
    import compare_pictures as cp
    if want == ["doors"]:
        want = [f for f in doors() if (WORK / "rooms" / (f + ".png")).exists()]
    exe, every, at = GAME / "build/translated/anodyne_host_port.exe", 120, 121

    def go(job):
        k, w = job
        name, x, y = (w.split(":") + ["72", "72"])[:3] if ":" in w else (w, "72", "72")
        m, gx, gy = name.rsplit("_", 2)
        x, y = int(gx) * 160 + int(x), int(gy) * 160 + 20 + int(y)
        playing, title = "%d do ifis FlxG.state PlayState " % at, "%d do ifnot FlxG.state PlayState " % at
        lines = ["%d do set %s" % (at, s) for s in ("Registry.ENTRANCE_PLAYER_X %d" % x, "Registry.ENTRANCE_PLAYER_Y %d" % y, 'Registry.checkpoint.area "%s"' % m,
                                                   "Registry.checkpoint.x %d" % x, "Registry.checkpoint.y %d" % y)]
        lines += [playing + 'set Registry.NEXT_MAP_NAME "%s"' % m, playing + "set FlxG.state.SWITCH_MAPS true", title + 'set Registry.CURRENT_MAP_NAME "%s"' % m,
                  title + 'call Registry.set_is_playstate "%s"' % m, title + "call FlxG.switchState new:PlayState"]
        lines += ["%d do ifis FlxG.state PlayState call? FlxG.state.player.health_bar.modify_health 6" % f for f in range(every + 20, 2 * every, 15)]
        script = WORK / "visit" / ("%d.txt" % k)
        script.write_text("\n".join(lines) + "\n")
        wrong, rows = cp.eyes(exe, GAME, WORK / "visit" / str(k), 2 * every + 1, every, script)
        return w, wrong or ("LEFT EYE DIFFERS: %d pixels" % rows[-1][3] if rows[-1][3] else ""), rows[-1:]

    (WORK / "visit").mkdir(parents=True, exist_ok=True)
    with ThreadPoolExecutor(4) as pool:
        done = list(pool.map(go, enumerate(want)))
    for w, wrong, _rows in done:
        print(w, wrong or "ok")
    cp.sheet([cp.eyes_row(left, right, w + " " + wrong) for w, wrong, rows in done for _n, left, right, _k in rows], WORK / "visit.png")
    print("%d of %d rooms ok: %s" % (sum(not wrong for _w, wrong, _r in done), len(done), WORK / "visit.png"))
    return any(wrong for _w, wrong, _r in done)


if __name__ == "__main__":
    what, *names = sys.argv[1:] or [""]
    if what not in ("", "look", "tiles", "visit") or (what in ("tiles", "visit") and not names):
        sys.exit(__doc__)
    sys.exit({"": lambda: main(), "look": lambda: look(names), "tiles": lambda: tiles_look(names), "visit": lambda: visit(names)}[what]())
