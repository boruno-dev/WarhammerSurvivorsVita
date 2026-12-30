"""Which pictures every kind of enemy of the missions uses (for extract_fx.py and gen_stages.py).
The kinds are read from src/generated_stages.h: after adding a mission run gen_stages.py, extract_fx.py, gen_stages.py."""
import os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from pc_tables import L, P
EN = L(P + "ENEMY_DATA.txt")
one = lambda v: v[0] if isinstance(v, list) else v
COLOR = {"MiniBoss": "A3E35F", "ArcanaBoss": "AA35FF", "Patrol": "56CCFE", "Merchant": "FFC747"} # CustomMaterialProps.OutlineType
def bases(k): return [re.sub(r"(_\d+)?(\.png)?$", "", n) for n in one(EN[k]).get("frameNames") or []]
def outline(k):
    o = (one(EN[k]).get("customMaterialProps") or {}).get("outline")
    return None if not o else COLOR[o["type"]] if o.get("type") else o["tint"].lstrip("#")
def _block(path, name): s = open(os.path.join(ROOT, "src", path), encoding="utf8").read(); i = s.index(name); return s[i:s.index("\n};", i)]
KINDS = re.findall(r"\}, // (WS_\w+)$", _block("generated_stages.h", "ENEMY_VARS[]"), re.M)
TYPES = re.findall(r'\n  \{ "([^"]+)"', _block("generated_data.h", "ENEMY_DEFS["))
OLD = {}  # sprite -> (type, variant): those that have been in the game from the start (generated_anims.h)
for t, k in enumerate(TYPES):
    for v, b in enumerate(bases(k)[:4]): OLD.setdefault(b.lower(), (t, v))
NEW = sorted({b for k in KINDS for b in bases(k)} - {b for b in {b for k in KINDS for b in bases(k)} if b.lower() in OLD}, key=str.lower)
LINED = sorted({b for k in KINDS if outline(k) for b in bases(k)}, key=str.lower)
ALT = {"E_Ska_RatOgor": "E_Ska_RatOgorFury"}  # in its fury; those with a "_Synapse" set of frames: near a leader
def ident(b): return re.sub(r"\W+", "_", re.sub(r"^VFX_", "", b)).strip("_")
