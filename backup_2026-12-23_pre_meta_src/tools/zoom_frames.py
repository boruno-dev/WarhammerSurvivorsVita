#!/usr/bin/env python3
"""Enlarged contact sheet of frame-0 sprites (native atlas orientation)."""
import os
from PIL import Image, ImageDraw

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
REAL = os.path.join(ROOT, "assets_real")
names = ["grot", "orkboy", "gaunt", "plague", "poxwalker", "terma", "loota",
         "nob", "plaguebearer", "nurgling", "leaper", "sporemine", "warrior",
         "clanrat", "stabba", "bloodreaver", "bloodletter", "stormvermin",
         "warbiker", "player"]
cell_w, cell_h = 340, 240
cols = 4
rows = (len(names) + cols - 1) // cols
sheet = Image.new("RGBA", (cols * cell_w, rows * cell_h), (40, 40, 44, 255))
d = ImageDraw.Draw(sheet)
for i, n in enumerate(names):
    p = os.path.join(REAL, "%s_f0.png" % n)
    if not os.path.exists(p):
        continue
    im = Image.open(p).convert("RGBA")
    im2 = im.resize((max(1, im.width * 4), max(1, im.height * 4)), Image.NEAREST)
    x = (i % cols) * cell_w
    y = (i // cols) * cell_h
    # checker-ish bg strip
    sheet.paste(im2, (x + (cell_w - im2.width) // 2, y + 20 + (cell_h - 50 - im2.height) // 2), im2)
    d.text((x + 8, y + cell_h - 18), "%s %sx%s" % (n, im.width, im.height), fill=(255, 220, 90, 255))
out = os.path.join(ROOT, "results", "anim_zoom.png")
os.makedirs(os.path.dirname(out), exist_ok=True)
sheet.save(out)
print("wrote", out)
