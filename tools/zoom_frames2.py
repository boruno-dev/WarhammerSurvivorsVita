#!/usr/bin/env python3
"""Zoom sheets: (a) boss/remaining enemy frame0s from datapack, (b) all hero walk f0."""
import glob, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle
from PIL import Image, ImageDraw

dp = Bundle("datapack.unity3d")
byname = {}
for s in dp.sprites:
    byname.setdefault(s[0], []).append(s)

def make_sheet(items, out, cols, scale, cell_w, cell_h):
    rows = (len(items) + cols - 1) // cols
    sheet = Image.new("RGBA", (cols * cell_w, rows * cell_h), (40, 40, 44, 255))
    d = ImageDraw.Draw(sheet)
    for i, (label, im) in enumerate(items):
        im2 = im.resize((max(1, im.width * scale), max(1, im.height * scale)), Image.NEAREST)
        im2.thumbnail((cell_w - 12, cell_h - 36), Image.NEAREST)
        x, y = (i % cols) * cell_w, (i // cols) * cell_h
        sheet.paste(im2, (x + (cell_w - im2.width) // 2, y + 6 + max(0, (cell_h - 30 - im2.height) // 2)), im2)
        d.text((x + 6, y + cell_h - 16), label, fill=(255, 220, 90, 255))
    sheet.save(out)
    print("wrote", out)

want = [("orkboyA", "E_Ork_OrkBoyz_A_i01"), ("tyrant", "E_Tyr_HiveTyrant_A_i01"),
        ("norn", "E_Tyr_NornEmissary_A_i01"), ("ripper", "E_Tyr_Ripper_A_i01"),
        ("ghaz", "E_Ork_GhazghkullThraka_A_i01"), ("mortarion", "E_Dea_Mortarion_i01"),
        ("vizzik", "E_Ska_VizzikSkour_i01"), ("skarbrand", "E_Bok_Skarbrand_A_i01"),
        ("trugg", "E_Glo_TruggTheTroggothKing_i01"), ("guo", "E_Dea_TheGreatUncleanOne_i01"),
        ("ratswarm", "E_RatSwarm_A_i01"), ("nurgling", "E_Dea_Nurgling_A_i01")]
items = []
for label, name in want:
    hits = byname.get(name) or []
    if hits:
        items.append((label, dp.crop(hits[0]).convert("RGBA")))
make_sheet(items, os.path.join(ROOT, "results", "anim_zoom2.png"), 4, 3, 460, 380)

heroes = []
for p in sorted(glob.glob(os.path.join(ROOT, "assets_real", "walk_*_f0.png"))):
    tex = os.path.basename(p)[5:-6]
    heroes.append((tex, Image.open(p).convert("RGBA")))
print("hero sheets:", len(heroes))
make_sheet(heroes, os.path.join(ROOT, "results", "hero_zoom.png"), 6, 3, 260, 200)
