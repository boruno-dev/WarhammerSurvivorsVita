#!/usr/bin/env python
"""Extract real SFX clips from the APK audio bundles (UnityPy decodes the
streamed Vorbis to WAV via AudioClip.samples), then convert to
48 kHz mono s16 WAV for the Vita sceAudioOut MAIN port via ffmpeg.

Run: python tools/extract_sfx.py
Output: assets/sfx_<key>.wav  (packed into the .vpk)
"""
import os, subprocess, sys, zipfile, wave
import UnityPy

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
APK = r"C:\Users\LocalUser\AppData\Local\Vita3K\android\games\Warhammer-Survivors-v3.0.1-full-apkvision.apk"
RAW = os.path.join(ROOT, "assets_real", "audio_raw")
ASSETS = os.path.join(ROOT, "assets")
os.makedirs(RAW, exist_ok=True)

CLIPS = {
    "fire": "audio_assets_wpn_40k_boltgun_01.bundle",
    "hit": "audio_assets_sfx_hitmarker_generic.bundle",
    "hurt": "audio_assets_sfx_hitmarker_onplayer.bundle",
    "pickup": "audio_assets_pick_shared_currencymedium.bundle",
    "levelup": "audio_assets_ui_ingame_levelup.bundle",
    "boss": "audio_assets_enem_40k_ghazghkull_introroar.bundle",
    "boom": "audio_assets_wpn_40k_boltgun_explosion.bundle",
}

def main():
    z = zipfile.ZipFile(APK)
    names = {os.path.basename(n): n for n in z.namelist()}
    for key, bundle in CLIPS.items():
        entry = names.get(bundle)
        if not entry:
            print(f"{key}: BUNDLE NOT IN APK: {bundle}")
            continue
        tmp = os.path.join(RAW, bundle)
        open(tmp, "wb").write(z.read(entry))
        env = UnityPy.load(tmp)
        done = False
        for obj in env.objects:
            if obj.type.name != "AudioClip":
                continue
            clip = obj.read()
            samples = clip.samples or {}
            for cname, data in samples.items():
                raw_wav = os.path.join(RAW, f"{key}_orig.wav")
                open(raw_wav, "wb").write(bytes(data))
                out = os.path.join(ASSETS, f"sfx_{key}.wav")
                subprocess.run(["ffmpeg", "-y", "-v", "error", "-i", raw_wav,
                                "-ar", "48000", "-ac", "1", "-acodec", "pcm_s16le", out],
                               check=True)
                with wave.open(out) as w:
                    dur = w.getnframes() / w.getframerate()
                    print(f"{key}: clip={cname} -> sfx_{key}.wav "
                          f"{w.getframerate()}Hz ch={w.getnchannels()} frames={w.getnframes()} dur={dur:.2f}s "
                          f"size={os.path.getsize(out)}")
                done = True
                break
            if done:
                break
        if not done:
            print(f"{key}: no decoded samples in {bundle}")

if __name__ == "__main__":
    main()
