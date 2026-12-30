#!/usr/bin/env python
"""Extract exact stage map layouts from the levels_assets_* prefab bundles:
tilemap layer placements (cell, sprite, flip/rotation matrix, tint),
big prop tiles, SpriteRenderer props, destructibles, player start,
rescues and paint-pot positions — all in world pixel coordinates
(100 PPU, Y-down from the map's top-left bounds corner).

Usage: python tools/extract_stage_maps.py [stage_idx ...]   (default: all)
Output: analysis/maps/<stage>.json + assets_real/mapsprites/*.png
"""
import sys, os, json, glob
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import UnityPy
from PIL import Image

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
AA = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")
APKINFO = os.path.join(ROOT, "analysis", "apkinfo")
OUTDIR = os.path.join(ROOT, "analysis", "maps")
SPRDIR = os.path.join(ROOT, "assets_real", "mapsprites")
os.makedirs(OUTDIR, exist_ok=True)
os.makedirs(SPRDIR, exist_ok=True)
CABMAP_PATH = os.path.join(ROOT, "analysis", "cab_map.json")

STAGES = [
    ("imperialbastion", "levels_assets_imperialbastion_a.bundle"),
    ("gallowdark", "levels_assets_gallowdark_a.bundle"),
    ("orkstronghold", "levels_assets_orkstronghold_a.bundle"),
    ("imperialshipyard", "levels_assets_imperialshipyard_a.bundle"),
    ("deathworld", "levels_assets_deathworld_a.bundle"),
    ("desertwasteland", "levels_assets_desertwasteland_01.bundle"),
    ("greatparch", "levels_assets_greatparch_a1.bundle"),
    ("skrappaspill", "levels_assets_skrappaspill_a.bundle"),
    ("bloodwindspoil", "levels_assets_bloodwindspoil_a.bundle"),
    ("underempire", "levels_assets_underempire_a.bundle"),
    ("hammerhal", "levels_assets_hammerhal_a.bundle"),
    ("gnarlwood", "levels_assets_gnarlwood_a.bundle"),
    ("hobbytable40k", "levels_assets_hobbytable_a.bundle"),
    ("thewarp", "levels_assets_thewarp_a.bundle"),
    ("hobbytableaos", "levels_assets_hobbytable_b.bundle"),
    ("citadelofskulls", "levels_assets_citadelofskulls_a.bundle"),
]

# ---------- CAB -> bundle file map (cached scan) ----------
def build_cab_map():
    if os.path.exists(CABMAP_PATH):
        cached = json.load(open(CABMAP_PATH, encoding="utf-8"))
        if len(cached) > 100:
            return cached
    cab = {}
    files = sorted(glob.glob(os.path.join(AA, "*.bundle")))
    # also include datapack + apkinfo copies
    files += [os.path.join(APKINFO, "datapack.unity3d")] if os.path.exists(os.path.join(APKINFO, "datapack.unity3d")) else []
    for i, path in enumerate(files):
        try:
            env = UnityPy.load(path)
        except Exception:
            continue
        for f in getattr(env, "files", {}).values():
            inner = getattr(f, "files", None) or {}
            for name in inner:
                base = os.path.basename(name)
                if base.lower().startswith("cab-"):
                    cab[base.lower()] = os.path.basename(path)
        if i % 200 == 0:
            print(f"cab scan {i}/{len(files)}")
    json.dump(cab, open(CABMAP_PATH, "w", encoding="utf-8"))
    print(f"cab map: {len(cab)} entries")
    return cab

CABMAP = build_cab_map()
_env_cache = {}
def load_bundle_file(fname):
    """fname: basename in AA or APKINFO. Returns UnityPy env (cached)."""
    if fname in _env_cache:
        return _env_cache[fname]
    for d in (AA, APKINFO):
        p = os.path.join(d, fname)
        if os.path.exists(p):
            env = UnityPy.load(p)
            _env_cache[fname] = env
            return env
    return None

def inner_files(env):
    """All SerializedFiles inside an env (BundleFile -> files dict)."""
    out = []
    for f in env.files.values():
        inner = getattr(f, "files", None)
        if inner:
            out += list(inner.values())
        else:
            out.append(f)
    return out

def find_object(env, pathid, prefer_cab=None):
    """Find object by pathID across env files (prefer a CAB file if given)."""
    best = None
    for sf in inner_files(env):
        objs = getattr(sf, "objects", None)
        if objs and pathid in objs:
            if prefer_cab and getattr(sf, "name", "").lower() == prefer_cab.lower():
                return objs[pathid]
            best = objs[pathid]
    return best

def resolve_ref(env, ref):
    """Resolve {m_FileID,m_PathID} PPtr against env externals. Returns (obj, owner_env)."""
    fid = ref.get("m_FileID", 0); pid = ref.get("m_PathID", 0)
    if pid == 0:
        return None, None
    if fid == 0:
        o = find_object(env, pid)
        return (o, env) if o is not None else (None, None)
    # external: find the serialized file whose externals[fid-1] we use
    for sf in inner_files(env):
        ext = getattr(sf, "externals", None)
        if ext and 1 <= fid <= len(ext):
            cabname = getattr(ext[fid - 1], "name", "") or ""
            bundle = CABMAP.get(os.path.basename(cabname).lower())
            if not bundle:
                continue
            benv = load_bundle_file(bundle)
            if benv is None:
                continue
            o = find_object(benv, pid, prefer_cab=os.path.basename(cabname))
            if o is not None:
                return o, benv
    return None, None

_tex_cache = {}
def texture_image(texref_owner_env, ref):
    key = (id(texref_owner_env), ref.get("m_FileID", 0), ref.get("m_PathID", 0))
    if key in _tex_cache:
        return _tex_cache[key]
    o, _owner = resolve_ref(texref_owner_env, ref)
    img = None
    if o is not None:
        try:
            img = o.read().image.convert("RGBA")
        except Exception:
            img = None
    _tex_cache[key] = img
    return img

_sprite_cache = {}
def sprite_record(env, ref, stage_key):
    """Resolve sprite PPtr -> record dict with cropped PNG saved. Returns key or None."""
    fid = ref.get("m_FileID", 0); pid = ref.get("m_PathID", 0)
    cache_key = (fid, pid, id(env))
    if cache_key in _sprite_cache:
        return _sprite_cache[cache_key]
    o, owner_env = resolve_ref(env, ref)
    rec = None
    if o is not None and o.type.name == "Sprite":
        try:
            t = o.read_typetree()
            rect = t.get("m_Rect") or {}
            rd = t.get("m_RD") or {}
            texref = rd.get("texture") or {}
            piv = t.get("m_Pivot") or {"x": 0.5, "y": 0.5}
            w, h = int(rect.get("width", 0)), int(rect.get("height", 0))
            if w > 0 and h > 0:
                img = _sprite_image(owner_env or env, texref, rect)
                if img is not None:
                    skey = f"{stage_key}_{abs(hash((fid, pid, t.get('m_Name','')))) % 99999999}"
                    fn = f"{skey}.png"
                    img.save(os.path.join(SPRDIR, fn))
                    rec = {"key": skey, "name": t.get("m_Name", "?"), "w": w, "h": h,
                           "pivot": [float(piv.get("x", 0.5)), float(piv.get("y", 0.5))],
                           "png": f"mapsprites/{fn}"}
        except Exception as e:
            print(f"  sprite resolve fail {ref}: {repr(e)[:140]}")
    _sprite_cache[cache_key] = rec
    return rec

def _sprite_image(sprite_env, texref, rect):
    img = texture_image(sprite_env, texref)
    if img is None:
        return None
    x, y = int(rect["x"]), int(rect["y"])
    w, h = int(rect["width"]), int(rect["height"])
    top = img.height - y - h
    return img.crop((x, top, x + w, top + h))

def extract_stage(idx, tag, bundle_file):
    path = os.path.join(AA, bundle_file)
    if not os.path.exists(path):
        path = os.path.join(APKINFO, bundle_file)
    env = UnityPy.load(path)
    _env_cache[bundle_file] = env
    by_id = {}
    for o in env.objects:
        by_id.setdefault(o.path_id, o)
    def go_name(pid):
        o = by_id.get(pid)
        try: return o.read().m_Name if o else "?"
        except Exception: return "?"
    # transforms
    trans = {}
    for o in env.objects:
        if o.type.name == "Transform":
            try:
                t = o.read_typetree()
                trans[t["m_GameObject"]["m_PathID"]] = t
            except Exception: pass
    tpath_to_go = {}
    for o in env.objects:
        if o.type.name == "Transform":
            try:
                t = o.read_typetree()
                tpath_to_go[o.path_id] = t["m_GameObject"]["m_PathID"]
            except Exception: pass
    def chain(gopid):
        """list of (goname, localpos, localscale, rotz_deg) from root->self"""
        seq = []
        t = trans.get(gopid); hops = 0
        while t and hops < 16:
            p = t.get("m_LocalPosition") or {}
            sc = t.get("m_LocalScale") or {}
            rot = t.get("m_LocalRotation") or {}
            # quaternion z,w -> angle if planar
            qz = float(rot.get("z", 0)); qw = float(rot.get("w", 1))
            import math
            ang = math.degrees(2 * math.atan2(qz, qw)) if (qz or qw != 1) else 0.0
            seq.append((gopid, (float(p.get("x",0)), float(p.get("y",0))), (float(sc.get("x",1)), float(sc.get("y",1))), ang))
            fthr = (t.get("m_Father") or {}).get("m_PathID", 0)
            gpid = tpath_to_go.get(fthr)
            t = trans.get(gpid) if gpid else None
            hops += 1
        seq.reverse()
        return seq
    def world_xform(gopid):
        x = y = 0.0; sx = sy = 1.0; ang = 0.0
        for (_g, p, s, a) in chain(gopid):
            x += p[0] * sx; y += p[1] * sy
            sx *= s[0]; sy *= s[1]; ang += a
        return x, y, sx, sy, ang
    def ancestors(gopid):
        return [go_name(g) for (g, _p, _s, _a) in chain(gopid)]

    sprites = {}

    def reg_sprite(ref):
        rec = sprite_record(env, ref, f"s{idx}")
        if rec:
            sprites[rec["key"]] = rec
            return rec["key"]
        return None

    # tilemaps
    renderer_order = {}
    for o in env.objects:
        if o.type.name == "TilemapRenderer":
            try:
                t = o.read_typetree()
                renderer_order[t["m_GameObject"]["m_PathID"]] = int(t.get("m_SortingOrder") or 0)
            except Exception: pass
    layers = []
    min_cx = min_cy = 10**9; max_cx = max_cy = -10**9
    for o in env.objects:
        if o.type.name != "Tilemap":
            continue
        tree = o.read_typetree()
        goname = go_name(tree["m_GameObject"]["m_PathID"])
        if goname == "SafeSpawnArea":
            continue
        order = renderer_order.get(tree["m_GameObject"]["m_PathID"], 0)
        tiles_raw = tree.get("m_Tiles") or []
        sprite_arr = tree.get("m_TileSpriteArray") or []
        asset_arr = tree.get("m_TileAssetArray") or []
        matrix_arr = tree.get("m_TileMatrixArray") or []
        color_arr = tree.get("m_TileColorArray") or []
        gox, goy, _gsx, _gsy, _ga = world_xform(tree["m_GameObject"]["m_PathID"])
        import math
        go_cx = int(round(gox / 0.32)); go_cy = int(round(goy / 0.32))
        entries = []
        prop_tiles = []
        for item in tiles_raw:
            if isinstance(item, (list, tuple)) and len(item) == 2:
                pos, td = item
            elif isinstance(item, dict) and "x" in item:
                continue
            else:
                continue
            cx = int(pos["x"]) + go_cx; cy = int(pos["y"]) + go_cy
            si_ = int(td.get("m_TileSpriteIndex", 0))
            ai_ = int(td.get("m_TileIndex", si_))
            mi_ = int(td.get("m_TileMatrixIndex", 0))
            ci_ = int(td.get("m_TileColorIndex", 0))
            # sprite ref
            skey = None
            if 0 <= si_ < len(sprite_arr):
                ref = (sprite_arr[si_] or {}).get("m_Data") or {}
                skey = reg_sprite(ref)
            # asset (prop tile?) -> check MonoBehaviour custom tile with big sprite
            is_prop = False
            if 0 <= ai_ < len(asset_arr):
                aref = (asset_arr[ai_] or {}).get("m_Data") or {}
                ao, _aoenv = resolve_ref(env, aref)
                if ao is not None and ao.type.name == "MonoBehaviour":
                    try:
                        at = ao.read_typetree()
                        stx = at.get("m_Structure") or {}
                        if isinstance(stx, dict) and "m_Sprite" in stx:
                            sref = stx.get("m_Sprite") or {}
                            pskey = reg_sprite(sref)
                            if pskey:
                                prec = sprites[pskey]
                                if prec["w"] > 32 or prec["h"] > 32:
                                    is_prop = True
                                    prop_tiles.append({
                                        "cx": cx, "cy": cy, "spr": pskey,
                                        "ox": float(stx.get("m_TileOffsetX") or 0),
                                        "oy": float(stx.get("m_TileOffsetY") or 0),
                                        "tint": _tint(color_arr, ci_),
                                    })
                                    skey = None
                    except Exception:
                        pass
            if skey is None:
                continue
            fx = fy = 0; rot = 0
            if 0 <= mi_ < len(matrix_arr):
                m = (matrix_arr[mi_] or {}).get("m_Data") or {}
                e00 = float(m.get("e00", 1)); e01 = float(m.get("e01", 0))
                e10 = float(m.get("e10", 0)); e11 = float(m.get("e11", 1))
                fx = 1 if e00 < -0.5 else 0
                fy = 1 if e11 < -0.5 else 0
                if abs(e00) < 0.5 and abs(e01) > 0.5:   # quarter turns: flags as map_mesh_tile() reads them
                    if e01 * e10 < 0:                   # plain: rot 1 = left (counter-clockwise), 3 = right
                        rot = 1 if e10 > 0 else 3
                    else:                               # turned and mirrored
                        rot = 1; fx = 1 if e10 < 0 else 0; fy = 1 - fx
            entries.append({"cx": cx, "cy": cy, "spr": skey, "fx": fx, "fy": fy, "rot": rot, "tint": _tint(color_arr, ci_)})
            min_cx = min(min_cx, cx); max_cx = max(max_cx, cx)
            min_cy = min(min_cy, cy); max_cy = max(max_cy, cy)
        for pt in prop_tiles:
            min_cx = min(min_cx, pt["cx"]); max_cx = max(max_cx, pt["cx"])
            min_cy = min(min_cy, pt["cy"]); max_cy = max(max_cy, pt["cy"])
        layers.append({"name": goname, "order": order, "tiles": entries, "prop_tiles": prop_tiles})
        print(f"[{tag}] layer {goname!r} order={order} tiles={len(entries)} prop_tiles={len(prop_tiles)}")
    layers.sort(key=lambda L: L["order"])

    # sprite-renderer props + destructibles
    props = []
    destructibles = []
    for o in env.objects:
        if o.type.name != "SpriteRenderer":
            continue
        try:
            t = o.read_typetree()
        except Exception:
            continue
        if not t.get("m_Enabled", 1):
            continue
        gopid = t["m_GameObject"]["m_PathID"]
        wx, wy, wsx, wsy, wang = world_xform(gopid)
        anc = ancestors(gopid)
        sref = t.get("m_Sprite") or {}
        skey = reg_sprite(sref) if sref.get("m_PathID") else None
        if skey is None:
            continue
        rec = {"spr": skey, "wx": wx, "wy": wy, "sx": wsx, "sy": wsy, "rot": wang,
               "fx": 1 if t.get("m_FlipX") else 0, "fy": 1 if t.get("m_FlipY") else 0,
               "order": int(t.get("m_SortingOrder") or 0), "anc": anc[-3:]}
        col = t.get("m_Color") or {}
        rec["tint"] = [round(float(col.get("r",1))*255), round(float(col.get("g",1))*255), round(float(col.get("b",1))*255), round(float(col.get("a",1))*255)]
        if "Destructibles" in anc:
            destructibles.append(rec)
        elif "Spawners" in anc or "Scripts" in anc:
            continue
        else:
            props.append(rec)

    # named points
    start = rescues = pot = None
    rescues = []
    for o in env.objects:
        if o.type.name != "GameObject":
            continue
        try: nm = o.read().m_Name
        except Exception: continue
        low = nm.lower()
        wx, wy, *_ = world_xform(o.path_id)
        if low == "playerstart":
            start = [wx, wy]
        elif low.startswith("rescue"):
            rescues.append([wx, wy])
        elif "paintpot" in low.replace(" ", ""):
            pot = [wx, wy]

    out = {
        "stage": idx, "tag": tag, "bundle": bundle_file,
        "bounds_cells": [min_cx, min_cy, max_cx, max_cy],
        "cell_units": 0.32,
        "layers": layers, "props": props, "destructibles": destructibles,
        "start": start, "rescues": rescues, "pot": pot,
        "sprites": sprites,
    }
    fn = os.path.join(OUTDIR, f"{tag}.json")
    json.dump(out, open(fn, "w", encoding="utf-8"))
    print(f"[{tag}] -> {fn} layers={len(layers)} props={len(props)} destruct={len(destructibles)} sprites={len(sprites)} start={start} rescues={rescues} pot={pot}")
    return out

def _tint(color_arr, idx):
    if 0 <= idx < len(color_arr):
        c = (color_arr[idx] or {}).get("m_Data") or {}
        r, g, b, a = float(c.get("r",1)), float(c.get("g",1)), float(c.get("b",1)), float(c.get("a",1))
        if (r, g, b, a) != (1.0, 1.0, 1.0, 1.0):
            return [round(r*255), round(g*255), round(b*255), round(a*255)]
    return None

if __name__ == "__main__":
    sel = [int(a) for a in sys.argv[1:]] or list(range(len(STAGES)))
    for i in sel:
        tag, bf = STAGES[i]
        try:
            extract_stage(i, tag, bf)
        except Exception as e:
            import traceback
            print(f"[{tag}] FAILED {e!r}")
            traceback.print_exc()
