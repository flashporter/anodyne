# -*- coding: utf-8 -*-
"""Anodyne: port/depth/title_door@116.png, the depth of the title's door for the 3D slider (flashporter tools/relief.py).

  python port/make_depth.py      (needs iw3; pictures and depth maps in build/depth: delete it to make them again)"""
import sys
from pathlib import Path

from PIL import Image

GAME = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(GAME.parent / "flashporter/tools"))
import relief  # noqa: E402


def art(name):
    return Image.open(next((GAME / "original/intra/src/res/title").glob(name))).convert("RGBA")


door = art("door.png")
scene = Image.new("RGBA", (160, 180), (8, 8, 14, 255))
scene.alpha_composite(door, (0, 64))
pictures = {"title_door": (door, scene.crop((0, 64, 160, 180)))}
relief.picture_depths(GAME / "build/depth", pictures, GAME / "port/depth")
