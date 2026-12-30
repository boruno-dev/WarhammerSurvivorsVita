#!/usr/bin/env python3
import re
gen = open("src/generated_anims.h").read()
m = re.search(r"ENEMY_DEATH_ATLAS\[29\]\[ENEMY_VAR_MAX\]\[4\] = \{(.*?)\n\};", gen, re.S)
rows = []
for line in m.group(1).splitlines():
    tups = [tuple(int(x) for x in t) for t in re.findall(r"\{ (\d+), (\d+), (\d+), (\d+) \}", line)]
    if tups:
        rows.append(tups)
vc = [int(x) for x in re.search(r"ENEMY_VAR_COUNT\[29\] = \{([^}]*)\}", gen).group(1).replace("\n", " ").split(",") if x.strip()]
total = 0
for t, (dims, nv) in enumerate(zip(rows, vc)):
    b = sum(d[2] * d[3] * 4 for d in dims[:nv])
    total += b
    print(f"{t:2d} variants={nv} atlas_bytes={b/1048576:6.2f}MiB dims={dims[:nv]}")
print(f"death atlas total {total/1048576:.1f} MiB")
