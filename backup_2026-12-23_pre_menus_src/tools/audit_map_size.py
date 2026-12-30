#!/usr/bin/env python3
import json, os
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "STAGE_DATA_inner.json")))
for sid in ("WS_40K_IMPERIAL_BASTION", "WS_AOS_GREAT_PARCH", "WS_40K_DEATH_WORLD_INVASION"):
    vs = d.get(sid)
    if not vs:
        # fuzzy find
        vs = [v for k, v in d.items() if sid.split("_", 2)[-1][:8] in k]
        vs = vs[0] if vs else []
    if vs:
        e = vs[0]
        print(sid, {k: e.get(k) for k in ("tilemapPos", "tilemapTiledJSON", "tileset", "tilemapTiledIMG", "stageNumber") if k in e})

m = json.load(open(os.path.join(ROOT, "analysis", "maps", "imperialbastion.json")))
print("bastion keys:", list(m.keys()))
for lay in m.get("layers", []):
    print("layer", lay.get("name"), "order", lay.get("order"), "tiles", len(lay.get("tiles", [])), "props", len(lay.get("prop_tiles", [])))
for k in m:
    if k not in ("layers",):
        print(k, "=", str(m[k])[:300])
