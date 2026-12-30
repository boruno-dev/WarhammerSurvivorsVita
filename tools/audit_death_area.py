#!/usr/bin/env python3
import re
gen = open("src/generated_anims.h").read()
m = re.search(r"ENEMY_DEATH_RECTS\[29\]\[ENEMY_VAR_MAX\]\[26\]\[4\] = \{(.*?)\n\};\n", gen, re.S)
rects = [tuple(int(x) for x in t) for t in re.findall(r"\{ (-?\d+), (-?\d+), (\d+), (\d+) \}", m.group(1))]
area = sum(w * h for _, _, w, h in rects)
print(f"frames={len(rects)} total pixel area={area} = {area*4/1048576:.1f} MiB raw (NPOT perfect packing floor)")
