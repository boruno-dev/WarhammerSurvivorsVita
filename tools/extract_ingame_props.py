#!/usr/bin/env python
"""Extract Bastion in-game assets: Ripper Swarm + Hive Tyrant + Norn Emissary
walk/death frames (datapack), kills-skull icon, desert/tyranid biome props,
tyranid creep patch decals, and pick the seamless desert ground tile.
Writes assets_real/*.png + analysis/props_list.json.
"""
import sys, os, json, random
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from PIL import Image, ImageDraw, ImageFilter
from extract_real_assets import Bundle, OUT

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
ANALYSIS = os.path.join(ROOT, "analysis")
report = {}

def normalize_set(bundle, sprite_tuples, prefix):
    """Pad frames to common bottom-centered canvas; save prefix_f{i}.png."""
    imgs = []
    for s in sprite_tuples:
        imgs.append(bundle.crop(s).convert("RGBA"))
    if not imgs:
        print(f"WARN no sprites for {prefix}"); return None
    W = max(im.width for im in imgs); H = max(im.height for im in imgs)
    for i, im in enumerate(imgs):
        c = Image.new("RGBA", (W, H), (0, 0, 0, 0))
        c.alpha_composite(im, ((W - im.width) // 2, H - im.height))
        c.save(os.path.join(OUT, f"{prefix}_f{i}.png"))
    print(f"{prefix}: {len(imgs)} frames canvas {W}x{H}")
    return (W, H)

b = Bundle("datapack.unity3d")
def find_exact(name, tex=None):
    hits = [s for s in b.sprites if s[0] == name and (tex is None or s[2] == tex or tex in (s[2] or ""))]
    return hits[0] if hits else None

def walk_set(base, prefix, tex="40K_Enemies_Tyr"):
    out = []
    for i in range(1, 5):
        s = find_exact(f"{base}_i0{i}", tex) or find_exact(f"{base}_i0{i}")
        if s: out.append(s)
    if not out:
        s = find_exact(base + "_base", tex) or find_exact(base)
        if s: out = [s] * 4
    return normalize_set(b, out, prefix)

def death_set(base, prefix, count=4):
    out = []
    for i in range(1, count + 1):
        hits = [s for s in b.sprites if s[0] == f"{base}_{i}" and s[2] and "Death" in s[2]]
        if hits: out.append(hits[0])
    return normalize_set(b, out, prefix)

report["ripper"] = walk_set("E_Tyr_Ripper_A", "ripper")
report["ripperdeath"] = death_set("E_Tyr_Ripper_A", "ripperdeath")
report["tyrant"] = walk_set("E_Tyr_HiveTyrant_A", "tyrant")
report["tyrantdeath"] = death_set("E_Tyr_HiveTyrant_A", "tyrantdeath")
report["norn"] = walk_set("E_Tyr_NornEmissary_A", "norn")
report["norndeath"] = death_set("E_Tyr_NornEmissary_A", "norndeath")

s = find_exact("Element_Bullet_Skull")
if s:
    b.crop(s).convert("RGBA").save(os.path.join(OUT, "skull.png"))
    print("skull extracted", b.crop(s).size)

# --- biome props ---
props = []
for bf, tag in [("biomes_40k_assets_props_40k_desert.bundle", "desert"),
                ("biomes_40k_assets_props_40k_tyranid.bundle", "tyranid")]:
    pb = Bundle(bf)
    for sprite in pb.sprites:
        name = sprite[0]
        im = pb.crop(sprite).convert("RGBA")
        fn = f"prop_{name}.png"
        im.save(os.path.join(OUT, fn))
        props.append({"file": fn, "w": im.width, "h": im.height, "bundle": tag})
        print(f"prop {fn} {im.width}x{im.height}")
report["props"] = props

# --- creep patches from tyranid tilemap atlas (pink tiles, feathered clusters) ---
tb = Bundle("biomes_40k_assets_tilemap_40k_tyranid.bundle")
print("tyranid tilemap textures:", list(tb.tex_by_name))
pink = []
for sprite in tb.sprites:
    name, rect, tex, pid = sprite
    w, h = int(rect.get("width", 0)), int(rect.get("height", 0))
    if w == 32 and h == 32:
        im = tb.crop(sprite).convert("RGB")
        px = im.resize((4, 4))
        vals = list(px.getdata())
        r = sum(v[0] for v in vals) / 16; g = sum(v[1] for v in vals) / 16; bl = sum(v[2] for v in vals) / 16
        if r > 130 and bl > 80 and r > g + 30:
            pink.append((name, (r, g, bl)))
print(f"pink creep tiles: {len(pink)}")
for n, c in pink[:12]:
    print("  ", n, [round(x) for x in c])

def feather_mask(size):
    m = Image.new("L", (size, size), 0)
    d = ImageDraw.Draw(m)
    d.ellipse([14, 20, size - 14, size - 20], fill=255)
    return m.filter(ImageFilter.GaussianBlur(size // 6))

def radial_mask(w, h):
    # true elliptical radial fade (no straight patch edges)
    import math
    data = []
    for yy in range(h):
        for xx in range(w):
            dx = (xx - w * 0.5) / (w * 0.5)
            dy = (yy - h * 0.5) / (h * 0.5)
            d = math.sqrt(dx * dx + dy * dy)
            a = max(0.0, min(1.0, (1.12 - d) * 1.7))
            data.append(int(a * 255))
    m = Image.new("L", (w, h))
    m.putdata(data)
    return m

creep_files = []
if pink:
    atlas_name = "TileMap_40K_Tyranid"
    atlas = None
    try:
        atlas = tb.texture_image(atlas_name).convert("RGBA")
    except Exception as e:
        print("creep atlas fallback:", e)
        atlas = tb.texture_image(list(tb.tex_by_name)[0]).convert("RGBA")
    H = atlas.height
    by_name = {s[0]: s for s in tb.sprites}
    rng = random.Random(7)
    # solid pink tiles (fully opaque) form the patch base; vein-pattern
    # tiles overlay them (vein tiles are transparent between veins and
    # need the opaque layer beneath, as in the tilemap)
    solid, veins = [], []
    for nm, _ in pink:
        s = by_name[nm]
        rect = s[1]
        x, y = int(rect["x"]), int(rect["y"])
        tile = atlas.crop((x, H - y - 32, x + 32, H - y))
        hist = tile.getchannel("A").histogram()
        (solid if hist[255] > 900 else veins).append(nm)
    print(f"creep tiles: solid={len(solid)} veins={len(veins)}")
    if not solid:
        solid = [n for n, _ in pink]
    for variant in range(3):
        canvas = Image.new("RGBA", (192, 128), (0, 0, 0, 0))
        for gy in range(4):
            for gx in range(6):
                nm = rng.choice(solid)
                s = by_name[nm]
                rect = s[1]
                x, y = int(rect["x"]), int(rect["y"])
                canvas.alpha_composite(atlas.crop((x, H - y - 32, x + 32, H - y)), (gx * 32, gy * 32))
        if veins:
            for gy in range(4):
                for gx in range(6):
                    if rng.random() < 0.55:
                        nm = rng.choice(veins)
                        s = by_name[nm]
                        rect = s[1]
                        x, y = int(rect["x"]), int(rect["y"])
                        canvas.alpha_composite(atlas.crop((x, H - y - 32, x + 32, H - y)), (gx * 32, gy * 32))
        mask = radial_mask(192, 128)
        out = Image.new("RGBA", (192, 128), (0, 0, 0, 0))
        out.paste(canvas, (0, 0), mask)
        fn = f"prop_creep{variant}.png"
        out.save(os.path.join(OUT, fn))
        creep_files.append({"file": fn, "w": 192, "h": 128, "bundle": "creep"})
report["creep"] = creep_files
report["props"] = props + creep_files

# --- ground tile choice: seamlessness (edge continuity) + flatness ---
tiles = json.load(open(os.path.join(ANALYSIS, "desert_tiles.json"), encoding="utf-8"))["floor"]
atlas = Image.open(os.path.join(ANALYSIS, "desert_atlas.png")).convert("RGBA")
H = atlas.height
def edge_score(im):
    # mean abs diff across wrap seams (right column vs left column, bottom vs top)
    w, h = im.size
    l = [im.getpixel((0, y)) for y in range(h)]
    r = [im.getpixel((w - 1, y)) for y in range(h)]
    t = [im.getpixel((x, 0)) for x in range(w)]
    bo = [im.getpixel((x, h - 1)) for x in range(w)]
    def md(a, b):
        return sum(abs(a[i][0] - b[i][0]) + abs(a[i][1] - b[i][1]) + abs(a[i][2] - b[i][2]) for i in range(len(a))) / len(a)
    return md(l, r) + md(t, bo)

scored = []
_excl = {"_304", "_364", "_79", "_74"}
for t in tiles:
    if any(t["name"].endswith(s) for s in _excl):
        continue
    rect = t["rect"]
    x, y = int(rect["x"]), int(rect["y"])
    im = atlas.crop((x, H - y - 32, x + 32, H - y)).convert("RGB")
    small = im.resize((8, 8))
    vals = list(small.getdata())
    mr = sum(v[0] for v in vals) / 64; mg = sum(v[1] for v in vals) / 64; mb = sum(v[2] for v in vals) / 64
    var = sum((v[0]-mr)**2 + (v[1]-mg)**2 + (v[2]-mb)**2 for v in vals) / 64
    scored.append((edge_score(im) + var * 0.05, t["name"], (round(mr), round(mg), round(mb))))
scored.sort()
print("ground tile candidates (score, name, meanRGB):")
for s in scored[:8]:
    print("  ", round(s[0], 1), s[1], s[2])
report["ground_tile"] = scored[0][1] if scored else None

json.dump({k: v for k, v in report.items()}, open(os.path.join(ANALYSIS, "ingame_props.json"), "w", encoding="utf-8"), indent=1)
print("wrote ingame_props.json")
