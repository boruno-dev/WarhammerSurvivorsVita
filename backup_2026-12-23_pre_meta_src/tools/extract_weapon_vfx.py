#!/usr/bin/env python3
"""Extract weapon projectile/slash VFX animation sets from exported prefabs.

Each set: prefab in analysis/ar_export/.../GameObject/<X>Projectile.prefab with a
SpriteAnimation (frames list of sprite GUIDs, fps, non-looping). GUIDs resolve
to sprite names via .meta files; sprites are cropped from the datapack atlas
(<texture> containing VFX) at native size. Writes assets/real_wvfx<s>_<f>.raw
and src/generated_weapon_vfx.h.

Run: python3 tools/extract_weapon_vfx.py
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle  # noqa: E402
from PIL import Image as PILImage  # noqa: E402

ASSETS = os.path.join(ROOT, "assets")
GEN = os.path.join(ROOT, "src", "generated_weapon_vfx.h")
GO = os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets", "GameObject")
EXPORTED = os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets")
CACHE = os.path.join(ROOT, "analysis", "guid_map.json")

SETS = [
    ("chainsword", "ChainswordProjectile.prefab"),
    ("eviscerator", "EvisceratorChainswordProjectile.prefab"),
]

ROLLOUT = os.path.join(ROOT, "analysis", "vfx_rollout_map.json")


def build_sets():
    """Dynamic rollout: looping projectile prefabs with inline frames from
    analysis/vfx_rollout_map.json (tools/audit_vfx_rollout.py). Returns
    (sets, by_bullet) where by_bullet maps bulletType -> set index."""
    sets = list(SETS)
    by_bullet = {"WS_40K_CHAINSWORD": 0, "WS_40K_EVISCERATORCHAINSWORD": 1}
    if not os.path.exists(ROLLOUT):
        return sets, by_bullet
    rollout = json.load(open(ROLLOUT))
    seen_pf = {}
    for bullet, pf in rollout.get("matched", []):
        if pf in ("ChainswordProjectile.prefab", "EvisceratorChainswordProjectile.prefab"):
            continue
        fps, guids = prefab_frames(pf)
        if not guids or fps <= 0:
            continue
        # Include looping AND non-looping travelling projectiles: the runtime
        # clamps non-looping sets to their last frame (main.c draw_world), so a
        # non-looping shot (e.g. Executioner Shotgun) plays its real frames and
        # holds the final one while flying -- correct, and far better than the
        # generic bolt fallback. Skip only secondary/impact VFX by prefab name
        # (explosions, craters, trails, etc.) which are not the flying shot.
        pname = pf[:-len("Projectile.prefab")].lower()
        SECONDARY = ("explosion", "impact", "crater", "trail", "flare", "muzzle",
                     "retaliation", "shockwave", "shrapnel", "pull", "petal",
                     "spawn", "hit", "burst", "ring", "aftermath", "residue")
        if any(pname.endswith(sfx) for sfx in SECONDARY):
            continue
        if pf in seen_pf:
            by_bullet[bullet] = seen_pf[pf]
            continue
        seen_pf[pf] = len(sets)
        by_bullet[bullet] = len(sets)
        sets.append((bullet, pf))
    return sets, by_bullet


def pow2(n):
    p = 1
    while p < n:
        p <<= 1
    return p


def prefab_frames(pf):
    txt = open(os.path.join(GO, pf), encoding="utf-8", errors="replace").read()
    fm = re.search(r"fps: (\d+)", txt)
    fps = int(fm.group(1)) if fm else 0
    guids = re.findall(r"- \{fileID: 21300000, guid: ([0-9a-f]{32})", txt)
    return fps, guids


def guid_map():
    if os.path.exists(CACHE):
        return json.load(open(CACHE))
    out = {}
    for root, dirs, files in os.walk(EXPORTED):
        for fn in files:
            if not fn.endswith(".meta"):
                continue
            p = os.path.join(root, fn)
            try:
                t = open(p, encoding="utf-8", errors="replace").read(600)
            except Exception:
                continue
            g = re.search(r"guid: ([0-9a-f]{32})", t)
            if g:
                out[g.group(1)] = fn[:-5]
    json.dump(out, open(CACHE, "w"))
    return out


def main():
    sets, by_bullet = build_sets()
    print("sets:", len(sets), "bullet mappings:", len(by_bullet))
    for fn in os.listdir(ASSETS):
        if re.fullmatch(r"real_wvfx\d+_\d+\.raw", fn):
            os.remove(os.path.join(ASSETS, fn))
    gmap = guid_map()
    print("guid map entries:", len(gmap))
    dp = Bundle("datapack.unity3d")
    byname = {}
    for s in dp.sprites:
        byname.setdefault(s[0], []).append(s)

    all_dims, all_frames, all_fps, all_loop = [], [], [], []
    for si, (key, pf) in enumerate(sets):
        fps, guids = prefab_frames(pf)
        dims = []
        for fi, g in enumerate(guids):
            asset = gmap.get(g, "?")
            name = os.path.splitext(asset)[0]
            hits = byname.get(name) or []
            s = next((h for h in hits if h[2] and "VFX" in h[2]), hits[0] if hits else None)
            if s is None:
                print("WARN sprite not in datapack:", name)
                im = PILImage.new("RGBA", (16, 16), (255, 0, 255, 255))
            else:
                im = dp.crop(s).convert("RGBA")
            lw, lh = im.size
            pw, ph = pow2(lw), pow2(lh)
            if (pw, ph) != (lw, lh):
                canvas = PILImage.new("RGBA", (pw, ph), (0, 0, 0, 0))
                canvas.alpha_composite(im, (0, 0))
                im = canvas
            out = "real_wvfx%d_%d.raw" % (si, fi)
            with open(os.path.join(ASSETS, out), "wb") as f:
                f.write(im.tobytes())
            dims.append((lw, lh, pw, ph))
            print("set%d %s f%d <- %s tex=%s %dx%d" % (si, key, fi, name, s[2] if s else None, lw, lh))
        all_dims.append(dims)
        all_frames.append(len(dims))
        all_fps.append(fps)
        ptxt = open(os.path.join(GO, pf), encoding="utf-8", errors="replace").read()
        lm = re.search(r"shouldLoop: (\d)", ptxt)
        all_loop.append(int(lm.group(1)) if lm else 1)

    # weapon index -> vfx set (WEAPON_DEFS order, bulletType from WEAPON_DATA)
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
    gi = gen.find("static const WeaponDef WEAPON_DEFS")
    gj = gen.find("};", gi)
    weapon_ids = re.findall(r'\{ "([^"]+)"', gen[gi:gj])
    wdata = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "WEAPON_DATA_inner.json")))
    by_weapon = []
    for wid in weapon_ids:
        bt = (wdata.get(wid) or [{}])[0].get("bulletType")
        by_weapon.append(by_bullet.get(bt, -1))
    print("weapons mapped to vfx sets:", sum(1 for x in by_weapon if x >= 0), "/", len(by_weapon))

    maxf = max(all_frames)
    with open(GEN, "w", encoding="utf-8", newline="\n") as f:
        f.write("// Generated by tools/extract_weapon_vfx.py -- do not edit.\n")
        f.write("#ifndef GENERATED_WEAPON_VFX_H\n#define GENERATED_WEAPON_VFX_H\n\n")
        f.write("#define WVFX_SET_COUNT %d\n#define WVFX_MAX_FRAMES %d\n\n" % (len(sets), maxf))
        f.write("static const unsigned char WVFX_FRAMES[%d] = { %s };\n" % (len(sets), ", ".join(map(str, all_frames))))
        f.write("static const unsigned char WVFX_FPS[%d] = { %s };\n" % (len(sets), ", ".join(map(str, all_fps))))
        f.write("static const unsigned char WVFX_LOOP[%d] = { %s };\n\n" % (len(sets), ", ".join(map(str, all_loop))))
        f.write("static const short WVFX_BY_WEAPON[%d] = {\n" % len(by_weapon))
        for i in range(0, len(by_weapon), 10):
            f.write("  " + ", ".join(str(x) for x in by_weapon[i:i + 10]) + ",\n")
        f.write("};\n\n")
        f.write("static const int WVFX_DIMS[%d][%d][4] = {\n" % (len(sets), maxf))
        for si, dims in enumerate(all_dims):
            cells = []
            for fi in range(maxf):
                d = dims[fi] if fi < len(dims) else (16, 16, 16, 16)
                cells.append("{ %d, %d, %d, %d }" % d)
            f.write("  { %s }, // set %d %s\n" % (", ".join(cells), si, sets[si][0]))
        f.write("};\n\n#endif\n")
    print("wrote", GEN)


if __name__ == "__main__":
    main()
