# -*- coding: utf-8 -*-
"""Anodyne's Spanish font (6 x 8, 27 a row) with the Turkish letters it lacks, drawn after its last one:

  python port/lang/make_font.py     original/intra/src/res/font/es_white.png -> port/assets/res/font/es_white.png

The order is make_tr.py's TR_LETTERS; DH.c adds the same letters to Registry.es_string. The drawings follow the font's own
letters: ö as ü, ı as i without its dot, ş and Ş with the cedilla of ç and Ç, İ as Í, ğ and Ğ with a breve."""
from pathlib import Path

from PIL import Image

HERE = Path(__file__).resolve().parent
GAME = HERE.parent.parent
SRC = GAME / "original/intra/src/res/font/es_white.png"
OUT = GAME / "port/assets/res/font/es_white.png"
W, H, ROW = 6, 8, 27
USED = 129  # letters in Registry.es_string

GLYPHS = {
    "ö": ["..#.#.", "......", "..###.", ".#...#", ".#...#", ".#...#", "..###.", "......"],
    "Ö": [".#...#", "..###.", ".#...#", ".#...#", ".#...#", ".#...#", "..###.", "......"],
    "ğ": [".#...#", "..###.", "......", "..####", ".#...#", "..####", ".....#", "..###."],
    "Ğ": [".#...#", "..###.", ".#....", ".#.###", ".#...#", ".#...#", "..###.", "......"],
    "ı": ["......", "......", "..##..", "...#..", "...#..", "...#..", "...#..", "......"],
    "İ": ["...#..", "......", ".#####", "...#..", "...#..", "...#..", ".#####", "......"],
    "ş": ["......", "......", "..####", ".#....", "..###.", ".....#", ".####.", "...#.."],
    "Ş": ["..###.", ".#...#", ".#....", "..###.", ".....#", ".#...#", "..###.", "...#.."],
}
ORDER = "öÖğĞıİşŞ"


def main():
    old = Image.open(SRC).convert("RGBA")
    last = USED + len(ORDER) - 1
    rows = last // ROW + 1
    img = Image.new("RGBA", (old.width, max(old.height, rows * H)), (0, 0, 0, 0))
    img.paste(old, (0, 0))
    for k, ch in enumerate(ORDER):
        i = USED + k
        x0, y0 = (i % ROW) * W, (i // ROW) * H
        for y in range(H):
            for x in range(W):
                img.putpixel((x0 + x, y0 + y), (255, 255, 255, 255) if GLYPHS[ch][y][x] == "#" else (0, 0, 0, 0))
    OUT.parent.mkdir(parents=True, exist_ok=True)
    img.save(OUT)
    print("%s: %dx%d, %d letters added" % (OUT.relative_to(GAME), img.width, img.height, len(ORDER)))


if __name__ == "__main__":
    main()
