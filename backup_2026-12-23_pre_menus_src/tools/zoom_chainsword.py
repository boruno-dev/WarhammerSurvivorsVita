#!/usr/bin/env python3
import os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle
from PIL import Image, ImageDraw

dp = Bundle("datapack.unity3d")
byname = {}
for s in dp.sprites:
    byname.setdefault(s[0], []).append(s)

def sheet(prefix, tex, out, cols=6):
    names = []
    for i in range(1, 25):
        n = "%s_%d" % (prefix, i)
        hits = [s for s in byname.get(n, []) if s[2] == tex]
        if hits:
            names.append((i, hits[0]))
    print(prefix, tex, "frames:", [i for i, _ in names])
    cell_w, cell_h = 300, 160
    rows = (len(names) + cols - 1) // cols
    img = Image.new("RGBA", (cols * cell_w, rows * cell_h), (35, 35, 40, 255))
    d = ImageDraw.Draw(img)
    for k, (i, s) in enumerate(names):
        im = dp.crop(s).convert("RGBA")
        x, y = (k % cols) * cell_w, (k // cols) * cell_h
        # 1:1 size on dark cell, centred
        img.alpha_composite(im, (x + (cell_w - im.width) // 2, y + 10))
        d.text((x + 6, y + cell_h - 16), "%s %sx%s" % (s[0], im.width, im.height), fill=(255, 220, 90, 255))
    img.save(out)
    print("wrote", out)

sheet("VFX_Chainsword", "40K_VFX", os.path.join(ROOT, "results", "chainsword_zoom.png"))
sheet("VFX_EvisceratorChainsword_A", "40K_VFX", os.path.join(ROOT, "results", "eviscerator_zoom.png"))
