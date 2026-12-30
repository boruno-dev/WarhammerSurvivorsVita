#!/usr/bin/env python3
"""Hero portraits at their own size (32x32, the menus enlarge them) and their grey shapes for
heroes that are not available yet.   assets/real_portrait<i>.raw, assets/real_portsil<i>.raw
Run after convert_ui.py, which writes a smaller, smoothed portrait."""
import os, re
from PIL import Image
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
s = open(os.path.join(ROOT, "src/generated_data.h"), encoding="utf8").read(); i = s.index("HERO_DEFS[")
heroes = re.findall(r'^  \{ "WS_\w+", "[^"]*", "[^"]*", "[^"]*", "(\w+)"', s[i:s.index("\n};", i)], re.M)
for i, t in enumerate(heroes):
    im = Image.open(os.path.join(ROOT, "assets_real/portrait_%s.png" % t)).convert("RGBA")
    c = Image.new("RGBA", (32, 32)); c.paste(im, ((32 - im.width) // 2, 32 - im.height))
    open(os.path.join(ROOT, "assets/real_portrait%d.raw" % i), "wb").write(c.tobytes())
    w = Image.new("RGBA", (32, 32), (255, 255, 255, 0)); w.putalpha(c.getchannel("A").point(lambda a: 255 if a > 127 else 0))
    open(os.path.join(ROOT, "assets/real_portsil%d.raw" % i), "wb").write(w.tobytes())
print(len(heroes), "portraits")
