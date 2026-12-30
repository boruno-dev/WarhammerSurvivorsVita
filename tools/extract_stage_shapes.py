#!/usr/bin/env python
"""Extract every wall of the 16 maps as the original builds them (TilingTileset.HandleWSArcadePhysics):
the collision shapes of the tiles, the hand-placed colliders of AddCollision, the props' own colliders;
RemoveCollision boxes delete the tile shapes that lie wholly inside them.

Output: analysis/maps/<stage>_shapes.json: [kind, x, y, w, h, who] in px, x/y = top left, y up, map space.
kind 0 box, 1 circle. who: 1 hero, 2 enemies, 4 shots.
Usage: python tools/extract_stage_shapes.py [stage_idx ...]"""
import sys, os, json, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import UnityPy
import extract_stage_maps as X

HERO, FOE, SHOT = 1, 2, 4
def flag(props, name):
    return any(p["m_Name"].lower() == name.lower() and str(p["m_Value"]).lower() == "true" for p in props or [])
def who(player_only, no_shots):
    return HERO | (0 if player_only else FOE) | (0 if no_shots else SHOT)

def merge(boxes):
    """boxes that touch, same top and height: joined; then those of the same left and width"""
    for a, b in ((0, 1), (1, 0)):                 # along x, then along y (upwards)
        rows = collections.defaultdict(list)
        for q in boxes: rows[(q[b], q[2 + b], q[4])].append(q)
        boxes = []
        for r in rows.values():
            r.sort(key=lambda q: q[a])
            cur = list(r[0])
            for q in r[1:]:
                # y is a box's top: along y the next one's bottom has to meet this one's top
                lo, hi = (q[a], cur[a] + cur[2 + a]) if a == 0 else (q[1] - q[3], cur[1])
                if lo <= hi + 0.51:
                    if a == 0: cur[2] = max(cur[2], q[0] + q[2] - cur[0])
                    else:
                        bottom = cur[1] - cur[3]; cur[1] = max(cur[1], q[1]); cur[3] = cur[1] - bottom
                else: boxes.append(cur); cur = list(q)
            boxes.append(cur)
    return boxes

def stage(idx, tag, bundle):
    env = UnityPy.load(os.path.join(X.AA, bundle)); X._env_cache[bundle] = env
    go, tr, own, mono, maps, cols = {}, {}, {}, collections.defaultdict(list), [], []
    for o in env.objects:
        n = o.type.name
        if n == "GameObject": t = o.read_typetree(); go[o.path_id] = (t["m_Name"], t["m_IsActive"])
        elif n == "Transform": t = o.read_typetree(); tr[t["m_GameObject"]["m_PathID"]] = t; own[o.path_id] = t["m_GameObject"]["m_PathID"]
        elif n == "Tilemap": maps.append(o.read_typetree())
        elif n in ("BoxCollider2D", "CircleCollider2D"): cols.append((n, o.read_typetree()))
        elif n == "MonoBehaviour":
            try: t = o.read_typetree()
            except Exception: continue
            mono[t["m_GameObject"]["m_PathID"]].append(t)
    def chain(g):
        r = []
        while g in tr: r.append(g); g = own.get(tr[g]["m_Father"]["m_PathID"])
        return r
    def pos(g):
        return tuple(100 * sum(tr[q]["m_LocalPosition"][a] for q in chain(g)) for a in "xy")
    active = lambda g: all(go[q][1] for q in chain(g))
    custom = lambda g: [p for t in mono[g] for p in t.get("m_Properties", [])]

    add, sub, n = [], [], collections.Counter()
    for kind, t in cols:
        g = t["m_GameObject"]["m_PathID"]; names = [go[q][0] for q in chain(g)]
        if not active(g): continue
        x, y = pos(g)
        if kind == "BoxCollider2D": shape = [0, x, y, 100 * t["m_Size"]["x"], 100 * t["m_Size"]["y"]]
        else: shape = [1, x, y, 200 * t["m_Radius"], 200 * t["m_Radius"]]
        if "AddCollision" in names: add.append(shape + [who(flag(custom(g), "PlayerWall"), flag(custom(g), "IgnoreProjectiles"))])
        elif "RemoveCollision" in names: sub.append(shape)
    def deleted(x, y, w, h):
        return any(s[1] <= x < s[1] + s[3] and s[1] <= x + w < s[1] + s[3] and s[2] - s[4] <= y < s[2] and s[2] - s[4] <= y - h < s[2] for s in sub)

    tiles = []
    for t in maps:
        g = t["m_GameObject"]["m_PathID"]
        if not active(g) or flag(custom(g), "IgnoreCollision"): continue
        gx, gy = pos(g); info = []
        for r in t["m_TileAssetArray"]:
            o, _ = X.resolve_ref(env, r["m_Data"])
            info.append(o.read_typetree() if o is not None and o.type.name == "MonoBehaviour" else {})
        boxes = []
        for p, d in t["m_Tiles"]:
            a = info[d["m_TileIndex"]] if d["m_TileIndex"] < len(info) else {}
            if not a.get("m_CollisionObjects"): continue
            m = t["m_TileMatrixArray"][d["m_TileMatrixIndex"]]["m_Data"]
            wh = who(flag(a["m_CustomProperties"], "PlayerWall"), flag(a["m_CustomProperties"], "IgnoreProjectiles"))
            cx, cy = p["x"] * 32 + gx, p["y"] * 32 + gy
            for c in a["m_CollisionObjects"]:
                px, py, w, h = c["m_Position"]["x"], c["m_Position"]["y"], c["m_Size"]["x"], c["m_Size"]["y"]
                n["tile"] += 1
                if deleted(cx + px, cy + py, w, h): n["deleted"] += 1; continue
                if c["m_CollisionShapeType"] == 1:     # only circles are turned over with their tile
                    if m["e00"] == -1: px -= 2 * (px + w / 2 - 16)
                    if m["e11"] == -1: py -= 2 * (py + h / 2 - 16)
                    tiles.append([1, cx + px, cy + py, w, w, wh])
                else: boxes.append([cx + px, cy + py, w, h, wh])
        tiles += [[0] + b for b in merge(boxes)]

    props = []
    for g, ts in list(mono.items()):
        for t in ts:
            if "m_SuperTile" not in t or "Props" not in [go[q][0] for q in chain(g)] or not active(g): continue
            o, _ = X.resolve_ref(env, t["m_SuperTile"])
            if o is None: continue
            a = o.read_typetree(); x, y = pos(g); pl = flag(a["m_CustomProperties"], "PlayerWall"); mine = flag(custom(g), "IgnoreProjectiles")
            for c in a.get("m_CollisionObjects") or []:
                if flag(c["m_CustomProperties"], "isOcclusion"): continue
                px, w = c["m_Position"]["x"], c["m_Size"]["x"]
                if t["m_TileId"] & 0x80000000: px = t["m_Width"] - px - w
                props.append([1 if c["m_CollisionShapeType"] == 1 else 0, x + px, y + c["m_Position"]["y"], w, c["m_Size"]["y"],
                              who(pl, mine or flag(c["m_CustomProperties"], "IgnoreProjectiles"))])
    out = [[s[0]] + [round(v, 1) for v in s[1:5]] + [s[5]] for s in add + tiles + props]
    json.dump(out, open(os.path.join(X.OUTDIR, f"{tag}_shapes.json"), "w"))
    print(f"{idx:2} {tag:17} placed {len(add):3} tile shapes {n['tile']:5} deleted {n['deleted']:5} -> {len(tiles):4} props {len(props):3} | circles {sum(s[0] for s in out):3} hero only {sum(not s[5] & 2 for s in out):3} not for shots {sum(not s[5] & 4 for s in out):3}")

if __name__ == "__main__":
    for i in [int(a) for a in sys.argv[1:]] or range(len(X.STAGES)): stage(i, *X.STAGES[i])
