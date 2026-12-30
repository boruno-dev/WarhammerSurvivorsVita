#!/usr/bin/env python3
"""Rebuild ALL sprite animation sets from exact source data.

Live (idle) frames: EnemyData.frameNames gives the sprite-set bases (variants);
the in-game frames are <base>_i01.._iNN in textureName's atlas, NN=idleFrameCount.
Death frames: <base>_1.._<end> in the "<textureName>_Death" atlas (end=0 ->
all frames present there), shelf-packed at native size into one atlas per
(type,variant). Variants without death sprites in the source (Bloodreaver
B/C/D) reuse variant A's death set. Hero death: CHARACTER_DATA deathAnim
(framesNumber/frameRate); the four isBolt heroes use the shared
VFX_Blacktalons_Death_Lightning set from the datapack VFX atlas.

Timing (libil2cpp disasm of EnemyController.SetEnemySpriteAndAnimations +
EnemyData..ctor): idle fps = idleAnimationFPS (ctor default 8), loop,
startRandomFrame; die fps = 24 (registration immediate), no loop.

Writes assets/real_*.raw + src/generated_anims.h (counts, variants, dims,
atlas rects, per-variant draw-scale compensation vs the previous extraction).
Run: python3 tools/extract_all_anims.py
"""
import glob
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle  # noqa: E402
from PIL import Image as PILImage  # noqa: E402
import UnityPy  # noqa: E402

ASSETS = os.path.join(ROOT, "assets")
GEN = os.path.join(ROOT, "src", "generated_anims.h")
AA = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")

PREFIX = ["grot", "orkboy", "gaunt", "plague", "pox", "tyrant", "terma", "loota",
          "norn", "ripper", "nob", "plaguebearer", "nurgling", "leaper", "sporemine",
          "warrior", "clanrat", "vermin", "stabba", "bloodreaver", "bloodletter",
          "stormvermin", "warbiker", "boss", "boss2", "vizzik", "skarbrand",
          "trugg", "guo"]
TOTAL_BYTES = [0]
DEATH_MAX = 26


def pow2(n):
    p = 1
    while p < n:
        p <<= 1
    return p


def write_set(imgs, out_names):
    """Normalize onto common bottom-centre canvas; write pow2 raw. Returns dims."""
    W = max(i.width for i in imgs)
    H = max(i.height for i in imgs)
    pw, ph = pow2(W), pow2(H)
    for im, name in zip(imgs, out_names):
        canvas = PILImage.new("RGBA", (W, H), (0, 0, 0, 0))
        canvas.alpha_composite(im, ((W - im.width) // 2, H - im.height))
        if (pw, ph) != (W, H):
            padded = PILImage.new("RGBA", (pw, ph), (0, 0, 0, 0))
            padded.alpha_composite(canvas, (0, 0))
            canvas = padded
        with open(os.path.join(ASSETS, name), "wb") as f:
            f.write(canvas.convert("RGBA").tobytes())
        TOTAL_BYTES[0] += pw * ph * 4
    return (W, H, pw, ph)


def _shelf_height(imgs, AW):
    x = y = shelf_h = 0
    for im in imgs:
        fw, fh = im.size
        if x + fw > AW:
            x = 0
            y += shelf_h
            shelf_h = 0
        x += fw
        shelf_h = max(shelf_h, fh)
    return y + shelf_h


def write_death_atlas(imgs, out_name):
    """Shelf-pack native-size frames at the pow2 width minimizing atlas bytes.
    Returns (atlas_dims, rects, canvas)."""
    CW = max(i.width for i in imgs)
    CH = max(i.height for i in imgs)
    best = None
    AW = pow2(CW)
    while AW <= 2048:
        lh = _shelf_height(imgs, AW)
        cost = AW * pow2(lh) * 4
        if best is None or cost < best[0]:
            best = (cost, AW, lh)
        AW *= 2
    _, AW, lh = best
    x = y = shelf_h = 0
    rects = []
    atlas = PILImage.new("RGBA", (AW, lh), (0, 0, 0, 0))
    for im in imgs:
        fw, fh = im.size
        if x + fw > AW:
            x = 0
            y += shelf_h
            shelf_h = 0
        atlas.alpha_composite(im, (x, y))
        rects.append((x, y, fw, fh))
        x += fw
        shelf_h = max(shelf_h, fh)
    pw, ph = pow2(AW), pow2(lh)
    if (pw, ph) != (AW, lh):
        padded = PILImage.new("RGBA", (pw, ph), (0, 0, 0, 0))
        padded.alpha_composite(atlas, (0, 0))
        atlas = padded
    with open(os.path.join(ASSETS, out_name), "wb") as f:
        f.write(atlas.convert("RGBA").tobytes())
    TOTAL_BYTES[0] += pw * ph * 4
    return (AW, lh, pw, ph), rects, (CW, CH)


def enemy_ids():
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
    i = gen.find("static const EnemyDef ENEMY_DEFS")
    j = gen.find("};", i)
    return re.findall(r'\{ "([^"]+)"', gen[i:j])


def base_of(fn):
    stem = os.path.splitext(fn)[0]
    head, _, tail = stem.rpartition("_")
    return head if tail.isdigit() else stem


def find_sprite(by_key, name, tex=None):
    hits = by_key.get(name) or []
    for s in hits:
        if tex is None or s[2] == tex:
            return s
    return hits[0] if hits else None


def old_table_heights():
    """(etab lh[29], dtab lh[29]) from current src/main.c, for scale compensation."""
    src = open(os.path.join(ROOT, "src", "main.c"), encoding="utf-8").read()
    out = []
    for tab in ("etab", "dtab"):
        m = re.search(tab + r"\[29\] = \{(.*?)\};", src, re.S)
        rows = re.findall(r'\{\s*"([^"]+)",\s*(\d+),\s*(\d+),\s*(\d+),\s*(\d+)\s*\}', m.group(1))
        out.append([int(r[2]) for r in rows])
    return out


def main():
    # remove stale per-frame death raws from previous extraction scheme
    for fn in os.listdir(ASSETS):
        if re.fullmatch(r"real_(?:%s)death\d+\.raw" % "|".join(PREFIX), fn) or \
           re.fullmatch(r"real_(?:%s)deathv\d+_\d+\.raw" % "|".join(PREFIX), fn):
            os.remove(os.path.join(ASSETS, fn))

    old_live_h, old_death_h = old_table_heights()
    print("old live heights:", old_live_h)
    print("old death heights:", old_death_h)

    data = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
    ids = enemy_ids()
    print("loading datapack...")
    dp = Bundle("datapack.unity3d")
    by_key = {}
    for s in dp.sprites:
        by_key.setdefault(s[0], []).append(s)

    anim_frames, var_count, idle_fps = [], [], []
    anim_dims, anim_adj = [], []
    death_frames_v, death_atlas, death_rects, death_canvas, death_adj = [], [], [], [], []
    for t, eid in enumerate(ids):
        v = (data.get(eid) or [{}])[0]
        tex = v.get("textureName")
        bases = [base_of(f) for f in (v.get("frameNames") or [])] or ["?"]
        idle_n = int(v.get("idleFrameCount") or 4)
        end = int(v.get("end") or 0)
        dtex = (tex + "_Death") if tex else None
        idle_fps.append(int(v.get("idleAnimationFPS") or 8))
        var_count.append(min(len(bases), 4))
        adims_t, aadj_t = [], []
        datlas_t, drect_t, dcan_t, dfm_t, dadj_t = [], [], [], [], []
        first_dimgs = None
        for vi, base in enumerate(bases[:4]):
            imgs = []
            for fi in range(1, idle_n + 1):
                s = find_sprite(by_key, "%s_i%02d" % (base, fi), tex)
                if s:
                    imgs.append(dp.crop(s).convert("RGBA"))
            if not imgs:
                print("WARN no live frames", eid, base)
                imgs = [PILImage.new("RGBA", (32, 32), (0, 0, 0, 0))]
            names = [("real_%s%d.raw" % (PREFIX[t], fi) if vi == 0
                      else "real_%s%d.raw" % (PREFIX[t] + "v%d_" % vi, fi))
                     for fi in range(len(imgs))]
            dims = write_set(imgs, names)
            adims_t.append(dims)
            aadj_t.append(old_live_h[t] / float(dims[1]))

            dnums = list(range(1, end + 1)) if end > 0 else []
            dimgs = []
            for dn in dnums:
                s = find_sprite(by_key, "%s_%d" % (base, dn), dtex)
                if s:
                    dimgs.append(dp.crop(s).convert("RGBA"))
            if not dimgs:
                cand = []
                for s in dp.sprites:
                    if s[2] != dtex:
                        continue
                    m = re.fullmatch(re.escape(base) + r"_(\d+)", s[0])
                    if m:
                        cand.append((int(m.group(1)), s))
                cand.sort(key=lambda x: x[0])
                dimgs = [dp.crop(s).convert("RGBA") for _, s in cand]
            if not dimgs and first_dimgs:
                dimgs = first_dimgs
                print("  death fallback to variant0 set for", eid, base)
            if not dimgs:
                dimgs = imgs
                print("WARN no death frames anywhere", eid, base)
            if vi == 0:
                first_dimgs = dimgs
            aname = ("real_%sdeathatlas.raw" % PREFIX[t] if vi == 0
                     else "real_%sdeathatlasv%d.raw" % (PREFIX[t], vi))
            atdims, rects, canvas = write_death_atlas(dimgs, aname)
            datlas_t.append(atdims)
            drect_t.append(rects)
            dcan_t.append(canvas)
            dfm_t.append(len(dimgs))
            dadj_t.append(old_death_h[t] / float(canvas[1]))
            print("%-42s v%d live=%d death=%d live_dims=%s atlas=%s canvas=%s" %
                  (eid, vi, len(imgs), len(dimgs), dims, atdims, canvas))
        while len(adims_t) < 4:
            adims_t.append(adims_t[0]); aadj_t.append(aadj_t[0])
        while len(datlas_t) < 4:
            datlas_t.append(datlas_t[0]); drect_t.append(drect_t[0])
            dcan_t.append(dcan_t[0]); dfm_t.append(dfm_t[0]); dadj_t.append(dadj_t[0])
        anim_dims.append(adims_t); anim_adj.append(aadj_t)
        death_atlas.append(datlas_t); death_rects.append(drect_t)
        death_canvas.append(dcan_t); death_frames_v.append(dfm_t); death_adj.append(dadj_t)
        anim_frames.append(idle_n)

    # ---- hero death sets -------------------------------------------------
    hero_order = json.load(open(os.path.join(ROOT, "analysis", "hero_order.json")))
    damap = {}
    for fn in ("CHARACTER_DATA_inner.json", "characterData_inner.json"):
        p = os.path.join(ROOT, "analysis", "gamedata", fn)
        if not os.path.exists(p):
            continue
        dd = json.load(open(p))
        for vs in dd.values():
            e = vs[0] if isinstance(vs, list) else vs
            da = e.get("deathAnim") or {}
            texname = e.get("textureName")
            if not texname or not da:
                continue
            cur = damap.get(texname)
            # prefer the standard per-hero death texture over shared VFX entries
            if cur is None or (cur.get("textureName", "").endswith("_death") is False
                               and da.get("textureName", "").endswith("_death")):
                damap[texname] = da
    death_bundles = {}
    for bf in sorted(glob.glob(os.path.join(AA, "ws_*character*_death*.bundle"))):
        try:
            env = UnityPy.load(bf)
        except Exception:
            continue
        teximg, sprites, tex_name = {}, [], None
        for o in env.objects:
            if o.type.name == "Texture2D":
                d = o.read()
                tex_name = getattr(d, "m_Name", None)
                try:
                    teximg[tex_name] = d.image
                except Exception:
                    pass
            elif o.type.name == "Sprite":
                try:
                    tr = o.read_typetree()
                except Exception:
                    continue
                sprites.append(tr)
        if not tex_name or tex_name not in teximg:
            continue
        img = teximg[tex_name]
        crops = {}
        for tr in sprites:
            r = tr.get("m_Rect") or {}
            x, y, w, h = int(r.get("x", 0)), int(r.get("y", 0)), int(r.get("width", 0)), int(r.get("height", 0))
            if w <= 0 or h <= 0:
                continue
            top = img.height - y - h
            crops[tr.get("m_Name", "")] = img.crop((x, top, x + w, top + h)).convert("RGBA")
        death_bundles[tex_name] = crops
    print("hero death bundle textures loaded:", len(death_bundles))

    hero_dframes, hero_dfps, hero_dims = [], [], []
    for idx, tex in enumerate(hero_order):
        da = damap.get(tex) or {}
        dtex = da.get("textureName") or (tex + "_death")
        crops = death_bundles.get(dtex)
        if crops is None:
            for k, c in death_bundles.items():
                if k.startswith(tex):
                    crops, dtex = c, k
                    break
        n = int(da.get("framesNumber") or 17)
        fps = int(da.get("frameRate") or 16)
        base = base_of(da.get("spriteName") or "")
        imgs = []
        if crops:
            for fi in range(1, n + 1):
                nm = "%s_%d" % (base, fi)
                if nm in crops:
                    imgs.append(crops[nm])
            if not imgs:
                cand = []
                for nm, im in crops.items():
                    m = re.fullmatch(r"(C_.+)_(\d+)", nm)
                    if m and "_i01_" not in nm:
                        cand.append((m.group(1), int(m.group(2)), im))
                if cand:
                    b0 = cand[0][0]
                    imgs = [im for b, num, im in sorted([c for c in cand if c[0] == b0], key=lambda c: c[1])]
        if not imgs:
            # shared VFX death (isBolt heroes): datapack texture
            for fi in range(1, n + 1):
                s = find_sprite(by_key, "%s_%d" % (base, fi), dtex)
                if s:
                    imgs.append(dp.crop(s).convert("RGBA"))
        if not imgs:
            print(f"WARN hero death missing idx={idx} tex={tex} dtex={dtex} base={base}")
            imgs = [PILImage.new("RGBA", (32, 32), (0, 0, 0, 0))]
        # clean stale per-frame raws from the previous scheme
        for fn in os.listdir(ASSETS):
            if re.fullmatch(r"real_hdeath%d_\d+\.raw" % idx, fn):
                os.remove(os.path.join(ASSETS, fn))
        dims, rects, canvas = write_death_atlas(imgs, "real_hdeath%d.raw" % idx)
        hero_dframes.append(len(imgs))
        hero_dfps.append(fps)
        hero_dims.append((dims, rects, canvas))
        print(f"hero {idx:2d} {tex:28s} death {dtex} frames={len(imgs)}/{n} fps={fps} atlas={dims} canvas={canvas}")

    print(f"\ntotal animation raw bytes (pow2): {TOTAL_BYTES[0] / 1048576.0:.1f} MiB")

    # ---- generated header -----------------------------------------------
    def arr_i(name, vals, per=10):
        out = ["static const unsigned char %s[%d] = {" % (name, len(vals))]
        for i in range(0, len(vals), per):
            out.append("  " + ", ".join(str(x) for x in vals[i:i + per]) + ",")
        out.append("};")
        return "\n".join(out)

    with open(GEN, "w", encoding="utf-8", newline="\n") as f:
        f.write("// Generated by tools/extract_all_anims.py -- do not edit.\n")
        f.write("// Live: <base>_i01.._iNN (NN=idleFrameCount) per frameNames variant, common canvas.\n")
        f.write("// Death: <base>_1.._<end> in <texture>_Death atlas, shelf-packed native sizes, 24 fps.\n")
        f.write("// *_ADJ: draw-scale compensation (old extraction height / new canvas height).\n")
        f.write("#ifndef GENERATED_ANIMS_H\n#define GENERATED_ANIMS_H\n\n")
        f.write("#define ENEMY_ANIM_MAX 6\n#define ENEMY_VAR_MAX 4\n#define ENEMY_DEATH_MAX %d\n#define HERO_DEATH_MAX 17\n" % DEATH_MAX)
        f.write("#define ENEMY_DEATH_FPS 24.0f\n\n")
        f.write(arr_i("ENEMY_ANIM_FRAMES", anim_frames) + "\n\n")
        f.write(arr_i("ENEMY_VAR_COUNT", var_count) + "\n\n")
        f.write(arr_i("ENEMY_IDLE_FPS", idle_fps) + "\n\n")
        f.write("static const int ENEMY_ANIM_DIMS[29][ENEMY_VAR_MAX][4] = {\n")
        for t in range(29):
            row = ", ".join("{ %d, %d, %d, %d }" % d for d in anim_dims[t])
            f.write("  { %s }, // %s\n" % (row, PREFIX[t]))
        f.write("};\n\nstatic const float ENEMY_ANIM_ADJ[29][ENEMY_VAR_MAX] = {\n")
        for t in range(29):
            f.write("  { %s }, // %s\n" % (", ".join("%.5ff" % x for x in anim_adj[t]), PREFIX[t]))
        f.write("};\n\nstatic const unsigned char ENEMY_DEATH_FRAMES[29][ENEMY_VAR_MAX] = {\n")
        for t in range(29):
            f.write("  { %s }, // %s\n" % (", ".join(str(x) for x in death_frames_v[t]), PREFIX[t]))
        f.write("};\n\nstatic const int ENEMY_DEATH_ATLAS[29][ENEMY_VAR_MAX][4] = {\n")
        for t in range(29):
            row = ", ".join("{ %d, %d, %d, %d }" % d for d in death_atlas[t])
            f.write("  { %s }, // %s\n" % (row, PREFIX[t]))
        f.write("};\n\nstatic const short ENEMY_DEATH_CANVAS[29][ENEMY_VAR_MAX][2] = {\n")
        for t in range(29):
            row = ", ".join("{ %d, %d }" % c for c in death_canvas[t])
            f.write("  { %s }, // %s\n" % (row, PREFIX[t]))
        f.write("};\n\nstatic const float ENEMY_DEATH_ADJ[29][ENEMY_VAR_MAX] = {\n")
        for t in range(29):
            f.write("  { %s }, // %s\n" % (", ".join("%.5ff" % x for x in death_adj[t]), PREFIX[t]))
        f.write("};\n\n// per-frame atlas rects {x,y,w,h}; zero-padded to ENEMY_DEATH_MAX\n")
        f.write("static const short ENEMY_DEATH_RECTS[29][ENEMY_VAR_MAX][%d][4] = {\n" % DEATH_MAX)
        for t in range(29):
            f.write("  { // %s\n" % PREFIX[t])
            for vi in range(4):
                rects = death_rects[t][vi]
                cells = []
                for fi in range(DEATH_MAX):
                    r = rects[fi] if fi < len(rects) else (0, 0, 0, 0)
                    cells.append("{ %d, %d, %d, %d }" % r)
                f.write("    { %s },\n" % ", ".join(cells))
            f.write("  },\n")
        f.write("};\n\n")
        f.write(arr_i("HERO_DEATH_FRAMES", hero_dframes) + "\n\n")
        f.write(arr_i("HERO_DEATH_FPS", hero_dfps) + "\n\n")
        f.write("static const int HERO_DEATH_ATLAS[%d][4] = {\n" % len(hero_dims))
        for idx, (d, r, c) in enumerate(hero_dims):
            f.write("  { %d, %d, %d, %d }, // hero %d %s\n" % (d + (idx, hero_order[idx])))
        f.write("};\n\nstatic const short HERO_DEATH_CANVAS[%d][2] = {\n" % len(hero_dims))
        for idx, (d, r, c) in enumerate(hero_dims):
            f.write("  { %d, %d }, // hero %d %s\n" % (c + (idx, hero_order[idx])))
        f.write("};\n\nstatic const short HERO_DEATH_RECTS[%d][HERO_DEATH_MAX][4] = {\n" % len(hero_dims))
        for idx, (d, rects, c) in enumerate(hero_dims):
            cells = []
            for fi in range(17):
                r = rects[fi] if fi < len(rects) else (0, 0, 0, 0)
                cells.append("{ %d, %d, %d, %d }" % r)
            f.write("  { %s }, // hero %d %s\n" % (", ".join(cells), idx, hero_order[idx]))
        f.write("};\n\n#endif\n")
    print("wrote", GEN)


if __name__ == "__main__":
    main()
