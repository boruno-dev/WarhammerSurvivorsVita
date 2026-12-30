import sys, os, json
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import UnityPy
from extract_stage_maps import resolve_ref, CABMAP, load_bundle_file

AA = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\apk_root\assets\aa\Android"
env = UnityPy.load(os.path.join(AA, "levels_assets_imperialbastion_a.bundle"))
by_id = {o.path_id: o for o in env.objects}
def go_name(pid):
    o = by_id.get(pid)
    try: return o.read().m_Name if o else "?"
    except Exception: return "?"

seen_scripts = {}
for o in env.objects:
    if o.type.name != "MonoBehaviour":
        continue
    try: t = o.read_typetree()
    except Exception: continue
    gpid = (t.get("m_GameObject") or {}).get("m_PathID")
    if not gpid: continue
    gname = go_name(gpid)
    if gname == "ImperialBastion_A":
        continue
    sref = t.get("m_Script") or {}
    spid = sref.get("m_PathID")
    if spid in seen_scripts:
        continue
    seen_scripts[spid] = True
    so, _e = resolve_ref(env, sref)
    sname = "?"
    if so is not None:
        try: sname = so.read().m_Name
        except Exception: pass
    # only interesting: scripts attached to Scripts-category GOs (Weapon/Item/Merchant/Relic/Teleport/Rescue/PIZZA)
    if not any(k in gname for k in ("Weapon", "Item", "Merchant", "Relic", "Teleport", "Rescue", "PIZZA", "Pizza")):
        continue
    print(f"\nGO={gname!r} script={sname} ref={sref}")
    print(f"  typetree keys: {list(t.keys())}")
    def dump_fields(d, prefix="", depth=0):
        if depth > 2: return
        if isinstance(d, dict):
            for k, v in d.items():
                if k in ("m_GameObject", "m_Script", "m_CorrespondingSourceObject", "m_PrefabInstance", "m_PrefabAsset"):
                    continue
                if isinstance(v, (dict,)):
                    dump_fields(v, prefix + k + ".", depth+1)
                elif isinstance(v, list):
                    print(f"  {prefix}{k}: list len={len(v)} first={str(v[0])[:160] if v else ''}")
                else:
                    print(f"  {prefix}{k} = {str(v)[:160]}")
    dump_fields(t)
    if len(seen_scripts) > 40:
        break
