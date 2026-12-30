#!/usr/bin/env python
"""Per-weapon fire SFX. Name-matches each weapon (WEAPON_DEFS order) to its
`audio_assets_wpn_*` bundle in the APK, preferring the fire/shot/base clip over
secondary VFX (explosion/impact/hit/...). Evolution weapons fall back to their
base weapon's clip (WEAPON_DATA evoInto). Decodes the AudioClip via UnityPy and
converts to 48 kHz stereo IMA ADPCM via ffmpeg (four seconds at most: two loops are longer). Dedupes by bundle into a
bank: assets/wsfx_<i>.wav + src/generated_weapon_sfx.h (WSFX_BY_WEAPON).

Run: python tools/extract_weapon_sfx.py
"""
import json, os, re, subprocess, sys, zipfile
import UnityPy

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
APK = r"C:\Users\LocalUser\AppData\Local\Vita3K\android\games\Warhammer-Survivors-v3.0.1-full-apkvision.apk"
RAW = os.path.join(ROOT, "assets_real", "audio_raw")
ASSETS = os.path.join(ROOT, "assets")
GEN = os.path.join(ROOT, "src", "generated_weapon_sfx.h")
os.makedirs(RAW, exist_ok=True)

STOP = ("of", "the", "and", "a")
# Only true secondary / impact / tail sounds are rejected outright; anything
# else (buildup, appear, swing-direction, etc.) is used as a last resort so a
# weapon with only a non-"fire"-named clip still gets its real characteristic
# sound instead of the generic bolt fallback.
AVOID = ("explosion", "impact", "crater", "trail", "flare", "retaliation",
         "aftermath", "residue", "deflect", "whoosh", "end")
# Weapons whose clip goes by another name
ALIAS = {"WS_AOS_USKAVAR_THE_SUNDERER": "uskavar", "WS_AOS_POISONED_THROWING_KNIVES": "poisonedknives", "WS_AOS_FYRESLAYER_AXE": "fyrestormgreataxe",
         "WS_AOS_STORMCHARGED_HAMMER": "stormchargedwarhammer", "WS_40K_WHIRLWIND_LAUNCHER": "whirlwindbattery"}

# Where the name alone finds the wrong clip: what the original's code plays as the weapon fires
FIRE = {"WS_AOS_ANTI_WIZARD_FLINTLOCK": "aos_aqshianfirestakes_shoot", "WS_AOS_GHOST_OF_RHEA": "aos_ghostofrhea_scream",
        "WS_AOS_WARDING_LANTERN": "aos_wardinglantern_increase", "WS_40K_DEATHSTRIKE_MISSILE": "40k_deathstrikemissile_whooshincoming"}


def wn(b, stop=STOP):
    b = re.sub(r"^WS_(40K|AOS|BRONCOS)_", "", b)
    b = re.sub(r"^WS_", "", b)
    toks = [t for t in b.lower().split("_") if t and t not in stop]
    return re.sub(r"[^a-z0-9]", "", "".join(toks))


def score(suf):
    if suf == "":
        return 2
    if suf in ("fire", "shot", "shoot", "projectile"):
        return 0
    if re.fullmatch(r"0?\d", suf):
        return 1
    if suf in ("swing", "strike", "swipe", "loop", "sustain", "ray", "zap",
               "throw", "whip", "appear", "shieldappear", "catattack"):
        return 3
    if any(a in suf for a in AVOID):
        return 50
    return 10


def main():
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
    gi = gen.find("static const WeaponDef WEAPON_DEFS")
    gj = gen.find("};", gi)
    weapon_ids = re.findall(r'\{ "([^"]+)"', gen[gi:gj])

    wdata = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "WEAPON_DATA_inner.json")))
    evo_src = {}  # evolved key -> base key
    for base, v in wdata.items():
        ev = (v[0] if v else {}).get("evoInto")
        if ev:
            evo_src[ev] = base

    z = zipfile.ZipFile(APK)
    bundles = {}  # basename -> full zip entry
    for n in z.namelist():
        bn = os.path.basename(n)
        if "audio_assets_wpn" in bn:
            bundles[bn] = n
    brec = []
    for b in bundles:
        m = re.match(r"audio_assets_wpn_[a-z0-9]+_(.+)\.bundle$", b)
        if m:
            brec.append((b, re.sub(r"[^a-z0-9]", "", m.group(1).lower())))

    def best_bundle(wid):
        if wid in FIRE:
            return "audio_assets_wpn_%s.bundle" % FIRE[wid]
        for w in (ALIAS.get(wid) or wn(wid), wn(wid, ())):  # some clips leave out "of" and "the", some do not
            cands = [(b, bn[len(w):]) for (b, bn) in brec if bn.startswith(w)] if len(w) > 3 else []
            if cands:
                break
        if not cands:
            return None
        b, suf = min(cands, key=lambda c: score(c[1]))
        return None if score(suf) >= 50 else b

    # resolve each weapon -> bundle (with evo fallback)
    want = []  # per weapon: bundle or None
    for wid in weapon_ids:
        b = best_bundle(wid)
        if not b and wid in evo_src:
            b = best_bundle(evo_src[wid])
        want.append(b)

    # dedupe into a bank
    bank = []        # bundle basenames
    by_weapon = []   # weapon -> bank index or -1
    idx_of = {}
    for b in want:
        if not b:
            by_weapon.append(-1)
            continue
        if b not in idx_of:
            idx_of[b] = len(bank)
            bank.append(b)
        by_weapon.append(idx_of[b])
    print("weapons", len(weapon_ids), "matched", sum(1 for x in by_weapon if x >= 0),
          "unique clips", len(bank))

    json.dump([re.sub(r"^audio_assets_|\.bundle$", "", os.path.basename(b).lower()) for b in bank], open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "analysis", "wsfx_names.json"), "w"))
    if "names" in sys.argv: return  # only which clip is which, for gen_detune.py

    # clear old
    for fn in os.listdir(ASSETS):
        if re.fullmatch(r"wsfx_\d+\.wav", fn):
            os.remove(os.path.join(ASSETS, fn))

    ok_bank = [True] * len(bank)
    for i, b in enumerate(bank):
        tmp = os.path.join(RAW, b)
        open(tmp, "wb").write(z.read(bundles[b]))
        env = UnityPy.load(tmp)
        wrote = False
        for obj in env.objects:
            if obj.type.name != "AudioClip":
                continue
            clip = obj.read()
            for cname, data in (clip.samples or {}).items():
                raw = os.path.join(RAW, f"wsfx_{i}_orig.wav")
                open(raw, "wb").write(bytes(data))
                out = os.path.join(ASSETS, f"wsfx_{i}.wav")
                subprocess.run(["ffmpeg", "-y", "-v", "error", "-t", "4", "-i", raw,
                                "-ar", "48000", "-ac", "2", "-map_metadata", "-1", "-fflags", "+bitexact",
                                "-acodec", "adpcm_ima_wav", "-trellis", "3", out], check=True)
                print(f"wsfx {i} <- {b} [{cname}] {clip.m_Length:.2f}s {os.path.getsize(out)}B")
                wrote = True
                break
            if wrote:
                break
        if not wrote:
            print(f"wsfx {i}: NO AUDIO in {b}")
            ok_bank[i] = False

    # weapons that pointed at a clip with no decoded audio -> -1
    for wi, s in enumerate(by_weapon):
        if s >= 0 and not ok_bank[s]:
            by_weapon[wi] = -1

    with open(GEN, "w", encoding="utf-8", newline="\n") as f:
        f.write("// Generated by tools/extract_weapon_sfx.py -- do not edit.\n")
        f.write("#ifndef GENERATED_WEAPON_SFX_H\n#define GENERATED_WEAPON_SFX_H\n\n")
        f.write("#define WSFX_COUNT %d\n\n" % len(bank))
        f.write("static const short WSFX_BY_WEAPON[%d] = {\n" % len(by_weapon))
        for i in range(0, len(by_weapon), 10):
            f.write("  " + ", ".join(str(x) for x in by_weapon[i:i + 10]) + ",\n")
        f.write("};\n\n#endif\n")
    print("wrote", GEN, "(final mapped",
          sum(1 for x in by_weapon if x >= 0), "of", len(by_weapon), ")")


if __name__ == "__main__":
    main()
