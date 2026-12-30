#!/usr/bin/env python3
import os
from PIL import Image, ImageDraw
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
im = Image.open(os.path.join(ROOT, "results", "pc_aos", "a0_silo_aos.png"))
print("size", im.size)
box = (550, 100, 1300, 650)
c = im.crop(box)
c = c.resize((c.width * 2, c.height * 2), Image.NEAREST)
d = ImageDraw.Draw(c)
for fy in (0.25, 0.31, 0.365):
    y = int(fy * im.height)
    if box[1] <= y <= box[3]:
        d.line([(0, (y - box[1]) * 2), (c.width, (y - box[1]) * 2)], fill=(255, 0, 0), width=3)
        d.text((8, (y - box[1]) * 2 - 14), "y=%.3f" % fy, fill=(255, 0, 0))
out = os.path.join(ROOT, "results", "pc_aos", "aos_btn_crop.png")
c.save(out)
print("wrote", out, "box", box)
