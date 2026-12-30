#!/usr/bin/env python
"""Extract placed floor-object sprites (Item/Weapon/PIZZA/RELIC/Merchant/
AstroRelay from stage extras) into assets/placed_<idx>.raw using the
canonical sorted "Kind:TYPE" list shared with convert_maps.py.
Writes src/generated_placed.h (PLACED_TYPE_NAMES + PLACED_DIMS).
Run BEFORE convert_maps.py: python tools/extract_placed_items.py
"""
import sys, os, json, re, shutil
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from extract_real_assets import Bundle
from convert_real_assets import write_raw, ROOT, REAL
from PIL import Image

MAPS = os.path.join(ROOT, "analysis", "maps")
GD = os.path.join(ROOT, "analysis", "gamedata")
TAGS = ["imperialbastion", "gallowdark", "orkstronghold", "imperialshipyard",
        "deathworld", "desertwasteland", "greatparch", "skrappaspill",
        "bloodwindspoil", "underempire", "hammerhal", "gnarlwood",
        "hobbytable40k", "thewarp", "hobbytableaos", "citadelofskulls"]

keys = set()
for tag in TAGS:
    fn = os.path.join(MAPS, f"{tag}_extras.json")
    if not os.path.exists(fn):
        continue
    d = json.load(open(fn, encoding="utf-8"))
    for p in d.get("placed", []):
        keys.add(f"{p['kind']}:{str(p.get('type') or '').strip()}")
KEYS = sorted(keys)
print(f"distinct placed types: {len(KEYS)}")

def first(v):
    return v[0] if isinstance(v, list) and v else v
items_raw = json.load(open(os.path.join(GD, "ITEM_DATA_inner.json"), encoding="utf-8"))
# weapon ids present in generated_data.h (playable set, have wicon raws)
gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
wep_ids = []
mi = gen.find("WEAPON_DEFS")
if mi >= 0:
    blk = gen[mi:gen.find("};", mi)]
    wep_ids = re.findall(r'\{\s*"(WS_[^"]+)"', blk)
# passive (powerup) names in generated order -> pasicon index
pas_names = []
mi = gen.find("PASSIVE_DEFS")
if mi >= 0:
    blk = gen[mi:gen.find("};", mi)]
    pas_names = re.findall(r'\{\s*"([^"]+)"', blk)
print(f"weapons={len(wep_ids)} passives={pas_names}")

dp = Bundle("datapack.unity3d")
def find_sprite(frame_name, tex_name=None):
    if not frame_name:
        return None
    exact = [s for s in dp.sprites if s[0] == frame_name and (tex_name is None or s[2] == tex_name)]
    if exact:
        return exact[0]
    pref = sorted([s for s in dp.sprites if s[0].startswith(frame_name) and (tex_name is None or s[2] == tex_name)],
                  key=lambda s: s[0])
    return pref[0] if pref else None

def find_contains(sub):
    cands = sorted([s for s in dp.sprites if sub.lower() in s[0].lower()], key=lambda s: s[0])
    return cands[0] if cands else None

dims = []
for ki, key in enumerate(KEYS):
    kind, typ = key.split(":", 1)
    out_name = f"placed_{ki}.raw"
    got = None
    # 1) copy existing wicon raw for playable weapons
    if kind == "Weapon" and typ in wep_ids:
        src = os.path.join(ROOT, "assets", f"real_wicon_{typ}.raw")
        if os.path.exists(src):
            shutil.copyfile(src, os.path.join(ROOT, "assets", out_name))
            dims.append((32, 32, 32, 32)); got = f"wicon copy {typ}"
    # 2) ITEM_DATA frame
    if not got and typ in items_raw:
        e = first(items_raw[typ])
        if isinstance(e, dict):
            s = find_sprite((e.get("frameName") or "").replace(".png", ""), e.get("texture"))
            if s:
                im = dp.crop(s)
                dims.append(write_raw(im, out_name)); got = f"item {s[0]!r} tex={s[2]} size={im.size}"
    # 2b) WEAPON_DATA icon frame (weapons outside the playable 85)
    if not got and kind == "Weapon":
        try:
            we_all = json.load(open(os.path.join(GD, "WEAPON_DATA_inner.json"), encoding="utf-8"))
        except Exception:
            we_all = {}
        if typ in we_all:
            e = first(we_all[typ])
            if isinstance(e, dict):
                s = find_sprite((e.get("frameName") or "").replace(".png", ""), e.get("texture"))
                if s:
                    im = dp.crop(s)
                    if im.width <= 96 and im.height <= 96:
                        dims.append(write_raw(im, out_name)); got = f"weaponicon {s[0]!r} size={im.size}"
    # 3) powerup passive icon copy (Weapon WS_X / WS_40K_X -> passive name match)
    if not got and kind == "Weapon":
        cand = typ.replace("WS_40K_", "").replace("WS_AOS_", "").replace("WS_", "").upper()
        for pi, pn in enumerate(pas_names):
            if pn.upper() == cand:
                src = os.path.join(ROOT, "assets", f"real_pasicon{pi}.raw")
                if os.path.exists(src):
                    shutil.copyfile(src, os.path.join(ROOT, "assets", out_name))
                    dims.append((32, 32, 32, 32)); got = f"pasicon[{pi}] {pn}"
                break
    # 4) kind-specific sprite search
    if not got and kind != "ASTRORELAY":
        sub = {"PIZZA": "Pizza", "RELIC": typ.replace("WS_40K_RELIC_", "").replace("WS_AOS_RELIC_", "").replace("_", ""),
               "CustomMerchant": typ.split("_")[-1], "ASTRORELAY": "AstroRelay"}.get(kind, typ)
        s = find_contains(sub) if sub else None
        if not s:
            alt = typ.replace("WS_40K_", "").replace("WS_AOS_", "").replace("WS_", "").replace("_", "")
            if alt and alt != sub:
                s = find_contains(alt)
                sub = alt
        if s:
            im = dp.crop(s)
            if im.width <= 96 and im.height <= 96:
                dims.append(write_raw(im, out_name)); got = f"search {sub!r} -> {s[0]!r} tex={s[2]} size={im.size}"
    # 5) fallback: gold gem copy
    if not got:
        src = os.path.join(ROOT, "assets", "real_gem.raw")
        shutil.copyfile(src, os.path.join(ROOT, "assets", out_name))
        dims.append((16, 16, 16, 16)); got = "FALLBACK gem"
    print(f"[{ki}] {key}: {got} dims={dims[-1]}")

with open(os.path.join(ROOT, "src", "generated_placed.h"), "w", encoding="utf-8") as f:
    f.write("// GENERATED by tools/extract_placed_items.py (placed floor-object types).\n#pragma once\n")
    f.write("static const char *PLACED_TYPE_NAMES[] = {\n")
    for k in KEYS:
        f.write(f'  "{k}",\n')
    f.write("};\nstatic const short PLACED_DIMS[][4] = {\n")
    for (lw, lh, pw, ph) in dims:
        f.write(f"  {{ {lw}, {lh}, {pw}, {ph} }},\n")
    f.write("};\n")
print("wrote src/generated_placed.h")
