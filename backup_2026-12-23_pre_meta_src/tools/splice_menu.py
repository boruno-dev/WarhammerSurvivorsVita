#!/usr/bin/env python3
p = "src/main.c"
src = open(p, encoding="utf-8").read()
block = open("tools/_menu_block.txt", encoding="utf-8").read()
a = src.index('static const char *MENU_ITEMS[]')
b = src.index("static void draw_heroselect(void)")
open(p, "w", encoding="utf-8", newline="\n").write(src[:a] + block + src[b:])
print("spliced", b - a, "bytes ->", len(block))
