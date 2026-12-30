#!/usr/bin/env python
"""Extract per-stage music loops (STAGE_DATA BGM per stage) from
audio_assets_wil_mus_stage_* bundles in the APK aa folder into
assets/music_<stageidx>.wav (32 s excerpt from 10 s in, mono 48 kHz
16-bit to match load_wav_sfx in main.c, fade in/out for looping).
Stage order matches STAGE_DEFS in generated_data.h.
Run: python tools/extract_music.py
"""
import os, subprocess, sys, wave
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import UnityPy

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
AA = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")
APKINFO = os.path.join(ROOT, "analysis", "apkinfo")
OUTDIR = os.path.join(ROOT, "assets")
TMP = os.path.join(ROOT, "analysis", "music_orig.wav")

STAGE_BUNDLES = [
    "audio_assets_wil_mus_stage_40k_imperialbastion.bundle",   # 0 Bastion
    "audio_assets_wil_mus_stage_40k_gallowdark.bundle",        # 1
    "audio_assets_wil_mus_stage_40k_orkstronghold.bundle",     # 2
    "audio_assets_wil_mus_stage_40k_imperialshipyard.bundle",  # 3
    "audio_assets_wil_mus_stage_40k_deathworldinvasion.bundle",# 4
    "audio_assets_wil_mus_stage_40k_desertwasteland.bundle",   # 5
    "audio_assets_wil_mus_stage_aos_greatparch.bundle",        # 6
    "audio_assets_wil_mus_stage_aos_skrappaspill.bundle",      # 7
    "audio_assets_wil_mus_stage_aos_bloodwindspoil.bundle",    # 8
    "audio_assets_wil_mus_stage_aos_underempire.bundle",       # 9
    "audio_assets_wil_mus_stage_aos_twintailedcity.bundle",    # 10 Hammerhal
    "audio_assets_wil_mus_stage_aos_gnarlwood.bundle",         # 11
]
TAKE = 32.0
START = 10.0

for idx, bf in enumerate(STAGE_BUNDLES):
    path = os.path.join(AA, bf)
    if not os.path.exists(path):
        path = os.path.join(APKINFO, bf)
    if not os.path.exists(path):
        print(f"[{idx}] MISSING {bf}")
        continue
    env = UnityPy.load(path)
    done = False
    for obj in env.objects:
        if obj.type.name != "AudioClip":
            continue
        clip = obj.read()
        for cname, data in (clip.samples or {}).items():
            open(TMP, "wb").write(bytes(data))
            with wave.open(TMP) as w:
                dur = w.getnframes() / w.getframerate()
            ss = min(START, max(0.0, dur - TAKE - 1.0))
            out = os.path.join(OUTDIR, f"music_{idx}.wav")
            filt = f"afade=t=in:st=0:d=1.5,afade=t=out:st={TAKE - 4:.1f}:d=4"
            subprocess.run(["ffmpeg", "-y", "-v", "error", "-ss", str(ss), "-i", TMP,
                            "-t", str(TAKE), "-af", filt, "-ar", "48000", "-ac", "1",
                            "-acodec", "pcm_s16le", out], check=True)
            print(f"[{idx}] {bf} clip={cname} dur={dur:.1f}s ss={ss:.1f} -> {out} size={os.path.getsize(out)}")
            done = True
            break
        if done:
            break
    if not done:
        print(f"[{idx}] NO AudioClip in {bf}")
print("music extraction done")
