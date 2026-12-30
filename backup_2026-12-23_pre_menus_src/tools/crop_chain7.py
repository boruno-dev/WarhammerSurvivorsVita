#!/usr/bin/env python3
import os
from PIL import Image
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
im = Image.open(os.path.join(ROOT, "results", "chain7.png"))
c = im.crop((610, 440, 850, 583))
c = c.resize((c.width * 3, c.height * 3), Image.NEAREST)
out = os.path.join(ROOT, "results", "chain7_zoom.png")
c.save(out)
print("wrote", out)
