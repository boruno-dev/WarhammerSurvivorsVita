#!/usr/bin/env python
"""Pick real floor tiles + prop sprites from the Desert tilemap atlas.

Scans the atlas on a 32px grid: floor candidates = cells in the top band
with >95% opaque pixels and sandy mean colour. Props = large sprites from
the bundle (craters/rocks/trees) by rect size. Writes
analysis/desert_tiles.json consumed by convert_real_assets.py.
"""
import sys, json
sys.path.insert(0, r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\tools")
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import UnityPy
from PIL import Image

env = UnityPy.load(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\apk_root\assets\aa\Android\biomes_40k_assets_tilemap_40k_desert.bundle")
atlas = None
sprites = []
for obj in env.objects:
    if obj.type.name == "Texture2D":
        atlas = obj.read().image
        print("atlas", obj.read().m_Name, atlas.size)
    elif obj.type.name == "Sprite":
        try:
            tree = obj.read_typetree()
        except Exception:
            continue
        sprites.append((tree.get("m_Name", ""), tree.get("m_Rect") or {}))
print(f"sprites: {len(sprites)}")
atlas.save(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\desert_atlas.png")

H = atlas.height
def pix_crop(rect):
    x, y, w, h = int(rect["x"]), int(rect["y"]), int(rect["width"]), int(rect["height"])
    top = H - y - h
    return atlas.crop((x, top, x + w, top + h))

# floor tiles: sprite rects exactly 32x32 (or 34x34 with border) fully opaque-ish
floor = []
for name, rect in sprites:
    w, h = int(rect.get("width", 0)), int(rect.get("height", 0))
    if w == 32 and h == 32:
        im = pix_crop(rect)
        alpha = im.getchannel("A")
        extrema = alpha.getextrema()
        if extrema[0] > 200:  # fully opaque tile
            floor.append((name, rect))
print(f"opaque 32x32 floor tiles: {len(floor)}")
for n, r in floor[:16]:
    print(" ", n, r)

# props: largest sprites (craters/rocks/trees are big multi-tile pieces)
big = sorted(sprites, key=lambda s: -(s[1].get("width", 0) * s[1].get("height", 0)))[:12]
print("largest sprites:")
for n, r in big:
    print(" ", n, r)

out = {
    "floor": [{"name": n, "rect": r} for n, r in floor[:24]],
    "props": [{"name": n, "rect": r} for n, r in big[:8]],
}
json.dump(out, open(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\desert_tiles.json", "w", encoding="utf-8"), indent=1)
print("wrote desert_tiles.json")
