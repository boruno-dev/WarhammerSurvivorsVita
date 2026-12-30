#!/usr/bin/env python
"""Fast per-stage extras from levels_assets_* bundles (no sprite resolution):
- Collision/AddCollision + RemoveCollision SuperObject rects (px w/h, world units)
- Destructibles ancestor points (GOs named Destructible*)
- Scripts placed SuperObjects (Item/Weapon/PIZZA/RELIC/CustomMerchant/
  ASTRORELAY/Teleport) with type strings
- Spawners ancestor points (excluding the root Spawners GO)
Output: analysis/maps/<tag>_extras.json. Consumed by convert_maps.py.
Run: python tools/extract_stage_extras.py [stage_idx ...]
"""
import sys, os, json
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import UnityPy

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
AA = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")
APKINFO = os.path.join(ROOT, "analysis", "apkinfo")
OUTDIR = os.path.join(ROOT, "analysis", "maps")
os.makedirs(OUTDIR, exist_ok=True)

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
PLACED_KINDS = {"Item", "Weapon", "PIZZA", "RELIC", "CustomMerchant", "ASTRORELAY", "Teleport"}

def extract(tag, bundle_file):
    path = os.path.join(AA, bundle_file)
    if not os.path.exists(path):
        path = os.path.join(APKINFO, bundle_file)
    env = UnityPy.load(path)
    by_id = {}
    for o in env.objects:
        by_id.setdefault(o.path_id, o)
    def go_name(pid):
        o = by_id.get(pid)
        try: return o.read().m_Name if o else "?"
        except Exception: return "?"
    trans = {}
    tpath_to_go = {}
    for o in env.objects:
        if o.type.name == "Transform":
            try:
                t = o.read_typetree()
                trans[t["m_GameObject"]["m_PathID"]] = t
                tpath_to_go[o.path_id] = t["m_GameObject"]["m_PathID"]
            except Exception: pass
    def chain(gopid):
        seq = []
        t = trans.get(gopid); hops = 0
        while t and hops < 16:
            p = t.get("m_LocalPosition") or {}
            seq.append((gopid, (float(p.get("x", 0)), float(p.get("y", 0)))))
            fthr = (t.get("m_Father") or {}).get("m_PathID", 0)
            gpid = tpath_to_go.get(fthr)
            t = trans.get(gpid) if gpid else None
            gopid = gpid
            hops += 1
        return seq
    def wpos(gopid):
        x = y = 0.0
        for (_g, p) in chain(gopid):
            x += p[0]; y += p[1]
        return (round(x, 3), round(y, 3))
    def ancestors(gopid):
        return [go_name(g) for (g, _p) in chain(gopid)]

    rects, points, placed, spawners, scripts = [], [], [], [], []
    # destructible + spawner points from GameObjects
    for o in env.objects:
        if o.type.name != "GameObject":
            continue
        try: nm = o.read().m_Name
        except Exception: continue
        anc = ancestors(o.path_id)
        wx, wy = wpos(o.path_id)
        if "Destructibles" in anc[1:] and nm != "Destructibles":
            points.append([wx, wy])
        if "Spawners" in anc and nm != "Spawners":
            spawners.append({"name": nm, "wx": wx, "wy": wy})
    # what the map's authors set on an object: chance, requiresItem, guard...
    props = {}
    for o in env.objects:
        if o.type.name != "MonoBehaviour":
            continue
        try: t = o.read_typetree()
        except Exception: continue
        if "m_Properties" in t:
            props[(t.get("m_GameObject") or {}).get("m_PathID")] = {
                q.get("m_Name"): q.get("m_Value") for q in t["m_Properties"]}
    # SuperObjects
    seen_go = set()
    for o in env.objects:
        if o.type.name != "MonoBehaviour":
            continue
        try: t = o.read_typetree()
        except Exception: continue
        if "m_TiledName" not in t:
            continue
        gpid = (t.get("m_GameObject") or {}).get("m_PathID")
        if not gpid or gpid in seen_go:
            continue
        seen_go.add(gpid)
        tn = t.get("m_TiledName") or ""
        anc = ancestors(gpid)
        wx, wy = wpos(gpid)
        w = float(t.get("m_Width") or 0); h = float(t.get("m_Height") or 0)
        if "AddCollision" in anc and w > 0 and h > 0:
            rects.append({"x": wx, "y": wy, "w": int(round(w)), "h": int(round(h)), "remove": 0})
        elif "RemoveCollision" in anc and w > 0 and h > 0:
            rects.append({"x": wx, "y": wy, "w": int(round(w)), "h": int(round(h)), "remove": 1})
        if "Scripts" in anc and tn not in PLACED_KINDS:
            scripts.append({"kind": tn, "type": str(t.get("m_Type") or ""), "wx": wx, "wy": wy, "w": w, "h": h, "props": props.get(gpid) or {}})
        elif "Scripts" in anc:
            placed.append({"kind": tn, "type": str(t.get("m_Type") or ""), "wx": wx, "wy": wy, "props": props.get(gpid) or {}})
    out = {"tag": tag, "collision_rects": rects, "destructible_points": points,
           "placed": placed, "scripts": scripts, "spawner_points": spawners}
    fn = os.path.join(OUTDIR, f"{tag}_extras.json")
    json.dump(out, open(fn, "w", encoding="utf-8"))
    kinds = {}
    for p in placed: kinds[p["kind"]] = kinds.get(p["kind"], 0) + 1
    print(f"[{tag}] rects={len(rects)} (remove={sum(r['remove'] for r in rects)}) "
          f"destr_points={len(points)} placed={len(placed)} {kinds} spawners={len(spawners)}")
    return out

if __name__ == "__main__":
    sel = [int(a) for a in sys.argv[1:]] or list(range(len(STAGES)))
    for i in sel:
        tag, bf = STAGES[i]
        try:
            extract(tag, bf)
        except Exception as e:
            import traceback
            print(f"[{tag}] FAILED {e!r}")
            traceback.print_exc()
