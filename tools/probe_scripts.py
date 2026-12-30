import sys, os, re
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import UnityPy

AA = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\apk_root\assets\aa\Android"
# dump.cs: PropType enum + PropData class
dump = open(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\il2cpp_out\dump.cs", encoding="utf-8", errors="replace").read()
for pat in ["enum PropType", "class PropData", "class WeaponPickup", "class ItemPickup", "class Merchant", "class Teleport"]:
    i = dump.find(pat)
    print(f"\n===== {pat} @ {i} =====")
    if i >= 0:
        print(dump[i:i+1800])

print("\n===== Scripts GOs in Bastion bundle =====")
env = UnityPy.load(os.path.join(AA, "levels_assets_imperialbastion_a.bundle"))
by_id = {o.path_id: o for o in env.objects}
def go_name(pid):
    o = by_id.get(pid)
    try: return o.read().m_Name if o else "?"
    except Exception: return "?"
trans = {}
for o in env.objects:
    if o.type.name == "Transform":
        try: trans[o.read_typetree()["m_GameObject"]["m_PathID"]] = o.read_typetree()
        except Exception: pass
t2g = {}
for o in env.objects:
    if o.type.name == "Transform":
        try: t2g[o.path_id] = o.read_typetree()["m_GameObject"]["m_PathID"]
        except Exception: pass
def chain(gopid):
    seq = []; t = trans.get(gopid); hops = 0
    while t and hops < 14:
        seq.append((gopid, t))
        gpid = t2g.get((t.get("m_Father") or {}).get("m_PathID", 0))
        t = trans.get(gpid) if gpid else None
        gopid = gpid; hops += 1
    return seq
def wpos(gopid):
    x = y = 0.0
    for (_g, t) in chain(gopid):
        p = t.get("m_LocalPosition") or {}
        x += float(p.get("x", 0)); y += float(p.get("y", 0))
    return (round(x, 2), round(y, 2))
def ancestors(gopid):
    return [go_name(g) for (g, _t) in chain(gopid)]

# MonoScript name resolution: MonoScript objects live in globalgamemanagers; try resolve via env objects by pathid (may be external - direct pathid search in env)
script_names = {}
for o in env.objects:
    if o.type.name == "MonoScript":
        try: script_names[o.path_id] = o.read().m_Name
        except Exception: pass
print(f"MonoScripts in env: {len(script_names)}")

shown = 0
for o in env.objects:
    if o.type.name != "GameObject":
        continue
    try: nm = o.read().m_Name
    except Exception: continue
    anc = ancestors(o.path_id)
    if "Scripts" not in anc[1:]:
        continue
    # components summary
    comps = []
    try:
        go = o.read()
        for c in (go.m_Components or []):
            cref = c.get("m_Component") if isinstance(c, dict) else None
            if cref:
                co = by_id.get(cref.get("m_PathID"))
                comps.append(co.type.name if co else "?")
    except Exception:
        pass
    print(f"\nGO {nm!r} pos={wpos(o.path_id)} comps={comps}")
    # MB details
    for o2 in env.objects:
        if o2.type.name != "MonoBehaviour":
            continue
        try: t = o2.read_typetree()
        except Exception: continue
        if (t.get("m_GameObject") or {}).get("m_PathID") != o.path_id:
            continue
        sref = t.get("m_Script") or {}
        sname = script_names.get(sref.get("m_PathID"), f"ext:{sref.get('m_FileID')}:{sref.get('m_PathID')}")
        st = t.get("m_Structure") or {}
        print(f"  MB script={sname}")
        if isinstance(st, dict):
            for k, v in list(st.items())[:22]:
                print(f"      {k} = {str(v)[:150]}")
    # SpriteRenderer sprite ref
    for o2 in env.objects:
        if o2.type.name == "SpriteRenderer":
            try: t = o2.read_typetree()
            except Exception: continue
            if (t.get("m_GameObject") or {}).get("m_PathID") == o.path_id:
                print(f"  SR sprite={t.get('m_Sprite')} order={t.get('m_SortingOrder')}")
    shown += 1
    if shown >= 14:
        break
