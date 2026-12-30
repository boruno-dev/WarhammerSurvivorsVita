#!/usr/bin/env python
"""Second rip pass: extra heroes, ranged enemies, Mortarion boss, death
animation frames, and Imperial Bastion stage music. See extract_real_assets.py
for the first pass. Run: python tools/extract_more.py
"""
import os, re, subprocess, sys, wave
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from extract_real_assets import Bundle, OUT, APKINFO
from PIL import Image, ImageDraw
import UnityPy

def trail_int(name):
    m = re.search(r"(\d+)$", name)
    return int(m.group(1)) if m else 9999

def emit_sorted(bundle, prefix, pattern, tex_name=None, exclude_death=True, max_n=4, fallback=None):
    rx = re.compile(pattern)
    cands = []
    for s in bundle.sprites:
        if not rx.search(s[0]):
            continue
        if tex_name and s[2] != tex_name:
            continue
        if exclude_death and s[2] and "Death" in s[2]:
            continue
        cands.append(s)
    if not cands and fallback:
        print(f"[fallback] {prefix}: {pattern} -> {fallback}")
        return emit_sorted(bundle, prefix, fallback[0], fallback[1], fallback[2], max_n)
    cands.sort(key=lambda s: (trail_int(s[0]), s[0]))
    cands = cands[:max_n]
    print(f"\n{prefix}: {len(cands)} frames from {pattern} (of {len(cands)})")
    for i, s in enumerate(cands):
        im = bundle.crop(s)
        fn = f"{prefix}_f{i}.png"
        im.save(os.path.join(OUT, fn))
        print(f"  {fn} <- {s[0]!r} tex={s[2]} size={im.size}")
    return cands

def hero(bundle_file, prefix, pattern):
    b = Bundle(bundle_file)
    print(f"\n{prefix} bundle {bundle_file}: textures={list(b.tex_by_name)} sprites:")
    for s in b.sprites:
        print("   ", s[0], s[1], s[2])
    return emit_sorted(b, prefix, pattern, max_n=4,
                       fallback=(r"^C_.*_0[1-4]$", None, True))

def main():
    print("loading datapack...")
    dp = Bundle("datapack.unity3d")

    # heroes (Titus bundle already extracted in pass 1)
    hero("ws_local_assets_character_titus.bundle", "hero_titus", r"C_LieutenantTitus_0[1-4]$")
    hero("ws_broncos_dynamic_assets_character_brother_vesparin.bundle", "hero_vesp", r"C_.*Vesparin_0[1-4]$")
    hero("ws_broncos_dynamic_assets_character_kyrae.bundle", "hero_kyrae", r"C_.*Kyrae_0[1-4]$")
    hero("ws_broncos_dynamic_assets_character_lugash.bundle", "hero_lugash", r"C_.*Lugash_0[1-4]$")

    # new enemy types
    emit_sorted(dp, "terma", r"E_Tyr_Termagant_B_i0\d$", "40K_Enemies_Tyr")
    emit_sorted(dp, "loota", r"E_Ork_Lootas_[A-Z]_i0\d$", "40K_Enemies_Ork",
                fallback=(r"E_Ork_Lootas_.*i0\d$", "40K_Enemies_Ork", True))
    emit_sorted(dp, "boss2", r"E_Dea_Mortarion_.*i0\d$", None,
                fallback=(r"E_Dea_Mortarion_\d+$", "E_Dea_Mortarion", True))

    # death animation first frames (from *_Death atlases), numeric order
    emit_sorted(dp, "grotdeath", r"E_Ork_Gretchin_A_\d+$", None, exclude_death=False)
    emit_sorted(dp, "orkdeath", r"E_Ork_OrkBoyz_C_\d+$", "40K_Enemies_Ork_Death", exclude_death=False)
    emit_sorted(dp, "gauntdeath", r"E_Tyr_Hormagaunt_A_\d+$", None, exclude_death=False)
    emit_sorted(dp, "plaguedearth", r"E_Dea_PlagueMarine_\d+$", None, exclude_death=False)
    emit_sorted(dp, "poxdeath", r"E_Dea_Poxwalker_\d+$", None, exclude_death=False)
    emit_sorted(dp, "bossdeath", r"E_Ork_GhazghkullThraka_A_\d+$", None, exclude_death=False)
    emit_sorted(dp, "termadeath", r"E_Tyr_Termagant_B_\d+$", None, exclude_death=False,
                fallback=(r"E_Tyr_Termagant_\d+$", None, False))
    emit_sorted(dp, "lootadeath", r"E_Ork_Lootas_.*\d+$", None, exclude_death=False)
    emit_sorted(dp, "boss2death", r"E_Dea_Mortarion_.*\d+$", None, exclude_death=False)

    # ---- stage music: Imperial Bastion loop excerpt (64 s, fade in/out)
    print("\nloading bastion music bundle...")
    env = UnityPy.load(os.path.join(APKINFO, "audio_assets_wil_mus_stage_40k_imperialbastion.bundle"))
    for obj in env.objects:
        if obj.type.name != "AudioClip":
            continue
        clip = obj.read()
        for cname, data in (clip.samples or {}).items():
            raw = os.path.join(OUT, "bastion_music_orig.wav")
            open(raw, "wb").write(bytes(data))
            with wave.open(raw) as w:
                dur = w.getnframes() / w.getframerate()
            take = min(dur, 64.0)
            out = os.path.join(os.path.dirname(OUT), "assets", "music_bastion.wav")
            filt = f"afade=t=in:st=0:d=2,afade=t=out:st={max(0.0, take-6):.1f}:d=6"
            subprocess.run(["ffmpeg", "-y", "-v", "error", "-i", raw, "-t", str(take),
                            "-af", filt, "-ar", "48000", "-ac", "1", "-acodec", "pcm_s16le", out], check=True)
            print(f"music: clip={cname} orig_dur={dur:.1f}s excerpt={take:.1f}s -> assets/music_bastion.wav size={os.path.getsize(out)}")
            break
        break

    # contact sheet 2
    files = ["hero_titus_f0.png", "hero_vesp_f0.png", "hero_kyrae_f0.png", "hero_lugash_f0.png",
             "terma_f0.png", "loota_f0.png", "boss2_f0.png", "grotdeath_f0.png", "orkdeath_f0.png"]
    cell = 210
    sheet = Image.new("RGBA", (cell * 3, cell * 3), (28, 26, 24, 255))
    sd = ImageDraw.Draw(sheet)
    for i, fn in enumerate(files):
        p = os.path.join(OUT, fn)
        if not os.path.exists(p):
            print("missing contact file", fn)
            continue
        im = Image.open(p).convert("RGBA")
        sz = im.size
        im.thumbnail((cell - 16, cell - 40), Image.LANCZOS)
        x, y = (i % 3) * cell, (i // 3) * cell
        sheet.alpha_composite(im, (x + (cell - im.width) // 2, y + 6))
        sd.text((x + 8, y + cell - 24), f"{fn} {sz}", fill=(255, 220, 90, 255))
    sheet.save(os.path.join(os.path.dirname(OUT), "assets_real_contact2.png"))
    print("wrote assets_real_contact2.png")

if __name__ == "__main__":
    main()
