import json, pathlib
p = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata\EnemyFactory_WS_BRONCOS.json")
o = json.loads(p.read_text(encoding="utf-8"))
st = o["m_Structure"]
for k in ["_EnemyRefs", "_EnemyPools"]:
    d = st[k]
    print(f"\n{k}: keys={d.keys()}")
    for kk, vv in d.items():
        print(f" {kk}: type={type(vv).__name__} len={len(vv) if isinstance(vv,(list,dict,str)) else vv}")
        if isinstance(vv, list):
            for item in vv[:6]:
                print("   ", str(item)[:260])
sd = st["serializationData"]
print("\nserializationData:")
for kk, vv in sd.items():
    print(f" {kk}: {type(vv).__name__} len={len(vv) if isinstance(vv,(list,dict,str)) else vv} preview={str(vv)[:200]!r}")
