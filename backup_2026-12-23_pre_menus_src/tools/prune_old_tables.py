"""Take out of generated_data.h / generated_menus.h the tables that now come from
the PC build's own data: passives, missions, paint pots (gen_meta.py, gen_stages.py)
and objectives. Safe to run again.

Order of the generators when starting over:
  gen_data_tables, gen_menu_data, add_pc_weapons, extract_extra_enemies,
  gen_meta, gen_stages, prune_old_tables
"""
import re
from pathlib import Path

SRC = Path(__file__).resolve().parent.parent / "src"


def cut(text, start, end, keep_end=True):
    """Remove from the line `start` matches to the one `end` matches."""
    a = re.search(start, text, re.M)
    if not a:
        return text
    b = re.compile(end, re.M).search(text, a.end())
    assert b, end
    return text[:a.start()] + text[b.start() if keep_end else b.end():]


def edit(name, fn):
    p = SRC / name
    raw = p.read_bytes().decode("utf-8")
    text = raw.replace("\r\n", "\n")
    new = fn(text)
    if new != text:
        p.write_bytes(new.replace("\n", "\r\n" if "\r\n" in raw else "\n").encode("utf-8"))
    print(name, len(text), "->", len(new))


def data(t):
    t = re.sub(r"^enum \{ PAS_STRENGTH.*\n", '#include "generated_passives.h" // PAS_ names\n', t, flags=re.M)
    t = cut(t, r"^typedef struct \{\n  const char \*name, \*desc, \*icon; int max_rank, price;", r"^typedef struct \{\n  const char \*id, \*name, \*title")
    i = t.find("typedef struct { float freq_s; int cap; int ntypes; int types[4]; } SpawnMinute;")
    return t if i < 0 else t[:i].rstrip() + "\n"


def menus(t):
    return cut(t, r"^enum \{ AC_NONE", r"^typedef struct \{ unsigned char style; const char \*text; \} CreditLine;")


edit("generated_data.h", data)
edit("generated_menus.h", menus)
