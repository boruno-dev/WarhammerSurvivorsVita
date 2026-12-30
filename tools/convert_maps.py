#!/usr/bin/env python
"""Convert extracted stage maps (analysis/maps/<tag>.json from
extract_stage_maps.py) into Vita-ready data:
- per-stage packed sprite sheets (assets/real_mapsheet<i>.raw)
- src/generated_maps.h: tile-layer RLE runs, prop placements, sprite
  rects/pivot offsets, world bounds, start/rescue/pot positions.

Run: python tools/convert_maps.py [stage_idx ...]
"""
import sys, os, json, math
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from PIL import Image
from convert_real_assets import write_raw, ROOT, REAL

MAPS = os.path.join(ROOT, "analysis", "maps")
TAGS = ["imperialbastion", "gallowdark", "orkstronghold", "imperialshipyard",
        "deathworld", "desertwasteland", "greatparch", "skrappaspill",
        "bloodwindspoil", "underempire", "hammerhal", "gnarlwood", "hobbytable40k", "thewarp", "hobbytableaos", "citadelofskulls"]
SKIP_LAYERS = {"safespawnarea", "walkablearea", "flyablearea"}

# Placed-object type table (tools/extract_placed_items.py -> src/generated_placed.h).
# Keys are "Kind:TYPE" in the same canonical order as PLACED_TYPE_NAMES there.
PLACED_TYPE_INDEX = {}
PLACED_TYPE_NAMES = []
_placed_h = os.path.join(ROOT, "src", "generated_placed.h")
if os.path.exists(_placed_h):
    import re as _re
    _txt = open(_placed_h, encoding="utf-8").read()
    _m = _re.search(r"PLACED_TYPE_NAMES\[\]\s*=\s*\{(.*?)\};", _txt, _re.S)
    if _m:
        PLACED_TYPE_NAMES = _re.findall(r'"((?:[^"\\]|\\.)*)"', _m.group(1))
        PLACED_TYPE_INDEX = {k: i for i, k in enumerate(PLACED_TYPE_NAMES)}

def pack_sprites(items, max_w=2048):
    """items: list of (key, PIL.Image). Shelf-pack, every sprite with its own edge repeated
    1 px around it: the Vita rounds texture positions at a tile's edge its own way, and an empty pixel
    there shows as a black line. Returns sheet image, dict key->(x,y,w,h)."""
    items = sorted(items, key=lambda kv: -kv[1].height)
    rects = {}
    x = y = 1; shelf_h = 0
    for key, im in items:
        w, h = im.size
        if x + w + 1 > max_w:
            x = 1; y += shelf_h + 2; shelf_h = 0
        rects[key] = (x, y, w, h)
        x += w + 2
        shelf_h = max(shelf_h, h)
    sheet_h = y + shelf_h + 1
    pw = 1
    while pw < max_w: pw <<= 1
    ph = 1
    while ph < sheet_h: ph <<= 1
    if ph > 4096:
        raise RuntimeError(f"sheet too tall: {ph}")
    sheet = Image.new("RGBA", (max_w, sheet_h), (0, 0, 0, 0))
    for key, im in items:
        rx, ry, w, h = rects[key]
        for sx, sw, dx in ((0, 1, -1), (w - 1, 1, w), (0, w, 0)):
            for sy, sh, dy in ((0, 1, -1), (h - 1, 1, h), (0, h, 0)):
                sheet.paste(im.crop((sx, sy, sx + sw, sy + sh)), (rx + dx, ry + dy))
    return sheet, rects, (max_w, sheet_h, pw, ph)

def layer_runs(tiles):
    """tiles: [{cx,cy,spr,fx,fy,rot,tint}] -> RLE along +x."""
    tiles = sorted(tiles, key=lambda t: (t["cy"], t["cx"]))
    runs = []
    for t in tiles:
        if runs:
            r = runs[-1]
            if (r["cy"] == t["cy"] and r["cx"] + r["run"] == t["cx"] and r["spr"] == t["spr"]
                    and r["fx"] == t["fx"] and r["fy"] == t["fy"] and r["rot"] == t["rot"] and r["tint"] == t["tint"]):
                r["run"] += 1
                continue
        runs.append({"cx": t["cx"], "cy": t["cy"], "spr": t["spr"], "run": 1,
                     "fx": t["fx"], "fy": t["fy"], "rot": t["rot"], "tint": t["tint"]})
    return runs

def convert_stage(idx, data):
    tag = data["tag"]
    mincx, mincy, maxcx, maxcy = data["bounds_cells"]
    sprites = data["sprites"]
    # collect used sprite keys
    used = {}
    def use(skey):
        if skey and skey in sprites and skey not in used:
            rec = sprites[skey]
            im = Image.open(os.path.join(REAL, rec["png"])).convert("RGBA")
            used[skey] = im
    for layer in data["layers"]:
        if layer["name"].lower().replace(" ", "") in SKIP_LAYERS or layer["name"].lower().startswith("spawning"):
            layer["tiles"] = []
            layer["prop_tiles"] = []
            continue
        # skip near-black mask layers (e.g. Skrappa PlayerWall = black tiles
        # over the whole floor; invisible in-game, they are collision masks)
        if layer["tiles"]:
            from collections import Counter as _Counter
            _dom = _Counter(t["spr"] for t in layer["tiles"]).most_common(1)[0][0]
            _rec = sprites.get(_dom)
            if _rec:
                _im = Image.open(os.path.join(REAL, _rec["png"])).convert("RGBA")
                _vals = list(_im.resize((4, 4)).getdata())
                _lum = sum(0.3*c[0] + 0.5*c[1] + 0.2*c[2] for c in _vals) / 16
                _alp = sum(c[3] for c in _vals) / 16
                if _lum < 16 and _alp > 200:
                    print(f"[{tag}] skipping black-mask layer {layer['name']!r} (dom {_rec['name']} lum {_lum:.0f})")
                    layer["tiles"] = []
                    layer["prop_tiles"] = []
                    continue
        for t in layer["tiles"]:
            use(t["spr"])
        for t in layer.get("prop_tiles", []):
            use(t["spr"])
    for p in data["props"] + data.get("destructibles", []):
        use(p["spr"])
    items = [(k, v) for k, v in used.items()]
    sheet, rects, (sw, sh, spw, sph) = pack_sprites(items)
    sheet.save(os.path.join(REAL, "maps", f"{tag}_sheet.png"))
    lw, lh, pw, ph = write_raw(sheet, f"real_mapsheet{idx}.raw")
    # sprite local ids in pack order of `used` insertion (stable: layer order then props)
    local_ids = {k: i for i, k in enumerate(used.keys())}
    # tint palette
    palette = []
    tint_index = {}
    def tint_idx(tint):
        if not tint:
            return 0
        key = tuple(tint)
        if key not in tint_index:
            tint_index[key] = len(palette) + 1
            palette.append(tint)
        return tint_index[key]
    OY = (maxcy + 1) * 32
    def to_down(wx_units, wy_units):
        return int(round(wx_units * 100)) - mincx * 32, OY - int(round(wy_units * 100))
    # layers
    layer_tables = []
    for li, layer in enumerate(data["layers"]):
        tiles = []
        for t in layer["tiles"]:
            if t["spr"] not in local_ids:
                continue
            tiles.append({"cx": t["cx"], "cy": t["cy"], "spr": local_ids[t["spr"]],
                          "fx": t.get("fx", 0), "fy": t.get("fy", 0), "rot": t.get("rot", 0),
                          "tint": tint_idx(t.get("tint"))})
        runs = layer_runs(tiles)
        layer_tables.append({"name": layer["name"], "order": layer["order"], "runs": runs,
                             "prop_tiles": layer.get("prop_tiles", [])})
    # props (SR + prop tiles as prop entries)
    props = []
    def middle(p, rec, x, y):  # of its picture: mirrored and turned about the pivot
        dx = (0.5 - rec["pivot"][0]) * rec["w"] * p["sx"]; dy = (0.5 - rec["pivot"][1]) * rec["h"] * p["sy"]
        a = math.radians(p.get("rot", 0)); c, s = math.cos(a), math.sin(a)
        return x + int(round(dx * c - dy * s)), y - int(round(dx * s + dy * c))
    for p in data["props"]:
        if p["spr"] not in local_ids:
            continue
        rec = sprites[p["spr"]]
        pivx, pivy = rec["pivot"]
        x, y = to_down(p["wx"], p["wy"])
        cx, cy = middle(p, rec, x, y)
        flags = (1 if p["sx"] < 0 else 0) | (2 if p["sy"] < 0 else 0) | (4 if p.get("fx") else 0) | (8 if p.get("fy") else 0)
        props.append({"spr": local_ids[p["spr"]], "x": cx, "y": cy,
                      "sx": int(round(abs(p["sx"]) * 100)), "sy": int(round(abs(p["sy"]) * 100)),
                      "rot": int(round(p.get("rot", 0) * 10)), "flags": flags,
                      "tint": tint_idx(p.get("tint")), "order": p.get("order", 0)})
    for d in data.get("destructibles", []):
        if d["spr"] not in local_ids:
            continue
        rec = sprites[d["spr"]]
        pivx, pivy = rec["pivot"]
        x, y = to_down(d["wx"], d["wy"])
        cx, cy = middle(d, rec, x, y)
        flags = (1 if d["sx"] < 0 else 0) | (2 if d["sy"] < 0 else 0) | (4 if d.get("fx") else 0) | (8 if d.get("fy") else 0) | 16
        props.append({"spr": local_ids[d["spr"]], "x": cx, "y": cy,
                      "sx": int(round(abs(d["sx"]) * 100)), "sy": int(round(abs(d["sy"]) * 100)),
                      "rot": int(round(d.get("rot", 0) * 10)), "flags": flags,
                      "tint": tint_idx(d.get("tint")), "order": d.get("order", 0)})
    # prop tiles from layers -> props
    for layer in data["layers"]:
        for pt in layer.get("prop_tiles", []):
            if pt["spr"] not in local_ids:
                continue
            rec = sprites[pt["spr"]]
            pivx, pivy = rec["pivot"]
            ax = (pt["cx"] - mincx) * 32 + pt.get("ox", 0)
            ay = OY - (pt["cy"] * 32 + pt.get("oy", 0))
            cx = ax + int(round((0.5 - pivx) * rec["w"]))
            cy = ay + int(round((pivy - 0.5) * rec["h"]))
            props.append({"spr": local_ids[pt["spr"]], "x": cx, "y": cy, "sx": 100, "sy": 100,
                          "rot": 0, "flags": 0, "tint": tint_idx(pt.get("tint")), "order": layer["order"]})
    # named points
    def pt_down(pt):
        if not pt: return [-1, -1]
        x, y = to_down(pt[0], pt[1])
        return [x, y]
    start = pt_down(data.get("start"))
    rescues = [pt_down(r) for r in (data.get("rescues") or [])]
    while len(rescues) < 2:
        rescues.append([-1, -1])
    pot = pt_down(data.get("pot"))
    world_w = (maxcx - mincx + 1) * 32
    world_h = (maxcy - mincy + 1) * 32
    # sprite rects in local-id order
    sprtab = []
    for k in used.keys():
        rx, ry, w, h = rects[k]
        rec = sprites[k]
        pivx, pivy = rec["pivot"]
        sprtab.append((rx, ry, w, h, int(round((0.5 - pivx) * w)), int(round((pivy - 0.5) * h))))
    # --- collision data (from raw layers before skip mutations above are
    # re-read here from `data`, which convert_stage may have emptied for
    # skipped visual layers; solid/walk layers were not emptied except
    # black-mask PlayerWall layers (Skrappa) whose tiles we still need:
    # reload raw tiles from the JSON file for collision layers) ---
    raw = json.load(open(os.path.join(MAPS, f"{tag}.json"), encoding="utf-8"))
    def coll_runs(names):
        tiles = []
        for layer in raw["layers"]:
            if layer["name"].lower().replace(" ", "") in names:
                for t in layer["tiles"]:
                    tiles.append({"cx": t["cx"], "cy": t["cy"], "spr": 0,
                                  "fx": 0, "fy": 0, "rot": 0, "tint": None})
        return layer_runs(tiles)
    walk_runs = coll_runs({"walkablearea"})
    fly_runs = coll_runs({"flyablearea"})
    # extras: collision rects, destructible points, placed objects
    extras = {"destructible_points": [], "placed": []}
    exfn = os.path.join(MAPS, f"{tag}_extras.json")
    if os.path.exists(exfn):
        extras = json.load(open(exfn, encoding="utf-8"))
    shapes = [(x - mincx * 32, OY - y, w, h, kind, who) for kind, x, y, w, h, who in
              json.load(open(os.path.join(MAPS, f"{tag}_shapes.json"), encoding="utf-8"))]  # extract_stage_shapes.py
    dpoints = []
    for p in extras.get("destructible_points", []):
        x, y = to_down(float(p[0]), float(p[1]))
        dpoints.append((x, y))
    placed_list = []
    kind_ids = {"Item": 0, "Weapon": 1, "PIZZA": 2, "RELIC": 3,
                "CustomMerchant": 4, "ASTRORELAY": 5, "Teleport": 6}
    for p in extras.get("placed", []):
        x, y = to_down(float(p["wx"]), float(p["wy"]))
        key = f"{p['kind']}:{str(p.get('type') or '').strip()}"
        ti = PLACED_TYPE_INDEX.get(key, -1)
        placed_list.append({"x": x, "y": y, "type_idx": ti,
                            "kind": kind_ids.get(p["kind"], 0)})
    print(f"[{tag}] sprites={len(used)} sheet={lw}x{lh} layers={len(layer_tables)} props={len(props)} world={world_w}x{world_h} start={start} shapes={len(shapes)} walkruns={len(walk_runs)} flyruns={len(fly_runs)} dpoints={len(dpoints)} placed={len(placed_list)}")
    return {
        "idx": idx, "tag": tag, "world_w": world_w, "world_h": world_h,
        "mincx": mincx, "maxcy": maxcy, "sheet": (lw, lh, pw, ph),
        "sprtab": sprtab, "layers": layer_tables, "props": props,
        "palette": palette, "start": start, "rescues": rescues[:2], "pot": pot,
        "shapes": shapes, "walk_runs": walk_runs, "fly_runs": fly_runs,
        "dpoints": dpoints, "placed": placed_list,
    }

def emit_header(stages):
    L = []
    L.append("// GENERATED by tools/convert_maps.py from analysis/maps/*.json (exact stage layouts).")
    L.append("#pragma once")
    uni = []
    for st in stages:
        if st is None: continue
        idx = st["idx"]
        # sprite rects
        L.append(f"static const short MAPSPR_{idx}[][6] = {{")
        for (x, y, w, h, pdx, pdy) in st["sprtab"]:
            L.append(f"  {{ {x}, {y}, {w}, {h}, {pdx}, {pdy} }},")
        L.append("};")
        # tint palette (rgba bytes, index0 = white placeholder)
        L.append(f"static const unsigned char MAPTINT_{idx}[][4] = {{ {{255,255,255,255}},")
        for t in st["palette"]:
            L.append(f"  {{ {t[0]}, {t[1]}, {t[2]}, {t[3]} }},")
        L.append("};")
        # layers + runs
        for li, layer in enumerate(st["layers"]):
            if not layer["runs"]:
                continue
            L.append(f"static const MapTileRun MAPRUNS_{idx}_{li}[] = {{")
            for r in layer["runs"]:
                flags = r["fx"] | (r["fy"] << 1) | (r["rot"] << 2)
                L.append(f"  {{ {r['cx']}, {r['cy']}, {r['spr']}, {r['run']}, {flags}, {r['tint']} }},")
            L.append("};")
        L.append(f"static const MapProp MAPPROPS_{idx}[] = {{")
        for p in st["props"]:
            L.append(f"  {{ {p['spr']}, {p['x']}, {p['y']}, {p['sx']}, {p['sy']}, {p['rot']}, {p['flags']}, {p['tint']}, {p['order']} }},")
        L.append("};")
    # struct defs then stage table (types must be declared before use in arrays above:
    # C allows incomplete? No — emit typedefs FIRST by restructuring: we emit typedefs at top via pre-pass)
    return L

def main():
    sel = [int(a) for a in sys.argv[1:]] or list(range(16))
    stages = [None] * 16
    for i in sel:
        data = json.load(open(os.path.join(MAPS, f"{TAGS[i]}.json"), encoding="utf-8"))
        stages[i] = convert_stage(i, data)
    # header: typedefs first
    H = []
    H.append("// GENERATED by tools/convert_maps.py from analysis/maps/*.json (exact stage layouts).")
    H.append("#pragma once")
    H.append("typedef struct { short cx, cy, spr, run; unsigned char flags; unsigned char tint; } MapTileRun;")
    H.append("typedef struct { short spr, x, y, sx, sy, rot; unsigned char flags; unsigned char tint; short order; } MapProp;")
    H.append("typedef struct { const MapTileRun *runs; int nruns; int order; } MapLayer;")
    H.append("typedef struct {")
    H.append("  int world_w, world_h, mincx, maxcy, sheet_w, sheet_h, sheet_pw, sheet_ph;")
    H.append("  const short (*sprites)[6]; int nsprites;")
    H.append("  const unsigned char (*tints)[4]; int ntints;")
    H.append("  const MapLayer *layers; int nlayers;")
    H.append("  const MapProp *props; int nprops;")
    H.append("  short start_x, start_y, rescue_x0, rescue_y0, rescue_x1, rescue_y1, pot_x, pot_y;")
    H.append("} StageMap;")
    for st in stages:
        if st is None: continue
        idx = st["idx"]
        H.append(f"static const short MAPSPR_{idx}[][6] = {{")
        for (x, y, w, h, pdx, pdy) in st["sprtab"]:
            H.append(f"  {{ {x}, {y}, {w}, {h}, {pdx}, {pdy} }},")
        H.append("};")
        H.append(f"static const unsigned char MAPTINT_{idx}[][4] = {{ {{255,255,255,255}},")
        for t in st["palette"]:
            H.append(f"  {{ {t[0]}, {t[1]}, {t[2]}, {t[3]} }},")
        H.append("};")
        for li, layer in enumerate(st["layers"]):
            if not layer["runs"]:
                continue
            H.append(f"static const MapTileRun MAPRUNS_{idx}_{li}[] = {{")
            for r in layer["runs"]:
                flags = r["fx"] | (r["fy"] << 1) | (r["rot"] << 2)
                H.append(f"  {{ {r['cx']}, {r['cy']}, {r['spr']}, {r['run']}, {flags}, {r['tint']} }},")
            H.append("};")
        H.append(f"static const MapProp MAPPROPS_{idx}[] = {{")
        for p in st["props"]:
            H.append(f"  {{ {p['spr']}, {p['x']}, {p['y']}, {p['sx']}, {p['sy']}, {p['rot']}, {p['flags']}, {p['tint']}, {p['order']} }},")
        H.append("};")
    H.append("static const StageMap STAGE_MAPS[16] = {")
    for st in stages:
        if st is None:
            H.append("  {0},")
            continue
        idx = st["idx"]
        layers_code = []
        for li, layer in enumerate(st["layers"]):
            if layer["runs"]:
                layers_code.append(f"{{ MAPRUNS_{idx}_{li}, {len(layer['runs'])}, {layer['order']} }}")
        layers_str = ", ".join(layers_code) if layers_code else "{0}"
        # per-stage layer array needs a named array: emit before table
        H.append(f"static const MapLayer MAPLAYERS_{idx}[] = {{ {layers_str} }};")
    H.append("};")
    # NOTE: layer arrays above are emitted after use in STAGE_MAPS in this draft — handled below by two-pass
    # (see emit fixup: we actually prepend them via rebuild)
    # Simpler: rebuild file correctly:
    H2 = []
    H2.append("// GENERATED by tools/convert_maps.py from analysis/maps/*.json (exact stage layouts).")
    H2.append("#pragma once")
    H2.append("typedef struct { short cx, cy, spr, run; unsigned char flags; unsigned char tint; } MapTileRun;")
    H2.append("typedef struct { short spr, x, y, sx, sy, rot; unsigned char flags; unsigned char tint; short order; } MapProp;")
    H2.append("typedef struct { const MapTileRun *runs; int nruns; int order; } MapLayer;")
    H2.append("typedef struct { float x, y, w, h; unsigned char circle, who; } MapShape; // walls.h; who: 1 hero, 2 enemies, 4 shots")
    H2.append("typedef struct { short x, y, type_idx; unsigned char kind; } MapPlaced;")
    # placed-type table (from src/generated_placed.h via extract_placed_items.py; may be empty)
    if PLACED_TYPE_NAMES:
        _txt2 = open(_placed_h, encoding="utf-8").read()
        for _m2 in _re.finditer(r"static const [^;]*?PLACED_(?:TYPE_NAMES|DIMS)[^;]*;", _txt2, _re.S):
            H2.append(_m2.group(0))
        H2.append(f"#define PLACED_TYPE_COUNT {len(PLACED_TYPE_NAMES)}")
    else:
        H2.append("static const char *PLACED_TYPE_NAMES[1] = { \"\" };")
        H2.append("static const short PLACED_DIMS[1][4] = { {32, 32, 32, 32} };")
        H2.append("#define PLACED_TYPE_COUNT 0")
    H2.append("typedef struct {")
    H2.append("  int world_w, world_h, mincx, maxcy, sheet_w, sheet_h, sheet_pw, sheet_ph;")
    H2.append("  const short (*sprites)[6]; int nsprites;")
    H2.append("  const unsigned char (*tints)[4]; int ntints;")
    H2.append("  const MapLayer *layers; int nlayers;")
    H2.append("  const MapProp *props; int nprops;")
    H2.append("  short start_x, start_y, rescue_x0, rescue_y0, rescue_x1, rescue_y1, pot_x, pot_y;")
    H2.append("  const short *walk; int nwalk; const short *fly; int nfly;")
    H2.append("  const MapShape *shapes; int nshapes;")
    H2.append("  const short *dpoints; int ndpoints;")
    H2.append("  const MapPlaced *placed; int nplaced;")
    H2.append("} StageMap;")
    for st in stages:
        if st is None: continue
        idx = st["idx"]
        H2.append(f"static const short MAPSPR_{idx}[][6] = {{")
        for (x, y, w, h, pdx, pdy) in st["sprtab"]:
            H2.append(f"  {{ {x}, {y}, {w}, {h}, {pdx}, {pdy} }},")
        H2.append("};")
        H2.append(f"static const unsigned char MAPTINT_{idx}[][4] = {{ {{255,255,255,255}},")
        for t in st["palette"]:
            H2.append(f"  {{ {t[0]}, {t[1]}, {t[2]}, {t[3]} }},")
        H2.append("};")
        for li, layer in enumerate(st["layers"]):
            if not layer["runs"]:
                continue
            H2.append(f"static const MapTileRun MAPRUNS_{idx}_{li}[] = {{")
            for r in layer["runs"]:
                flags = r["fx"] | (r["fy"] << 1) | (r["rot"] << 2)
                H2.append(f"  {{ {r['cx']}, {r['cy']}, {r['spr']}, {r['run']}, {flags}, {r['tint']} }},")
            H2.append("};")
        H2.append(f"static const MapProp MAPPROPS_{idx}[] = {{")
        for p in st["props"]:
            H2.append(f"  {{ {p['spr']}, {p['x']}, {p['y']}, {p['sx']}, {p['sy']}, {p['rot']}, {p['flags']}, {p['tint']}, {p['order']} }},")
        H2.append("};")
        lc = []
        for li, layer in enumerate(st["layers"]):
            if layer["runs"]:
                lc.append(f"{{ MAPRUNS_{idx}_{li}, {len(layer['runs'])}, {layer['order']} }}")
        H2.append(f"static const MapLayer MAPLAYERS_{idx}[] = {{ " + ", ".join(lc) + " };")
        H2.append(f"static const short MAPFLY_{idx}[] = {{")
        for r in st["fly_runs"]:
            H2.append(f"  {r['cx']}, {r['cy']}, {r['run']},")
        H2.append("};")
        H2.append(f"static const short MAPWALK_{idx}[] = {{")
        for r in st["walk_runs"]:
            H2.append(f"  {r['cx']}, {r['cy']}, {r['run']},")
        H2.append("};")
        H2.append(f"static const MapShape MAPSHAPE_{idx}[] = {{")
        for (x, y, w, h, kind, who) in st["shapes"]:
            H2.append(f"  {{ {x:.1f}f, {y:.1f}f, {w:.1f}f, {h:.1f}f, {kind}, {who} }},")
        H2.append("};")
        H2.append(f"static const short MAPDPOINTS_{idx}[] = {{")
        for (dx, dy) in st["dpoints"]:
            H2.append(f"  {dx}, {dy},")
        H2.append("};")
        H2.append(f"static const MapPlaced MAPPLACED_{idx}[] = {{")
        for p in st["placed"]:
            H2.append(f"  {{ {p['x']}, {p['y']}, {p['type_idx']}, {p['kind']} }},")
        H2.append("};")
    H2.append("static const StageMap STAGE_MAPS[16] = {")
    for st in stages:
        if st is None:
            H2.append("  {0},")
            continue
        idx = st["idx"]
        nl = len([l for l in st["layers"] if l["runs"]])
        H2.append(
            f"  {{ {st['world_w']}, {st['world_h']}, {st['mincx']}, {st['maxcy']}, {st['sheet'][0]}, {st['sheet'][1]}, {st['sheet'][2]}, {st['sheet'][3]}, "
            f"MAPSPR_{idx}, {len(st['sprtab'])}, MAPTINT_{idx}, {len(st['palette'])+1}, "
            f"MAPLAYERS_{idx}, {nl}, MAPPROPS_{idx}, {len(st['props'])}, "
            f"{st['start'][0]}, {st['start'][1]}, {st['rescues'][0][0]}, {st['rescues'][0][1]}, {st['rescues'][1][0]}, {st['rescues'][1][1]}, {st['pot'][0]}, {st['pot'][1]}, "
            f"MAPWALK_{idx}, {len(st['walk_runs']) * 3}, MAPFLY_{idx}, {len(st['fly_runs']) * 3}, "
            f"MAPSHAPE_{idx}, {len(st['shapes'])}, MAPDPOINTS_{idx}, {len(st['dpoints']) * 2}, "
            f"MAPPLACED_{idx}, {len(st['placed'])} }},")
    H2.append("};")
    out = os.path.join(ROOT, "src", "generated_maps.h")
    open(out, "w", encoding="utf-8").write("\n".join(H2) + "\n")
    print(f"wrote {out}")

if __name__ == "__main__":
    main()
