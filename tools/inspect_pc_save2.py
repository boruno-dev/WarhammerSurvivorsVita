#!/usr/bin/env python3
import json, os
p = os.path.join(os.environ["APPDATA"], "GSE Saves", "4739500", "remote", "SaveData")
d = json.load(open(p, encoding="utf-8"))
print("checksum:", d.get("checksum"))
print("SelectedCharacter:", d.get("SelectedCharacter"), "| SelectedStage:", d.get("SelectedStage"))
silo = d.get("SilosSaveData")
print("SilosSaveData type:", type(silo).__name__, "len:", len(silo) if isinstance(silo, (dict, list)) else "-")
def show(x, path, depth=0):
    if depth > 3:
        return
    if isinstance(x, dict):
        for k, v in x.items():
            if isinstance(v, (dict, list)):
                print("  " * depth + f"{path}/{k}: {type(v).__name__} len={len(v)}" + (f" first={str(v[0])[:80]}" if isinstance(v, list) and v else ""))
                show(v, path + "/" + k, depth + 1)
            else:
                kl = k.lower()
                if any(s in kl for s in ("coin", "unlock", "bought", "stage", "character", "achiev", "gold")):
                    print("  " * depth + f"{path}/{k} = {str(v)[:160]}")
    elif isinstance(x, list) and x and isinstance(x[0], dict):
        show(x[0], path + "[0]", depth + 1)
show(silo, "Silos")
# stage/character id universes from game data
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
import re
for marker in ("static const StageDef STAGE_DEFS", "static const HeroDef HERO_DEFS", "static const WeaponDef WEAPON_DEFS"):
    i = gen.find(marker); j = gen.find("};", i)
    ids = re.findall(r'\{ "([^"]+)"', gen[i:j])
    print(marker.split()[-1], len(ids), ids[:5])
