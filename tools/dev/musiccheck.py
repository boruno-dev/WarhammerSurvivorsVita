"""Compares what the game unpacks ("musiccheck" screen, tools/dev/tour0.log) with ffmpeg's: python tools/dev/musiccheck.py"""
import os, re, subprocess
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..")
bad = n = 0
for s, k, cnt, h in re.findall(r"MUSIC (\d+)_(-?\d+): (\d+) samples, (\w+)", open(os.path.join(R, "tools", "dev", "tour0.log"), errors="ignore").read()):
    f = os.path.join(R, "assets", "music_%s%s.wav" % (s, "" if k == "-1" else "_" + k))
    raw = subprocess.run(["ffmpeg", "-v", "error", "-i", f, "-f", "s16le", "-"], capture_output=True, check=True).stdout
    x = 0
    for a, b in zip(raw[0:int(cnt) * 4:2], raw[1:int(cnt) * 4:2]): x = (x * 31 + (a | b << 8)) & 0xFFFFFFFF
    ok = "%08x" % x == h and abs(len(raw) // 4 - int(cnt)) < 1018; bad += not ok; n += 1
    print(s, k, "OK" if ok else "WRONG", cnt, len(raw) // 4)
print("MUSIC", "WRONG" if bad or n != 24 else "OK", n, "pieces")
