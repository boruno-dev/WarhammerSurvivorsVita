#!/usr/bin/env python
"""Extract per-stage assets for all 12 playable stages:
- new enemy walk/death frame sets (datapack): Nob, Plaguebearer, Nurgling,
  Leaper (Von Ryan's), SporeMine, Warrior, Clanrat, Vermintide (clanrat
  frames), Moonclan Stabba, Bloodreaver, Bloodletter, Stormvermin, Warbiker
- UI textures: Tile_Skulls wallpaper, Element_KillsSkull, Frame_Start_Skull,
  PaintPot sprites
- biome ground tiles: best seamless 32px floor tile per tilemap bundle
- biome props: every sprite from props bundles+
Writes assets_real/*.png, analysis/stage_assets.json, analysis/biome_tiles.json,
analysis/biome_props.json. Atlases saved to analysis/biomes/<tag>.png.
"""
import sys, os, json, glob, shutil
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from PIL import Image
from extract_real_assets import Bundle, OUT

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
ANALYSIS = os.path.join(ROOT, "analysis")
APKROOT = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")
APKINFO = os.path.join(ROOT, "analysis", "apkinfo")
BIOMEDIR = os.path.join(ANALYSIS, "biomes")
os.makedirs(BIOMEDIR, exist_ok=True)
os.makedirs(os.path.join(OUT, "props2"), exist_ok=True)
report = {}

def normalize_set(bundle, sprites, prefix):
    imgs = [bundle.crop(s).convert("RGBA") for s in sprites]
    if not imgs:
        print(f"WARN no sprites {prefix}"); return None
    W = max(im.width for im in imgs); H = max(im.height for im in imgs)
    for i, im in enumerate(imgs):
        c = Image.new("RGBA", (W, H), (0, 0, 0, 0))
        c.alpha_composite(im, ((W - im.width) // 2, H - im.height))
        c.save(os.path.join(OUT, f"{prefix}_f{i}.png"))
    # pad to exactly 4 frames by repeating last
    while len(imgs) < 4:
        imgs.append(imgs[-1])
        c = Image.new("RGBA", (W, H), (0, 0, 0, 0))
        c.alpha_composite(imgs[-1], ((W - imgs[-1].width) // 2, H - imgs[-1].height))
        c.save(os.path.join(OUT, f"{prefix}_f{len(imgs)-1}.png"))
    print(f"{prefix}: canvas {W}x{H}")
    return [W, H]

b = Bundle("datapack.unity3d")
def find(name):
    hits = [s for s in b.sprites if s[0] == name]
    return hits[0] if hits else None

def walk_set(candidates, prefix):
    """candidates: list of base names; try _i01.._i04 then _0 fallback."""
    for base in candidates:
        frames = []
        for i in range(1, 5):
            s = find(f"{base}_i0{i}")
            if s: frames.append(s)
        if len(frames) >= 2:
            return normalize_set(b, frames, prefix)
    for base in candidates:
        s = find(f"{base}_0") or find(base)
        if s:
            return normalize_set(b, [s], prefix)
    print(f"WARN walk not found {prefix}"); return None

def death_set(base, prefix):
    frames = []
    for i in range(1, 5):
        hits = [s for s in b.sprites if s[0] == f"{base}_{i}" and s[2] and "Death" in s[2]]
        if hits: frames.append(hits[0])
    return normalize_set(b, frames, prefix)

ENEMIES = [
    ("nob", ["E_Ork_Nobz_A", "E_Ork_Nobz_B"], "E_Ork_Nobz_A"),
    ("plaguebearer", ["E_Dea_Plaguebearer_A"], "E_Dea_Plaguebearer_A"),
    ("nurgling", ["E_Dea_Nurgling_A"], "E_Dea_Nurgling_A"),
    ("leaper", ["E_Tyr_VonRyan'sLeapers_A_Synapse", "E_Tyr_VonRyan'sLeapers_A"], "E_Tyr_VonRyan'sLeapers_A"),
    ("sporemine", ["E_Tyr_SporeMine_A"], "E_Tyr_SporeMine_A"),
    ("warrior", ["E_Tyr_Warrior_A"], "E_Tyr_Warrior_A"),
    ("clanrat", ["E_Ska_Clanrat_B", "E_Ska_Clanrat_A", "E_Ska_Clanrat"], "E_Ska_Clanrat_B"),
    ("stabba", ["E_Glo_MoonclanStabba_A"], "E_Glo_MoonclanStabba_A"),
    ("bloodreaver", ["E_Bok_Bloodreaver_A"], "E_Bok_Bloodreaver_A"),
    ("bloodletter", ["E_Bok_Bloodletter_A"], "E_Bok_Bloodletter_A"),
    ("stormvermin", ["E_Ska_Stormvermin_A"], "E_Ska_Stormvermin_A"),
    ("warbiker", ["E_Ork_WarbikerMob_A"], "E_Ork_WarbikerMob_A"),
]
for prefix, cands, dbase in ENEMIES:
    report[prefix] = walk_set(cands, prefix)
    report[prefix + "death"] = death_set(dbase, prefix + "death")

# vermintide reuses clanrat frames (same sprite set in source)
import shutil as _sh
dims = report.get("clanrat")
if dims and os.path.exists(os.path.join(OUT, "clanrat_f0.png")):
    for i in range(4):
        _sh.copy(os.path.join(OUT, f"clanrat_f{i}.png"), os.path.join(OUT, f"vermin_f{i}.png"))
        if os.path.exists(os.path.join(OUT, f"clanratdeath_f{i}.png")):
            _sh.copy(os.path.join(OUT, f"clanratdeath_f{i}.png"), os.path.join(OUT, f"vermindeath_f{i}.png"))
    report["vermin"] = dims
    report["vermindeath"] = report.get("clanratdeath")

# UI textures
UIDIR = os.path.join(OUT, "ui")
for name, outname in [("Tile_Skulls", "Tile_Skulls"), ("Element_KillsSkull", "Element_KillsSkull"),
                      ("Frame_Start_Skull", "Frame_Start_Skull")]:
    s = find(name)
    if s:
        im = b.crop(s).convert("RGBA")
        im.save(os.path.join(UIDIR, f"{outname}.png"))
        print(f"ui {outname} {im.size} tex={s[2]}")
for name in ["PaintPot", "PaintPot_Fill", "Relic_PaintPot_External", "Relic_PaintPot_Internal"]:
    # prefer WS_Items variants
    hits = [s for s in b.sprites if s[0] == name]
    s = next((x for x in hits if x[2] and "WS_Items" in x[2]), hits[0] if hits else None)
    if s:
        im = b.crop(s).convert("RGBA")
        im.save(os.path.join(OUT, f"{name}.png"))
        print(f"pot {name} {im.size} tex={s[2]}")

# --- biome tag normalization (shared convention with gen/convert) ---
def biome_tag(fname):
    t = fname.replace("biomes_40k_assets_", "").replace("biomes_aos_assets_", "")
    t = t.replace("tilemap_", "").replace("props_", "")
    t = t[:-7] if t.endswith(".bundle") else t
    for suf in ("_A_01", "_A1", "_A", "_01", "_1"):
        if t.upper().endswith(suf):
            t = t[: -len(suf)]
            break
    return t.upper().replace("-", "_")

# --- biome grounds: best tile per tilemap bundle ---
tile_bundles = sorted(glob.glob(os.path.join(APKROOT, "*tilemap*.bundle"))) + \
               sorted(glob.glob(os.path.join(APKROOT, "biomes_aos_assets_aos_*.bundle")))
biomes = {}
seen_tags = {}
for path in tile_bundles:
    fn = os.path.basename(path)
    tag = biome_tag(fn)
    if tag in seen_tags:
        print(f"skip dup biome {tag} ({fn}, have {seen_tags[tag]})")
        continue
    seen_tags[tag] = fn
    shutil.copy(path, os.path.join(APKINFO, fn))
    try:
        bb = Bundle(fn)
    except Exception as e:
        print(f"load fail {fn}: {e!r:.120}"); continue
    atlas = None; atlas_name = None
    for tn in bb.tex_by_name:
        try:
            im = bb.texture_image(tn)
            if im.width >= 512 and im.height >= 256:
                atlas = im.convert("RGBA"); atlas_name = tn; break
        except Exception:
            pass
    if atlas is None:
        print(f"no atlas in {fn}"); continue
    H = atlas.height
    atlas.save(os.path.join(BIOMEDIR, f"{tag}.png"))
    def edge_score(im):
        w, h = im.size
        l = [im.getpixel((0, y)) for y in range(h)]; r = [im.getpixel((w-1, y)) for y in range(h)]
        t = [im.getpixel((x, 0)) for x in range(w)]; bo = [im.getpixel((x, h-1)) for x in range(w)]
        def md(a, c):
            return sum(abs(a[i][0]-c[i][0]) + abs(a[i][1]-c[i][1]) + abs(a[i][2]-c[i][2]) for i in range(len(a))) / max(1, len(a))
        return md(l, r) + md(t, bo)
    best = None
    opaque = 0
    for (nm, rect, tex, pid) in bb.sprites:
        w, h = int(rect.get("width", 0)), int(rect.get("height", 0))
        if w == 32 and h == 32:
            x, y = int(rect["x"]), int(rect["y"])
            im = atlas.crop((x, H - y - 32, x + 32, H - y))
            if im.getchannel("A").getextrema()[0] < 200:
                continue
            opaque += 1
            small = im.resize((4, 4)).convert("RGB")
            vals = list(small.getdata())
            mr = sum(v[0] for v in vals)/16; mg = sum(v[1] for v in vals)/16; mb = sum(v[2] for v in vals)/16
            var = sum((v[0]-mr)**2 + (v[1]-mg)**2 + (v[2]-mb)**2 for v in vals) / 16
            score = edge_score(im.convert("RGB")) + var * 0.05
            if best is None or score < best[0]:
                best = (score, nm, rect, (round(mr), round(mg), round(mb)))
    if best:
        biomes[tag] = {"bundle": fn, "atlas": atlas_name, "tile": best[1], "rect": best[2],
                       "mean": best[3], "opaque_tiles": opaque, "atlas_file": f"{tag}.png",
                       "atlas_size": [atlas.width, atlas.height]}
        print(f"biome {tag}: tile={best[1]} mean={best[3]} opaque32={opaque} atlas={atlas_name} {atlas.size}")
    else:
        print(f"biome {tag}: NO opaque 32px tiles (opaque={opaque})")

json.dump(biomes, open(os.path.join(ANALYSIS, "biome_tiles.json"), "w", encoding="utf-8"), indent=1)

# --- biome props: every sprite from props bundles ---
prop_bundles = sorted(glob.glob(os.path.join(APKROOT, "*props*.bundle")))
props = []
for path in prop_bundles:
    fn = os.path.basename(path)
    tag = biome_tag(fn)
    shutil.copy(path, os.path.join(APKINFO, fn))
    try:
        bb = Bundle(fn)
    except Exception as e:
        print(f"props load fail {fn}"); continue
    for sprite in bb.sprites:
        nm = sprite[0]
        im = bb.crop(sprite).convert("RGBA")
        outfn = f"{tag}_{nm}.png".replace("/", "_")
        im.save(os.path.join(OUT, "props2", outfn))
        props.append({"file": f"props2/{outfn}", "w": im.width, "h": im.height, "biome": tag, "name": nm})
    print(f"props {tag}: {len(bb.sprites)} sprites")
json.dump(props, open(os.path.join(ANALYSIS, "biome_props.json"), "w", encoding="utf-8"), indent=1)
json.dump(report, open(os.path.join(ANALYSIS, "stage_assets.json"), "w", encoding="utf-8"), indent=1)
print(f"done: biomes={len(biomes)} props={len(props)} enemies={len(report)}")
