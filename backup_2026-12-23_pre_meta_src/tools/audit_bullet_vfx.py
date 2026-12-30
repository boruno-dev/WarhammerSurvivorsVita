#!/usr/bin/env python3
import json, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle
from PIL import Image, ImageDraw

d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
WANT = ["WS_40K_CHAINSWORD", "WS_40K_EVISCERATORCHAINSWORD", "WS_BOLTGUN_BULLET",
        "WS_40K_CONDMEORBOLTGUN"]
for bid in WANT:
    vs = d.get(bid)
    print(bid, "found" if vs else "MISSING")
    if vs:
        v = vs[0]
        for k in ("frameNames", "idleFrameCount", "idleAnimationFPS", "textureName",
                  "scale", "speed", "passThroughWalls", "isProjectile", "alpha"):
            if k in v:
                print("   %-20s = %r" % (k, v[k]))

# zoom sheet for chainsword projectile frames
v = (d.get("WS_40K_CHAINSWORD") or [{}])[0]
fn = (v.get("frameNames") or [""])[0]
stem = os.path.splitext(fn)[0]
base = stem.rsplit("_", 1)[0] if stem.rsplit("_", 1)[1].isdigit() else stem
print("chainsword base:", base, "tex:", v.get("textureName"))
dp = Bundle("datapack.unity3d")
hits = sorted([s for s in dp.sprites if s[0].startswith(base)], key=lambda s: s[0])
print("sprites:", [(s[0], s[2]) for s in hits])
cell = 180
sheet = Image.new("RGBA", (cell * 5, cell * 2), (35, 35, 40, 255))
dr = ImageDraw.Draw(sheet)
for i, s in enumerate(hits[:10]):
    im = dp.crop(s).convert("RGBA")
    im.thumbnail((cell - 20, cell - 30))
    x, y = (i % 5) * cell, (i // 5) * cell
    sheet.alpha_composite(im, (x + (cell - im.width) // 2, y + 6))
    dr.text((x + 6, y + cell - 18), s[0].split("_")[-1], fill=(255, 220, 90, 255))
out = os.path.join(ROOT, "results", "chainsword_frames.png")
sheet.save(out)
print("wrote", out)
