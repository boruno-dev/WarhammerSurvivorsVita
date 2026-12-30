#!/usr/bin/env python
"""Draw PS Vita button glyph textures (assets/glyph_*.raw) for UI prompts:
cross/circle/triangle/square face buttons, L1/R1 shoulder pills, START/
SELECT pills, D-pad plus, L-stick, left/right arrows, padlock.

White line art on transparent bg, tinted at draw time. Run:
  python tools/make_glyphs.py
"""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from PIL import Image, ImageDraw
from convert_real_assets import write_raw, ROOT

W = (255, 255, 255, 255)

def face(draw_fn, name, size=32):
    im = Image.new("RGBA", (size, size), (0, 0, 0, 0))
    d = ImageDraw.Draw(im)
    draw_fn(d)
    write_raw(im, f"glyph_{name}.raw")
    return im

previews = []
p = face(lambda d: (d.line([(7, 7), (25, 25)], fill=W, width=4), d.line([(25, 7), (7, 25)], fill=W, width=4)), "cross")
previews.append(p)
p = face(lambda d: d.ellipse([6, 6, 26, 26], outline=W, width=4), "circle"); previews.append(p)
p = face(lambda d: d.polygon([(16, 7), (27, 25), (5, 25)], outline=W, width=4), "triangle"); previews.append(p)
p = face(lambda d: d.rectangle([7, 7, 25, 25], outline=W, width=4), "square"); previews.append(p)

def pill(label):
    im = Image.new("RGBA", (48, 24), (0, 0, 0, 0))
    d = ImageDraw.Draw(im)
    d.rounded_rectangle([2, 3, 46, 21], radius=9, outline=W, width=3)
    # render label on a temp strip and scale to fit the pill interior
    tmp = Image.new("RGBA", (120, 24), (0, 0, 0, 0))
    td = ImageDraw.Draw(tmp)
    td.text((2, 6), label, fill=W)
    bbox = tmp.getbbox()
    if bbox:
        tmp = tmp.crop(bbox)
        scale = min(38 / tmp.width, 13 / tmp.height, 1.0)
        if scale < 1.0:
            tmp = tmp.resize((max(1, int(tmp.width * scale)), max(1, int(tmp.height * scale))), Image.LANCZOS)
        im.alpha_composite(tmp, ((48 - tmp.width) // 2, (24 - tmp.height) // 2))
    return im

for label, name in [("L1", "l1"), ("R1", "r1"), ("START", "start"), ("SELECT", "select")]:
    im = pill(label); write_raw(im, f"glyph_{name}.raw"); previews.append(im)

def dpad(d):
    d.rectangle([13, 5, 19, 27], fill=W)
    d.rectangle([5, 13, 27, 19], fill=W)
im = Image.new("RGBA", (32, 32), (0, 0, 0, 0)); dpad(ImageDraw.Draw(im)); write_raw(im, "glyph_dpad.raw"); previews.append(im)

im = Image.new("RGBA", (32, 32), (0, 0, 0, 0)); d = ImageDraw.Draw(im)
d.ellipse([4, 4, 28, 28], outline=W, width=3)
d.ellipse([11, 8, 21, 18], fill=W)
write_raw(im, "glyph_stick.raw"); previews.append(im)

im = Image.new("RGBA", (32, 32), (0, 0, 0, 0)); d = ImageDraw.Draw(im)
d.polygon([(22, 6), (10, 16), (22, 26)], outline=W, width=4); write_raw(im, "glyph_left.raw"); previews.append(im)
im = Image.new("RGBA", (32, 32), (0, 0, 0, 0)); d = ImageDraw.Draw(im)
d.polygon([(10, 6), (22, 16), (10, 26)], outline=W, width=4); write_raw(im, "glyph_right.raw"); previews.append(im)

im = Image.new("RGBA", (32, 32), (0, 0, 0, 0)); d = ImageDraw.Draw(im)
d.arc([8, 4, 24, 18], start=180, end=0, fill=W, width=4)
d.rounded_rectangle([6, 14, 26, 28], radius=3, outline=W, width=4)
d.ellipse([14, 19, 18, 23], fill=W)
write_raw(im, "glyph_lock.raw"); previews.append(im)

sheet = Image.new("RGBA", (400, 80), (30, 30, 36, 255))
x = 8
for im in previews:
    sheet.alpha_composite(im, (x, 24)); x += im.width + 10
sheet.save(os.path.join(ROOT, "analysis", "glyph_preview.png"))
print(open(os.path.join(ROOT, "src", "alagard_metrics.h")).read()[:0] if False else "glyphs written")
