#!/usr/bin/env python3
import os, sys
from PIL import Image
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
src = os.path.join(ROOT, "results", "burst3.png")
im = Image.open(src)
w, h = im.size
print("size", w, h)
# top-right region where the blue icon sits in the window captures
crop = im.crop((int(w * 0.80), int(h * 0.04), w, int(h * 0.34)))
crop = crop.resize((crop.width * 3, crop.height * 3), Image.NEAREST)
out = os.path.join(ROOT, "results", "corner_crop.png")
crop.save(out)
print("wrote", out)
