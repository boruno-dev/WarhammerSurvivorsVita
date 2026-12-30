#!/usr/bin/env python
"""Extract per-stage music loops (STAGE_DATA BGM per stage) from
audio_assets_wil_mus_stage_* bundles in the APK aa folder into
assets/music_<stageidx>.wav: the whole piece, stereo 48 kHz, IMA ADPCM (48 kB a
second, so that it fits in memory; music_load in main.c). It loops as it is.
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
TMP = os.path.join(ROOT, "analysis", "music_orig_%d.wav" % os.getpid()) # several of these can run at once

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
    "audio_assets_wil_mus_stage_40k_hobbytable.bundle",        # 12
    "audio_assets_wil_mus_stage_40k_thewarp_phase0_ambience.bundle", # 13 The Warp, before the battle
    "audio_assets_wil_mus_stage_aos_hobbytable.bundle",        # 14
    "audio_assets_wil_mus_stage_aos_necropolis_ambience.bundle", # 15 Necropolis, before the battle
]
# The two last battles change their music on the way: music_<stage>_<n>.wav, in the order src/finales.h asks for them
PARTS = {13: ["40k_thewarp_dialogueloop", "40k_thewarp_phase02", "40k_thewarp_phase03", "40k_thewarp_victory"],
         15: ["aos_necropolis_dialogueloop", "aos_necropolis", "aos_necropolis_blacktalons", "aos_necropolis_blacktalons_end"]}
TRACKS = [(str(i), b) for i, b in enumerate(STAGE_BUNDLES)] + [(f"{s}_{k}", f"audio_assets_wil_mus_stage_{n}.bundle") for s, l in PARTS.items() for k, n in enumerate(l)]
if len(sys.argv) > 1: TRACKS = [t for t in TRACKS if t[0] in sys.argv[1:]]

for idx, bf in TRACKS:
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
            out = os.path.join(OUTDIR, f"music_{idx}.wav")
            subprocess.run(["ffmpeg", "-y", "-v", "error", "-i", TMP, "-ar", "48000", "-ac", "2", "-map_metadata", "-1", "-fflags", "+bitexact",
                            "-acodec", "adpcm_ima_wav", "-trellis", "3", out], check=True)
            print(f"[{idx}] {bf} clip={cname} dur={dur:.1f}s -> {out} size={os.path.getsize(out)}")
            done = True
            break
        if done:
            break
    if not done:
        print(f"[{idx}] NO AudioClip in {bf}")
if os.path.exists(TMP): os.remove(TMP)
print("music extraction done")
