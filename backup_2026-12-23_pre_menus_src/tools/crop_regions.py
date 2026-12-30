#!/usr/bin/env python3
import os, sys
from PIL import Image
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

def crop(src, box, out, scale=3):
    im = Image.open(src)
    c = im.crop(box)
    c = c.resize((c.width * scale, c.height * scale), Image.NEAREST)
    c.save(out)
    print("wrote", out, im.size)

# OG pause button (top-right of PC capture)
crop(os.path.join(ROOT, "results", "pc_seq4", "s4_pause.png"), (2780, 80, 3100, 300),
     os.path.join(ROOT, "results", "og_pause_btn.png"))
# chain2: enemy near centre crater + player bottom-right
crop(os.path.join(ROOT, "results", "chain2.png"), (370, 350, 480, 430),
     os.path.join(ROOT, "results", "chain2_enemy.png"), 4)
crop(os.path.join(ROOT, "results", "chain2.png"), (620, 490, 760, 583),
     os.path.join(ROOT, "results", "chain2_player.png"), 3)
# chain1: enemy bottom-right corner
crop(os.path.join(ROOT, "results", "chain1.png"), (880, 500, 976, 570),
     os.path.join(ROOT, "results", "chain1_enemy.png"), 4)
