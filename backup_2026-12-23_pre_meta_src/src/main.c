// Warhammer Survivors -- PS Vita recreation (native VitaSDK / vita2d homebrew)
// -----------------------------------------------------------------------------
// IMPORTANT (honest scope): this is NOT the Android APK running on Vita, and
// it contains no ripped code from the original game. Vita3K and real Vita
// hardware cannot execute an Android .apk (see ANALYSIS.md). Art, audio,
// fonts and data tables are extracted from the user's own copy of the game;
// the game logic is an original reimplementation of the same gameplay loop
// (top-down arena survivor: move with the stick, auto-attack, collect xp,
// level up, survive escalating waves) written against the Vita hardware
// limits: 960x544, 512 MB RAM total (128 MB VRAM incl. surface pool),
// SGX543MP4 GPU.
//
// Controls (interactive):  Left stick / D-pad move, Cross confirm,
//   Left/Right in level-up, Start pause, Select+Start quit.
// Autotest: create ux0:data/WSURV/autotest (or hold SQUARE at launch) ->
//   scripted play for 900 frames, screenshot at frame 720, exit. Used by
//   tools/run_vita3k.ps1 so the build can be verified headlessly in Vita3K.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <math.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/clib.h>
#include <psp2/power.h>
#include <psp2/ctrl.h>
#include <psp2/io/stat.h>
#include <psp2/io/fcntl.h>
#include <psp2/audioout.h>
#include <psp2/kernel/threadmgr.h>
// Renderer: sceGxm layer adapted from the user's OpenbonkVita vita-testbed
// (gfx.c/font.c, precompiled vita2d GXP shaders, no runtime shader compiler).
// vita2d's own SharedFb presentation path renders black in Vita3K (verified:
// window capture pure black), while this layer presents correctly there and
// on hardware via sceDisplaySetFrameBuf. See ANALYSIS.md / README.md.
#include "gfx.h"
#include "font.h"
#include "mathx.h"
#include "generated_props.h" // biome/prop ids + dims (tools/convert_real_assets.py) — before generated_data.h (BIOME_* in StageDef)
#include "generated_data.h" // real weapon/hero/stage tables (tools/gen_data_tables.py)
#include "generated_maps.h" // exact stage tilemaps/props (tools/convert_maps.py)
#include "generated_hero_dims.h" // per-hero walk-frame canvas dims (tools/convert_ui.py)
#include "generated_extras.h" // destructible sprite dims (tools/extract_bosses_destr.py)
#include "generated_menus.h" // real Objectives + Credits content (tools/gen_menu_data.py)
#include "generated_anims.h" // per-enemy animation frame counts (tools/extract_all_anims.py)
#include "generated_bestiary.h" // per-bestiary-entry portrait coverage (tools/extract_bestiary_portraits.py)
#include "generated_weapon_vfx.h" // weapon projectile/slash VFX sets (tools/extract_weapon_vfx.py)
#include "generated_weapon_sfx.h" // per-weapon fire SFX bank + mapping (tools/extract_weapon_sfx.py)
#include "generated_fx.h" // the original's weapon effect frames with their anchors (tools/extract_fx.py)
#include "generated_weapon_rt.h" // the original's full weapon stats per level (tools/gen_weapon_rt.py)
#include "generated_atlas.h" // where each image sits on the atlas pages (tools/pack_textures.c)

#define SCREEN_W 960
#define SCREEN_H 544
// world size is per-stage (from the extracted tilemap bounds): cur_world_w/h below
#define PI_F 3.14159265f
#define TAU_F 6.2831853f
#ifndef MAX_ENEMIES
#define MAX_ENEMIES 240
#endif
#define MAX_PROJ 320
#define MAX_GEMS 512
#define MAX_PART 700
#define MAX_POP 72
#define STAGE_NAME "IMPERIAL BASTION - 40K"
#define DATA_DIR "ux0:data/WSURV"

unsigned int _newlib_heap_size_user = 32 * 1024 * 1024;

// ---------------------------------------------------------------- textures
// Images live on a few atlas pages (tools/pack_textures.c); textures.h lists them
// all. Only the stage's tile sheet and the hero's death animation are separate:
// one of each is loaded while the loading screen is up.
#include "textures.h"
static GfxPage atlas_pages[ATLAS_PAGE_COUNT];
static GfxPage map_sheet_page, hero_death_page;
static Tex map_sheet_tex, hero_death_tex;
static int load_single_tex(Tex *t, GfxPage *pg, const char *path, int linear) {
  gfx_page_free(pg);
  memset(t, 0, sizeof(*t));
  // stage sheets cover the screen every frame: video memory
  if (gfx_page_load(pg, path, pg == &map_sheet_page, linear) < 0) return -1;
  t->data = pg; t->w = pg->w; t->h = pg->h; t->x1 = (float)pg->w; t->y1 = (float)pg->h;
  t->u1 = t->v1 = gfx_half(1.0f);
  return 0;
}
static int map_sheet_stage = -1;
static void load_map_sheet(int idx) {
  if (map_sheet_stage == idx && map_sheet_tex.data) return;
  char path[48];
  snprintf(path, sizeof(path), "app0:mapsheet%d.lzt", idx);
  if (load_single_tex(&map_sheet_tex, &map_sheet_page, path, 0) == 0) // point filter: no packed-edge bleed at 1:1
    map_sheet_stage = idx;
  else
    sceClibPrintf("[WSURV] map sheet load failed stage %d\n", idx);
}

static int atlas_find(Tex *t, const char *name) {
  memset(t, 0, sizeof(*t));
  uint32_t hash = atlas_hash(name);
  int lo = 0, hi = ATLAS_ENTRY_COUNT;
  while (lo < hi) { int mid = (lo + hi) / 2; if (ATLAS_ENTRIES[mid].hash < hash) lo = mid + 1; else hi = mid; }
  if (lo == ATLAS_ENTRY_COUNT || ATLAS_ENTRIES[lo].hash != hash) { sceClibPrintf("[WSURV] missing texture %s\n", name); return -1; }
  const AtlasEntry *e = &ATLAS_ENTRIES[lo];
  const AtlasPage *pg = &ATLAS_PAGES[e->page];
  t->data = &atlas_pages[e->page];
  t->w = e->w; t->h = e->h;
  t->x0 = e->x0; t->y0 = e->y0; t->x1 = e->x1; t->y1 = e->y1;
  t->ax = e->ax; t->ay = e->ay;
  t->u0 = gfx_half((float)(e->ax + e->x0) / (float)pg->w); t->v0 = gfx_half((float)(e->ay + e->y0) / (float)pg->h);
  t->u1 = gfx_half((float)(e->ax + e->x1) / (float)pg->w); t->v1 = gfx_half((float)(e->ay + e->y1) / (float)pg->h);
  return 0;
}
static int load_raw_tex(Tex *t, const char *path, int w, int h, int pw, int ph, int linear) {
  (void)w; (void)h; (void)pw; (void)ph; (void)linear; // the packer already used these
  return atlas_find(t, path + 5); // skip "app0:"
}
static int load_frame_tex(Tex *t, const char *path, int frame, const short *rect, int pw, int ph) {
  char name[96];
  (void)rect; (void)pw; (void)ph;
  snprintf(name, sizeof(name), "%s#%d", path + 5, frame);
  return atlas_find(t, name);
}
static int load_atlas_page(int i) {
  const AtlasPage *a = &ATLAS_PAGES[i];
  GfxPage *pg = &atlas_pages[i];
  if (gfx_page_load(pg, a->file, a->in_vram, 1) < 0) return -1;
  pg->has_shapes = 1;
  pg->wu = gfx_half((float)a->white_x / (float)a->w); pg->wv = gfx_half((float)a->white_y / (float)a->h);
  pg->du0 = gfx_half((float)a->disc_x / (float)a->w); pg->dv0 = gfx_half((float)a->disc_y / (float)a->h);
  pg->du1 = gfx_half((float)(a->disc_x + ATLAS_DISC) / (float)a->w); pg->dv1 = gfx_half((float)(a->disc_y + ATLAS_DISC) / (float)a->h);
  return 0;
}

// enemy types (indices match ENEMY_DEFS in generated_data.h):
// 0 Gretchin, 1 Ork Boyz, 2 Hormagaunt, 3 Plague Marine, 4 Poxwalker,
// 5 Hive Tyrant (boss), 6 Termagant, 7 Loota, 8 Norn Emissary (boss),
// 9 Ripper Swarm, 10 Ork Nob, 11 Plaguebearer, 12 Nurgling, 13 Leaper,
// 14 SporeMine, 15 Tyrant Warrior, 16 Clanrat, 17 Vermintide, 18 Moonclan
// Stabba, 19 Bloodreaver, 20 Bloodletter, 21 Stormvermin, 22 Warbiker,
// 23 Ghazghkull (boss), 24 Mortarion (boss), 25 Vizzik Skour (boss),
// 26 Skarbrand (boss), 27 Trugg (boss), 28 Great Unclean One (boss)
enum { E_GROT = 0, E_ORK, E_GAUNT, E_NURGLE, E_CULTIST, E_BOSS, E_TERMAGANT, E_LOOTA, E_MORTARION, E_RIPPER,
       E_NOB, E_PLAGUEBEARER, E_NURGLING, E_LEAPER, E_SPOREMINE, E_WARRIOR, E_CLANRAT, E_VERMIN,
       E_STABBA, E_BLOODREAVER, E_BLOODLETTER, E_STORMVERMIN, E_WARBIKER, E_GHAZ, E_MORTY,
       E_VIZZIK, E_SKARBRAND, E_TRUGG, E_GUO, E_COUNT };
static const char *ENEMY_NAMES[E_COUNT] = {
  "Gretchin", "Ork Boyz", "Hormagaunt", "Plague Marine", "Poxwalker", "Hive Tyrant",
  "Termagant", "Loota", "Norn Emissary", "Ripper Swarm", "Ork Nob", "Plaguebearer",
  "Nurgling", "Leaper", "SporeMine", "Tyrant Warrior", "Clanrat", "Vermintide",
  "Moonclan Stabba", "Bloodreaver", "Bloodletter", "Stormvermin", "Warbiker",
  "Ghazghkull Thraka", "Mortarion", "Vizzik Skour", "Skarbrand",
  "Trugg The Troggoth King", "Great Unclean One"
};
// All sprites are 100 PPU in the source game, so native px are world units
// and ONE camera scale applies to everything (tiles, props, entities):
// measured from PC captures (player/ripper/crater/tree feature matching
// against the extracted map gives PC scale ~2.6 at 1440p; at 544p that is
// 0.98 screen px per native px, showing ~980x555 native px — the PC
// visible height). Per-type values differ only by the data `scale`
// field (Norn Emissary 1.5).
// Camera scale at Bastion (STAGE_DATA zoom 1.15). The PC Main Camera is
// orthographicSize 5.4 at PPU 100 => a 1080px reference view at zoom 1.0, so at
// zoom 1.15 it shows 1080/1.15 = 939 world-px of height. On the Vita's 544px
// screen that is 544/939 = 0.58 (was 0.98, which showed only ~555px => far too
// zoomed in / "cramped"). cam_scale_cur = CAM_SCALE * zoom/1.15 keeps the
// per-stage zoom ratios, and width then matches too (~52 cells like the PC).
#define CAM_SCALE 0.58f
#define SPRITE_SCALE CAM_SCALE
static const float ENEMY_DRAW_SCALE[E_COUNT] = {
  SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE,
  SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE * 1.5f, SPRITE_SCALE,
  SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE,
  SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE,
  SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE,
  SPRITE_SCALE * 1.5f, SPRITE_SCALE * 1.5f, SPRITE_SCALE * 1.5f, SPRITE_SCALE * 1.5f
};
static const float ENEMY_RADII[E_COUNT] = {
  12, 24, 20, 21, 15, 46, 19, 22, 68, 11,
  28, 26, 18, 32, 22, 38, 24, 16, 16, 20,
  36, 44, 48, 52, 48, 55, 62, 64, 60
};
// Native facing of each atlas sprite set (+1 faces right, -1 faces left;
// judged from the ripped frames, see results/anim_zoom*.png). Draw sign =
// movement_sign * native: unflipped only when already facing the move dir.
static const signed char ENEMY_NATIVE_FACE[E_COUNT] = {
  /*grot*/ 1, /*orkboy*/ -1, /*gaunt*/ -1, /*plague*/ -1, /*pox*/ -1,
  /*tyrant*/ -1, /*terma*/ -1, /*loota*/ -1, /*norn*/ -1, /*ripper*/ -1,
  /*nob*/ 1, /*plaguebearer*/ -1, /*nurgling*/ -1, /*leaper*/ -1, /*sporemine*/ -1,
  /*warrior*/ -1, /*clanrat*/ -1, /*vermin*/ -1, /*stabba*/ -1, /*bloodreaver*/ -1,
  /*bloodletter*/ -1, /*stormvermin*/ -1, /*warbiker*/ -1, /*ghaz*/ -1, /*mortarion*/ -1,
  /*vizzik*/ -1, /*skarbrand*/ -1, /*trugg*/ -1, /*guo*/ -1
};
// Heroes are authored facing right (verified on the walk-frame sheet) except
// Toll (29), Gotrek (30), Carthalos (35) — provisional, OG-capture check pending.
static const signed char HERO_NATIVE_FACE[HERO_COUNT_ALL] = {
  1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,-1,
  -1,1,1,1,1, -1,1,1,1,1, 1,1,1,1,1, 1,1
};
static int is_boss_type(int t) {
  return t == E_BOSS || t == E_MORTARION || t == E_GHAZ || t == E_MORTY ||
         t == E_VIZZIK || t == E_SKARBRAND || t == E_TRUGG || t == E_GUO;
}

typedef struct {
  int alive, type, is_boss;
  float x, y, vx, vy, hp, maxhp, speed, dmg, radius, xp;
  float hitflash, touch_cd, blade_cd;
  float burn_t, burn_dps, slow_t; // status effects (burning DoT, slowed)
  float fire_timer, stun_timer;
  uint32_t uid;                                       // tells it from an earlier enemy in the same slot
  float kb_t, kb_v, slow_v, weak_t, weak_v, fear_t, stun_fx; // see weapons.h
  struct { float t, v, next; signed char slot; } dot[3];     // burning, poison, bleeding
  int tagged;                                         // scanned by Vivispectrum
  int last_proj_id;
  short drag;                                         // hooked by this shot (index + 1)
  signed char chain;                                  // set alight by a Warding Lantern blast (its number + 1)
  int facing; // -1 left, +1 right
  int variant; // frameNames variant index (random per instance, as in source)
  float anim_phase; // idle-anim timer in seconds (ENEMY_IDLE_FPS, random start frame)
} Enemy;

typedef struct {
  int alive, id;
  float x, y, vx, vy, dmg, life, age;
  int pierce;
  float hit_r;   // collision radius (area-scaled)
  float grow;    // hit_r growth per second (Battle Horn pulses)
  int homing;    // steer toward nearest enemy
  int chain;     // retargets after a hit (Runic Power)
  int crit;
  int src; // weapon slot (recap DPS attribution)
} Proj;

typedef struct { // hostile (enemy) projectiles
  int alive;
  float x, y, vx, vy, dmg, life, radius;
} EProj;
static EProj eprojs[160];

typedef struct { // playing death animation
  int alive, type, facing, variant;
  float x, y, timer;
} Corpse;
static Corpse corpses[48];
static int film_mode = 0; // see dev_film.h
static void film_input(float *x, float *y);
static int player_dying = 0; // hero death animation playing (source deathAnim)
static float player_death_timer = 0.0f;

// weapon VFX animations (projectile prefabs: non-looping sprite anims)
typedef struct { int alive, set; float x, y, angle, area, timer; } Wvfx;
static Wvfx wvfxs[16];
static void log_line(const char *fmt, ...);
static void spawn_wvfx(int set, float x, float y, float angle, float area) {
  for (int i = 0; i < 16; i++) {
    if (wvfxs[i].alive) continue;
    wvfxs[i].alive = 1; wvfxs[i].set = set;
    wvfxs[i].x = x; wvfxs[i].y = y; wvfxs[i].angle = angle; wvfxs[i].area = area; wvfxs[i].timer = 0.0f;
    { static int wvlog = 0; if (wvlog < 5) { wvlog++; log_line("wvfx spawn set=%d at %.0f,%.0f ang=%.2f", set, x, y, angle); } }
    return;
  }
}

typedef struct { int alive; int coin; float x, y, vx, vy, val; unsigned char blessed; } Gem; // coin=1: gold pickup (val=coins); coin=0: XP shard (val=xp)
typedef struct { int alive; float x, y, vx, vy, life, maxlife, size; unsigned int color; } Part;
typedef struct { int alive, crit; float x, y, life, maxlife; char text[16]; } Pop;

// destructibles (STAGE_DATA destructibleType per stage; PROPS_DATA sprites):
// 0 Infestation Node, 1 Homing Beacon, 2 Fire Barrel, 3 Skaven Torch,
// 4 Bossloon Mushroom, 5 Khorne Banner
typedef struct { int alive, type, point_idx; float x, y, hp, hit_cd; } Destr;
#define MAX_DESTR 24
static Destr destrs[MAX_DESTR];
static float destr_spawn_timer = 0.0f;
static int destr_top = 0; // no live destructible at or above this slot
// placed floor objects from the stage prefabs (Scripts SuperObjects)
typedef struct { int alive, kind, type_idx, announced; unsigned int sold; float x, y; } PlacedInst;
#define MAX_PLACED 64
static PlacedInst placed_insts[MAX_PLACED];
static int placed_count = 0;

static Enemy enemies[MAX_ENEMIES];
static Proj projs[MAX_PROJ];
static Gem gems[MAX_GEMS];
static Part parts[MAX_PART];
static Pop pops[MAX_POP];

static int proj_seq = 1;
// Every slot below these is in use, so a search for the first free one can start here.
static int proj_lo = 0, gem_lo = 0, part_lo = 0;
#define SLOT_FREED(lo, i) do { if ((i) < (lo)) (lo) = (i); } while (0)

// ---------------------------------------------------------------- logging
static void bg_log(const char *s, unsigned n);
static void log_line(const char *fmt, ...) {
  char buf[320];
  va_list ap; va_start(ap, fmt);
  int n = vsnprintf(buf, sizeof(buf) - 1, fmt, ap);
  va_end(ap);
  sceClibPrintf("[WSURV] %s\n", buf);
  if (n < 0) return;
  if (n > (int)sizeof(buf) - 2) n = (int)sizeof(buf) - 2;
  buf[n] = '\n';
  bg_log(buf, (unsigned)n + 1);
}

// ---------------------------------------------------------------- rng
static uint32_t rng_state = 0x5eed1234u;
static uint32_t rnd_u32(void) {
  rng_state = rng_state * 1664525u + 1013904223u;
  return rng_state >> 8;
}
static float rndf(void) { return (float)(rnd_u32() & 0xFFFFFFu) / 16777216.0f; }
static float rnd_range(float a, float b) { return a + rndf() * (b - a); }
static int rnd_int(int lo, int hi) { // inclusive
  if (hi <= lo) return lo;
  return lo + (int)(rnd_u32() % (uint32_t)(hi - lo + 1));
}
static float clampf(float v, float a, float b) { return v < a ? a : (v > b ? b : v); }
static float dist2f(float ax, float ay, float bx, float by) {
  float dx = bx - ax, dy = by - ay;
  return dx * dx + dy * dy;
}

// ---------------------------------------------------------------- text (testbed 3x5 bitmap font, batched)
// scale here is in "old atlas" units (~19px advance, ~26px height at 1.0);
// font_print's scale is the pixel size of one glyph dot (glyph = 3x5 dots,
// advance 4 dots). Mapping: dot = scale*3, advance = 12*scale.
#define RGBA8(r, g, b, a) ((((a) & 0xFFu) << 24) | (((b) & 0xFFu) << 16) | (((g) & 0xFFu) << 8) | (((r) & 0xFFu) << 0))
static float text_width(const char *s, float scale) { return font_text_width(s, scale * 3.0f); }
static void text_draw(float x, float y, float scale, unsigned int tint, const char *fmt, ...) {
  char buf[192];
  va_list ap; va_start(ap, fmt);
  vsnprintf(buf, sizeof(buf), fmt, ap);
  va_end(ap);
  font_print(x, y, scale * 3.0f, tint, "%s", buf);
}
static void text_center(float cx, float y, float scale, unsigned int tint, const char *fmt, ...) {
  char buf[192];
  va_list ap; va_start(ap, fmt);
  vsnprintf(buf, sizeof(buf), fmt, ap);
  va_end(ap);
  font_print(cx - text_width(buf, scale) * 0.5f, y, scale * 3.0f, tint, "%s", buf);
}
#define COL_WHITE RGBA8(255, 255, 255, 255)
#define COL_GOLD  RGBA8(255, 205, 90, 255)
#define COL_RED   RGBA8(255, 90, 70, 255)
#define COL_CYAN  RGBA8(90, 230, 255, 255)
#define COL_GREEN RGBA8(120, 255, 130, 255)
#define COL_DARKTXT RGBA8(30, 26, 22, 255)

// ---------------------------------------------------------------- game state
enum {
  ST_SPLASH = 0, ST_SPLASHART, ST_SILO, ST_TITLE, ST_HEROSEL, ST_STAGESEL,
  ST_SHOP, ST_BESTIARY, ST_COLLECTION, ST_OBJECTIVES, ST_CREDITS,
  ST_PLAY, ST_LEVELUP, ST_PAUSE, ST_GAMEOVER, ST_RECAP,
  ST_LOADING, ST_QUITCONFIRM, ST_OPTIONS, ST_PAINTPOTS
};

typedef struct {
  float x, y, facing_angle, facing_x;
  float hp, maxhp, speed, magnet, armor, regen;
  float might, cd_mul, area_mul, dur_mul, prj_spd_mul; // derived (recompute_stats)
  int hero;
  int w_id[6], w_lvl[6], w_count;
  float w_timer[6], w_burst_timer[6];
  float w_dmg[6];       // damage dealt per weapon slot (recap DPS table)
  float w_since[6];     // elapsed time when slot was obtained (recap time)
  float orbit_angle;    // shared orbit-weapon angle
  int w_burst_left[6], w_burst_start[6];
  // fixed firing-pattern state (Storm Bolter round-robin; see WPN-02)
  int pat_active[6], pat_idx[6];
  float pat_timer[6], pat_fire[6];
  int pas_lvl[PAS_COUNT];
  int revivals_left;
  int level, xp, xp_next;
  int moving;
  float anim_phase; // walk-cycle phase advanced by distance travelled
} Player;

static Player P;
static int state = ST_SPLASH;
static int victory = 0;
static float elapsed = 0.0f;
static int kills = 0;
static float spawn_timer = 0.0f, boss_timer = 0.0f;
static int boss_alt = 0;
static int boss_run_idx = 0; // index into STAGE_DEFS[cur].bosses schedule
static int hero_sel = HERO_MALUM; // index into HERO_DEFS (all heroes); Malum is the default hero
static int run_coins = 0; // coins collected this run (banked into SV.gold at run end)
static int silo_sel = SILO_40K;
static int menu_sel = 0, silo_focus = 0; // silo: 0=START btn, 1=How to Play btn
static int howto_open = 0;
static int hero_cursor = 0, hero_filtered[64], hero_filtered_n = 0;
static int stage_sel = 0, stage_bastion_idx = 0; // stage_sel = index into silo-filtered list
// current stage (set in reset_game from STAGE_DEFS[cur_stage_idx])
static int cur_stage_idx = 0;
static int cur_world_w = 2600, cur_world_h = 1900; // from StageMap bounds at reset
static int selected_stage_idx = 0; // set by Mission Select (STAGE_DEFS index)
static int stage_force = -1; // dev/testing hook: ux0:data/WSURV/stage_<idx> file forces a stage
static int weapon_force = -1; // dev/testing hook: ux0:data/WSURV/weapon_<idx> forces starting weapon
static int screen_force_state = -1; // dev hook: screen_<name> file forces the boot menu state
static float cur_clock = 1.0f, cur_player_mul = 1.35f, cur_enemy_mul = 1.35f, cur_proj_mul = 1.0f;
static float cur_gold_mul = 1.3f, cur_hp_mul = 1.0f, cur_xp_mul = 1.0f, cur_luck_bonus = 0.0f;
static int cur_timelimit = 1500;
static int pending_unlock_idx = -1; // stage unlocked by the victory just achieved (game-over line)
static float weapon_first_delay(int wid, float fallback); // prefab firstFireDelayMS (defined with weapons)
static int pot_active = 0, pot_type_idx = -1;
static float pot_x = 0.0f, pot_y = 0.0f;
static float loading_t = 0.0f;
static int quitconfirm_sel = 0; // 0 Cancel, 1 Confirm
static int bitbox_tab = 0; // 0 Weapons, 1 Bestiary
static int pause_zoom = 0;
static int paint_sel = 0;
static int shop_sel = 0, bestiary_sel = 0, collection_sel = 0;
static int pause_tab = 0, pause_sel = 0, over_sel = 0, recap_sel = 0;
static int last_run_gold = 0;
static int credits_return = ST_TITLE;
static int sfx_enabled = 1;
static float music_gain = 0.30f;
static int app_quit = 0;
static float rescue_x[2], rescue_y[2];
static int rescue_active[2];
static int swarm_events_done = 0;
// fixed biome prop placements (generated deterministically at run start)
typedef struct { int type; float x, y, sc; int flip; } PropInst;
static PropInst prop_insts[140];
static int prop_inst_count = 0;
static float creep_next_t = 150.0f; // tyranid creep spread timer (seconds into run)
static void gen_prop_insts(void) {
  // Per-stage biome dressing: props whose biome tag matches the stage's
  // prop_biome / prop_biome2 (from generated_props.h PROP_BIOME).
  int pb1 = cur_stage_idx >= 0 ? STAGE_DEFS[cur_stage_idx].prop_biome : BIOME_40K_TYRANID;
  int pb2 = cur_stage_idx >= 0 ? STAGE_DEFS[cur_stage_idx].prop_biome2 : BIOME_40K_DESERT;
  static int eligible[512];
  static int eweight[512];
  int n_elig = 0, total_w = 0;
  for (int i = 0; i < PROP_COUNT; i++) {
    if (PROP_BIOME[i] != pb1 && PROP_BIOME[i] != pb2) continue;
    if (i >= PROP_CREEP0 && i <= PROP_CREEP2) continue; // creep spreads in over time (see update_play), not at t=0
    int w = PROP_TALL[i] ? 2 : 3;
    if (PROP_DIMS[i][0] >= 110 && PROP_DIMS[i][1] >= 80) w = 1; // big structures: rare
    if (PROP_DIMS[i][0] >= 150 && PROP_TALL[i]) w = 1; // mountains: rare set pieces
    eligible[n_elig] = i; eweight[n_elig] = w; total_w += w; n_elig++;
  }
  uint32_t s = 987654321u + (uint32_t)(cur_stage_idx * 7919);
  #define PRND() (s = s * 1664525u + 1013904223u, (float)((s >> 8) & 0xFFFFFFu) / 16777216.0f)
  prop_inst_count = 0;
  if (n_elig == 0 || total_w == 0) { log_line("gen props: no eligible props for biome %d", pb1); return; }
  for (int i = 0; i < 95; i++) {
    float r = PRND() * (float)total_w;
    int type = eligible[0];
    for (int k = 0; k < n_elig; k++) {
      r -= (float)eweight[k];
      if (r <= 0) { type = eligible[k]; break; }
    }
    PropInst *in = &prop_insts[prop_inst_count++];
    in->type = type;
    in->x = 90.0f + PRND() * (float)(cur_world_w - 180);
    if ((type == PROP_CREEP0 || type == PROP_CREEP1 || type == PROP_CREEP2) && PRND() < 0.65f)
      in->y = cur_world_h * 0.45f + PRND() * (float)(cur_world_h * 0.5f); // creep clusters toward the south, as in PC
    else
      in->y = 90.0f + PRND() * (float)(cur_world_h - 180);
    in->sc = 0.9f + PRND() * 0.25f;
    if (PROP_TALL[type]) in->sc *= (PROP_DIMS[type][1] >= 96 ? 0.62f : 0.85f);
    in->flip = (PRND() < 0.5f) ? -1 : 1;
  }
  log_line("gen props: stage %d biome %d eligible=%d placed=%d", cur_stage_idx, pb1, n_elig, prop_inst_count);
  #undef PRND
}
// persistent save (gold / unlocks / meta ranks / lifetime stats)
#define ACH_WORDS ((ACH_COUNT + 31) / 32)
typedef struct {
  int gold;
  unsigned long long unlock_mask;
  int meta[PAS_COUNT];
  long total_kills;
  int total_time, victories, best_level;
  int boss_kills[2];
  int music_on;
  unsigned int stage_mask; // unlocked stages (STAGE_DEFS index bits)
  unsigned int paint_mask; // collected paint pots (PAINT_POTS index bits)
  // v4: objectives / bit box / options / lifetime counters
  unsigned int ach_done[ACH_WORDS];
  unsigned long long wep_seen[2];
  unsigned int pas_seen;
  unsigned int best_seen[3];
  unsigned char wep_rank[WEP_COUNT];
  int music_vol, sfx_vol;   // 0..10
  int borders, dmg_numbers, screen_shake, flashing_vfx, invert_stages, map_guides, map_pickups;
  long life_damage, life_damage_taken, life_healing, life_negated;
  int life_coins, life_rescues, life_followers, life_pickups, deaths, best_time;
  // v5: per-stage/hero objective tracking (restricted requirements)
  int stage_best_time[STAGE_COUNT_ALL];
  int hero_best_time[HERO_COUNT_ALL];
  int hs_best_time[HERO_COUNT_ALL][STAGE_COUNT_ALL];
  unsigned char hero_best_level[HERO_COUNT_ALL];
  unsigned char stage_best_level[STAGE_COUNT_ALL];
  unsigned char hs_best_level[HERO_COUNT_ALL][STAGE_COUNT_ALL];
  unsigned char rescues_hero[HERO_COUNT_ALL];
  unsigned int wins_hs[HERO_COUNT_ALL];
  long kills_hero[HERO_COUNT_ALL];
  long kills_type[29];
  long dmg_hero[HERO_COUNT_ALL];
  long dmg_retal_hero[HERO_COUNT_ALL];
  long life_retaliate, status_slow, status_burn;
  unsigned int trades_stage_mask;
} SaveData;
static SaveData SV;
static float cam_x = 0.0f, cam_y = 0.0f;
// Per-stage camera scale: CAM_SCALE (Bastion, STAGE_DATA zoom 1.15) scaled
// by zoom/1.15 (interior stages zoom in: Gallowdark 2.3, Shipyard 4.35...).
static float cam_scale_cur = CAM_SCALE;
// world (native px) -> screen px under the unified camera scale
static float w2s_x(float wx) { return (wx - cam_x) * cam_scale_cur; }
static float w2s_y(float wy) { return (wy - cam_y) * cam_scale_cur; }
static float zoom_factor(void) { return cam_scale_cur / CAM_SCALE; }
static void set_music_track(int stage_idx); // fwd (sfx section below)
static int boss_force_now = 0; // dev hook: ux0:data/WSURV/bossnow
static int roam_test = 0; // dev hook: ux0:data/WSURV/roamtest spawns far outside the arena (verify infinite tiling)

// ---------------------------------------------------------------- collision
// Cell grid (32px cells) built at reset from the extracted map collision
// layers: WalkableArea (ground confinement where present), PlayerWall +
// Obstacle solids, and AddCollision/RemoveCollision rects.
static unsigned char *coll_grid = NULL;
static int coll_cw = 0, coll_ch = 0;
// 1 where the cell and its 8 neighbours are all free. Bodies are under 32 px in
// radius, so one look here usually answers for all nine probes of circle_blocked.
static unsigned char *coll_clear = NULL;
// Open (isTiling) stages have no WalkableArea confinement: the floor repeats
// infinitely and the player roams freely. Set in build_collision.
static int coll_open = 0;
// STAGE_DATA tileset.isTiling per STAGE_DEFS index (verified against the PC game
// data): every stage tiles/free-roams EXCEPT Hammerhal (idx 10), a bounded arena.
// On tiling stages the WalkableArea is only a spawn hint, NOT a movement bound,
// so we must not wall the player into it (that was the "invisible walls" bug).
static const int STAGE_IS_TILING[12] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1 };
static void map_mesh_build(int stage, int wrap); // map_mesh.h
static void build_collision(void) {
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  free(coll_grid); coll_grid = NULL;
  coll_cw = m->world_w / 32; coll_ch = m->world_h / 32;
  if (coll_cw <= 0 || coll_ch <= 0) return;
  coll_grid = (unsigned char *)malloc((size_t)coll_cw * coll_ch);
  if (!coll_grid) return;
  coll_open = (cur_stage_idx >= 0 && cur_stage_idx < 12) ? STAGE_IS_TILING[cur_stage_idx] : 1;
  // tiling: start fully walkable, only solids block. bounded: start blocked, carve the WalkableArea.
  memset(coll_grid, coll_open ? 0 : 1, (size_t)coll_cw * coll_ch);
  if (!coll_open)
    for (int i = 0; i + 2 < m->nwalk; i += 3) {
      int cx = m->walk[i], cy = m->walk[i + 1], run = m->walk[i + 2];
      int gy = m->maxcy - cy;
      for (int k = 0; k < run; k++) {
        int gx = cx + k - m->mincx;
        if (gx >= 0 && gx < coll_cw && gy >= 0 && gy < coll_ch)
          coll_grid[gy * coll_cw + gx] = 0;
      }
    }
  for (int i = 0; i + 2 < m->nsolid; i += 3) {
    int cx = m->solid[i], cy = m->solid[i + 1], run = m->solid[i + 2];
    int gy = m->maxcy - cy;
    for (int k = 0; k < run; k++) {
      int gx = cx + k - m->mincx;
      if (gx >= 0 && gx < coll_cw && gy >= 0 && gy < coll_ch)
        coll_grid[gy * coll_cw + gx] = 1;
    }
  }
  for (int i = 0; i < m->nrects; i++) {
    const MapRect *r = &m->rects[i];
    int gx0 = r->x / 32, gy0 = r->y / 32;
    int gx1 = (r->x + r->w) / 32, gy1 = (r->y + r->h) / 32;
    if (gx0 < 0) gx0 = 0; if (gy0 < 0) gy0 = 0;
    if (gx1 >= coll_cw) gx1 = coll_cw - 1;
    if (gy1 >= coll_ch) gy1 = coll_ch - 1;
    for (int gy = gy0; gy <= gy1; gy++)
      for (int gx = gx0; gx <= gx1; gx++)
        coll_grid[gy * coll_cw + gx] = r->remove ? 0 : 1;
  }
  free(coll_clear);
  coll_clear = (unsigned char *)malloc((size_t)coll_cw * coll_ch);
  if (coll_clear)
    for (int gy = 0; gy < coll_ch; gy++)
      for (int gx = 0; gx < coll_cw; gx++) {
        int solid = 0;
        for (int dy = -1; dy <= 1; dy++)
          for (int dx = -1; dx <= 1; dx++) {
            int x = gx + dx, y = gy + dy;
            if (x < 0 || y < 0 || x >= coll_cw || y >= coll_ch) {
              if (!coll_open) { solid = 1; continue; }
              x = (x + coll_cw) % coll_cw; y = (y + coll_ch) % coll_ch;
            }
            solid |= coll_grid[y * coll_cw + x];
          }
        coll_clear[gy * coll_cw + gx] = !solid;
      }
  log_line("collision: stage %d grid %dx%d open=%d(tiling) nwalk=%d solid_runs=%d rects=%d",
           cur_stage_idx, coll_cw, coll_ch, coll_open, m->nwalk, m->nsolid / 3, m->nrects);
}
static int cell_solid_at(float x, float y) {
  if (!coll_grid) return 0;
  int gx = (int)(x / 32.0f), gy = (int)(y / 32.0f);
  // Open stages repeat the designed map infinitely: sample the collision grid
  // modulo its period so walls match the tiled tilemap. Interior stages are
  // walled off outside the designed grid.
  if (gx < 0 || gy < 0 || gx >= coll_cw || gy >= coll_ch) {
    if (!coll_open) return 1;
    gx %= coll_cw; if (gx < 0) gx += coll_cw;
    gy %= coll_ch; if (gy < 0) gy += coll_ch;
  }
  return coll_grid[gy * coll_cw + gx] != 0;
}
// Spawn-position clamps: on open (tiling) stages the player roams past the
// designed world box, so clamping spawns/enemies to it would strand them at the
// boundary. Clamp only on bounded stages.
static float csx(float v) { return coll_open ? v : clampf(v, 60.0f, (float)cur_world_w - 60.0f); }
static float csy(float v) { return coll_open ? v : clampf(v, 60.0f, (float)cur_world_h - 60.0f); }
static int circle_blocked(float x, float y, float r) {
  if (coll_clear && r < 32.0f) {
    int gx = (int)(x * (1.0f / 32.0f)), gy = (int)(y * (1.0f / 32.0f));
    if (coll_open && (gx < 0 || gy < 0 || gx >= coll_cw || gy >= coll_ch)) {
      gx %= coll_cw; if (gx < 0) gx += coll_cw;
      gy %= coll_ch; if (gy < 0) gy += coll_ch;
    }
    if (gx >= 0 && gy >= 0 && gx < coll_cw && gy < coll_ch && coll_clear[gy * coll_cw + gx]) return 0;
  }
  if (cell_solid_at(x, y)) return 1;
  if (cell_solid_at(x - r, y) || cell_solid_at(x + r, y)) return 1;
  if (cell_solid_at(x, y - r) || cell_solid_at(x, y + r)) return 1;
  float d = r * 0.7071f;
  if (cell_solid_at(x - d, y - d) || cell_solid_at(x + d, y - d) ||
      cell_solid_at(x - d, y + d) || cell_solid_at(x + d, y + d)) return 1;
  return 0;
}
static int circle_free(float x, float y, float r) { return !circle_blocked(x, y, r); }
// axis-separated move with slide, then push out of destructible circles
static void move_collide(float *x, float *y, float nx, float ny, float r) {
  if (circle_free(nx, *y, r)) *x = nx;
  if (circle_free(*x, ny, r)) *y = ny;
  for (int i = 0; i < destr_top; i++) {
    if (!destrs[i].alive) continue;
    float dx = *x - destrs[i].x, dy = *y - destrs[i].y;
    float rr = r + 18.0f;
    float d2 = dx * dx + dy * dy;
    if (d2 < rr * rr && d2 > 0.01f) {
      float d = sqrtf(d2);
      *x = destrs[i].x + dx / d * rr;
      *y = destrs[i].y + dy / d * rr;
      if (circle_blocked(*x, *y, r)) { *x = destrs[i].x + dx / d * (rr + 6.0f); *y = destrs[i].y + dy / d * (rr + 6.0f); }
    }
  }
}
// nearest free spot to (x,y): expanding ring search over cells
static void find_free_pos(float *x, float *y, float r) {
  // Offsets of the search spots, 8 per ring step: an enemy stuck deep in a wall
  // looks at all 1088 of them, which is too many sines for every frame.
  static float off[8 * (16 * 17 / 2)][2];
  static int off_ready = 0;
  if (!off_ready) {
    int n = 0;
    for (int ring = 1; ring <= 16; ring++)
      for (int s = 0; s < ring * 8; s++, n++) {
        float a = (float)s / (float)(ring * 8) * TAU_F;
        off[n][0] = cosf(a) * (float)ring * 32.0f;
        off[n][1] = sinf(a) * (float)ring * 32.0f;
      }
    off_ready = 1;
  }
  // Open stages have no world box: keep the requested point (it may be far
  // outside the designed map, which repeats).
  float cx = coll_open ? *x : clampf(*x, 24.0f, (float)cur_world_w - 24.0f);
  float cy = coll_open ? *y : clampf(*y, 24.0f, (float)cur_world_h - 24.0f);
  if (circle_free(cx, cy, r)) { *x = cx; *y = cy; return; }
  for (int k = 0; k < (int)(sizeof(off) / sizeof(off[0])); k++) {
    float nx = cx + off[k][0], ny = cy + off[k][1];
    if (!coll_open) {
      nx = clampf(nx, 24.0f, (float)cur_world_w - 24.0f);
      ny = clampf(ny, 24.0f, (float)cur_world_h - 24.0f);
    }
    if (circle_free(nx, ny, r)) { *x = nx; *y = ny; return; }
  }
  *x = cx; *y = cy;
}
static float hurt_timer = 0.0f, nova_flash = 0.0f;
static int frame_no = 0;
static int autotest = 0;
static int autotest_exit_frame = 900;
static int autotest_shot_frame = 720;
static int autotest_revived = 0;
static int next_milestone = 30;
static SceCtrlData pad, pad_old;

static unsigned int buttons_pressed(void) { return pad.buttons & ~pad_old.buttons; }
// PC controller parity: left stick navigates menus like the D-pad, with
// initial delay + auto-repeat (Rewired Navigate axis behaviour).
static unsigned int nav_edge_bits(float dt) {
  static unsigned int held = 0;
  static float rep_t = 0.0f;
  unsigned int dir = 0;
  if (pad.lx < 128 - 70) dir |= SCE_CTRL_LEFT;
  if (pad.lx > 128 + 70) dir |= SCE_CTRL_RIGHT;
  if (pad.ly < 128 - 70) dir |= SCE_CTRL_UP;
  if (pad.ly > 128 + 70) dir |= SCE_CTRL_DOWN;
  unsigned int e = dir & ~held;
  if (dir != held) { held = dir; rep_t = 0.45f; }
  else if (dir) { rep_t -= dt; if (rep_t <= 0.0f) { e = dir; rep_t = 0.18f; } }
  return e;
}

// level-up choices (data-driven; kinds: 0 new weapon, 1 upgrade, 2 passive, 3 heal, 4 evolution, 5 info)
enum { CH_NEW_WEAPON = 0, CH_UPGRADE, CH_PASSIVE, CH_HEAL, CH_EVOLUTION, CH_INFO };
typedef struct { int kind, index; } Choice;
static Choice levelup_choices[4];
static int choice_count = 3;
static int levelup_sel = 0;
static float levelup_wait = 0.0f;

static int xp_needed_for(int level) {
  // Real Vampire-Survivors-engine XP curve (Warhammer Survivors licenses that
  // engine: namespace VampireSurvivors.Framework.LevelUpFactory). The requirement
  // to advance a level is a per-level increment: base 5 and +10/level through L20,
  // +13/level L21-40, +16/level L41+, with +600 and +2400 lump sums at L20 and L40.
  // (Recovered from libil2cpp disasm of get_XpRequiredToLevelUp/CalculateXpFactor:
  // cumulative sum over a per-level sequence; curve values from the VS engine ref.)
  // Scaled x10 to match the rebuild's x10 XP-drop scale (enemy xp10 = real xp * 10,
  // gen_data_tables.py), so kills-per-level pacing matches the real game.
  int base;
  if (level <= 20)      base = 10 * level - 5;          // 5,15,...,195
  else if (level <= 40) base = 195 + (level - 20) * 13; // 208,...,455
  else                  base = 455 + (level - 40) * 16;
  int lump = (level == 20) ? 600 : (level == 40) ? 2400 : 0;
  return (base + lump) * 10;
}

// Derived stats from hero + passives (real POWERUP_DATA per-rank values).
static void recompute_stats(void) {
  const HeroDef *h = &HERO_DEFS[P.hero];
  P.might = h->power * (1.0f + PASSIVE_DEFS[PAS_STRENGTH].power * (float)P.pas_lvl[PAS_STRENGTH]);
  P.cd_mul = h->cooldown * (1.0f + PASSIVE_DEFS[PAS_RELOAD].cooldown * (float)P.pas_lvl[PAS_RELOAD]);
  P.area_mul = h->area * (1.0f + PASSIVE_DEFS[PAS_RANGE].area * (float)P.pas_lvl[PAS_RANGE]);
  P.dur_mul = h->duration * (1.0f + PASSIVE_DEFS[PAS_SUSTAIN].duration * (float)P.pas_lvl[PAS_SUSTAIN]);
  P.prj_spd_mul = h->speed * (1.0f + PASSIVE_DEFS[PAS_SKILL].speed * (float)P.pas_lvl[PAS_SKILL]);
  P.armor = h->armor + PASSIVE_DEFS[PAS_SAVES].armor * (float)P.pas_lvl[PAS_SAVES];
  P.regen = h->regen + PASSIVE_DEFS[PAS_TOUGHNESS].regen * (float)P.pas_lvl[PAS_TOUGHNESS];
  P.magnet = 80.0f * (1.0f + h->magnet) * (1.0f + PASSIVE_DEFS[PAS_AURA].magnet * (float)P.pas_lvl[PAS_AURA]);
  P.speed = 120.0f * cur_player_mul * h->move_speed * // source GameManager.PlayerPxSpeed = 120
            (1.0f + PASSIVE_DEFS[PAS_MOVE].move_speed * (float)P.pas_lvl[PAS_MOVE]);
}
static int amount_bonus(void) {
  return HERO_DEFS[P.hero].amount_bonus +
         PASSIVE_DEFS[PAS_ATTACKS].amount * P.pas_lvl[PAS_ATTACKS];
}
static float crit_bonus(void) {
  float luck = HERO_DEFS[P.hero].luck + PASSIVE_DEFS[PAS_CHANCE].luck * (float)P.pas_lvl[PAS_CHANCE] + cur_luck_bonus;
  return (luck - 1.0f) * 0.2f;
}
static WeaponLevelStats weapon_stats(int slot) {
  const WeaponDef *d = &WEAPON_DEFS[P.w_id[slot]];
  WeaponLevelStats s = d->levels[P.w_lvl[slot] - 1];
  s.interval_s *= P.cd_mul;
  s.repeat_s *= P.cd_mul;
  s.duration_s *= P.dur_mul;
  s.power *= P.might;
  s.area *= P.area_mul;
  s.speed *= P.prj_spd_mul;
  s.crit_chance += crit_bonus();
  return s;
}
#define DAMAGE_SCALE 40.0f // preserves source power:maxHp ratios (see gen_data_tables.py)

// ---------------------------------------------------------------- persistent save
#include "background.h"
static void save_format(const SaveData *s, int sfx_on) {
  FILE *f = fopen(DATA_DIR "/save.txt", "w");
  if (!f) return;
  static char whole[40 * 1024];
  setvbuf(f, whole, _IOFBF, sizeof(whole)); // one write instead of dozens
  fprintf(f, "version 5\n");
  fprintf(f, "gold %d\n", s->gold);
  fprintf(f, "unlock %llx\n", s->unlock_mask);
  fprintf(f, "stages %x\n", s->stage_mask);
  fprintf(f, "paints %x\n", s->paint_mask);
  fprintf(f, "meta");
  for (int i = 0; i < PAS_COUNT; i++) fprintf(f, " %d", s->meta[i]);
  fprintf(f, "\nstats %ld %d %d %d\n", s->total_kills, s->total_time, s->victories, s->best_level);
  fprintf(f, "boss %d %d\n", s->boss_kills[0], s->boss_kills[1]);
  fprintf(f, "music %d %d\n", s->music_on, sfx_on);
  fprintf(f, "ach");
  for (int i = 0; i < ACH_WORDS; i++) fprintf(f, " %x", s->ach_done[i]);
  fprintf(f, "\nseen %llx %llx %x\n", s->wep_seen[0], s->wep_seen[1], s->pas_seen);
  fprintf(f, "best %x %x %x\n", s->best_seen[0], s->best_seen[1], s->best_seen[2]);
  fprintf(f, "wrank");
  for (int i = 0; i < WEP_COUNT; i++) fprintf(f, " %d", s->wep_rank[i]);
  fprintf(f, "\nsettings %d %d %d %d %d %d %d %d %d\n", s->borders, s->dmg_numbers,
          s->screen_shake, s->flashing_vfx, s->invert_stages, s->map_guides,
          s->map_pickups, s->music_vol, s->sfx_vol);
  fprintf(f, "life %ld %ld %ld %ld %d %d %d %d %d %d\n", s->life_damage,
          s->life_damage_taken, s->life_healing, s->life_negated, s->life_coins,
          s->life_rescues, s->life_followers, s->life_pickups, s->deaths, s->best_time);
  // v5 arrays, chunked lines (loader appends in order)
  {
    for (int i = 0; i < STAGE_COUNT_ALL; i += 24) {
      fprintf(f, "v5st");
      for (int k = i; k < STAGE_COUNT_ALL && k < i + 24; k++) fprintf(f, " %d", s->stage_best_time[k]);
      fprintf(f, "\n");
    }
    for (int i = 0; i < HERO_COUNT_ALL; i += 24) {
      fprintf(f, "v5ht");
      for (int k = i; k < HERO_COUNT_ALL && k < i + 24; k++) fprintf(f, " %d", s->hero_best_time[k]);
      fprintf(f, "\n");
    }
    for (int i = 0; i < HERO_COUNT_ALL * STAGE_COUNT_ALL; i += 24) {
      fprintf(f, "v5hst");
      for (int k = i; k < HERO_COUNT_ALL * STAGE_COUNT_ALL && k < i + 24; k++)
        fprintf(f, " %d", (&s->hs_best_time[0][0])[k]);
      fprintf(f, "\n");
    }
    for (int i = 0; i < HERO_COUNT_ALL; i += 24) {
      fprintf(f, "v5hl");
      for (int k = i; k < HERO_COUNT_ALL && k < i + 24; k++) fprintf(f, " %d", s->hero_best_level[k]);
      fprintf(f, "\n");
    }
    for (int i = 0; i < STAGE_COUNT_ALL; i += 24) {
      fprintf(f, "v5sl");
      for (int k = i; k < STAGE_COUNT_ALL && k < i + 24; k++) fprintf(f, " %d", s->stage_best_level[k]);
      fprintf(f, "\n");
    }
    for (int i = 0; i < HERO_COUNT_ALL * STAGE_COUNT_ALL; i += 24) {
      fprintf(f, "v5hsl");
      for (int k = i; k < HERO_COUNT_ALL * STAGE_COUNT_ALL && k < i + 24; k++)
        fprintf(f, " %d", (&s->hs_best_level[0][0])[k]);
      fprintf(f, "\n");
    }
    fprintf(f, "v5re");
    for (int i = 0; i < HERO_COUNT_ALL; i++) fprintf(f, " %d", s->rescues_hero[i]);
    fprintf(f, "\n");
    fprintf(f, "v5wn");
    for (int i = 0; i < HERO_COUNT_ALL; i++) fprintf(f, " %x", s->wins_hs[i]);
    fprintf(f, "\n");
    fprintf(f, "v5kh");
    for (int i = 0; i < HERO_COUNT_ALL; i++) fprintf(f, " %ld", s->kills_hero[i]);
    fprintf(f, "\n");
    fprintf(f, "v5kt");
    for (int i = 0; i < 29; i++) fprintf(f, " %ld", s->kills_type[i]);
    fprintf(f, "\n");
    fprintf(f, "v5dm");
    for (int i = 0; i < HERO_COUNT_ALL; i++) fprintf(f, " %ld", s->dmg_hero[i]);
    fprintf(f, "\n");
    fprintf(f, "v5rt");
    for (int i = 0; i < HERO_COUNT_ALL; i++) fprintf(f, " %ld", s->dmg_retal_hero[i]);
    fprintf(f, "\n");
    fprintf(f, "v5ms %ld %ld %ld %x\n", s->life_retaliate, s->status_slow, s->status_burn, s->trades_stage_mask);
  }
  fclose(f);
}
// Unlock system mirrors the source data: heroes with price>0 are bought with
// coins at their exact data price; secret heroes (and price-0 hidden heroes)
// show a padlock and cannot be bought. Free default heroes are the
// non-hidden price-0 starters (Malum 40K / Neave AoS).
static int hero_price(int idx) { return HERO_DEFS[idx].price; }
static int hero_is_free_default(int idx) {
  const HeroDef *h = &HERO_DEFS[idx];
  return h->price == 0 && !h->hidden && !h->secret;
}
static int hero_is_secret_locked(int idx) {
  const HeroDef *h = &HERO_DEFS[idx];
  return h->secret || (h->price == 0 && h->hidden);
}
static int hero_unlocked(int idx) {
  return hero_is_free_default(idx) || (int)((SV.unlock_mask >> idx) & 1ULL);
}
static int hero_buyable(int idx) {
  return !hero_unlocked(idx) && !hero_is_secret_locked(idx) && HERO_DEFS[idx].price > 0;
}
static int display_gold(void) { return SV.gold + run_coins; }
static void rebuild_hero_filter(void) {
  hero_filtered_n = 0;
  for (int i = 0; i < HERO_COUNT_ALL; i++)
    if (HERO_DEFS[i].silo == silo_sel) hero_filtered[hero_filtered_n++] = i;
  if (hero_cursor >= hero_filtered_n) hero_cursor = hero_filtered_n - 1;
  if (hero_cursor < 0) hero_cursor = 0;
}
static void save_load(void) {
  memset(&SV, 0, sizeof(SV));
  SV.music_on = 1;
  SV.music_vol = 10;
  SV.sfx_vol = 10;
  SV.borders = 2; // Semi-Transparent
  SV.dmg_numbers = 1;
  SV.map_guides = 1;
  SV.map_pickups = 1;
  // default unlocks: only the free non-hidden starters (Malum, Neave);
  // every other hero is bought at its data price or is secret-locked.
  for (int i = 0; i < HERO_COUNT_ALL; i++)
    if (hero_is_free_default(i)) SV.unlock_mask |= (1ULL << i);
  stage_bastion_idx = 0;
  for (int i = 0; i < STAGE_COUNT_ALL; i++)
    if (STAGE_DEFS[i].unlocked) { stage_bastion_idx = i; break; }
  stage_sel = stage_bastion_idx;
  // default stage unlocks from data (Bastion + Great Parch); victory unlocks
  // the next stage in silo order (see award_run_end).
  SV.stage_mask = 0;
  for (int i = 0; i < STAGE_COUNT_ALL; i++)
    if (STAGE_DEFS[i].unlocked) SV.stage_mask |= (1u << i);
  FILE *f = fopen(DATA_DIR "/save.txt", "r");
  if (!f) { save_write(); return; }
  int save_ver = 0;
  char line[512];
  int c_st = 0, c_ht = 0, c_hst = 0, c_hl = 0, c_sl = 0, c_hsl = 0; // v5 chunk cursors
  while (fgets(line, sizeof(line), f)) {
    if (strncmp(line, "version ", 8) == 0) sscanf(line + 8, "%d", &save_ver);
    else if (strncmp(line, "gold ", 5) == 0) sscanf(line + 5, "%d", &SV.gold);
    else if (strncmp(line, "unlock ", 7) == 0) {
      // v1 saves used the old hero order/prices: ignore their unlock mask
      // (gold/meta/stats carry over; heroes must be re-bought correctly).
      if (save_ver >= 2) sscanf(line + 7, "%llx", &SV.unlock_mask);
      else log_line("save v%d unlock mask ignored (hero order changed, re-unlock required)", save_ver);
    }
    else if (strncmp(line, "meta", 4) == 0) {
      char *p = line + 4;
      for (int i = 0; i < PAS_COUNT; i++) { int v = 0; if (sscanf(p, "%d", &v) == 1) { SV.meta[i] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    }
    else if (strncmp(line, "stats ", 6) == 0) sscanf(line + 6, "%ld %d %d %d", &SV.total_kills, &SV.total_time, &SV.victories, &SV.best_level);
    else if (strncmp(line, "boss ", 5) == 0) sscanf(line + 5, "%d %d", &SV.boss_kills[0], &SV.boss_kills[1]);
    else if (strncmp(line, "music ", 6) == 0) sscanf(line + 6, "%d %d", &SV.music_on, &sfx_enabled);
    else if (strncmp(line, "stages ", 7) == 0 && save_ver >= 3) sscanf(line + 7, "%x", &SV.stage_mask);
    else if (strncmp(line, "paints ", 7) == 0 && save_ver >= 3) sscanf(line + 7, "%x", &SV.paint_mask);
    else if (strncmp(line, "ach ", 4) == 0) {
      char *p = line + 4;
      for (int i = 0; i < ACH_WORDS; i++) {
        unsigned v = 0;
        if (sscanf(p, "%x", &v) != 1) break;
        SV.ach_done[i] = v;
        while (*p && *p != ' ' && *p != '\n') p++;
        while (*p == ' ') p++;
      }
    }
    else if (strncmp(line, "seen ", 5) == 0) sscanf(line + 5, "%llx %llx %x", &SV.wep_seen[0], &SV.wep_seen[1], &SV.pas_seen);
    else if (strncmp(line, "best ", 5) == 0) sscanf(line + 5, "%x %x %x", &SV.best_seen[0], &SV.best_seen[1], &SV.best_seen[2]);
    else if (strncmp(line, "wrank", 5) == 0) {
      char *p = line + 5;
      for (int i = 0; i < WEP_COUNT; i++) {
        int v = 0;
        if (sscanf(p, "%d", &v) != 1) break;
        SV.wep_rank[i] = (unsigned char)v;
        while (*p && *p != ' ' && *p != '\n') p++;
        while (*p == ' ') p++;
      }
    }
    else if (strncmp(line, "settings ", 9) == 0) sscanf(line + 9, "%d %d %d %d %d %d %d %d %d", &SV.borders, &SV.dmg_numbers, &SV.screen_shake, &SV.flashing_vfx, &SV.invert_stages, &SV.map_guides, &SV.map_pickups, &SV.music_vol, &SV.sfx_vol);
    else if (strncmp(line, "life ", 5) == 0) sscanf(line + 5, "%ld %ld %ld %ld %d %d %d %d %d %d", &SV.life_damage, &SV.life_damage_taken, &SV.life_healing, &SV.life_negated, &SV.life_coins, &SV.life_rescues, &SV.life_followers, &SV.life_pickups, &SV.deaths, &SV.best_time);
    // 24 values per line; saves from before 2026-12-23 repeat the following lines' values after them
    else if (strncmp(line, "v5hst ", 6) == 0) { char *p = line + 6; int v = 0, end = c_hst + 24; if (end > HERO_COUNT_ALL * STAGE_COUNT_ALL) end = HERO_COUNT_ALL * STAGE_COUNT_ALL; while (c_hst < end && sscanf(p, "%d", &v) == 1) { (&SV.hs_best_time[0][0])[c_hst++] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5hsl ", 6) == 0) { char *p = line + 6; int v = 0, end = c_hsl + 24; if (end > HERO_COUNT_ALL * STAGE_COUNT_ALL) end = HERO_COUNT_ALL * STAGE_COUNT_ALL; while (c_hsl < end && sscanf(p, "%d", &v) == 1) { (&SV.hs_best_level[0][0])[c_hsl++] = (unsigned char)v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5st ", 5) == 0) { char *p = line + 5; int v = 0; while (sscanf(p, "%d", &v) == 1 && c_st < STAGE_COUNT_ALL) { SV.stage_best_time[c_st++] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5ht ", 5) == 0) { char *p = line + 5; int v = 0; while (sscanf(p, "%d", &v) == 1 && c_ht < HERO_COUNT_ALL) { SV.hero_best_time[c_ht++] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5hl ", 5) == 0) { char *p = line + 5; int v = 0; while (sscanf(p, "%d", &v) == 1 && c_hl < HERO_COUNT_ALL) { SV.hero_best_level[c_hl++] = (unsigned char)v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5sl ", 5) == 0) { char *p = line + 5; int v = 0; while (sscanf(p, "%d", &v) == 1 && c_sl < STAGE_COUNT_ALL) { SV.stage_best_level[c_sl++] = (unsigned char)v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5re ", 5) == 0) { char *p = line + 5; for (int i = 0; i < HERO_COUNT_ALL; i++) { int v = 0; if (sscanf(p, "%d", &v) != 1) break; SV.rescues_hero[i] = (unsigned char)v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5wn ", 5) == 0) { char *p = line + 5; for (int i = 0; i < HERO_COUNT_ALL; i++) { unsigned v = 0; if (sscanf(p, "%x", &v) != 1) break; SV.wins_hs[i] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5kh ", 5) == 0) { char *p = line + 5; for (int i = 0; i < HERO_COUNT_ALL; i++) { long v = 0; if (sscanf(p, "%ld", &v) != 1) break; SV.kills_hero[i] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5kt ", 5) == 0) { char *p = line + 5; for (int i = 0; i < 29; i++) { long v = 0; if (sscanf(p, "%ld", &v) != 1) break; SV.kills_type[i] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5dm ", 5) == 0) { char *p = line + 5; for (int i = 0; i < HERO_COUNT_ALL; i++) { long v = 0; if (sscanf(p, "%ld", &v) != 1) break; SV.dmg_hero[i] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5rt ", 5) == 0) { char *p = line + 5; for (int i = 0; i < HERO_COUNT_ALL; i++) { long v = 0; if (sscanf(p, "%ld", &v) != 1) break; SV.dmg_retal_hero[i] = v; while (*p && *p != ' ' && *p != '\n') p++; while (*p == ' ') p++; } }
    else if (strncmp(line, "v5ms ", 5) == 0) sscanf(line + 5, "%ld %ld %ld %x", &SV.life_retaliate, &SV.status_slow, &SV.status_burn, &SV.trades_stage_mask);
  }
  fclose(f);
  music_gain = SV.music_on ? 0.30f * (float)SV.music_vol / 10.0f : 0.0f;
  log_line("save loaded gold=%d unlocks=%llx total_kills=%ld victories=%d", SV.gold, SV.unlock_mask, SV.total_kills, SV.victories);
}
static int stage_is_unlocked(int idx) {
  return stage_force == idx || (int)((SV.stage_mask >> idx) & 1u);
}
// ---------------------------------------------------------------- objectives
static int ach_is_done(int i) { return (SV.ach_done[i >> 5] >> (i & 31)) & 1u; }
static void ach_mark(int i) {
  SV.ach_done[i >> 5] |= 1u << (i & 31);
  int uh = ACH_DEFS[i].unlock_hero;
  if (uh >= 0 && !((SV.unlock_mask >> uh) & 1ULL)) {
    SV.unlock_mask |= 1ULL << uh;
    log_line("hero unlocked by objective: %s (%s)", HERO_DEFS[uh].name, ACH_DEFS[i].id);
  }
}
static int popcount_u32(unsigned int v) { int n = 0; while (v) { v &= v - 1u; n++; } return n; }
static int wep_seen(int w) { return (int)((SV.wep_seen[w >> 6] >> (w & 63)) & 1ULL); }
static void wep_mark_seen(int w) { SV.wep_seen[w >> 6] |= 1ULL << (w & 63); }
static int pas_seen(int p) { return (SV.pas_seen >> p) & 1u; }
// Progress for one objective, from the lifetime counters the port keeps.
// Categories the port does not simulate (trade deals, status effects...) stay
// at 0; everything backed by a counter completes normally.
static void ach_sync_run(void) {
  if (P.maxhp <= 0 || P.hero < 0 || P.hero >= HERO_COUNT_ALL ||
      cur_stage_idx < 0 || cur_stage_idx >= STAGE_COUNT_ALL) return;
  int t = (int)elapsed;
  if (t > SV.stage_best_time[cur_stage_idx]) SV.stage_best_time[cur_stage_idx] = t;
  if (t > SV.hero_best_time[P.hero]) SV.hero_best_time[P.hero] = t;
  if (t > SV.hs_best_time[P.hero][cur_stage_idx]) SV.hs_best_time[P.hero][cur_stage_idx] = t;
  if (P.level > SV.hero_best_level[P.hero]) SV.hero_best_level[P.hero] = (unsigned char)P.level;
  if (P.level > SV.stage_best_level[cur_stage_idx]) SV.stage_best_level[cur_stage_idx] = (unsigned char)P.level;
  if (P.level > SV.hs_best_level[P.hero][cur_stage_idx]) SV.hs_best_level[P.hero][cur_stage_idx] = (unsigned char)P.level;
}
static long ach_progress(int i) {
  const AchDef *a = &ACH_DEFS[i];
  int st = a->stage, he = a->hero;
  switch (a->cat) {
    case AC_TIME:
      if (st >= 0 && he >= 0) return SV.hs_best_time[he][st];
      if (st >= 0) return SV.stage_best_time[st];
      if (he >= 0) return SV.hero_best_time[he];
      return (long)SV.best_time;
    case AC_KILLS:
      if (a->enemy_mask) {
        long n = 0;
        for (int t = 0; t < 29; t++) if ((a->enemy_mask >> t) & 1u) n += SV.kills_type[t];
        return n;
      }
      if (he >= 0) return SV.kills_hero[he];
      return SV.total_kills;
    case AC_LEVEL:
      if (st >= 0 && he >= 0) return SV.hs_best_level[he][st];
      if (st >= 0) return SV.stage_best_level[st];
      if (he >= 0) return SV.hero_best_level[he];
      return (long)SV.best_level;
    case AC_COLLECTED: {
      int n = 0;
      for (int w = 0; w < WEP_COUNT; w++) n += wep_seen(w);
      for (int p = 0; p < PAS_COUNT; p++) n += pas_seen(p);
      return n + popcount_u32(SV.paint_mask);
    }
    case AC_WEAPON_RANK: {
      if (a->weapon >= 0) return SV.wep_rank[a->weapon];
      int m = 0;
      for (int w = 0; w < WEP_COUNT; w++) if (SV.wep_rank[w] > m) m = SV.wep_rank[w];
      return (long)m;
    }
    case AC_RESCUED: return he >= 0 ? SV.rescues_hero[he] : SV.life_rescues;
    case AC_STAGE: {
      if (he >= 0 && st >= 0) return (SV.wins_hs[he] >> st) & 1u;
      if (he >= 0) {
        int n = 0;
        unsigned int wbits = SV.wins_hs[he];
        for (int b = 0; b < STAGE_COUNT_ALL; b++) n += (wbits >> b) & 1u;
        return n;
      }
      if (st >= 0) {
        for (int h2 = 0; h2 < HERO_COUNT_ALL; h2++)
          if ((SV.wins_hs[h2] >> st) & 1u) return 1;
        return 0;
      }
      return SV.victories;
    }
    case AC_TRADE: return st >= 0 ? (long)((SV.trades_stage_mask >> st) & 1u) : (long)popcount_u32(SV.trades_stage_mask);
    case AC_STATUS: return a->status == 1 ? SV.status_slow : a->status == 2 ? SV.status_burn : 0;
    case AC_RETALIATE: return he >= 0 ? SV.dmg_retal_hero[he] : SV.life_retaliate;
    case AC_PICKUP: return SV.life_pickups;
    case AC_PAINT: return popcount_u32(SV.paint_mask);
    case AC_FOLLOWERS: return SV.life_followers;
    case AC_DAMAGE: return he >= 0 ? SV.dmg_hero[he] : SV.life_damage;
    case AC_DAMAGE_TAKEN: return SV.life_damage_taken;
    case AC_CURRENCY: return SV.life_coins;
    case AC_DEATHS: return SV.deaths;
    case AC_OVERHEAL: return SV.life_healing;
    case AC_NEGATED: return SV.life_negated;
    case AC_REQUIRES: return (a->req >= 0 && ach_is_done(a->req)) ? 1 : 0;
    default: return 0;
  }
}
static int ach_ready(int i) { return ACH_DEFS[i].req < 0 || ach_is_done(ACH_DEFS[i].req); }
static int ach_check_all(void) {
  ach_sync_run();
  int changed = 0;
  for (int i = 0; i < ACH_COUNT; i++) {
    if (ach_is_done(i) || !ach_ready(i)) continue;
    if (ach_progress(i) >= (long)ACH_DEFS[i].need) {
      ach_mark(i); changed++;
      log_line("objective complete: %s", ACH_DEFS[i].id);
    }
  }
  return changed;
}
static int ach_count_done(void) { int n = 0; for (int i = 0; i < ACH_COUNT; i++) n += ach_is_done(i); return n; }
static void award_run_end(int won) {
  if (won) {
    // unlock the next stage in this silo's order (progression as in source)
    pending_unlock_idx = -1;
    for (int i = cur_stage_idx + 1; i < STAGE_COUNT_ALL; i++) {
      if (STAGE_DEFS[i].silo != STAGE_DEFS[cur_stage_idx].silo) break;
      if (!((SV.stage_mask >> i) & 1u)) {
        SV.stage_mask |= (1u << i);
        pending_unlock_idx = i;
        log_line("stage unlocked: %s", STAGE_DEFS[i].name);
      }
      break;
    }
  }
  // Coins are earned by picking up currency drops in-run (1 per enemy,
  // 50 per boss, +25 per rescue) and banked here -- same purse the hero
  // prices (100..5000) and Enhancements shop draw from.
  int earned = run_coins;
  last_run_gold = earned;
  SV.gold += earned;
  run_coins = 0;
  SV.total_kills += kills;
  SV.total_time += (int)elapsed;
  SV.life_coins += earned;
  if ((int)elapsed > SV.best_time) SV.best_time = (int)elapsed;
  if (won) {
    SV.victories++;
    if (P.hero >= 0 && P.hero < HERO_COUNT_ALL) SV.wins_hs[P.hero] |= 1u << cur_stage_idx;
  } else SV.deaths++;
  if (P.level > SV.best_level) SV.best_level = P.level;
  ach_check_all();
  save_write();
  log_line("run end won=%d gold earned=%d total_gold=%d", won, earned, SV.gold);
}

// Real SFX clips (implementation before main; enum shared with trigger sites)
enum { SFX_FIRE = 0, SFX_HIT, SFX_HURT, SFX_PICKUP, SFX_LEVELUP, SFX_BOSS, SFX_BOOM, SFX_COUNT };
static void sfx_trigger(int id);
static void sfx_trigger_wep(int wid); // per-weapon fire clip (falls back to SFX_FIRE)

static void spawn_particles(float x, float y, int n, unsigned int color, float spd, float size, float life) {
  for (int i = 0; i < n; i++) {
    for (int j = part_lo; ; j++) {
      if (j >= MAX_PART) { part_lo = MAX_PART; return; }
      if (parts[j].alive) continue;
      part_lo = j + 1;
      float a = rnd_range(0.0f, TAU_F), s = rnd_range(spd * 0.25f, spd);
      parts[j].alive = 1; parts[j].x = x; parts[j].y = y;
      parts[j].vx = cosf(a) * s; parts[j].vy = sinf(a) * s;
      parts[j].life = parts[j].maxlife = rnd_range(life * 0.5f, life);
      parts[j].size = rnd_range(size * 0.5f, size);
      parts[j].color = color;
      break;
    }
  }
}

static void spawn_popup(float x, float y, const char *text, int crit) {
  for (int i = 0; i < MAX_POP; i++) {
    if (pops[i].alive) continue;
    pops[i].alive = 1; pops[i].crit = crit; pops[i].x = x; pops[i].y = y;
    pops[i].life = pops[i].maxlife = 0.7f;
    strncpy(pops[i].text, text, sizeof(pops[i].text) - 1);
    pops[i].text[sizeof(pops[i].text) - 1] = 0;
    return;
  }
}

static void shots_enemy_new(int i);
static void weapons_reset(void);
static void spawn_enemy_ex(int type, float x, float y, float hp_override,
                           float power_override, float speed_override,
                           int xp_override, int is_boss_flag) {
  for (int i = 0; i < MAX_ENEMIES; i++) {
    if (enemies[i].alive) continue;
    Enemy *e = &enemies[i];
    const EnemyDef *d = &ENEMY_DEFS[type];
    float corr = 1.0f + PASSIVE_DEFS[PAS_CORRUPTION].curse * (float)P.pas_lvl[PAS_CORRUPTION];
    // Bosses ship with level-100 HP pools; scale by run time so early bosses
    // are finishable at early DPS (documented pacing approximation).
    float hp_scale = is_boss_type(type) ? clampf(0.15f + elapsed / 900.0f, 0.15f, 1.0f)
                                        : (1.0f + elapsed / 180.0f);
    memset(e, 0, sizeof(*e));
    e->alive = 1; e->type = type; e->facing = -1;
    { static uint32_t uid = 0; e->uid = ++uid; }
    shots_enemy_new(i);
    e->is_boss = is_boss_flag || is_boss_type(type);
    e->variant = rnd_int(0, ENEMY_VAR_COUNT[type] - 1); // random frameNames variant
    e->anim_phase = (float)rnd_int(0, ENEMY_ANIM_FRAMES[type] - 1) / (float)ENEMY_IDLE_FPS[type];
    e->radius = ENEMY_RADII[type];
    // spawns land on walkable/free cells (never inside walls or the void)
    float sr = e->radius < 20.0f ? e->radius : 20.0f;
    find_free_pos(&x, &y, sr);
    e->x = x; e->y = y;
    if (hp_override > 0.0f) {
      float bs = clampf(0.15f + elapsed / 900.0f, 0.15f, 1.0f);
      e->maxhp = e->hp = hp_override * bs * corr * cur_hp_mul;
    } else {
      e->maxhp = e->hp = d->maxhp * hp_scale * corr * cur_hp_mul;
    }
    float spd = d->speed;
    if (speed_override > 0.0f) spd = speed_override > 240.0f ? 240.0f : speed_override;
    e->speed = spd * cur_enemy_mul * corr * rnd_range(0.92f, 1.08f);
    e->dmg = power_override > 0.0f ? power_override : d->power;
    e->xp = xp_override >= 0 ? (float)xp_override : (float)d->xp10;
    e->fire_timer = d->ranged ? rnd_range(1.0f, fmaxf(1.2f, d->fire_delay_s)) : 0.0f;
    return;
  }
}
static void spawn_enemy(int type, float x, float y) {
  spawn_enemy_ex(type, x, y, 0.0f, 0.0f, 0.0f, -1, 0);
}

static void spawn_gems(float x, float y, float total_xp) {
  float left = total_xp;
  while (left > 0.5f) {
    float v = left > 5.0f ? 5.0f : left;
    left -= v;
    for (int i = gem_lo; i < MAX_GEMS; i++) {
      if (gems[i].alive) continue;
      gem_lo = i + 1;
      gems[i].alive = 1; gems[i].coin = 0; gems[i].blessed = 0;
      gems[i].x = x + rnd_range(-14, 14); gems[i].y = y + rnd_range(-14, 14);
      gems[i].vx = 0; gems[i].vy = 0; gems[i].val = v;
      break;
    }
  }
}

static unsigned int enemy_color(int type) {
  switch (type) {
    case E_GROT: return RGBA8(255, 210, 90, 255);
    case E_ORK: return RGBA8(255, 255, 255, 255);
    case E_GAUNT: return RGBA8(255, 160, 255, 255);
    case E_NURGLE: return RGBA8(255, 255, 255, 255);
    case E_CULTIST: return RGBA8(255, 255, 255, 255);
    default: return RGBA8(255, 170, 90, 255);
  }
}

static unsigned weapon_status_flags(int wid) { // bit0 burning, bit1 slowed (WEAPON_DATA statusEffects)
  switch (wid) {
    case WEP_FLAMER: case WEP_HEAVY_FLAMER: case WEP_SHIELD_OF_FAITH:
    case WEP_EMPERORS_WRATH: case WEP_WEAPON_OF_THE_MATRIARCH:
    case WEP_THORN_OF_THE_WHITE_ROSE: return 1;
    case WEP_NEBULOUS_SEAFOG: return 2;
    default: return 0;
  }
}
static int weapon_ported(int wid);
static void spawn_coin_gem(float x, float y, float val, int coin_kind);
static void weapons_kill(Enemy *e, int src);
static void damage_enemy(Enemy *e, float dmg, float kx, float ky, int cause_popup, int crit, int src_slot) {
  if (!e->alive) return;
  SV.life_damage += (long)(dmg + 0.5f);
  if (P.hero >= 0 && P.hero < HERO_COUNT_ALL) SV.dmg_hero[P.hero] += (long)(dmg + 0.5f);
  if (src_slot >= 0 && src_slot < P.w_count && e->hp > dmg && !weapon_ported(P.w_id[src_slot])) {
    unsigned sf = weapon_status_flags(P.w_id[src_slot]);
    if ((sf & 1u) && e->burn_t <= 0) SV.status_burn++;
    if (sf & 1u) { e->burn_t = 3.0f; e->burn_dps = dmg * 0.5f; }
    if ((sf & 2u) && e->slow_t <= 0) SV.status_slow++;
    if (sf & 2u) e->slow_t = 2.0f;
  }
  sfx_trigger(SFX_HIT);
  if (src_slot >= 0 && src_slot < 6) P.w_dmg[src_slot] += dmg;
  e->hp -= dmg;
  e->hitflash = 0.12f;
  {
    float ox = e->x, oy = e->y;
    e->x += kx * 0.03f; e->y += ky * 0.03f;
    float kr = e->radius < 20.0f ? e->radius : 20.0f;
    if (!coll_open) {
      e->x = clampf(e->x, 20, cur_world_w - 20);
      e->y = clampf(e->y, 20, cur_world_h - 20);
    }
    if (circle_blocked(e->x, e->y, kr)) { e->x = ox; e->y = oy; }
  }
  if (cause_popup && SV.dmg_numbers) {
    char b[16], *c = b + sizeof(b) - 1; // "123" or "123!", written backwards
    unsigned n = (unsigned)(dmg + 0.5f);
    *c = 0;
    if (crit) *--c = '!';
    do *--c = (char)('0' + n % 10); while (n /= 10);
    memmove(b, c, (size_t)(b + sizeof(b) - c));
    spawn_popup(e->x, e->y - e->radius - 6, b, crit);
  }
  unsigned int col = (e->type == E_NURGLE || e->type == E_CULTIST) ? RGBA8(130, 200, 70, 255)
                     : (e->type == E_GAUNT || e->type == E_TERMAGANT || e->type == E_RIPPER ||
                        e->type == E_LEAPER || e->type == E_SPOREMINE || e->type == E_WARRIOR ||
                        e->type == E_BOSS || e->type == E_MORTARION || e->type == E_GHAZ ||
                        e->type == E_MORTY || e->type == E_VIZZIK || e->type == E_SKARBRAND ||
                        e->type == E_TRUGG || e->type == E_GUO) ? RGBA8(185, 40, 75, 255)
                     : RGBA8(200, 35, 30, 255); // OG blood spray is red-family
  spawn_particles(e->x, e->y, 3, col, 90.0f, 4.0f, 0.35f);
  if (e->hp <= 0) {
    int dtype = e->type;
    int was_boss = e->is_boss || is_boss_type(dtype);
    float dx0 = e->x, dy0 = e->y;
    int dfacing = e->facing;
    e->alive = 0;
    kills++;
    weapons_kill(e, src_slot);
    SV.kills_type[dtype]++;
    if (P.hero >= 0 && P.hero < HERO_COUNT_ALL) SV.kills_hero[P.hero]++;
    for (int b = 0; b < (int)(sizeof(BESTIARY_DEFS) / sizeof(BESTIARY_DEFS[0])); b++) {
      if ((SV.best_seen[b >> 5] >> (b & 31)) & 1u) continue;
      if (strcmp(BESTIARY_DEFS[b].id, ENEMY_DEFS[dtype].id) == 0) SV.best_seen[b >> 5] |= 1u << (b & 31);
    }
    for (int ci = 0; ci < 48; ci++) {
      if (corpses[ci].alive) continue;
      corpses[ci].alive = 1; corpses[ci].type = dtype; corpses[ci].variant = e->variant;
      corpses[ci].x = dx0; corpses[ci].y = dy0;
      corpses[ci].facing = dfacing; corpses[ci].timer = 0.0f;
      break;
    }
    spawn_gems(dx0, dy0, e->xp);
    if (e->tagged) spawn_coin_gem(dx0, dy0, 1.0f, 3); // DNA capsule
    // currency drop (the purse heroes/enhancements are bought with)
    for (int gi = gem_lo; gi < MAX_GEMS; gi++) {
      if (gems[gi].alive) continue;
      gem_lo = gi + 1;
      gems[gi].alive = 1; gems[gi].coin = 1; gems[gi].blessed = 0;
      gems[gi].x = dx0 + rnd_range(-10, 10); gems[gi].y = dy0 + rnd_range(-10, 10);
      gems[gi].vx = 0; gems[gi].vy = 0;
      gems[gi].val = was_boss ? 50.0f : 1.0f;
      break;
    }
    spawn_particles(dx0, dy0, was_boss ? 46 : 10, col, 170.0f, 6.0f, 0.7f);
    if (was_boss) {
      SV.boss_kills[(dtype == E_BOSS || dtype == E_GHAZ) ? 0 : 1]++;
      sfx_trigger(SFX_BOOM);
      P.hp = clampf(P.hp + 25.0f, 0, P.maxhp);
      log_line("boss slain (%s) kills=%d time=%.0fs", ENEMY_NAMES[e->type], kills, elapsed);
      spawn_popup(P.x, P.y - 46, "BOSS SLAIN +HEAL", 0);
    }
  }
}

static int weapons_guard(float raw);
static void damage_player(float raw) {
  if (state != ST_PLAY) return;
  if (weapons_guard(raw)) return;
  float dmg = raw - P.armor;
  if (dmg < 1.0f) dmg = 1.0f;
  SV.life_damage_taken += (long)(dmg + 0.5f);
  if (raw > dmg) SV.life_negated += (long)(raw - dmg + 0.5f);
  P.hp -= dmg;
  sfx_trigger(SFX_HURT);
  hurt_timer = 0.4f;
  spawn_particles(P.x, P.y, 5, RGBA8(255, 70, 50, 255), 110.0f, 5.0f, 0.4f);
}

static void gain_xp(int v);
static void heal_player_amt(float amt);
static int weapon_owned(int wid);

// ---------------------------------------------------------------- destructibles
// STAGE_DATA: destructibleType/Freq/Chance/ChanceMax/maxDestructibles per
// stage; placed points from the stage prefab where present (Gallowdark,
// UnderEmpire), otherwise spawned on walkable ground near the player.
static void spawn_coin_gem(float x, float y, float val, int coin_kind) {
  for (int i = gem_lo; i < MAX_GEMS; i++) {
    if (gems[i].alive) continue;
    gem_lo = i + 1;
    gems[i].alive = 1; gems[i].coin = coin_kind; gems[i].blessed = 0;
    gems[i].x = x + rnd_range(-12, 12); gems[i].y = y + rnd_range(-12, 12);
    gems[i].vx = 0; gems[i].vy = 0; gems[i].val = val;
    return;
  }
}
static int destr_alive_count(void) {
  int n = 0;
  for (int i = 0; i < MAX_DESTR; i++) if (destrs[i].alive) n++;
  return n;
}
static void destr_destroy(Destr *d) {
  float x = d->x, y = d->y;
  int type = d->type;
  d->alive = 0;
  static const unsigned int DCOL[6] = {
    RGBA8(190, 90, 200, 255), RGBA8(120, 220, 255, 255), RGBA8(255, 150, 60, 255),
    RGBA8(255, 170, 60, 255), RGBA8(160, 90, 220, 255), RGBA8(230, 60, 60, 255)};
  spawn_particles(x, y, type == 2 ? 30 : 12, DCOL[type], 200.0f, 5.0f, 0.5f);
  if (type == 2) { // Fire Barrel: explodes, hurts enemies and player
    sfx_trigger(SFX_BOOM);
    float rr = 180.0f;
    float dmg = 240.0f * (1.0f + elapsed / 600.0f);
    for (int i = 0; i < MAX_ENEMIES; i++) {
      Enemy *e = &enemies[i];
      if (!e->alive) continue;
      if (dist2f(x, y, e->x, e->y) < (rr + e->radius) * (rr + e->radius))
        damage_enemy(e, dmg, e->x - x, e->y - y, 1, 0, -1);
    }
    if (dist2f(x, y, P.x, P.y) < rr * rr) damage_player(15.0f);
    log_line("fire barrel exploded at %.0f,%.0f", x, y);
  } else if (type == 0) { // Infestation Node: spawns rippers
    for (int i = 0; i < 3; i++) {
      float a = rnd_range(0, TAU_F);
      spawn_enemy(E_RIPPER, x + cosf(a) * 60.0f, y + sinf(a) * 60.0f);
    }
    spawn_popup(x, y - 30, "INFESTATION!", 0);
    log_line("infestation node burst at %.0f,%.0f", x, y);
  } else if (type == 1) { // Homing Beacon: coin shower
    for (int i = 0; i < 3; i++) spawn_coin_gem(x, y, 10.0f, 1);
    spawn_coin_gem(x, y, 5.0f, 0);
  } else { // Torch / Mushroom / Banner: loot roll
    float r = rndf();
    if (r < 0.35f) spawn_coin_gem(x, y, rnd_range(5, 15), 1);
    else if (r < 0.65f) spawn_coin_gem(x, y, 5.0f, 0);
    else if (r < 0.78f) spawn_coin_gem(x, y, 30.0f, 2); // heal orb (coin==2)
  }
}
static void destr_damage_inst(Destr *d, float dmg) {
  if (!d->alive) return;
  d->hp -= dmg;
  spawn_particles(d->x, d->y - 10.0f, 3, RGBA8(255, 210, 140, 255), 110.0f, 4.0f, 0.3f);
  if (d->hp <= 0.0f) destr_destroy(d);
}
static void destr_hit_radius(float cx, float cy, float rr, float dmg) {
  for (int i = 0; i < MAX_DESTR; i++) {
    Destr *d = &destrs[i];
    if (!d->alive) continue;
    float rad = rr + 20.0f;
    if (dist2f(cx, cy, d->x, d->y) < rad * rad) destr_damage_inst(d, dmg);
  }
}
static void destr_hit_arc(float cx, float cy, float rr, float fx, float fy, float dmg) {
  for (int i = 0; i < MAX_DESTR; i++) {
    Destr *d = &destrs[i];
    if (!d->alive) continue;
    float dx = d->x - cx, dy = d->y - cy;
    float d2 = dx * dx + dy * dy;
    float len = sqrtf(d2) + 0.001f;
    float rad = rr + 20.0f;
    if (d2 < rad * rad && (dx * fx + dy * fy) / len > 0.05f) destr_damage_inst(d, dmg);
  }
}
static void destr_spawn_at(float x, float y) {
  for (int i = 0; i < MAX_DESTR; i++) {
    if (destrs[i].alive) continue;
    memset(&destrs[i], 0, sizeof(destrs[i]));
    destrs[i].alive = 1; destrs[i].type = STAGE_DEFS[cur_stage_idx].destr_type; destrs[i].point_idx = -1; destrs[i].hp = DAMAGE_SCALE;
    destrs[i].x = x; destrs[i].y = y; find_free_pos(&destrs[i].x, &destrs[i].y, 18.0f);
    if (destr_top <= i) destr_top = i + 1;
    return;
  }
}
static void destr_init_stage(void) {
  memset(destrs, 0, sizeof(destrs));
  destr_spawn_timer = 2.0f;
  destr_top = 0;
}
static void destr_update(float dt) {
  const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
  while (destr_top > 0 && !destrs[destr_top - 1].alive) destr_top--;
  for (int i = 0; i < destr_top; i++) {
    if (!destrs[i].alive) continue;
    if (destrs[i].hit_cd > 0) destrs[i].hit_cd -= dt;
    if (dist2f(destrs[i].x, destrs[i].y, P.x, P.y) > 1700.0f * 1700.0f)
      destrs[i].alive = 0; // culled far behind the player
  }
  destr_spawn_timer -= dt;
  if (destr_spawn_timer > 0) return;
  destr_spawn_timer = sd->destr_freq_s < 0.2f ? 0.2f : sd->destr_freq_s;
  if (destr_alive_count() >= sd->destr_max) return;
  float ch = sd->destr_chance + (sd->destr_chance_max - sd->destr_chance) *
             clampf(elapsed / (float)cur_timelimit, 0.0f, 1.0f);
  if (rndf() * 100.0f > ch) return;
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  Destr *slot = NULL;
  for (int i = 0; i < MAX_DESTR; i++) if (!destrs[i].alive) { slot = &destrs[i]; break; }
  if (!slot) return;
  memset(slot, 0, sizeof(*slot));
  slot->alive = 1; slot->type = sd->destr_type; slot->point_idx = -1;
  if (destr_top <= slot - destrs) destr_top = (int)(slot - destrs) + 1;
  slot->hp = DAMAGE_SCALE; // PROPS_DATA maxHp 1 in source units
  int placed_ok = 0;
  int npts = m->ndpoints / 2;
  if (npts > 0) {
    // nearest unused prefab point within reach
    float bestd = 1100.0f * 1100.0f;
    for (int pi = 0; pi < npts; pi++) {
      int used = 0;
      for (int i = 0; i < MAX_DESTR; i++)
        if (destrs[i].alive && destrs[i].point_idx == pi) { used = 1; break; }
      if (used) continue;
      float px = (float)m->dpoints[pi * 2], py = (float)m->dpoints[pi * 2 + 1];
      float dd = dist2f(px, py, P.x, P.y);
      if (dd < bestd) { bestd = dd; slot->point_idx = pi; slot->x = px; slot->y = py; placed_ok = 1; }
    }
  }
  if (!placed_ok) {
    float a = rnd_range(0, TAU_F), dist = rnd_range(340, 720);
    slot->x = P.x + cosf(a) * dist;
    slot->y = P.y + sinf(a) * dist;
    find_free_pos(&slot->x, &slot->y, 18.0f);
  }
  log_line("destructible type=%d spawned at %.0f,%.0f (point %d)",
           slot->type, slot->x, slot->y, slot->point_idx);
}

// ---------------------------------------------------------------- placed objects
static void placed_init_stage(void) {
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  placed_count = 0;
  memset(placed_insts, 0, sizeof(placed_insts));
  for (int i = 0; i < m->nplaced && placed_count < MAX_PLACED; i++) {
    PlacedInst *in = &placed_insts[placed_count++];
    in->alive = 1;
    in->kind = m->placed[i].kind;
    in->type_idx = m->placed[i].type_idx;
    in->x = (float)m->placed[i].x;
    in->y = (float)m->placed[i].y;
  }
  log_line("placed objects: %d", placed_count);
}
static int name_has(const char *s, const char *sub) { return s && strstr(s, sub) != NULL; }
static void placed_burst(float dmg, float rr) {
  sfx_trigger(SFX_BOOM);
  nova_flash = 0.3f;
  spawn_particles(P.x, P.y, 26, RGBA8(255, 170, 80, 255), 260.0f, 6.0f, 0.6f);
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    if (dist2f(P.x, P.y, e->x, e->y) < (rr + e->radius) * (rr + e->radius))
      damage_enemy(e, dmg, e->x - P.x, e->y - P.y, 1, 0, -1);
  }
}
static void placed_collect_all_gems(void) {
  for (int i = 0; i < MAX_GEMS; i++) {
    if (!gems[i].alive) continue;
    gems[i].x = P.x; gems[i].y = P.y;
  }
  sfx_trigger(SFX_PICKUP);
}
// ---- in-run merchant (CustomMerchant placed objects) -----------------------
// Stock is deterministic per merchant (position+stage hash), prices scale with
// player level, purchases are paid with the run's coins and remembered on the
// placed instance (sold mask), exactly one row per offer.
static int merchant_open = 0, merchant_sel = 0, merchant_offer_n = 0;
static PlacedInst *merchant_inst = NULL;
typedef struct { int kind, index, price; } MerchantOffer; // 0 weapon/upgrade, 1 passive, 2 heal
static MerchantOffer merchant_offers[4];
static unsigned int mhash(unsigned int x) { x ^= x >> 16; x *= 0x7feb352dU; x ^= x >> 15; x *= 0x846ca68bU; return x ^ (x >> 16); }
static void merchant_build_offers(void) {
  if (!merchant_inst) return;
  unsigned int h = mhash((unsigned int)(int)merchant_inst->x * 73856093u ^
                         (unsigned int)(int)merchant_inst->y * 19349663u ^
                         (unsigned int)cur_stage_idx * 83492791u);
  merchant_offer_n = 3;
  int wid = (int)(h % (unsigned)WEP_COUNT);
  if (weapon_owned(wid) < 0 && P.w_count >= 6) wid = P.w_id[(h >> 8) % (unsigned)(P.w_count ? P.w_count : 1)];
  merchant_offers[0].kind = 0; merchant_offers[0].index = wid; merchant_offers[0].price = 25 + P.level * 2;
  int pid = (int)((h >> 12) % (unsigned)PAS_COUNT);
  if (P.pas_lvl[pid] >= PASSIVE_DEFS[pid].max_rank) pid = PAS_WOUNDS;
  merchant_offers[1].kind = 1; merchant_offers[1].index = pid; merchant_offers[1].price = 20 + P.level;
  merchant_offers[2].kind = 2; merchant_offers[2].index = 0; merchant_offers[2].price = 12 + P.level;
  if (STAGE_DEFS[cur_stage_idx].silo == SILO_AOS) { // Barak-Nar/Mhornar trade agreement
    merchant_offers[3].kind = 3; merchant_offers[3].index = 0; merchant_offers[3].price = 50;
    merchant_offer_n = 4;
  }
}
static void merchant_open_shop(PlacedInst *in) {
  merchant_inst = in;
  merchant_sel = 0;
  merchant_open = 1;
  merchant_build_offers();
  sfx_trigger(SFX_PICKUP);
  log_line("merchant opened at %.0f,%.0f (coins %d)", in->x, in->y, run_coins);
}
static void merchant_offer_label(int i, char *buf, int sz) {
  const MerchantOffer *o = &merchant_offers[i];
  if (o->kind == 0) {
    int sl = weapon_owned(o->index);
    if (sl >= 0) snprintf(buf, sz, "%s  Level %d", WEAPON_DEFS[o->index].name, P.w_lvl[sl] + 1);
    else snprintf(buf, sz, "%s", WEAPON_DEFS[o->index].name);
  } else if (o->kind == 1) {
    snprintf(buf, sz, "%s  Level %d", PASSIVE_DEFS[o->index].name, P.pas_lvl[o->index] + 1);
  } else if (o->kind == 3) {
    snprintf(buf, sz, "Trade Agreement");
  } else {
    snprintf(buf, sz, "Field Hospital  +Health");
  }
}
static void merchant_buy(void) {
  if (!merchant_inst) return;
  MerchantOffer *o = &merchant_offers[merchant_sel];
  if ((merchant_inst->sold >> merchant_sel) & 1u) { sfx_trigger(SFX_HIT); return; }
  if (run_coins < o->price) { sfx_trigger(SFX_HIT); log_line("merchant: need %d coins (have %d)", o->price, run_coins); return; }
  run_coins -= o->price;
  merchant_inst->sold |= 1u << merchant_sel;
  if (o->kind == 0) {
    int sl = weapon_owned(o->index);
    if (sl >= 0) {
      P.w_lvl[sl]++;
      if (SV.wep_rank[o->index] < P.w_lvl[sl]) SV.wep_rank[o->index] = (unsigned char)P.w_lvl[sl];
    } else if (P.w_count < 6) {
      P.w_id[P.w_count] = o->index; P.w_lvl[P.w_count] = 1; P.w_timer[P.w_count] = weapon_first_delay(o->index, 0.3f);
      P.w_dmg[P.w_count] = 0; P.w_since[P.w_count] = elapsed;
      P.w_count++;
      wep_mark_seen(o->index);
      if (SV.wep_rank[o->index] < 1) SV.wep_rank[o->index] = 1;
    }
  } else if (o->kind == 1) {
    P.pas_lvl[o->index]++;
    SV.pas_seen |= 1u << o->index;
  } else if (o->kind == 3) {
    SV.trades_stage_mask |= 1u << cur_stage_idx;
    log_line("trade agreement signed on stage %d", cur_stage_idx);
  } else {
    heal_player_amt(P.maxhp * 0.5f);
  }
  recompute_stats();
  sfx_trigger(SFX_LEVELUP);
  log_line("merchant bought offer %d for %d (coins left %d)", merchant_sel, o->price, run_coins);
}
static void update_merchant(unsigned int edge) {
  if (edge & SCE_CTRL_UP) merchant_sel = (merchant_sel + merchant_offer_n - 1) % merchant_offer_n;
  if (edge & SCE_CTRL_DOWN) merchant_sel = (merchant_sel + 1) % merchant_offer_n;
  if (edge & SCE_CTRL_CROSS) merchant_buy();
  if (edge & SCE_CTRL_CIRCLE) { merchant_open = 0; merchant_inst = NULL; log_line("merchant closed"); }
}
static void gfx_rect(float x, float y, float w, float h, unsigned int abgr);
static void draw_panel(float x, float y, float w, float h);
static void text_right(float xr, float y, float scale, unsigned int tint, const char *fmt, ...);
static float prompt_at(float x, float y, int g, const char *label, float scale, unsigned int tint);
static void draw_merchant(void) {
  gfx_rect(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 170));
  float px = SCREEN_W * 0.5f - 280, py = 120, pw = 560, ph = 300;
  draw_panel(px, py, pw, ph);
  text_center(px + pw * 0.5f, py + 14, 1.4f, COL_GREEN, "Merchant");
  text_right(px + pw - 20, py + 18, 0.85f, COL_GOLD, "%d coins", run_coins);
  for (int i = 0; i < merchant_offer_n; i++) {
    float ry = py + 62 + (float)i * 54;
    int sold = merchant_inst ? (int)((merchant_inst->sold >> i) & 1u) : 0;
    int foc = merchant_sel == i;
    if (foc) {
      gfx_rect(px + 14, ry - 6, pw - 28, 46, RGBA8(20, 56, 30, 255));
      gfx_rect(px + 14, ry - 6, 2, 46, COL_GREEN);
    }
    char lab[96]; merchant_offer_label(i, lab, sizeof(lab));
    text_draw(px + 28, ry + 4, 0.9f, sold ? RGBA8(130, 130, 130, 255) : (foc ? COL_GOLD : COL_WHITE), "%s", lab);
    text_right(px + pw - 24, ry + 4, 0.9f, sold ? RGBA8(130, 130, 130, 255) : COL_GOLD, sold ? "SOLD" : "%d", merchant_offers[i].price);
  }
  prompt_at(px + 24, py + ph - 34, GLYPH_CROSS, "Buy", 0.8f, COL_CYAN);
  prompt_at(px + 130, py + ph - 34, GLYPH_CIRCLE, "Leave", 0.8f, COL_CYAN);
  prompt_at(px + 250, py + ph - 34, GLYPH_TRIANGLE, "Select", 0.8f, COL_CYAN);
}
static void placed_apply(PlacedInst *in) {
  const char *nm = (in->type_idx >= 0 && in->type_idx < PLACED_TYPE_COUNT)
                   ? PLACED_TYPE_NAMES[in->type_idx] : "";
  float escale = 1.0f + elapsed / 600.0f;
  if (in->kind == 4) { // CustomMerchant: opens the merchant shop overlay
    merchant_open_shop(in);
    log_line("merchant %s opened", nm);
    return;
  }
  if (in->kind == 5) { // ASTRORELAY
    spawn_popup(P.x, P.y - 52, "ASTRORELAY", 0);
    run_coins += 25;
    return;
  }
  if (in->kind == 3) { // RELIC
    sfx_trigger(SFX_LEVELUP);
    spawn_popup(P.x, P.y - 52, "RELIC FOUND!", 0);
    run_coins += 250;
    for (int i = 0; i < 5; i++) spawn_coin_gem(P.x, P.y, 10.0f, 1);
    log_line("relic collected %s", nm);
    return;
  }
  if (in->kind == 1) { // Weapon/powers: passive powerup or floor weapon
    // passive powerups: WS_<NAME> matching PASSIVE_DEFS names
    const char *tname = strchr(nm, ':');
    tname = tname ? tname + 1 : nm;
    char up[48]; int ui = 0;
    for (const char *p = tname; *p && ui < 47; p++) {
      char c = *p;
      if (c >= 'a' && c <= 'z') c = (char)(c - 'a' + 'A');
      up[ui++] = c;
    }
    up[ui] = 0;
    int applied = 0;
    for (int pi = 0; pi < PAS_COUNT; pi++) {
      char pname[48]; int pj = 0;
      for (const char *p = PASSIVE_DEFS[pi].name; *p && pj < 47; p++) {
        char c = *p;
        if (c >= 'a' && c <= 'z') c = (char)(c - 'a' + 'A');
        pname[pj++] = c;
      }
      pname[pj] = 0;
      if (strstr(up, pname) && P.pas_lvl[pi] < PASSIVE_DEFS[pi].max_rank) {
        P.pas_lvl[pi]++;
        SV.pas_seen |= 1u << pi;
        recompute_stats();
        spawn_popup(P.x, P.y - 52, PASSIVE_DEFS[pi].name, 0);
        sfx_trigger(SFX_LEVELUP);
        log_line("powerup %s -> lvl %d (%s)", PASSIVE_DEFS[pi].name, P.pas_lvl[pi], nm);
        applied = 1;
        break;
      }
    }
    if (!applied) {
      // floor weapon by id if in the playable set and a slot is free
      int wid = -1;
      for (int w = 0; w < WEP_COUNT; w++)
        if (strcmp(WEAPON_DEFS[w].id, tname) == 0) { wid = w; break; }
      if (wid >= 0 && weapon_owned(wid) < 0 && P.w_count < 6) {
        P.w_id[P.w_count] = wid; P.w_lvl[P.w_count] = 1; P.w_timer[P.w_count] = weapon_first_delay(wid, 0.3f);
        P.w_dmg[P.w_count] = 0; P.w_since[P.w_count] = elapsed;
        P.w_count++;
        wep_mark_seen(wid);
        if (SV.wep_rank[wid] < 1) SV.wep_rank[wid] = 1;
        spawn_popup(P.x, P.y - 52, WEAPON_DEFS[wid].name, 0);
        sfx_trigger(SFX_LEVELUP);
        log_line("floor weapon %s added", WEAPON_DEFS[wid].name);
      } else {
        run_coins += 50;
        spawn_popup(P.x, P.y - 52, "+50 COINS", 0);
        log_line("floor weapon %s -> coins (maxed/no slot)", nm);
      }
    }
    return;
  }
  if (in->kind == 2 || name_has(nm, "MEDIPACK") || name_has(nm, "AQUA_GHYRANIS")) {
    heal_player_amt(P.maxhp * 0.4f);
    spawn_popup(P.x, P.y - 52, "HEALED", 0);
    sfx_trigger(SFX_PICKUP);
    return;
  }
  if (name_has(nm, "MAGNET")) { placed_collect_all_gems(); spawn_popup(P.x, P.y - 52, "MAGNET!", 0); return; }
  if (name_has(nm, "COLLECTATHON")) {
    placed_collect_all_gems();
    for (int i = 0; i < 8; i++) spawn_coin_gem(P.x, P.y, 15.0f, 1);
    spawn_popup(P.x, P.y - 52, "COLLECTATHON!", 0);
    return;
  }
  if (name_has(nm, "LUCKY_DIE") || name_has(nm, "EIGHT_POINTED_STAR") || name_has(nm, "CURRENCY")) {
    for (int i = 0; i < 8; i++) spawn_coin_gem(P.x, P.y, rnd_range(8, 20), 1);
    spawn_popup(P.x, P.y - 52, "+COINS", 0);
    sfx_trigger(SFX_PICKUP);
    return;
  }
  if (name_has(nm, "CHRONOMANTIC_COG")) {
    for (int i = 0; i < MAX_ENEMIES; i++)
      if (enemies[i].alive) enemies[i].stun_timer = 2.0f;
    spawn_popup(P.x, P.y - 52, "TIME SLOW!", 0);
    return;
  }
  if (name_has(nm, "FRENZON") || name_has(nm, "ONSLAUGHT") || name_has(nm, "LAUD_HAILER") ||
      name_has(nm, "RECAFF") || name_has(nm, "PURITY_SEAL") || name_has(nm, "HELLFIRE")) {
    for (int i = 0; i < 3; i++) spawn_coin_gem(P.x, P.y, 8.0f, 1);
    spawn_coin_gem(P.x, P.y, 5.0f, 0);
    spawn_popup(P.x, P.y - 52, "SALVAGED", 0);
    sfx_trigger(SFX_PICKUP);
    return;
  }
  // grenades / bombs / AoS attack items: radial burst around the player
  placed_burst(260.0f * escale, 190.0f);
  spawn_popup(P.x, P.y - 52, "BOOM!", 0);
  log_line("placed item burst %s", nm);
}
static void placed_update(void) {
  for (int i = 0; i < placed_count; i++) {
    PlacedInst *in = &placed_insts[i];
    if (!in->alive) continue;
    float d2 = dist2f(P.x, P.y, in->x, in->y);
    if (in->kind == 5) { // AstroRelay marker
      if (!in->announced && d2 < 80.0f * 80.0f) {
        in->announced = 1;
        spawn_popup(in->x, in->y - 40, "ASTRORELAY", 0);
      }
      continue;
    }
    if (in->kind == 4) { // merchant: opens on touch, re-arms after walking away
      if (d2 > 90.0f * 90.0f) { in->announced = 0; continue; }
      if (!in->announced && d2 < 54.0f * 54.0f) {
        in->announced = 1;
        merchant_open_shop(in);
        return;
      }
      continue;
    }
    if (d2 < 42.0f * 42.0f) {
      in->alive = 0;
      placed_apply(in);
      if (state != ST_PLAY) return; // level-up may have triggered
    }
  }
}

static void fire_projectile(float angle, float dmg, float speed, float life, int pierce,
                            int homing, float hit_r, int chain, int crit, float grow, int src_slot) {
  for (int i = proj_lo; i < MAX_PROJ; i++) {
    if (projs[i].alive) continue;
    Proj *pr = &projs[i];
    proj_lo = i + 1;
    pr->alive = 1; pr->id = proj_seq++;
    pr->x = P.x + cosf(P.facing_angle) * 26; pr->y = P.y + sinf(P.facing_angle) * 26 - 6;
    pr->vx = cosf(angle) * speed; pr->vy = sinf(angle) * speed;
    pr->dmg = dmg; pr->life = life; pr->age = 0.0f; pr->pierce = pierce;
    pr->hit_r = hit_r; pr->homing = homing; pr->chain = chain; pr->crit = crit; pr->grow = grow; pr->src = src_slot;
    sfx_trigger_wep((src_slot >= 0 && src_slot < P.w_count) ? P.w_id[src_slot] : -1);
    spawn_particles(pr->x, pr->y, 2, RGBA8(255, 200, 90, 255), 60.0f, 3.0f, 0.15f);
    return;
  }
}

static void spawn_eproj(float x, float y, float angle, float speed, float dmg, float life, float radius) {
  for (int i = 0; i < 160; i++) {
    if (eprojs[i].alive) continue;
    EProj *pr = &eprojs[i];
    pr->alive = 1;
    pr->x = x; pr->y = y;
    pr->vx = cosf(angle) * speed; pr->vy = sinf(angle) * speed;
    pr->dmg = dmg; pr->life = life; pr->radius = radius;
    return;
  }
}

#include "enemy_scan.h"
static Enemy *nearest_enemy(float x, float y, float maxd2) {
  Enemy *best = NULL; float bd = maxd2;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    if (!enemies[i].alive) continue;
    float d = dist2f(x, y, enemies[i].x, enemies[i].y);
    if (d < bd) { bd = d; best = &enemies[i]; }
  }
  return best;
}

static int weapon_owned(int wid) {
  for (int i = 0; i < P.w_count; i++) if (P.w_id[i] == wid) return i;
  return -1;
}
static int passive_distinct_count(void) {
  int n = 0;
  for (int i = 0; i < PAS_COUNT; i++) if (P.pas_lvl[i] > 0) n++;
  return n;
}
static void choice_label(const Choice *c, char *buf, size_t n) {
  switch (c->kind) {
    case CH_NEW_WEAPON: snprintf(buf, n, "%s", WEAPON_DEFS[c->index].name); break;
    case CH_UPGRADE: snprintf(buf, n, "%s LV%d", WEAPON_DEFS[P.w_id[c->index]].name, P.w_lvl[c->index] + 1); break;
    case CH_PASSIVE: snprintf(buf, n, "%s LV%d", PASSIVE_DEFS[c->index].name, P.pas_lvl[c->index] + 1); break;
    case CH_HEAL: snprintf(buf, n, "PATCH UP"); break;
    case CH_INFO: snprintf(buf, n, "CHANCE"); break;
    case CH_EVOLUTION: snprintf(buf, n, "EVOLVE: %s", WEAPON_DEFS[WEAPON_DEFS[P.w_id[c->index]].evo_into].name); break;
    default: snprintf(buf, n, "?"); break;
  }
}
static void choice_desc(const Choice *c, char *buf, size_t n) {
  if (c->kind == CH_INFO) { snprintf(buf, n, "Increase your Chance for an opportunity to get 4 choices."); return; }
  if (c->kind == CH_PASSIVE) { snprintf(buf, n, "%s", PASSIVE_DEFS[c->index].desc); return; }
  if (c->kind == CH_HEAL) { snprintf(buf, n, "+40 HP"); return; }
  int wid = (c->kind == CH_NEW_WEAPON) ? c->index
          : (c->kind == CH_EVOLUTION) ? WEAPON_DEFS[P.w_id[c->index]].evo_into : P.w_id[c->index];
  int lvl = (c->kind == CH_UPGRADE) ? P.w_lvl[c->index] + 1 : 1;
  const WeaponLevelStats *s = &WEAPON_DEFS[wid].levels[lvl - 1];
  snprintf(buf, n, "DMG %d INT %.1fS AMT %d", (int)(s->power * DAMAGE_SCALE * P.might + 0.5f),
           s->interval_s * P.cd_mul, s->amount + amount_bonus());
}
static void build_choices(void) {
  Choice pool[40];
  int np = 0;
  const HeroDef *h = &HERO_DEFS[P.hero];
  for (int s = 0; s < P.w_count; s++) { // evolutions first (maxed + synergy passive)
    const WeaponDef *d = &WEAPON_DEFS[P.w_id[s]];
    if (P.w_lvl[s] >= d->max_level && d->evo_into >= 0 &&
        (d->requires_passive < 0 || P.pas_lvl[d->requires_passive] >= 1))
      pool[np++] = (Choice){CH_EVOLUTION, s};
  }
  if (P.w_count < 6) {
    for (int wid = 0; wid < WEP_COUNT; wid++) {
      const WeaponDef *d = &WEAPON_DEFS[wid];
      if (d->is_evolution || wid == WEP_PSYOCULUM) continue; // psyoculum is hidden/special in source data
      if (d->levels[0].power <= 0.01f) continue; // sentinel placeholder weapons (e.g. Archeotech base-select)
      if (d->silo != h->silo) continue;
      if (weapon_owned(wid) >= 0) continue;
      pool[np++] = (Choice){CH_NEW_WEAPON, wid};
    }
  }
  for (int s = 0; s < P.w_count; s++)
    if (P.w_lvl[s] < WEAPON_DEFS[P.w_id[s]].max_level) pool[np++] = (Choice){CH_UPGRADE, s};
  if (passive_distinct_count() < 6) {
    for (int p = 0; p < PAS_COUNT; p++)
      if (P.pas_lvl[p] < PASSIVE_DEFS[p].max_rank) pool[np++] = (Choice){CH_PASSIVE, p};
  }
  if (P.hp < P.maxhp * 0.85f) pool[np++] = (Choice){CH_HEAL, 0};
  if (np == 0) pool[np++] = (Choice){CH_HEAL, 0};
  for (int i = np - 1; i > 0; i--) { // shuffle
    int j = rnd_int(0, i);
    Choice t = pool[i]; pool[i] = pool[j]; pool[j] = t;
  }
  for (int i = 0; i < np; i++) { // evolution (if any) offered first
    if (pool[i].kind == CH_EVOLUTION) { Choice t = pool[0]; pool[0] = pool[i]; pool[i] = t; break; }
  }
  for (int i = 0; i < 3; i++) levelup_choices[i] = pool[i % np];
  {
    float luck = HERO_DEFS[P.hero].luck + PASSIVE_DEFS[PAS_CHANCE].luck * (float)P.pas_lvl[PAS_CHANCE] + cur_luck_bonus;
    float p4 = clampf(0.10f * luck, 0.0f, 0.5f);
    if (np > 3 && rndf() < p4) levelup_choices[3] = pool[3 % np];
    else levelup_choices[3] = (Choice){CH_INFO, 0};
    choice_count = 4;
  }
}
static void apply_choice(const Choice *c) {
  char lab[64]; choice_label(c, lab, sizeof(lab));
  switch (c->kind) {
    case CH_NEW_WEAPON:
      P.w_id[P.w_count] = c->index; P.w_lvl[P.w_count] = 1;
      P.w_timer[P.w_count] = weapon_first_delay(c->index, 0.4f); P.w_burst_left[P.w_count] = 0; P.w_burst_timer[P.w_count] = 0;
      P.w_since[P.w_count] = elapsed;
      P.w_count++;
      wep_mark_seen(c->index);
      if (SV.wep_rank[c->index] < 1) SV.wep_rank[c->index] = 1;
      break;
    case CH_UPGRADE:
      P.w_lvl[c->index]++;
      if (SV.wep_rank[P.w_id[c->index]] < P.w_lvl[c->index]) SV.wep_rank[P.w_id[c->index]] = (unsigned char)P.w_lvl[c->index];
      break;
    case CH_EVOLUTION: {
      int s = c->index;
      P.w_id[s] = WEAPON_DEFS[P.w_id[s]].evo_into; P.w_lvl[s] = 1;
      P.w_timer[s] = weapon_first_delay(P.w_id[s], 0.5f); P.w_burst_left[s] = 0; P.w_since[s] = elapsed;
      wep_mark_seen(P.w_id[s]);
      if (SV.wep_rank[P.w_id[s]] < 1) SV.wep_rank[P.w_id[s]] = 1;
      break;
    }
    case CH_PASSIVE: {
      P.pas_lvl[c->index]++;
      SV.pas_seen |= 1u << c->index;
      if (c->index == PAS_WOUNDS) {
        float add = (float)HERO_DEFS[P.hero].maxhp * PASSIVE_DEFS[PAS_WOUNDS].maxhp_frac;
        P.maxhp += add; P.hp = clampf(P.hp + add, 0, P.maxhp);
      }
      if (c->index == PAS_REDEPLOYMENT) P.revivals_left += PASSIVE_DEFS[PAS_REDEPLOYMENT].revivals;
      break;
    }
    case CH_HEAL: P.hp = clampf(P.hp + 40.0f, 0, P.maxhp); break;
  }
  recompute_stats();
  log_line("choice applied: %s (weapons=%d hp=%.0f/%.0f might=%.2f)", lab, P.w_count, P.hp, P.maxhp, P.might);
}

static void open_levelup(void) {
  sfx_trigger(SFX_LEVELUP);
  build_choices();
  levelup_sel = 0; levelup_wait = 0.0f;
  state = ST_LEVELUP;
  char a[64], b[64], cc[64];
  choice_label(&levelup_choices[0], a, sizeof(a));
  choice_label(&levelup_choices[1], b, sizeof(b));
  choice_label(&levelup_choices[2], cc, sizeof(cc));
  log_line("LEVEL UP -> level %d, choices: %s | %s | %s", P.level, a, b, cc);
}

static void gain_xp(int v) {
  float mul = cur_xp_mul *
    (1.0f + PASSIVE_DEFS[PAS_VETERANCY].growth * (float)P.pas_lvl[PAS_VETERANCY]) *
    (1.0f + PASSIVE_DEFS[PAS_CORRUPTION].curse * (float)P.pas_lvl[PAS_CORRUPTION]);
  P.xp += (int)((float)v * mul + 0.5f);
  while (P.xp >= P.xp_next) {
    P.xp -= P.xp_next;
    P.level++;
    P.xp_next = xp_needed_for(P.level);
    if (state == ST_PLAY) { open_levelup(); break; }
  }
}

static void reset_game(int go_title) {
  // current stage + its data mods (set before recompute_stats/spawning)
  cur_stage_idx = stage_force >= 0 ? stage_force : selected_stage_idx;
  if (cur_stage_idx < 0 || cur_stage_idx >= STAGE_COUNT_ALL) cur_stage_idx = 0;
  {
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    cur_clock = sd->clock_s > 0 ? sd->clock_s : 1.0f;
    cur_player_mul = sd->player_spd;
    cur_enemy_mul = sd->enemy_spd;
    cur_proj_mul = sd->proj_spd;
    cur_gold_mul = sd->gold_mul;
    cur_hp_mul = sd->hp_mul;
    cur_xp_mul = sd->xp_bonus > 0 ? sd->xp_bonus : 1.0f;
    cur_luck_bonus = sd->luck_bonus;
    cur_timelimit = sd->timelimit > 0 ? sd->timelimit : 1500;
    cur_world_w = STAGE_MAPS[cur_stage_idx].world_w;
    cur_world_h = STAGE_MAPS[cur_stage_idx].world_h;
    cam_scale_cur = CAM_SCALE * (sd->zoom > 0.0f ? sd->zoom / 1.15f : 1.0f);
    load_map_sheet(cur_stage_idx);
    build_collision();
    map_mesh_build(cur_stage_idx, coll_open);
    set_music_track(cur_stage_idx);
    pending_unlock_idx = -1;
    log_line("stage %d: %s (timelimit=%ds clock=%g pspd=%g espd=%g gold=%g hp=%g zoom=%g camscale=%.3f destr=%d)", cur_stage_idx, sd->name, cur_timelimit, cur_clock, cur_player_mul, cur_enemy_mul, cur_gold_mul, cur_hp_mul, sd->zoom, cam_scale_cur, sd->destr_type);
  }
  run_coins = 0;
  memset(enemies, 0, sizeof(enemies));
  memset(projs, 0, sizeof(projs));
  weapons_reset();
  memset(eprojs, 0, sizeof(eprojs));
  memset(corpses, 0, sizeof(corpses));
  memset(wvfxs, 0, sizeof(wvfxs));
  memset(gems, 0, sizeof(gems));
  memset(parts, 0, sizeof(parts));
  proj_lo = gem_lo = part_lo = 0;
  memset(pops, 0, sizeof(pops));
  memset(&P, 0, sizeof(P));
  P.hero = hero_sel;
  {
    const HeroDef *h = &HERO_DEFS[P.hero];
    {
      const StageMap *mp = &STAGE_MAPS[cur_stage_idx];
      P.x = mp->start_x >= 0 ? (float)mp->start_x : cur_world_w * 0.5f;
      P.y = mp->start_y >= 0 ? (float)mp->start_y : cur_world_h * 0.5f;
      if (roam_test && coll_open) { P.x += 4000.0f; P.y += 1500.0f; } // dev: prove tiling far out
    }
    P.facing_angle = 0.0f; P.facing_x = 1.0f;
    for (int pi = 0; pi < PAS_COUNT; pi++) P.pas_lvl[pi] = SV.meta[pi];
    P.maxhp = P.hp = (float)h->maxhp * (1.0f + PASSIVE_DEFS[PAS_WOUNDS].maxhp_frac * (float)P.pas_lvl[PAS_WOUNDS]);
    P.revivals_left = PASSIVE_DEFS[PAS_REDEPLOYMENT].revivals * P.pas_lvl[PAS_REDEPLOYMENT];
    P.level = 1 + h->ex_levels;
    P.xp = 0; P.xp_next = xp_needed_for(P.level);
    P.w_count = 1;
    P.w_id[0] = h->starting_weapon;
    if (weapon_force >= 0) P.w_id[0] = weapon_force; // dev hook
    P.w_lvl[0] = 1 + h->ex_levels;
    if (P.w_lvl[0] > WEAPON_DEFS[P.w_id[0]].max_level) P.w_lvl[0] = WEAPON_DEFS[P.w_id[0]].max_level;
    P.w_timer[0] = weapon_first_delay(P.w_id[0], 0.4f);
    wep_mark_seen(P.w_id[0]);
    if (SV.wep_rank[P.w_id[0]] < P.w_lvl[0]) SV.wep_rank[P.w_id[0]] = (unsigned char)P.w_lvl[0];
    recompute_stats();
    log_line("reset hero=%s weapon=%s lv=%d player_level=%d hp=%.0f speed=%.0f magnet=%.0f pos=%.0f,%.0f open=%d roam=%d",
      h->name, WEAPON_DEFS[P.w_id[0]].name, P.w_lvl[0], P.level, P.hp, P.speed, P.magnet, P.x, P.y, coll_open, roam_test);
  }
  elapsed = 0; kills = 0; victory = 0;
  creep_next_t = 150.0f;
  player_dying = 0; player_death_timer = 0.0f;
  {
    char hb[64];
    snprintf(hb, sizeof(hb), "app0:hdeath%d.lzt", P.hero);
    int hr = load_single_tex(&hero_death_tex, &hero_death_page, hb, 1);
    log_line("hero death atlas hero=%d %s load=%d", P.hero, hb, hr);
  }
  spawn_timer = 0.6f; boss_timer = 70.0f; boss_alt = 0; boss_run_idx = 0;
  destr_init_stage();
  placed_init_stage();
  swarm_events_done = 0;
  // props now come from the exact stage map (STAGE_MAPS) — see draw_world
  hurt_timer = 0; nova_flash = 0; autotest_revived = 0; next_milestone = 30;
  if (coll_open) {
    // open tiling stage: camera follows the player with no world-edge clamp
    cam_x = P.x - (SCREEN_W * 0.5f) / cam_scale_cur;
    cam_y = P.y - (SCREEN_H * 0.5f) / cam_scale_cur;
  } else {
    cam_x = clampf(P.x - (SCREEN_W * 0.5f) / cam_scale_cur, 0, cur_world_w - SCREEN_W / cam_scale_cur);
    cam_y = clampf(P.y - (SCREEN_H * 0.5f) / cam_scale_cur, 0, cur_world_h - SCREEN_H / cam_scale_cur);
  }
  // Rescue positions from the stage scene (fallback: offsets from start)
  {
    const StageMap *mp = &STAGE_MAPS[cur_stage_idx];
    rescue_active[0] = rescue_active[1] = 1;
    if (mp->rescue_x0 >= 0) { rescue_x[0] = (float)mp->rescue_x0; rescue_y[0] = (float)mp->rescue_y0; }
    else { rescue_x[0] = clampf(P.x - 520.0f, 80, cur_world_w - 80); rescue_y[0] = clampf(P.y - 380.0f, 80, cur_world_h - 80); }
    if (mp->rescue_x1 >= 0) { rescue_x[1] = (float)mp->rescue_x1; rescue_y[1] = (float)mp->rescue_y1; }
    else { rescue_x[1] = clampf(P.x + 560.0f, 80, cur_world_w - 80); rescue_y[1] = clampf(P.y + 420.0f, 80, cur_world_h - 80); }
  }
  // STAGE_DATA minute 0 starting spawns around the player
  {
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    int stype = (sd->spawn_minutes > 0) ? sd->spawns[0].types[0] : E_RIPPER;
    for (int i = 0; i < sd->starting_spawns; i++) {
      float a = rnd_range(0, TAU_F), d = rnd_range(350, 820);
      spawn_enemy(stype,
        clampf(P.x + cosf(a) * d, 40, cur_world_w - 40),
        clampf(P.y + sinf(a) * d, 40, cur_world_h - 40));
    }
    // paint pot pickup for this stage (if it has one and it is uncollected)
    int pot_idx = sd->pot_idx;
    if (pot_idx < 0) // PAINT_POT_DATA assigns every pot to its stage by name
      for (int pi = 0; pi < PAINT_POT_COUNT; pi++)
        if (strcmp(PAINT_POTS[pi].stage_name, sd->name) == 0) { pot_idx = pi; break; }
    pot_active = 0; pot_type_idx = pot_idx;
    if (pot_type_idx >= 0 && !((SV.paint_mask >> pot_type_idx) & 1u)) {
      const StageMap *mp = &STAGE_MAPS[cur_stage_idx];
      if (mp->pot_x >= 0) {
        pot_x = (float)mp->pot_x; pot_y = (float)mp->pot_y; // exact scene position
      } else {
        float a = rnd_range(0, TAU_F), d = rnd_range(700, 1200);
        pot_x = clampf(P.x + cosf(a) * d, 90, cur_world_w - 90);
        pot_y = clampf(P.y + sinf(a) * d, 90, cur_world_h - 90);
      }
      pot_active = 1;
      log_line("paint pot %s placed at %.0f,%.0f", PAINT_POTS[pot_type_idx].name, pot_x, pot_y);
    }
  }
  state = go_title ? ST_SPLASH : ST_PLAY;
}

// ---------------------------------------------------------------- spawning
static int live_enemies(void) {
  int n = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) n++;
  return n;
}

// Per-stage minute tables come from STAGE_DATA via generated SPAWNS_<stage>
// (see gen_data_tables.py): freq/cap/types per minute.
static void try_spawn(float dt) {
  spawn_timer -= dt;
  boss_timer -= dt;
  // Boss schedule from STAGE_DATA `bosses` (minute -> boss id), generated
  // into BOSSES_<stage> by gen_data_tables.py. boss_force_now (dev hook)
  // spawns the stage's final boss immediately for captures.
  {
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    if (boss_force_now && sd->nbosses > 0) {
      boss_force_now = 0;
      int fmax = 0;
      for (int i = 0; i < sd->nbosses; i++)
        if (sd->bosses[i].minute > fmax) fmax = sd->bosses[i].minute;
      for (int i = 0; i < sd->nbosses; i++) {
        if (sd->bosses[i].minute != fmax) continue;
        const BossSpawn *bs = &sd->bosses[i];
        float a = rnd_range(0, TAU_F);
        spawn_enemy_ex(bs->type,
          csx(P.x + cosf(a) * 620), csy(P.y + sinf(a) * 620),
          bs->hp, bs->power, bs->speed, bs->xp10 > 0 ? bs->xp10 : -1, 1);
        sfx_trigger(SFX_BOSS);
        log_line("boss(now) %s spawned at time=%.0fs", ENEMY_DEFS[bs->type].name, elapsed);
        char pb[32]; snprintf(pb, sizeof(pb), "%s!", ENEMY_NAMES[bs->type]);
        spawn_popup(P.x, P.y - 60, pb, 0);
      }
      boss_run_idx = sd->nbosses;
    }
    while (boss_run_idx < sd->nbosses &&
           elapsed >= (float)sd->bosses[boss_run_idx].minute * 60.0f) {
      const BossSpawn *bs = &sd->bosses[boss_run_idx++];
      float a = rnd_range(0, TAU_F);
      spawn_enemy_ex(bs->type,
        csx(P.x + cosf(a) * 620), csy(P.y + sinf(a) * 620),
        bs->hp, bs->power, bs->speed, bs->xp10 > 0 ? bs->xp10 : -1, 1);
      sfx_trigger(SFX_BOSS);
      log_line("boss %s (minute %d) spawned at time=%.0fs hp=%.0f",
               ENEMY_DEFS[bs->type].name, bs->minute, elapsed, bs->hp);
      char pb[32]; snprintf(pb, sizeof(pb), "%s!", ENEMY_NAMES[bs->type]);
      spawn_popup(P.x, P.y - 60, pb, 0);
    }
  }
  // Imperial Bastion STAGE_DATA swarm events: t=0.1s +3, 0.8s +2, 7s +5, 21s +11
  if (cur_stage_idx == 0) {
    static const float ev_t[4] = {0.1f, 0.8f, 7.0f, 21.0f};
    static const int ev_n[4] = {3, 2, 5, 11};
    while (swarm_events_done < 4 && elapsed >= ev_t[swarm_events_done]) {
      int n = ev_n[swarm_events_done++];
      for (int i = 0; i < n; i++) {
        float a = rnd_range(0, TAU_F), d = rnd_range(480, 700);
        spawn_enemy(E_RIPPER, csx(P.x + cosf(a) * d), csy(P.y + sinf(a) * d));
      }
      log_line("swarm event %d: +%d Ripper Swarm at %.1fs", swarm_events_done, n, elapsed);
    }
  }
  {
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    int minute = (int)(elapsed / 60.0f);
    if (minute > sd->spawn_minutes - 1) minute = sd->spawn_minutes - 1;
    if (minute < 0) minute = 0;
    const SpawnMinute *row = &sd->spawns[minute];
    int cap = row->cap;
    if (cap > MAX_ENEMIES - 8) cap = MAX_ENEMIES - 8;
    if (cap < 1) cap = 1;
    if (spawn_timer > 0) return;
    spawn_timer = row->freq_s < 0.15f ? 0.15f : row->freq_s;
    if (live_enemies() >= cap) return;
    // (spawn position + type selection below uses `row`)
    float side = rndf();
    float x, y;
    float margin = 70.0f;
    if (side < 0.5f) { x = rnd_range(cam_x - margin, cam_x + SCREEN_W / cam_scale_cur + margin); y = (rndf() < 0.5f) ? cam_y - margin : cam_y + SCREEN_H / cam_scale_cur + margin; }
    else { y = rnd_range(cam_y - margin, cam_y + SCREEN_H / cam_scale_cur + margin); x = (rndf() < 0.5f) ? cam_x - margin : cam_x + SCREEN_W / cam_scale_cur + margin; }
    if (!coll_open) { x = clampf(x, 30, cur_world_w - 30); y = clampf(y, 30, cur_world_h - 30); }
    spawn_enemy(row->types[rnd_int(0, row->ntypes - 1)], x, y);
  }
}

// Where update_play spends its time ("PERF part" lines, only while the perf hook is on).
static const char *const PERF_PARTS[] = {"other", "weapons", "enemies", "separate", "walls", "props", "shots", "pickups", "effects"};
#define PERF_NPARTS ((int)(sizeof(PERF_PARTS) / sizeof(PERF_PARTS[0])))
static int perf_on = 0;
static uint64_t perf_part_us[PERF_NPARTS], perf_part_t0;
static inline void perf_part(int done) { // the time since the last call belongs to this part
  if (!perf_on) return;
  uint64_t t = sceKernelGetProcessTimeWide();
  perf_part_us[done] += t - perf_part_t0;
  perf_part_t0 = t;
}

// ---------------------------------------------------------------- update
static void ai_input(float *dx, float *dy) {
  float bestx = 0, besty = 0, bd = 1e18f;
  for (int i = 0; i < MAX_GEMS; i++) {
    if (!gems[i].alive) continue;
    float d = dist2f(P.x, P.y, gems[i].x, gems[i].y);
    if (d < bd) { bd = d; bestx = gems[i].x; besty = gems[i].y; }
  }
  float mx = 0, my = 0;
  // melee-only loadouts (e.g. Malum's Chainsword) must close in to fight;
  // the kite/flee behaviour below is for ranged starters.
  int has_ranged = 0;
  for (int s = 0; s < P.w_count; s++) {
    int a = WEAPON_DEFS[P.w_id[s]].archetype;
    if (a == ARCH_PROJECTILE || a == ARCH_HOMING || a == ARCH_RADIAL) has_ranged = 1;
  }
  float search_r = has_ranged ? 340.0f : 760.0f;
  Enemy *near = nearest_enemy(P.x, P.y, search_r * search_r);
  float ndist = near ? sqrtf(dist2f(P.x, P.y, near->x, near->y)) : 1e9f;
  if (bd < 700.0f * 700.0f && (ndist > 300.0f || bd < ndist * ndist * 0.25f)) {
    float len = sqrtf(bd) + 0.001f;
    float w = (ndist > 300.0f) ? 1.0f : 0.4f;
    mx = (bestx - P.x) / len * w; my = (besty - P.y) / len * w;
  }
  if (near && !has_ranged) {
    float len = ndist + 0.001f;
    mx = (near->x - P.x) / len; my = (near->y - P.y) / len;
    if (ndist < 90.0f) { mx = 0; my = 0; } // in melee range: stand and swing
  } else if (near) {
    float dxn = P.x - near->x, dyn = P.y - near->y;
    float len = sqrtf(dxn * dxn + dyn * dyn) + 0.001f;
    float fw = 1.0f + (340.0f - ndist) / 120.0f; // flee harder the closer the enemy
    if (fw > 3.0f) fw = 3.0f;
    mx += dxn / len * fw; my += dyn / len * fw;
  }
  if (mx == 0 && my == 0) { // lazy circle patrol
    float a = elapsed * 0.55f;
    mx = cosf(a); my = sinf(a) * 0.7f;
  }
  float len = sqrtf(mx * mx + my * my);
  if (len < 0.001f) { *dx = 0; *dy = 0; return; }
  *dx = mx / len; *dy = my / len;
}

// ---------------------------------------------------------------- weapons (data-driven)
static float roll_damage(const WeaponLevelStats *s, int *crit_out) {
  float dmg = s->power * DAMAGE_SCALE;
  int crit = (s->crit_chance > 0.0f && rndf() < s->crit_chance) ? 1 : 0;
  if (crit) dmg *= s->crit_mul;
  *crit_out = crit;
  return dmg;
}
static void face_toward(Enemy *t) {
  if (!t) return;
  P.facing_angle = atan2f(t->y - P.y, t->x - P.x);
  if (t->x < P.x - 10) P.facing_x = -1; else if (t->x > P.x + 10) P.facing_x = 1;
}
static void heal_player_amt(float amt) {
  float before = P.hp;
  P.hp = clampf(P.hp + amt, 0, P.maxhp);
  SV.life_healing += (long)((P.hp - before) + 0.5f);
  spawn_particles(P.x, P.y, 10, RGBA8(120, 255, 140, 255), 80.0f, 4.0f, 0.5f);
}
static float sustain_heal_mul(void) { return 1.0f + 0.25f * (float)P.pas_lvl[PAS_SUSTAIN]; }
#include "weapons.h"
#include "weapons_40k.h"
#include "weapons_aos.h"
static int weapon_ported(int wid) { return wep_impl(wid) != NULL; }
// Prefab-sourced base bolt radius (Weapon._boltRadius / <BoltRadius>), scaled by area.
static float weapon_bolt_radius(int wid, const WeaponLevelStats *st) {
  float r = WEAPON_DEFS[wid].bolt_radius;
  return (r > 0.0f ? r : 7.0f) * st->area;
}
// Prefab firstFireDelayMS when the source sets one, else the old fallback.
static float weapon_first_delay(int wid, float fallback) {
  float d = WEAPON_DEFS[wid].first_fire_delay_s;
  return d > 0.0f ? d : fallback;
}
static void fire_volley(int slot, const WeaponLevelStats *st) {
  int wid = P.w_id[slot];
  if (wid == WEP_VIVISPECTRUM) { // healing pulses (evolved Narthecium)
    heal_player_amt(6.0f * P.might * sustain_heal_mul());
    return;
  }
  int n = st->amount + amount_bonus();
  float range = 620.0f * st->area; if (range > 950.0f) range = 950.0f;
  Enemy *t = nearest_enemy(P.x, P.y, range * range);
  float base = t ? atan2f(t->y - P.y, t->x - P.x) : P.facing_angle;
  if (t) face_toward(t);
  int homing = (wid == WEP_HEARTSEEKER || wid == WEP_RUNICPOWER || WEAPON_DEFS[wid].archetype == ARCH_HOMING) ? 1 : 0;
  int chain = (wid == WEP_RUNICPOWER) ? 1 : 0;
  float speed = (wid == WEP_WARIRON) ? 430.0f * st->speed : 520.0f * st->speed;
  for (int i = 0; i < n; i++) {
    int crit; float dmg = roll_damage(st, &crit);
    float off = (n == 1) ? 0.0f : ((float)i - (n - 1) * 0.5f) * 0.14f;
    fire_projectile(base + off, dmg, speed, fmaxf(0.25f, st->duration_s),
                    st->penetrating, homing, weapon_bolt_radius(wid, st), chain, crit, 0.0f, slot);
  }
}
// Fixed firing pattern (Storm Bolter): one direction at a time, a pair of
// bolts per tick (StormBolter.FireInDirection calls FireProjectileLocal with
// index and index+1). Directions come from the prefab's firingPatternAndOffset.
static void fire_pattern_pair(int slot, const WeaponLevelStats *st, int idx) {
  int wid = P.w_id[slot];
  const WeaponDef *wd = &WEAPON_DEFS[wid];
  float range = 620.0f * st->area; if (range > 950.0f) range = 950.0f;
  Enemy *t = nearest_enemy(P.x, P.y, range * range);
  float base = t ? atan2f(t->y - P.y, t->x - P.x) : P.facing_angle;
  if (t) face_toward(t);
  float a = base + atan2f(wd->pattern_dy[idx], wd->pattern_dx[idx]);
  for (int k = 0; k < 2; k++) {
    int crit; float dmg = roll_damage(st, &crit);
    fire_projectile(a, dmg, 520.0f * st->speed, fmaxf(0.25f, st->duration_s),
                    st->penetrating, 0, weapon_bolt_radius(wid, st), 0, crit, 0.0f, slot);
  }
}
// which slash of the current melee burst we are on (for alternating-side swings)
static int melee_slash_idx = 0;
// Horizontal slash: a forward rectangular hitbox (length x half-width) matching the
// 160x64 slash VFX, penetrating ("hacks through"). vfx: 0/1 = wvfx set, -1 = particles.
static void do_melee_slash(const WeaponLevelStats *st, int slot, float ang, int vfx) {
  float rr = 150.0f * st->area;   // slash reach
  float hw = 52.0f * st->area;    // slash half-width (band, not a 180 cone)
  float fx = cosf(ang), fy = sinf(ang);
  float px = -fy, py = fx;        // perpendicular
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    float dx = e->x - P.x, dy = e->y - P.y;
    float fd = dx * fx + dy * fy;             // forward distance
    float sd = fabsf(dx * px + dy * py);      // sideways distance
    if (fd > -e->radius && fd < rr + e->radius && sd < hw + e->radius) {
      int crit; float dmg = roll_damage(st, &crit);
      damage_enemy(e, dmg, fx * 40.0f, fy * 40.0f, 1, crit, slot);
    }
  }
  { int crit; float dmg = roll_damage(st, &crit); destr_hit_arc(P.x, P.y, rr, fx, fy, dmg); }
  if (vfx >= 0)
    spawn_wvfx(vfx, P.x + fx * rr * 0.45f, P.y + fy * rr * 0.45f, ang, st->area);
  else
    spawn_particles(P.x + fx * 44.0f, P.y + fy * 44.0f, 8, RGBA8(255, 200, 120, 255), 160.0f, 4.0f, 0.3f);
}
static void activate_weapon(int slot, const WeaponLevelStats *st) {
  int wid = P.w_id[slot];
  float range = 620.0f * st->area; if (range > 950.0f) range = 950.0f;
  Enemy *t = nearest_enemy(P.x, P.y, range * range);
  switch (wid) {
    case WEP_VORTEX: {
      float ex = t ? t->x : P.x + cosf(P.facing_angle) * 160.0f;
      float ey = t ? t->y : P.y + sinf(P.facing_angle) * 160.0f;
      float rr = 150.0f * st->area;
      nova_flash = 0.35f; sfx_trigger(SFX_BOOM);
      spawn_particles(ex, ey, 34, RGBA8(190, 140, 255, 255), 280.0f, 7.0f, 0.7f);
      for (int i = 0; i < MAX_ENEMIES; i++) {
        Enemy *e = &enemies[i];
        if (!e->alive) continue;
        if (dist2f(ex, ey, e->x, e->y) < (rr + e->radius) * (rr + e->radius)) {
          int crit; float dmg = roll_damage(st, &crit);
          damage_enemy(e, dmg, e->x - ex, e->y - ey, 1, crit, slot);
        }
      }
      { int crit; float dmg = roll_damage(st, &crit); destr_hit_radius(ex, ey, rr, dmg); }
      break;
    }
    case WEP_NARTHECIUM: {
      heal_player_amt((10.0f + (float)st->custom1 * 6.0f) * P.might * sustain_heal_mul());
      float rr = 130.0f * st->area;
      for (int i = 0; i < MAX_ENEMIES; i++) {
        Enemy *e = &enemies[i];
        if (!e->alive) continue;
        if (dist2f(P.x, P.y, e->x, e->y) < (rr + e->radius) * (rr + e->radius)) {
          int crit; float dmg = roll_damage(st, &crit) * 0.5f;
          damage_enemy(e, dmg, e->x - P.x, e->y - P.y, 1, crit, slot);
        }
      }
      { int crit; float dmg = roll_damage(st, &crit) * 0.5f; destr_hit_radius(P.x, P.y, rr, dmg); }
      spawn_popup(P.x, P.y - 44, "HEALED", 0);
      break;
    }
    case WEP_BANNER: {
      heal_player_amt(16.0f * P.might * sustain_heal_mul());
      float rr = 170.0f * st->area;
      nova_flash = 0.35f;
      for (int i = 0; i < MAX_ENEMIES; i++) {
        Enemy *e = &enemies[i];
        if (!e->alive) continue;
        if (dist2f(P.x, P.y, e->x, e->y) < (rr + e->radius) * (rr + e->radius)) {
          int crit; float dmg = roll_damage(st, &crit) * 0.5f;
          damage_enemy(e, dmg, (e->x - P.x) * 6.0f, (e->y - P.y) * 6.0f, 1, crit, slot);
        }
      }
      { int crit; float dmg = roll_damage(st, &crit) * 0.5f; destr_hit_radius(P.x, P.y, rr, dmg); }
      break;
    }
    case WEP_BATTLEHORN: {
      int crit; float dmg = roll_damage(st, &crit);
      fire_projectile(P.facing_angle, dmg, 310.0f * st->speed, st->duration_s,
                      st->penetrating, 0, 16.0f * st->area, 0, crit, 120.0f * st->area, slot);
      break;
    }
    case WEP_BLOODARROWS: {
      int n = st->amount + amount_bonus() * 10;
      float dmg = st->power * DAMAGE_SCALE * 0.35f;
      for (int i = 0; i < n; i++) {
        float a = (float)i * TAU_F / (float)n + rnd_range(-0.03f, 0.03f);
        fire_projectile(a, dmg, 720.0f * st->speed, fmaxf(st->duration_s, 0.4f), 0, 0, 8.0f, 0, 0, 0.0f, slot);
      }
      break;
    }
    case WEP_CHAINSWORD: {
      // Horizontal slash only: the source Chainsword collider is a 120x40 box
      // offset forward (attack 64 + collider 15 px), entirely in front of the
      // player -- it never swings behind.
      if (t) face_toward(t);
      do_melee_slash(st, slot, P.facing_angle, 0);
      sfx_trigger_wep(wid); // melee swing sound
      break;
    }
    case WEP_PSYOCULUM: {
      if (t) face_toward(t);
      int crit; float dmg = roll_damage(st, &crit);
      fire_projectile(P.facing_angle, dmg, 900.0f * st->speed, st->duration_s, 99, 0,
                      26.0f * st->area, 0, crit, 0.0f, slot);
      break;
    }
    default: {
      // Generic archetype behaviours for the long-tail local weapons
      // (broncos weapons above keep their specific implementations).
      int arch = WEAPON_DEFS[wid].archetype;
      if (arch == ARCH_MELEE) {
        sfx_trigger_wep(wid); // melee swing sound
        int chainlike = (wid == WEP_EVISCERATORCHAINSWORD);
        if (t) face_toward(t);
        // Both chain weapons use a forward-only horizontal collider in the
        // source prefabs; no alternating backward slash.
        do_melee_slash(st, slot, P.facing_angle, chainlike ? 1 : -1);
      } else if (arch == ARCH_NOVA) {
        float ex = t ? t->x : P.x + cosf(P.facing_angle) * 160.0f;
        float ey = t ? t->y : P.y + sinf(P.facing_angle) * 160.0f;
        float rr = 150.0f * st->area;
        nova_flash = 0.35f; sfx_trigger(SFX_BOOM);
        spawn_particles(ex, ey, 26, RGBA8(255, 180, 90, 255), 260.0f, 6.0f, 0.6f);
        for (int i = 0; i < MAX_ENEMIES; i++) {
          Enemy *e = &enemies[i];
          if (!e->alive) continue;
          if (dist2f(ex, ey, e->x, e->y) < (rr + e->radius) * (rr + e->radius)) {
            int crit; float dmg = roll_damage(st, &crit);
            damage_enemy(e, dmg, e->x - ex, e->y - ey, 1, crit, slot);
          }
        }
        { int crit; float dmg = roll_damage(st, &crit); destr_hit_radius(ex, ey, rr, dmg); }
      } else if (arch == ARCH_HEAL) {
        heal_player_amt((8.0f + st->power * 10.0f) * P.might * sustain_heal_mul());
        float rr = 130.0f * st->area;
        for (int i = 0; i < MAX_ENEMIES; i++) {
          Enemy *e = &enemies[i];
          if (!e->alive) continue;
          if (dist2f(P.x, P.y, e->x, e->y) < (rr + e->radius) * (rr + e->radius)) {
            int crit; float dmg = roll_damage(st, &crit) * 0.5f;
            damage_enemy(e, dmg, e->x - P.x, e->y - P.y, 1, crit, slot);
          }
        }
        { int crit; float dmg = roll_damage(st, &crit) * 0.5f; destr_hit_radius(P.x, P.y, rr, dmg); }
        spawn_popup(P.x, P.y - 44, "HEALED", 0);
      } else if (arch == ARCH_RADIAL) {
        int n = st->amount + amount_bonus() * 10;
        float dmg = st->power * DAMAGE_SCALE * 0.35f;
        for (int i = 0; i < n; i++) {
          float a = (float)i * TAU_F / (float)n + rnd_range(-0.03f, 0.03f);
          fire_projectile(a, dmg, 720.0f * st->speed, fmaxf(st->duration_s, 0.4f), 0, 0, 8.0f, 0, 0, 0.0f, slot);
        }
      }
      break;
    }
  }
}
static int weapon_needs_target(int wid) {
  if (wid == WEP_CONDEMNOR || wid == WEP_HEARTSEEKER || wid == WEP_WARIRON ||
      wid == WEP_RUNICPOWER || wid == WEP_VORTEX || wid == WEP_CHAINSWORD || wid == WEP_PSYOCULUM)
    return 1;
  int a = WEAPON_DEFS[wid].archetype;
  return a == ARCH_MELEE || a == ARCH_NOVA || a == ARCH_PROJECTILE || a == ARCH_HOMING;
}
static void update_weapons(float dt) {
  P.orbit_angle += dt * 2.4f;
  for (int slot = 0; slot < P.w_count; slot++) {
    if (weapon_ported(P.w_id[slot])) continue;
    WeaponLevelStats st = weapon_stats(slot);
    int wid = P.w_id[slot];
    if (WEAPON_DEFS[wid].archetype == ARCH_ORBIT) {
      int n = st.amount + amount_bonus();
      float orad = 85.0f * st.area;
      for (int k = 0; k < n; k++) {
        float a = P.orbit_angle + (float)k * TAU_F / (float)n + (float)slot * 1.7f;
        float bx = P.x + cosf(a) * orad, by = P.y + sinf(a) * orad * 0.82f;
        for (int i = 0; i < MAX_ENEMIES; i++) {
          Enemy *e = &enemies[i];
          if (!e->alive || e->blade_cd > 0) continue;
          float rr = e->radius + 20.0f;
          if (dist2f(bx, by, e->x, e->y) < rr * rr) {
            e->blade_cd = 0.38f;
            int crit; float dmg = roll_damage(&st, &crit);
            damage_enemy(e, dmg, e->x - P.x, e->y - P.y, 1, crit, slot);
          }
        }
        for (int di = 0; di < MAX_DESTR; di++) {
          Destr *d = &destrs[di];
          if (!d->alive || d->hit_cd > 0) continue;
          if (dist2f(bx, by, d->x, d->y) < 40.0f * 40.0f) {
            d->hit_cd = 0.38f;
            int crit; float dmg = roll_damage(&st, &crit);
            destr_damage_inst(d, dmg);
          }
        }
      }
      continue;
    }
    const WeaponDef *wd = &WEAPON_DEFS[wid];
    if (wd->pattern_n > 0) {
      // Storm Bolter round-robin (WPN-02). WeaponData.intervalDependsOnDuration
      // is true for it: cycle = duration + interval + directions*cooldown.
      // Each direction fires for duration/n at the repeat interval; the next
      // direction starts directionVolleyCooldownMS later.
      if (!P.pat_active[slot]) {
        P.w_timer[slot] -= dt;
        if (P.w_timer[slot] > 0) continue;
        float range = 620.0f * st.area; if (range > 950.0f) range = 950.0f;
        if (!nearest_enemy(P.x, P.y, range * range)) { P.w_timer[slot] = 0.1f; continue; }
        P.pat_active[slot] = 1; P.pat_idx[slot] = 0;
        P.pat_timer[slot] = 0.0f; P.pat_fire[slot] = 0.0f;
        P.w_timer[slot] = st.interval_s + st.duration_s + (float)wd->pattern_n * wd->pattern_delay_s;
      }
      P.pat_timer[slot] += dt;
      P.w_timer[slot] -= dt;
      float window = st.duration_s / (float)wd->pattern_n;
      float step = window + wd->pattern_delay_s;
      int idx = (int)(P.pat_timer[slot] / step);
      if (P.w_timer[slot] <= 0.0f || idx >= wd->pattern_n) { P.pat_active[slot] = 0; continue; }
      P.pat_idx[slot] = idx;
      float in_dir = P.pat_timer[slot] - (float)idx * step;
      if (in_dir < window) {
        P.pat_fire[slot] -= dt;
        if (P.pat_fire[slot] <= 0.0f) {
          fire_pattern_pair(slot, &st, idx);
          P.pat_fire[slot] = st.repeat_s > 0.01f ? st.repeat_s : 0.05f;
        }
      }
      continue;
    }
    if (P.w_burst_left[slot] > 0) {
      P.w_burst_timer[slot] -= dt;
      if (P.w_burst_timer[slot] <= 0) {
        if (WEAPON_DEFS[wid].archetype == ARCH_MELEE) {
          melee_slash_idx = P.w_burst_start[slot] - P.w_burst_left[slot]; // 0,1,2...
          activate_weapon(slot, &st);
        } else {
          fire_volley(slot, &st);
        }
        P.w_burst_left[slot]--;
        P.w_burst_timer[slot] = st.repeat_s > 0.01f ? st.repeat_s : 0.05f;
      }
      continue;
    }
    P.w_timer[slot] -= dt;
    if (P.w_timer[slot] > 0) continue;
    if (weapon_needs_target(wid)) {
      float range = (wid == WEP_CHAINSWORD) ? 170.0f * st.area : 620.0f * st.area;
      if (range > 950.0f) range = 950.0f;
      if (!nearest_enemy(P.x, P.y, range * range)) { P.w_timer[slot] = 0.1f; continue; }
    }
    P.w_timer[slot] = st.interval_s;
    {
      int arch = WEAPON_DEFS[wid].archetype;
      if (wid == WEP_VIVISPECTRUM) {
        P.w_burst_left[slot] = 3; P.w_burst_start[slot] = 3; P.w_burst_timer[slot] = 0.0f;
      } else if (wid == WEP_BATTLEHORN || wid == WEP_BLOODARROWS || wid == WEP_PSYOCULUM) {
        activate_weapon(slot, &st); // broncos specialists keep bespoke behaviours
      } else if (arch == ARCH_PROJECTILE || arch == ARCH_HOMING) {
        int shots = 1;
        if (st.repeat_s > 0.01f) shots = 1 + (int)(st.duration_s / st.repeat_s);
        if (shots > 8) shots = 8;
        P.w_burst_left[slot] = shots; P.w_burst_start[slot] = shots;
        P.w_burst_timer[slot] = 0.0f;
      } else if (arch == ARCH_MELEE) {
        // amount slashes, repeat_s apart (PC: 1.35s cycle, +1 slash from lvl 2)
        int n = st.amount + amount_bonus(); if (n < 1) n = 1; if (n > 8) n = 8;
        P.w_burst_left[slot] = n; P.w_burst_start[slot] = n;
        P.w_burst_timer[slot] = 0.0f;
      } else {
        activate_weapon(slot, &st);
      }
    }
  }
}

static void update_play(float dt) {
  dt *= cur_clock; // stage ClockSpeed mod (STAGE_DATA)
  elapsed += dt;
  if (elapsed >= next_milestone) {
    log_line("milestone t=%.0fs kills=%d level=%d hp=%.0f enemies=%d",
      elapsed, kills, P.level, P.hp, live_enemies());
    next_milestone += 30;
  }

  // --- movement input
  float ix = 0, iy = 0;
  if (film_mode) {
    film_input(&ix, &iy);
  } else if (autotest) {
    ai_input(&ix, &iy);
  } else {
    float ax = ((int)pad.lx - 128) / 128.0f;
    float ay = ((int)pad.ly - 128) / 128.0f;
    if (fabsf(ax) > 0.18f) ix += ax;
    if (fabsf(ay) > 0.18f) iy += ay;
    if (pad.buttons & SCE_CTRL_LEFT) ix -= 1;
    if (pad.buttons & SCE_CTRL_RIGHT) ix += 1;
    if (pad.buttons & SCE_CTRL_UP) iy -= 1;
    if (pad.buttons & SCE_CTRL_DOWN) iy += 1;
    float len = sqrtf(ix * ix + iy * iy);
    if (len > 1.0f) { ix /= len; iy /= len; }
  }
  if (player_dying) { ix = 0.0f; iy = 0.0f; }
  P.moving = (ix != 0.0f || iy != 0.0f);
  if (P.moving) {
    float ox = P.x, oy = P.y;
    move_collide(&P.x, &P.y, P.x + ix * P.speed * (1.0f + wep_haste) * dt, P.y + iy * P.speed * (1.0f + wep_haste) * dt, 16.0f);
    // walk cycle advances with distance actually travelled (stride ~ half sprite height)
    float moved = sqrtf((P.x - ox) * (P.x - ox) + (P.y - oy) * (P.y - oy));
    P.anim_phase += moved / (fmaxf(20.0f, (float)HERO_WALK_DIMS[P.hero][1]) * 0.5f);
    P.facing_angle = atan2f(iy, ix);
    if (ix < -0.05f) P.facing_x = -1; else if (ix > 0.05f) P.facing_x = 1;
  }
  // Tiling stages (all 40K/AOS arenas, STAGE_DATA tileset.isTiling) are infinite
  // in the PC game: the player roams freely and the floor repeats. Only confined
  // (non-tiling) stages clamp the player to the walkable world bounds.
  if (!coll_open) {
    P.x = clampf(P.x, 28, cur_world_w - 28);
    P.y = clampf(P.y, 28, cur_world_h - 28);
  }

  // --- camera
  if (coll_open) {
    // open tiling stage: camera follows the player with no world-edge clamp
    cam_x = P.x - (SCREEN_W * 0.5f) / cam_scale_cur;
    cam_y = P.y - (SCREEN_H * 0.5f) / cam_scale_cur;
  } else {
    cam_x = clampf(P.x - (SCREEN_W * 0.5f) / cam_scale_cur, 0, cur_world_w - SCREEN_W / cam_scale_cur);
    cam_y = clampf(P.y - (SCREEN_H * 0.5f) / cam_scale_cur, 0, cur_world_h - SCREEN_H / cam_scale_cur);
  }

  if (perf_on) perf_part_t0 = sceKernelGetProcessTimeWide();
  // --- weapons (data-driven: burst projectiles, melee arcs, novas, heals)
  nova_flash -= dt;
  if (!player_dying) update_weapons(dt);

  if (!film_mode) try_spawn(dt);
  perf_part(1);

  // --- enemies
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    if (e->hitflash > 0) e->hitflash -= dt;
    if (e->touch_cd > 0) e->touch_cd -= dt;
    if (e->blade_cd > 0) e->blade_cd -= dt;
    if (!enemy_status(e, dt)) continue;
    if (e->burn_t > 0) {
      e->burn_t -= dt;
      if (e->burn_t > 0) damage_enemy(e, e->burn_dps * dt, 0.0f, 0.0f, 0, 0, -1);
      if (!e->alive) continue;
    }
    float dx = P.x - e->x, dy = P.y - e->y;
    float len = sqrtf(dx * dx + dy * dy) + 0.001f;
    // Off-screen recycle (open stages): a trash enemy that falls far behind the
    // roaming player is repositioned around the camera, so enemy density follows
    // the player instead of being left behind (PC game recycles spawns). Never
    // move bosses.
    if (coll_open && !e->is_boss) {
      float vw = (float)SCREEN_W / cam_scale_cur, vh = (float)SCREEN_H / cam_scale_cur;
      if (len > fmaxf(vw, vh) * 0.95f + 120.0f) {
        float m = 60.0f;
        if (rndf() < 0.5f) { e->x = rnd_range(cam_x - m, cam_x + vw + m); e->y = (rndf() < 0.5f) ? cam_y - m : cam_y + vh + m; }
        else { e->y = rnd_range(cam_y - m, cam_y + vh + m); e->x = (rndf() < 0.5f) ? cam_x - m : cam_x + vw + m; }
        e->touch_cd = 0.3f;
        dx = P.x - e->x; dy = P.y - e->y; len = sqrtf(dx * dx + dy * dy) + 0.001f;
      }
    }
    float wob = sinf(elapsed * 3.0f + (float)i * 1.7f) * 0.18f;
    float mx = dx / len, my = dy / len;
    float px = -my * wob, py = mx * wob;
    e->anim_phase += dt; // idle anim is timer-driven in the source (FrameAnimationData)
    if (e->stun_timer > 0) {
      e->stun_timer -= dt;
    } else {
      const EnemyDef *ed = &ENEMY_DEFS[e->type];
      int ranged = ed->ranged || e->type == E_MORTARION;
      float mvx = mx + px, mvy = my + py;
      if (ranged && e->type == E_LOOTA) { mvx = 0; mvy = 0; } // data: speed 0, stationary emplacement
      else if (ranged && e->type != E_MORTARION) {
        // ENEMY_DATA fixedMovementRangeMin/Max: hold distance inside the band.
        float kmin = ed->range_min > 0 ? ed->range_min : 225.0f;
        float kmax = ed->range_max > 0 ? ed->range_max : 325.0f;
        if (len < kmin) { mvx = -mx + px * 0.3f; mvy = -my + py * 0.3f; }
        else if (len <= kmax) { mvx = px * 0.6f; mvy = py * 0.6f; }
      }
      {
        float er = e->radius < 20.0f ? e->radius : 20.0f;
        float espd = e->speed * (e->slow_t > 0 ? fmaxf(0.0f, 1.0f + e->slow_v) : 1.0f);
        if (e->fear_t > 0) { mvx = -mx; mvy = -my; }
        move_collide(&e->x, &e->y, e->x + mvx * espd * dt, e->y + mvy * espd * dt, er);
      }
      if (ranged) {
        e->fire_timer -= dt;
        if (e->fire_timer <= 0 && len < 520.0f) {
          float aim = atan2f(P.y - e->y, P.x - e->x);
          if (e->type == E_MORTARION) {
            for (int k = 0; k < 6; k++)
              spawn_eproj(e->x, e->y - 20.0f, aim + (float)k * TAU_F / 6.0f + elapsed * 0.7f, 260.0f, 14.0f, 3.0f, 7.0f);
            sfx_trigger(SFX_BOOM);
            e->fire_timer = 3.5f;
          } else {
            float spd = (e->type == E_LOOTA) ? 260.0f : 340.0f;
            float rad = (e->type == E_LOOTA) ? 8.0f : 6.0f;
            // ENEMY_DATA fireAmount: the source volley size for this enemy.
            int fa = ed->fire_amount > 0 ? ed->fire_amount : 1;
            for (int fk = 0; fk < fa; fk++) {
              float off = (fa == 1) ? 0.0f : ((float)fk - (fa - 1) * 0.5f) * 0.17f;
              spawn_eproj(e->x, e->y - 8.0f, aim + off, spd, ed->power, 3.0f, rad);
            }
            e->fire_timer = ed->fire_delay_s * rnd_range(0.9f, 1.1f);
            if (e->fire_timer < 0.4f) e->fire_timer = 0.4f;
          }
        }
      }
    }
    if (e->kb_t > 0) { // pushed back by a hit: 120 ms away from the player, as far as in the original
      float er = e->radius < 20.0f ? e->radius : 20.0f, push = e->speed * 0.231f * ENEMY_TRAITS[e->type].knock * e->kb_v * fminf(dt, e->kb_t);
      e->kb_t -= dt;
      move_collide(&e->x, &e->y, e->x - mx * push, e->y - my * push, er);
    }
    if (dx < 0) e->facing = -1; else if (dx > 0) e->facing = 1;
    if (!coll_open) {
      e->x = clampf(e->x, 20, cur_world_w - 20);
      e->y = clampf(e->y, 20, cur_world_h - 20);
    }
    // contact damage
    float rr = e->radius + 19.0f;
    if (dist2f(e->x, e->y, P.x, P.y) < rr * rr && e->touch_cd <= 0) {
      e->touch_cd = 0.65f;
      damage_player(e->dmg - (ENEMY_TRAITS[e->type].xenos && weapon_owned(WEP_VIVISPECTRUM) ? 1.0f : 0.0f));
      {
        float er = e->radius < 20.0f ? e->radius : 20.0f;
        move_collide(&e->x, &e->y, e->x - mx * 14, e->y - my * 14, er);
      }
    }
  }
  perf_part(2);
  // separation: every overlapping pair, in slot order
  es_sync();
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *a = &enemies[i];
    if (!a->alive) continue;
    uint64_t near = es_near(a->x, a->y, a->radius * ES_REACH);
    for (int g = (i + 1) & ~7; g < MAX_ENEMIES; g += 8) {
      if ((g = es_next_group(g, near, a->x, a->y, a->radius, ES_REACH)) >= MAX_ENEMIES) break;
      int moved = 0, end = g + 8 < MAX_ENEMIES ? g + 8 : MAX_ENEMIES;
      for (int j = g > i ? g : i + 1; j < end; j++) {
        Enemy *b = &enemies[j];
        if (!b->alive) continue;
        float dx = b->x - a->x, dy = b->y - a->y;
        float rr = (a->radius + b->radius) * ES_REACH; // visual body width exceeds collision radius
        float d2 = dx * dx + dy * dy;
        if (d2 < rr * rr && d2 > 0.01f) {
          float d = sqrtf(d2);
          float push = (rr - d) * 0.5f / d;
          a->x -= dx * push; a->y -= dy * push;
          b->x += dx * push; b->y += dy * push;
          es_moved(j);
          moved = 1;
        }
      }
      if (moved) near = es_near(a->x, a->y, a->radius * ES_REACH);
    }
  }

  perf_part(3);
  // separation may have pushed enemies into walls: resolve intrusions
  static struct { float x, y, r; int stage; } stuck_at[MAX_ENEMIES];
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    float er = e->radius < 20.0f ? e->radius : 20.0f;
    if (!circle_blocked(e->x, e->y, er)) continue;
    // No free spot in reach last time and not moved since: the answer is the same.
    if (stuck_at[i].stage == cur_stage_idx && stuck_at[i].x == e->x && stuck_at[i].y == e->y && stuck_at[i].r == er) continue;
    find_free_pos(&e->x, &e->y, er);
    if (circle_blocked(e->x, e->y, er)) {
      stuck_at[i].stage = cur_stage_idx; stuck_at[i].x = e->x; stuck_at[i].y = e->y; stuck_at[i].r = er;
    }
  }

  perf_part(4);
  destr_update(dt);
  placed_update();
  perf_part(5);
  es_sync(); // for the shots below
  if (!player_dying) weapons_update(dt);

  // --- projectiles
  for (int i = 0; i < MAX_PROJ; i++) {
    Proj *pr = &projs[i];
    if (!pr->alive) continue;
    if (pr->homing) {
      Enemy *ht = es_nearest(pr->x, pr->y, 430.0f * 430.0f);
      if (ht) {
        float spd = sqrtf(pr->vx * pr->vx + pr->vy * pr->vy);
        float ca = atan2f(pr->vy, pr->vx), da = atan2f(ht->y - pr->y, ht->x - pr->x);
        float diff = da - ca;
        while (diff > PI_F) diff -= TAU_F;
        while (diff < -PI_F) diff += TAU_F;
        ca += clampf(diff, -6.0f * dt, 6.0f * dt);
        pr->vx = cosf(ca) * spd; pr->vy = sinf(ca) * spd;
      }
    }
    if (pr->grow > 0) pr->hit_r += pr->grow * dt;
    pr->x += pr->vx * dt; pr->y += pr->vy * dt;
    pr->life -= dt; pr->age += dt;
    if (pr->life <= 0 || (!coll_open && (pr->x < 8 || pr->y < 8 || pr->x > cur_world_w - 8 || pr->y > cur_world_h - 8))) { pr->alive = 0; SLOT_FREED(proj_lo, i); continue; }
    {
      int hit_destr = 0;
      for (int di = 0; di < destr_top; di++) {
        Destr *d = &destrs[di];
        if (!d->alive) continue;
        float rr = 20.0f + pr->hit_r;
        if (dist2f(pr->x, pr->y, d->x, d->y) < rr * rr) {
          destr_damage_inst(d, pr->dmg);
          if (!d->alive) es_sync(); // its explosion or spawns changed the enemies
          hit_destr = 1;
          break;
        }
      }
      if (hit_destr) {
        if (pr->pierce > 0) pr->pierce--; else { pr->alive = 0; SLOT_FREED(proj_lo, i); }
        continue;
      }
    }
    uint64_t near = es_near(pr->x, pr->y, pr->hit_r);
    for (int j = 0; j < MAX_ENEMIES; j++) {
      if ((j & 7) == 0 && (j = es_next_group(j, near, pr->x, pr->y, pr->hit_r, 1.0f)) >= MAX_ENEMIES) break;
      Enemy *e = &enemies[j];
      if (!e->alive || e->last_proj_id == pr->id) continue;
      float rr = e->radius + pr->hit_r;
      if (dist2f(pr->x, pr->y, e->x, e->y) < rr * rr) {
        e->last_proj_id = pr->id;
        damage_enemy(e, pr->dmg, pr->vx * 0.02f, pr->vy * 0.02f, 1, pr->crit, pr->src);
        es_set(j);
        if (pr->chain > 0) {
          Enemy *alt = NULL; float bd = 190.0f * 190.0f;
          for (int k2 = 0; k2 < MAX_ENEMIES; k2++) {
            if (!enemies[k2].alive || &enemies[k2] == e) continue;
            float dd = dist2f(e->x, e->y, enemies[k2].x, enemies[k2].y);
            if (dd < bd) { bd = dd; alt = &enemies[k2]; }
          }
          if (alt) {
            float spd = sqrtf(pr->vx * pr->vx + pr->vy * pr->vy);
            float a2 = atan2f(alt->y - pr->y, alt->x - pr->x);
            pr->vx = cosf(a2) * spd; pr->vy = sinf(a2) * spd;
            pr->chain--;
            break;
          }
        }
        if (pr->pierce > 0) { pr->pierce--; }
        else { pr->alive = 0; SLOT_FREED(proj_lo, i); }
        break;
      }
    }
  }

  perf_part(6);
  // --- hostile projectiles
  for (int i = 0; i < 160; i++) {
    EProj *pr = &eprojs[i];
    if (!pr->alive) continue;
    pr->x += pr->vx * dt; pr->y += pr->vy * dt;
    pr->life -= dt;
    if (pr->life <= 0 || (!coll_open && (pr->x < 8 || pr->y < 8 || pr->x > cur_world_w - 8 || pr->y > cur_world_h - 8))) { pr->alive = 0; continue; }
    float rr = pr->radius + 19.0f;
    if (dist2f(pr->x, pr->y, P.x, P.y) < rr * rr) {
      damage_player(pr->dmg);
      spawn_particles(pr->x, pr->y, 4, RGBA8(255, 90, 70, 255), 110.0f, 4.0f, 0.35f);
      pr->alive = 0;
    }
  }

  // --- gems
  for (int i = 0; i < MAX_GEMS; i++) {
    Gem *g = &gems[i];
    if (!g->alive) continue;
    float dx = P.x - g->x, dy = P.y - g->y;
    float d2 = dx * dx + dy * dy;
    if (d2 < (P.magnet + magnet_boost) * (P.magnet + magnet_boost)) {
      float len = sqrtf(d2) + 0.001f;
      float sp = 300.0f;
      g->x += dx / len * sp * dt; g->y += dy / len * sp * dt;
    }
    if (d2 < 30.0f * 30.0f) {
      g->alive = 0;
      SLOT_FREED(gem_lo, i);
      SV.life_pickups++;
      sfx_trigger(SFX_PICKUP);
      spawn_particles(g->x, g->y, 3, RGBA8(90, 230, 255, 255), 70.0f, 3.0f, 0.3f);
      if (g->coin == 3) { // DNA capsule: 1% more damage to xenos
        wep_dna++;
        spawn_popup(P.x, P.y - 40, "DNA CAPSULE", 0);
      } else if (g->coin == 2) { // heal orb (destructible loot)
        heal_player_amt(g->val);
        spawn_popup(P.x, P.y - 40, "+30 HP", 0);
      } else if (g->coin) {
        {
          int cv = (int)((float)g->val * cur_gold_mul + 0.5f);
          run_coins += cv < 1 ? 1 : cv; wep_coins += (float)(cv < 1 ? 1 : cv);
        }
      } else {
        if (g->blessed) heal_player_amt(g->val < 30 ? 1 : g->val < 100 ? 2 : 5);   // brought by the Enchanted Glove
        gain_xp((int)g->val);
        if (state != ST_PLAY) return; // levelled up mid-loop
      }
    }
  }

  // --- rescues (? markers: heal + gold on reach)
  for (int r = 0; r < 2; r++) {
    if (!rescue_active[r]) continue;
    if (dist2f(P.x, P.y, rescue_x[r], rescue_y[r]) < 50.0f * 50.0f) {
      rescue_active[r] = 0;
      SV.life_rescues++;
      { int rh = RESCUE_HERO_BY_STAGE[cur_stage_idx][r];
        if (rh >= 0) SV.rescues_hero[rh]++; }
      P.hp = clampf(P.hp + P.maxhp * 0.5f, 0, P.maxhp);
      run_coins += 25;
      sfx_trigger(SFX_LEVELUP);
      spawn_popup(P.x, P.y - 46, "RESCUED! +25", 0);
      log_line("rescue reached (+50%% heal, +25 coins)");
    }
  }

  // --- paint pot pickup (one hidden pot per stage, as in source)
  if (pot_active && dist2f(P.x, P.y, pot_x, pot_y) < 42.0f * 42.0f) {
    pot_active = 0;
    SV.paint_mask |= (1u << pot_type_idx);
    save_write();
    sfx_trigger(SFX_LEVELUP);
    spawn_popup(P.x, P.y - 46, PAINT_POTS[pot_type_idx].name, 0);
    log_line("paint pot collected: %s", PAINT_POTS[pot_type_idx].name);
  }

  perf_part(7);
  // --- fx lifetimes
  if (!player_dying) P.hp = clampf(P.hp + P.regen * dt, 0, P.maxhp);
  for (int i = 0; i < 48; i++) {
    if (!corpses[i].alive) continue;
    corpses[i].timer += dt;
    if (corpses[i].timer > (float)ENEMY_DEATH_FRAMES[corpses[i].type][corpses[i].variant] / ENEMY_DEATH_FPS)
      corpses[i].alive = 0; // death anim is non-looping; despawn on complete
  }
  for (int i = 0; i < 16; i++) {
    if (!wvfxs[i].alive) continue;
    wvfxs[i].timer += dt;
    if (wvfxs[i].timer > (float)WVFX_FRAMES[wvfxs[i].set] / (float)WVFX_FPS[wvfxs[i].set])
      wvfxs[i].alive = 0; // hideOnComplete
  }
  hurt_timer -= dt;
  for (int i = 0; i < MAX_PART; i++) {
    Part *p = &parts[i];
    if (!p->alive) continue;
    p->x += p->vx * dt; p->y += p->vy * dt;
    p->vx *= 0.92f; p->vy *= 0.92f;
    p->life -= dt;
    if (p->life <= 0) { p->alive = 0; SLOT_FREED(part_lo, i); }
  }
  for (int i = 0; i < MAX_POP; i++) {
    Pop *p = &pops[i];
    if (!p->alive) continue;
    p->y -= 34.0f * dt;
    p->life -= dt;
    if (p->life <= 0) p->alive = 0;
  }

  perf_part(8);
  // tyranid creep spreads over the ground as the run progresses (PC: none at t=0)
  if (elapsed >= creep_next_t && prop_inst_count < 138) {
    creep_next_t += 18.0f;
    int ncreep = 0;
    for (int i = 0; i < prop_inst_count; i++)
      if (prop_insts[i].type >= PROP_CREEP0 && prop_insts[i].type <= PROP_CREEP2) ncreep++;
    if (ncreep < 12) {
      PropInst *in = &prop_insts[prop_inst_count++];
      in->type = PROP_CREEP0 + rnd_int(0, 2);
      in->x = rnd_range(90.0f, (float)cur_world_w - 90.0f);
      in->y = cur_world_h * 0.45f + rnd_range(0.0f, cur_world_h * 0.5f);
      in->sc = rnd_range(0.9f, 1.15f);
      in->flip = rnd_int(0, 1) ? 1 : -1;
    }
  }

  // --- death / victory
  if (P.hp <= 0) {
    if (player_dying) {
      player_death_timer += dt;
      if (player_death_timer >= (float)HERO_DEATH_FRAMES[P.hero] / (float)HERO_DEATH_FPS[P.hero]) {
        victory = 0;
        state = ST_GAMEOVER;
        award_run_end(0);
        log_line("GAME OVER t=%.0fs kills=%d level=%d", elapsed, kills, P.level);
      }
    } else if (P.revivals_left > 0) {
      P.revivals_left--;
      P.hp = P.maxhp * 0.5f;
      sfx_trigger(SFX_BOOM);
      log_line("REDEPLOYMENT revive at 50%% HP (kills=%d t=%.0fs)", kills, elapsed);
      for (int i = 0; i < MAX_ENEMIES; i++) {
        if (!enemies[i].alive) continue;
        float dx = enemies[i].x - P.x, dy = enemies[i].y - P.y;
        float len = sqrtf(dx * dx + dy * dy) + 0.001f;
        enemies[i].x = clampf(P.x + dx / len * 320, 30, cur_world_w - 30);
        enemies[i].y = clampf(P.y + dy / len * 320, 30, cur_world_h - 30);
      }
    } else if (autotest && (!autotest_revived || autotest_exit_frame > 900)) {
      autotest_revived = 1;
      P.hp = P.maxhp;
      log_line("player down in autotest -> revived at full HP (kills=%d t=%.0fs)", kills, elapsed);
      for (int i = 0; i < MAX_ENEMIES; i++) {
        if (!enemies[i].alive) continue;
        float dx = enemies[i].x - P.x, dy = enemies[i].y - P.y;
        float len = sqrtf(dx * dx + dy * dy) + 0.001f;
        enemies[i].x = clampf(P.x + dx / len * 320, 30, cur_world_w - 30);
        enemies[i].y = clampf(P.y + dy / len * 320, 30, cur_world_h - 30);
      }
    } else {
      player_dying = 1; // play the hero's source deathAnim, then game over
      player_death_timer = 0.0f;
      log_line("player death anim start hero=%d frames=%d fps=%d", P.hero,
               HERO_DEATH_FRAMES[P.hero], HERO_DEATH_FPS[P.hero]);
    }
  } else if (elapsed >= (float)cur_timelimit) {
    victory = 1;
    state = ST_GAMEOVER;
    award_run_end(1);
    log_line("VICTORY (survived %ds) kills=%d level=%d", cur_timelimit, kills, P.level);
  }
}

static void update_levelup(float dt) {
  levelup_wait += dt;
  unsigned int edge = buttons_pressed() | nav_edge_bits(dt);
  if (autotest) {
    if (levelup_wait > 0.7f) {
      // autotest priority: evolution > upgrade > new weapon > passive > heal
      int pick = 0;
      static const int prio[5] = {CH_EVOLUTION, CH_UPGRADE, CH_NEW_WEAPON, CH_PASSIVE, CH_HEAL};
      for (int pi = 0; pi < 5 && levelup_choices[pick].kind != prio[pi]; pi++)
        for (int ci = 0; ci < 3; ci++)
          if (levelup_choices[ci].kind == prio[pi]) { pick = ci; pi = 5; break; }
      char lab[64]; choice_label(&levelup_choices[pick], lab, sizeof(lab));
      log_line("autotest picking %s", lab);
      apply_choice(&levelup_choices[pick]);
      state = ST_PLAY;
      if (P.xp >= P.xp_next) { P.xp -= P.xp_next; P.level++; P.xp_next = xp_needed_for(P.level); open_levelup(); }
    }
    return;
  }
  if (edge & SCE_CTRL_LEFT) {
    int s = levelup_sel;
    do { s = (s + choice_count - 1) % choice_count; } while (levelup_choices[s].kind == CH_INFO);
    levelup_sel = s;
  }
  if (edge & SCE_CTRL_RIGHT) {
    int s = levelup_sel;
    do { s = (s + 1) % choice_count; } while (levelup_choices[s].kind == CH_INFO);
    levelup_sel = s;
  }
  if (edge & SCE_CTRL_CROSS) {
    apply_choice(&levelup_choices[levelup_sel]);
    state = ST_PLAY;
    if (P.xp >= P.xp_next) { P.xp -= P.xp_next; P.level++; P.xp_next = xp_needed_for(P.level); open_levelup(); }
  }
}

// ---------------------------------------------------------------- rendering
// Small 2D layer over gfx.c. The vita2d_* names below are a local shim so the
// scene code reads as before; everything becomes quads in the current batch.
static int g_blend_add = 0;
static void blend_add_set(int on) { g_blend_add = on; }

// Sine for things that wobble or spin on screen (0.35 degree steps).
static float dsin_tab[1024];
static void dsin_init(void) { for (int i = 0; i < 1024; i++) dsin_tab[i] = sinf((float)i * TAU_F / 1024.0f); }
static inline float dsin(float a) { return dsin_tab[(int)(a * (1024.0f / TAU_F)) & 1023]; }

// Plain shapes use the white patch and disc that every atlas page carries, so
// they stay in whatever batch is open.
static GfxPage *shape_page(void) { return gfx_b.page && gfx_b.page->has_shapes ? gfx_b.page : &atlas_pages[0]; }
static void gfx_rect(float x, float y, float w, float h, unsigned int abgr) {
  GfxPage *pg = shape_page();
  VtxS *v = gfx_quads(pg, BLEND_ALPHA, 1);
  v[0] = (VtxS){x, y, pg->wu, pg->wv, abgr};
  v[1] = (VtxS){x + w, y, pg->wu, pg->wv, abgr};
  v[2] = (VtxS){x, y + h, pg->wu, pg->wv, abgr};
  v[3] = (VtxS){x + w, y + h, pg->wu, pg->wv, abgr};
}
static void gfx_circle(float x, float y, float r, unsigned int abgr) {
  GfxPage *pg = shape_page();
  r *= (float)ATLAS_DISC / (float)(ATLAS_DISC - 2); // the disc keeps a 1 px margin
  VtxS *v = gfx_quads(pg, BLEND_ALPHA, 1);
  v[0] = (VtxS){x - r, y - r, pg->du0, pg->dv0, abgr};
  v[1] = (VtxS){x + r, y - r, pg->du1, pg->dv0, abgr};
  v[2] = (VtxS){x - r, y + r, pg->du0, pg->dv1, abgr};
  v[3] = (VtxS){x + r, y + r, pg->du1, pg->dv1, abgr};
}
static void gfx_tex_tl(Tex *t, float x, float y, float sx, float sy, unsigned int tint) {
  if (!t || !t->data || t->x1 <= t->x0) return;
  float x0 = x + t->x0 * sx, x1 = x + t->x1 * sx, y0 = y + t->y0 * sy, y1 = y + t->y1 * sy;
  VtxS *v = gfx_quads(t->data, g_blend_add, 1);
  v[0] = (VtxS){x0, y0, t->u0, t->v0, tint};
  v[1] = (VtxS){x1, y0, t->u1, t->v0, tint};
  v[2] = (VtxS){x0, y1, t->u0, t->v1, tint};
  v[3] = (VtxS){x1, y1, t->u1, t->v1, tint};
}
// Centred sprite turned by the angle whose cosine and sine are cs and sn.
static void draw_sprite_dir(Tex *t, float sx, float sy, float scale_x, float scale_y,
                            float cs, float sn, unsigned int tint) {
  if (!t || !t->data || t->x1 <= t->x0) return;
  float hw = (float)t->w * 0.5f, hh = (float)t->h * 0.5f;
  scale_y = fabsf(scale_y); // a negative x scale mirrors, y never does
  float x0 = (t->x0 - hw) * scale_x, x1 = (t->x1 - hw) * scale_x;
  float y0 = (t->y0 - hh) * scale_y, y1 = (t->y1 - hh) * scale_y;
  VtxS *v = gfx_quads(t->data, g_blend_add, 1);
  v[0] = (VtxS){sx + x0 * cs - y0 * sn, sy + x0 * sn + y0 * cs, t->u0, t->v0, tint};
  v[1] = (VtxS){sx + x1 * cs - y0 * sn, sy + x1 * sn + y0 * cs, t->u1, t->v0, tint};
  v[2] = (VtxS){sx + x0 * cs - y1 * sn, sy + x0 * sn + y1 * cs, t->u0, t->v1, tint};
  v[3] = (VtxS){sx + x1 * cs - y1 * sn, sy + x1 * sn + y1 * cs, t->u1, t->v1, tint};
}
static void draw_sprite(Tex *t, float sx, float sy, float scale_x, float scale_y,
                        float rad, unsigned int tint) {
  if (rad == 0.0f) draw_sprite_dir(t, sx, sy, scale_x, scale_y, 1.0f, 0.0f, tint);
  else draw_sprite_dir(t, sx, sy, scale_x, scale_y, cosf(rad), sinf(rad), tint);
}
// vita2d-compatible shim names used by the scene code below
#define vita2d_draw_rectangle gfx_rect
#define vita2d_draw_fill_circle gfx_circle
#define vita2d_draw_texture(t, x, y) gfx_tex_tl(t, x, y, 1.0f, 1.0f, 0xFFFFFFFFu)
#define vita2d_draw_texture_scale(t, x, y, sx, sy) gfx_tex_tl(t, x, y, sx, sy, 0xFFFFFFFFu)
#define vita2d_set_blend_mode_add(on) blend_add_set(on)

static void text_right(float xr, float y, float scale, unsigned int tint, const char *fmt, ...);
static void draw_text_wrap(float x, float y, float maxw, float scale, unsigned int tint, const char *text, int maxlines);
// Part of an image (rect = x, y, w, h in its pixels), centred on (cx, cy).
static void draw_sprite_rect(Tex *t, const short *rect, float cx, float cy, float sx, float sy, unsigned int tint) {
  if (!t || !t->data) return;
  float x0 = fmaxf((float)rect[0], t->x0), x1 = fminf((float)(rect[0] + rect[2]), t->x1);
  float y0 = fmaxf((float)rect[1], t->y0), y1 = fminf((float)(rect[1] + rect[3]), t->y1);
  if (x1 <= x0 || y1 <= y0) return;
  float mx = (float)rect[0] + (float)rect[2] * 0.5f, my = (float)rect[1] + (float)rect[3] * 0.5f;
  float pw = 1.0f / (float)t->data->w, ph = 1.0f / (float)t->data->h;
  uint16_t u0 = gfx_half(((float)t->ax + x0) * pw), u1 = gfx_half(((float)t->ax + x1) * pw);
  uint16_t v0 = gfx_half(((float)t->ay + y0) * ph), v1 = gfx_half(((float)t->ay + y1) * ph);
  x0 = cx + (x0 - mx) * sx; x1 = cx + (x1 - mx) * sx;
  y0 = cy + (y0 - my) * sy; y1 = cy + (y1 - my) * sy;
  VtxS *v = gfx_quads(t->data, g_blend_add, 1);
  v[0] = (VtxS){x0, y0, u0, v0, tint};
  v[1] = (VtxS){x1, y0, u1, v0, tint};
  v[2] = (VtxS){x0, y1, u0, v1, tint};
  v[3] = (VtxS){x1, y1, u1, v1, tint};
}
#include "map_mesh.h"
static void draw_shadow_ellipse(float cx, float cy, float w, float h) {
  if (!tex_shadow->data) return;
  draw_sprite(tex_shadow, cx, cy, w / 64.0f, h / 32.0f, 0.0f, RGBA8(150, 150, 150, 115));
}
static void draw_world(void) {
  // exact stage map: tilemap layers (static mesh) then low-order props
  draw_map_ground();
  draw_map_props(0, map_props_back);
  weapons_draw();
  q_draw(L_GROUND);

  // destructibles (feet-anchored item sprites, frame-cycled)
  for (int i = 0; i < MAX_DESTR; i++) {
    Destr *d = &destrs[i];
    if (!d->alive) continue;
    float sx = w2s_x(d->x), sy = w2s_y(d->y);
    if (sx < -80 || sy < -120 || sx > SCREEN_W + 80 || sy > SCREEN_H + 80) continue;
    int fc = DESTR_FRAME_COUNT[d->type];
    int fr = fc > 1 ? ((int)(elapsed * 6.0f + (float)i * 1.3f) % fc) : 0;
    Tex *dt2 = &destr_tex[d->type][fr];
    if (!dt2->data) continue;
    float feet = w2s_y(d->y + 10.0f);
    draw_shadow_ellipse(sx, feet, 40.0f * cam_scale_cur, 14.0f * cam_scale_cur);
    float fh = (float)dt2->h * cam_scale_cur;
    draw_sprite(dt2, sx, feet - fh * 0.5f, cam_scale_cur, cam_scale_cur, 0.0f, COL_WHITE);
  }

  // placed floor objects (stage prefab Scripts): item/weapon/pizza/relic
  // sprites with a soft glow ring; merchants/relays are markers
  for (int i = 0; i < placed_count; i++) {
    PlacedInst *in = &placed_insts[i];
    if (!in->alive) continue;
    float sx = w2s_x(in->x), sy = w2s_y(in->y);
    if (sx < -50 || sy < -50 || sx > SCREEN_W + 50 || sy > SCREEN_H + 50) continue;
    float bob = sinf(elapsed * 3.0f + (float)i * 1.1f) * 3.0f;
    unsigned int ring = (in->kind == 3) ? RGBA8(255, 215, 90, 70)
                        : (in->kind == 4) ? RGBA8(150, 200, 255, 70)
                        : (in->kind == 2) ? RGBA8(255, 120, 90, 70)
                        : RGBA8(180, 180, 255, 55);
    vita2d_draw_fill_circle(sx, sy + bob, 17.0f * cam_scale_cur, ring);
    Tex *pt2 = (in->type_idx >= 0 && in->type_idx < PLACED_TYPE_COUNT) ? &placed_tex[in->type_idx] : NULL;
    if (pt2 && pt2->data) {
      float sc2 = 1.5f * cam_scale_cur;
      draw_sprite(pt2, sx, sy + bob, sc2, sc2, 0.0f, COL_WHITE);
    } else {
      draw_sprite(tex_gem, sx, sy + bob, 0.9f * cam_scale_cur, 0.9f * cam_scale_cur, 0.0f, COL_GOLD);
    }
    if (in->kind == 4 || in->kind == 5)
      text_center(sx, sy - 30.0f, 0.55f, COL_WHITE, in->kind == 4 ? "MERCHANT" : "RELAY");
  }

  // paint pot pickup (glowing pot sprite with the pot's fill color)
  if (pot_active && pot_type_idx >= 0) {
    float px = w2s_x(pot_x), py = w2s_y(pot_y);
    if (px > -40 && py > -40 && px < SCREEN_W + 40 && py < SCREEN_H + 40) {
      float bob = sinf(elapsed * 3.0f) * 3.0f;
      float pulse = (16.0f + sinf(elapsed * 4.0f) * 3.0f) * cam_scale_cur;
      vita2d_draw_fill_circle(px, py + bob, pulse, RGBA8(255, 210, 90, 60));
      const PaintPotDef *pd = &PAINT_POTS[pot_type_idx];
      draw_sprite(tex_pot, px, py + bob, 1.6f, 1.6f, 0.0f, COL_WHITE);
      draw_sprite(tex_potfill, px, py + bob - 1, 1.6f, 1.6f, 0.0f, RGBA8(pd->r, pd->g, pd->b, 255));
    }
  }

  // corpses (death animations, feet-anchored like living sprites), one atlas
  // page after the other so that mixed types don't cost a draw call each
  for (int page = 0; page < ATLAS_PAGE_COUNT; page++)
  for (int i = 0; i < 48; i++) {
    Corpse *cp = &corpses[i];
    if (!cp->alive || enemy_death_tex[cp->type][cp->variant][0].data != &atlas_pages[page]) continue;
    float sx = w2s_x(cp->x), sy = w2s_y(cp->y);
    if (sx < -120 || sy < -120 || sx > SCREEN_W + 120 || sy > SCREEN_H + 120) continue;
    int fc = ENEMY_DEATH_FRAMES[cp->type][cp->variant];
    int fr = (int)(cp->timer * ENEMY_DEATH_FPS); if (fr >= fc) fr = fc - 1; if (fr < 0) fr = 0;
    const short *rc = ENEMY_DEATH_RECTS[cp->type][cp->variant][fr];
    float sc = ENEMY_DRAW_SCALE[cp->type] * zoom_factor() * ENEMY_DEATH_ADJ[cp->type][cp->variant];
    float feet = w2s_y(cp->y + ENEMY_RADII[cp->type] * 0.55f);
    float CW = (float)ENEMY_DEATH_CANVAS[cp->type][cp->variant][0];
    float CH = (float)ENEMY_DEATH_CANVAS[cp->type][cp->variant][1];
    float dx = (CW - (float)rc[2]) * 0.5f, dy = CH - (float)rc[3]; // bottom-centre in set canvas
    float csign = (float)(cp->facing * ENEMY_NATIVE_FACE[cp->type]);
    float ccx = sx + ((dx + (float)rc[2] * 0.5f) - CW * 0.5f) * sc * csign;
    float ccy = feet - CH * sc + (dy + (float)rc[3] * 0.5f) * sc;
    draw_sprite(&enemy_death_tex[cp->type][cp->variant][fr], ccx, ccy, sc * csign, sc, 0.0f, COL_WHITE);
  }

  // rescue markers (PC: green ? disc at the rescue point, direction
  // triangle on the disc edge when the point is off-screen)
  for (int r = 0; r < 2; r++) {
    if (!rescue_active[r]) continue;
    float tx = w2s_x(rescue_x[r]), ty = w2s_y(rescue_y[r]);
    float mx2 = clampf(tx, 30, SCREEN_W - 30);
    float my2 = clampf(ty, 68, SCREEN_H - 30);
    float pulse = 11.0f + sinf(elapsed * 4.0f + (float)r * 1.7f) * 1.5f;
    vita2d_draw_fill_circle(mx2, my2, pulse + 2.0f, RGBA8(16, 90, 40, 255));
    vita2d_draw_fill_circle(mx2, my2, pulse, RGBA8(52, 190, 96, 255));
    text_center(mx2, my2 - 8, 0.85f, COL_WHITE, "?");
    if (fabsf(tx - mx2) > 1.0f || fabsf(ty - my2) > 1.0f) {
      float ang = atan2f(ty - my2, tx - mx2);
      Tex *gt = &glyph_tex[GLYPH_TRIANGLE];
      if (gt->data) {
        float gs = 15.0f / (float)gt->h;
        draw_sprite(gt, mx2 + cosf(ang) * (pulse + 9.0f), my2 + sinf(ang) * (pulse + 9.0f),
                    gs, gs, ang + PI_F * 0.5f, RGBA8(52, 190, 96, 255));
      }
    }
  }

  // gems
  for (int i = 0; i < MAX_GEMS; i++) {
    Gem *g = &gems[i];
    if (!g->alive) continue;
    float sx = w2s_x(g->x), sy = w2s_y(g->y);
    if (sx < -30 || sy < -30 || sx > SCREEN_W + 30 || sy > SCREEN_H + 30) continue;
    float bob = dsin(elapsed * 4.0f + (float)i) * 1.5f;
    float tilt = dsin(elapsed * 2.0f + (float)i) * 0.3f;
    float gsc = (g->coin ? 0.8f : 0.65f) * cam_scale_cur;
    draw_sprite_dir(tex_gem, sx, sy + bob, gsc, gsc, dsin(tilt + PI_F * 0.5f), dsin(tilt),
                    g->coin == 3 ? RGBA8(120, 160, 255, 255) : g->coin == 2 ? RGBA8(110, 255, 140, 255) : g->coin ? COL_GOLD : RGBA8(140, 220, 255, 255));
  }

  // enemies (ellipse shadow, feet-anchored sprite, distance-based walk
  // cycle; PC shows no HP bars on regular enemies)
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    float sx = w2s_x(e->x), sy = w2s_y(e->y);
    if (sx < -90 || sy < -90 || sx > SCREEN_W + 90 || sy > SCREEN_H + 90) continue;
    float sc = ENEMY_DRAW_SCALE[e->type] * zoom_factor() * ENEMY_ANIM_ADJ[e->type][e->variant];
    float feet = w2s_y(e->y + e->radius * 0.55f);
    draw_shadow_ellipse(sx, feet, e->radius * 1.05f * cam_scale_cur, e->radius * 0.34f * cam_scale_cur);
    int fc = ENEMY_ANIM_FRAMES[e->type];
    int fr = (int)(e->anim_phase * (float)ENEMY_IDLE_FPS[e->type]) % fc;
    if (fr < 0) fr += fc;
    unsigned tint = (e->hitflash > 0) ? RGBA8(255, 165, 150, 255) : COL_WHITE;
    Tex *et = &enemy_frames[e->type][e->variant][fr];
    float fh = (float)et->h * sc;
    float esign = (float)(e->facing * ENEMY_NATIVE_FACE[e->type]);
    draw_sprite(et, sx, feet - fh * 0.5f, sc * esign, sc, 0.0f, tint);
  }

  // (map props with order >= 25 draw after the player, below)

  // nova flash ring
  if (nova_flash > 0) {
    float r = 135.0f * (0.35f + (0.35f - nova_flash));
    vita2d_set_blend_mode_add(1);
    vita2d_draw_fill_circle(w2s_x(P.x), w2s_y(P.y), r * cam_scale_cur, RGBA8(170, 130, 255, SV.flashing_vfx ? 24 : 70));
    vita2d_set_blend_mode_add(0);
  }

  // orbiting weapons (projectiles circling the player)
  for (int slot = 0; slot < P.w_count; slot++) {
    if (WEAPON_DEFS[P.w_id[slot]].archetype != ARCH_ORBIT || weapon_ported(P.w_id[slot])) continue;
    WeaponLevelStats st = weapon_stats(slot);
    int n = st.amount + amount_bonus();
    float orad = 85.0f * st.area;
    for (int k = 0; k < n; k++) {
      float a = P.orbit_angle + (float)k * TAU_F / (float)n + (float)slot * 1.7f;
      float bx = w2s_x(P.x + cosf(a) * orad), by = w2s_y(P.y + sinf(a) * orad * 0.82f);
      draw_sprite(tex_bolt, bx, by, 2.0f * cam_scale_cur, 2.0f * cam_scale_cur, a + PI_F * 0.5f, COL_WHITE);
    }
  }

  // death fade: world darkens to black, hero remains as red silhouette (OG)
  if (player_dying) {
    unsigned int fa = (unsigned int)(255.0f * clampf(player_death_timer * 2.4f, 0.0f, 0.97f));
    vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, fa));
  }

  q_draw(L_BACK);
  // player (feet-anchored at native scale, HP bar under the feet as in PC)
  {
    float sx = w2s_x(P.x);
    float feet = w2s_y(P.y + 15.0f);
    draw_shadow_ellipse(sx, feet, 24.0f * cam_scale_cur, 7.0f * cam_scale_cur);
    unsigned tint = COL_WHITE;
    if (hurt_timer > 0) tint = RGBA8(255, 45, 45, 255); // OG hurt flash: solid red silhouette
    float hsign = P.facing_x * (float)HERO_NATIVE_FACE[P.hero];
    if (player_dying && hero_death_tex.data) {
      int fc2 = HERO_DEATH_FRAMES[P.hero];
      int fr2 = (int)(player_death_timer * (float)HERO_DEATH_FPS[P.hero]);
      if (fr2 >= fc2) fr2 = fc2 - 1; if (fr2 < 0) fr2 = 0;
      const short *rc2 = HERO_DEATH_RECTS[P.hero][fr2];
      float CW2 = (float)HERO_DEATH_CANVAS[P.hero][0], CH2 = (float)HERO_DEATH_CANVAS[P.hero][1];
      float dx2 = (CW2 - (float)rc2[2]) * 0.5f, dy2 = CH2 - (float)rc2[3];
      float ccx2 = sx + ((dx2 + (float)rc2[2] * 0.5f) - CW2 * 0.5f) * cam_scale_cur * hsign;
      float ccy2 = feet - CH2 * cam_scale_cur + (dy2 + (float)rc2[3] * 0.5f) * cam_scale_cur;
      draw_sprite_rect(&hero_death_tex, rc2, ccx2, ccy2, cam_scale_cur * hsign, cam_scale_cur, RGBA8(255, 35, 35, 255));
    } else {
      int pfr = (int)P.anim_phase & 3; // walk phase freezes when idle (no snap to frame 0)
      Tex *pt = &hero_frames_all[P.hero][pfr];
      float ph2 = (float)HERO_WALK_DIMS[P.hero][3] * cam_scale_cur;
      draw_sprite(pt, sx, feet - ph2 * 0.5f, cam_scale_cur * hsign, cam_scale_cur, 0.0f, tint);
    }
    {
      float frac = clampf(P.hp / P.maxhp, 0, 1);
      float bw2 = 34.0f * frac;
      draw_sprite(&ui_hp_dock[silo_sel], sx, feet + 12.0f, 38.0f / 54.0f, 8.0f / 11.0f, 0, COL_WHITE);
      if (bw2 > 2.0f)
        draw_sprite(&ui_hp_bar[silo_sel], sx - 17.0f + bw2 * 0.5f, feet + 12.0f, bw2 / 3.0f, 5.0f / 5.0f, 0,
                    RGBA8(225, 70, 55, 255));
    }
  }

  // weapon VFX animations (slash/projectile sprite anims, centred on origin)
  for (int i = 0; i < 16; i++) {
    if (!wvfxs[i].alive) continue;
    int fr = (int)(wvfxs[i].timer * (float)WVFX_FPS[wvfxs[i].set]);
    if (fr >= WVFX_FRAMES[wvfxs[i].set]) fr = WVFX_FRAMES[wvfxs[i].set] - 1;
    if (fr < 0) fr = 0;
    float sc2 = cam_scale_cur * wvfxs[i].area;
    draw_sprite(&wvfx_tex[wvfxs[i].set][fr], w2s_x(wvfxs[i].x), w2s_y(wvfxs[i].y),
                sc2, sc2, wvfxs[i].angle, COL_WHITE);
  }

  // high-order map props in front of the player
  draw_map_props(map_props_back, map_props_n);
  q_draw(L_FRONT);

  // projectiles (additive, so the order does not matter: draw them one atlas
  // page after the other)
  vita2d_set_blend_mode_add(1);
  {
    static struct { Tex *t; float x, y, sc, c, s; unsigned tint; } shot[MAX_PROJ];
    int n = 0;
    for (int i = 0; i < MAX_PROJ; i++) {
      Proj *pr = &projs[i];
      if (!pr->alive) continue;
      float sx = w2s_x(pr->x), sy = w2s_y(pr->y);
      int wset = (pr->src >= 0 && pr->src < P.w_count) ? WVFX_BY_WEAPON[P.w_id[pr->src]] : -1;
      Tex *ft = tex_bolt;
      float sc = 1.15f * cam_scale_cur * (pr->hit_r > 12.0f ? pr->hit_r / 12.0f : 1.0f);
      if (wset >= 0 && wvfx_tex[wset][0].data) {
        int fc3 = WVFX_FRAMES[wset];
        int fr3 = (int)(pr->age * (float)WVFX_FPS[wset]);
        if (WVFX_LOOP[wset]) fr3 %= fc3; else if (fr3 >= fc3) fr3 = fc3 - 1;
        if (fr3 < 0) fr3 = 0;
        ft = &wvfx_tex[wset][fr3];
        if (!ft->data) continue;
        if (ft->h > 0) sc = cam_scale_cur * pr->hit_r * 2.2f / (float)ft->h;
      }
      float reach = (float)(ft->w > ft->h ? ft->w : ft->h) * sc;
      if (sx < -reach || sy < -reach || sx > SCREEN_W + reach || sy > SCREEN_H + reach) continue;
      float sp = sqrtf(pr->vx * pr->vx + pr->vy * pr->vy);
      shot[n].t = ft; shot[n].x = sx; shot[n].y = sy; shot[n].sc = sc;
      shot[n].c = sp > 0.0f ? pr->vx / sp : 1.0f; shot[n].s = sp > 0.0f ? pr->vy / sp : 0.0f;
      shot[n].tint = pr->crit ? RGBA8(255, 160, 80, 255) : COL_WHITE;
      n++;
    }
    for (int page = ATLAS_PAGE_COUNT - 1; page >= 0; page--)
      for (int i = 0; i < n; i++)
        if (shot[i].t->data == &atlas_pages[page])
          draw_sprite_dir(shot[i].t, shot[i].x, shot[i].y, shot[i].sc, shot[i].sc, shot[i].c, shot[i].s, shot[i].tint);
  }
  for (int i = 0; i < 160; i++) {
    EProj *pr = &eprojs[i];
    if (!pr->alive) continue;
    float esc = pr->radius * 0.22f * cam_scale_cur;
    float sx = w2s_x(pr->x), sy = w2s_y(pr->y);
    if (sx < -40 || sy < -40 || sx > SCREEN_W + 40 || sy > SCREEN_H + 40) continue;
    float sp = sqrtf(pr->vx * pr->vx + pr->vy * pr->vy) + 1e-9f;
    draw_sprite_dir(tex_bolt, sx, sy, esc, esc, pr->vx / sp, pr->vy / sp, RGBA8(255, 110, 80, 255));
  }
  // particles (additive)
  for (int i = 0; i < MAX_PART; i++) {
    Part *p = &parts[i];
    if (!p->alive) continue;
    unsigned int c = p->color;
    unsigned int a = (unsigned int)(255.0f * clampf(p->life / p->maxlife, 0, 1));
    c = (c & 0x00FFFFFFu) | (a << 24);
    float sx = w2s_x(p->x), sy = w2s_y(p->y);
    if (sx < -20 || sy < -20 || sx > SCREEN_W + 20 || sy > SCREEN_H + 20) continue;
    vita2d_draw_fill_circle(sx, sy, p->size * cam_scale_cur, c);
  }
  vita2d_set_blend_mode_add(0);

  // damage popups (real DamageNumbers atlas digits for numeric text)
  for (int i = 0; i < MAX_POP; i++) {
    Pop *p = &pops[i];
    if (!p->alive) continue;
    unsigned int a = (unsigned int)(255.0f * clampf(p->life / p->maxlife, 0, 1));
    unsigned int tint = p->crit ? RGBA8(255, 140, 60, a) : RGBA8(240, 240, 232, a);
    float psc = p->crit ? 1.15f : 0.7f;
    int numeric = 1;
    for (int ci = 0; p->text[ci]; ci++)
      if (!((p->text[ci] >= '0' && p->text[ci] <= '9') || p->text[ci] == '!')) { numeric = 0; break; }
    float px0 = w2s_x(p->x), py0 = w2s_y(p->y);
    if (numeric) {
      int len = (int)strlen(p->text);
      float xcur = px0 - (float)len * 9.0f * psc * 0.5f;
      for (int ci = 0; p->text[ci]; ci++) {
        char ch = p->text[ci];
        if (ch >= '0' && ch <= '9')
          draw_sprite(&dmg_tex[ch - '0'], xcur + 5.0f * psc, py0, psc, psc, 0, tint);
        else
          text_draw(xcur, py0 - 8.0f * psc, psc * 0.9f, tint, "!");
        xcur += 9.0f * psc;
      }
    } else {
      float fsc = p->crit ? 1.05f : 0.8f;
      text_draw(px0 - text_width(p->text, fsc) * 0.5f, py0, fsc, tint, "%s", p->text);
    }
  }
}

static void draw_hud(void) {
  // PC in-game HUD proportions (measured from PC captures): framed XP bar
  // across the full width with "Lvl N" inside it, timer below centre,
  // small skull/coin counters + blue pause button top-right, 6+6 faint
  // inventory slots top-left (filled slots show the real icon).
  float xfrac = clampf((float)P.xp / (float)P.xp_next, 0, 1);
  vita2d_draw_rectangle(0, 0, SCREEN_W, 11, RGBA8(38, 40, 44, 255));
  vita2d_draw_rectangle(2, 2, (SCREEN_W - 4) * xfrac, 7, RGBA8(70, 205, 235, 255));
  vita2d_draw_rectangle(0, 11, SCREEN_W, 1, RGBA8(90, 94, 100, 255));
  vita2d_draw_rectangle(0, 0, SCREEN_W, 1, RGBA8(16, 16, 18, 255));
  text_center(SCREEN_W * 0.5f + 1, 1, 0.62f, RGBA8(0, 0, 0, 220), "Lvl %d", P.level);
  text_center(SCREEN_W * 0.5f, 0, 0.62f, COL_WHITE, "Lvl %d", P.level);
  int mm = (int)elapsed / 60, ss = (int)elapsed % 60;
  text_center(SCREEN_W * 0.5f, 14, 1.0f, COL_WHITE, "%02d:%02d", mm, ss);
  // kills (skull icon) + coins (coin icon) + pause button, top-right
  if (tex_skull->data) draw_sprite(tex_skull, SCREEN_W - 96, 20, 0.9f, 0.9f, 0, COL_WHITE);
  text_right(SCREEN_W - 76, 15, 0.72f, COL_WHITE, "%d", kills);
  draw_sprite(tex_gem, SCREEN_W - 90, 36, 0.75f, 0.75f, 0, COL_GOLD);
  text_right(SCREEN_W - 76, 31, 0.72f, COL_WHITE, "%d", display_gold());
  // pause button: dark framed panel with two bars (as in the PC HUD)
  vita2d_draw_rectangle(SCREEN_W - 40, 48, 34, 34, RGBA8(26, 26, 30, 255)); // frame
  vita2d_draw_rectangle(SCREEN_W - 38, 50, 30, 15, RGBA8(16, 34, 62, 255)); // inner top
  vita2d_draw_rectangle(SCREEN_W - 38, 65, 30, 15, RGBA8(7, 14, 30, 255)); // inner bottom
  vita2d_draw_rectangle(SCREEN_W - 36, 52, 26, 1, RGBA8(70, 90, 120, 255)); // inner edge light
  vita2d_draw_rectangle(SCREEN_W - 31, 57, 5, 17, RGBA8(205, 205, 210, 255)); // bar L
  vita2d_draw_rectangle(SCREEN_W - 22, 57, 5, 17, RGBA8(205, 205, 210, 255)); // bar R
  // boss HP bar (segmented) below timer
  {
    Enemy *boss = NULL;
    for (int i = 0; i < MAX_ENEMIES; i++)
      if (enemies[i].alive && (enemies[i].is_boss || is_boss_type(enemies[i].type))) { boss = &enemies[i]; break; }
    if (boss) {
      float bf = clampf(boss->hp / boss->maxhp, 0, 1);
      text_center(SCREEN_W * 0.5f, 36, 0.75f, RGBA8(255, 120, 110, 255), "%s", ENEMY_NAMES[boss->type]);
      vita2d_draw_rectangle(SCREEN_W / 2 - 150, 54, 300, 9, RGBA8(0, 0, 0, 220));
      vita2d_draw_rectangle(SCREEN_W / 2 - 148, 56, 296 * bf, 5, RGBA8(220, 40, 40, 255));
      for (int sgi = 1; sgi < 10; sgi++)
        vita2d_draw_rectangle(SCREEN_W / 2 - 150 + sgi * 30, 54, 2, 9, RGBA8(0, 0, 0, 255));
    }
  }
  // inventory slots: PC shows the full 6x2 faint grid, filled cells lit
  for (int s = 0; s < 6; s++) {
    float x = 8 + (float)s * 21;
    int filled = s < P.w_count;
    vita2d_draw_rectangle(x, 16, 18, 18, filled ? RGBA8(24, 22, 18, 235) : RGBA8(30, 26, 20, 110));
    vita2d_draw_rectangle(x, 16, 18, 1, RGBA8(110, 100, 84, 255));
    vita2d_draw_rectangle(x, 33, 18, 1, RGBA8(110, 100, 84, 255));
    vita2d_draw_rectangle(x, 16, 1, 18, RGBA8(110, 100, 84, 255));
    vita2d_draw_rectangle(x + 17, 16, 1, 18, RGBA8(110, 100, 84, 255));
    if (filled) {
      draw_sprite(&wicon_tex[P.w_id[s]], x + 9, 25, 0.45f, 0.45f, 0, COL_WHITE);
      for (int p = 0; p < P.w_lvl[s] && p < 8; p++)
        vita2d_draw_rectangle(x + 2 + (float)p * 2, 35, 1, 2, COL_GREEN);
    }
  }
  {
    int slot = 0;
    for (int p = 0; p < PAS_COUNT && slot < 6; p++) {
      if (!P.pas_lvl[p]) continue;
      float x = 8 + (float)slot * 19;
      vita2d_draw_rectangle(x, 39, 16, 16, RGBA8(24, 22, 18, 235));
      vita2d_draw_rectangle(x, 39, 16, 1, RGBA8(110, 100, 84, 255));
      vita2d_draw_rectangle(x, 54, 16, 1, RGBA8(110, 100, 84, 255));
      vita2d_draw_rectangle(x, 39, 1, 16, RGBA8(110, 100, 84, 255));
      vita2d_draw_rectangle(x + 15, 39, 1, 16, RGBA8(110, 100, 84, 255));
      draw_sprite(&pasicon_tex[p], x + 8, 47, 0.4f, 0.4f, 0, COL_WHITE);
      for (int r = 0; r < P.pas_lvl[p] && r < 8; r++)
        vita2d_draw_rectangle(x + 2 + (float)r * 2, 56, 1, 2, COL_GREEN);
      slot++;
    }
    // remaining passive cells stay faint (PC grid)
    for (; slot < 6; slot++) {
      float x = 8 + (float)slot * 19;
      vita2d_draw_rectangle(x, 39, 16, 16, RGBA8(30, 26, 20, 110));
      vita2d_draw_rectangle(x, 39, 16, 1, RGBA8(110, 100, 84, 255));
      vita2d_draw_rectangle(x, 54, 16, 1, RGBA8(110, 100, 84, 255));
      vita2d_draw_rectangle(x, 39, 1, 16, RGBA8(110, 100, 84, 255));
      vita2d_draw_rectangle(x + 15, 39, 1, 16, RGBA8(110, 100, 84, 255));
    }
  }
  // stage intro banner (PC: stage name strip at run start, fades out)
  if (elapsed < 3.5f && state == ST_PLAY) {
    float a = elapsed < 2.6f ? 200.0f : 200.0f * clampf((3.5f - elapsed) / 0.9f, 0, 1);
    unsigned int ba = (unsigned int)a;
    vita2d_draw_rectangle(SCREEN_W * 0.5f - 260, 92, 520, 36, RGBA8(8, 8, 10, ba));
    vita2d_draw_rectangle(SCREEN_W * 0.5f - 260, 92, 520, 1, RGBA8(120, 130, 120, ba));
    vita2d_draw_rectangle(SCREEN_W * 0.5f - 260, 127, 520, 1, RGBA8(120, 130, 120, ba));
    text_center(SCREEN_W * 0.5f, 100, 1.25f, RGBA8(255, 255, 255, ba), "%s", STAGE_DEFS[cur_stage_idx].name);
  }
  // hurt vignette
  if (hurt_timer > 0) {
    unsigned int c = RGBA8(255, 40, 30, (unsigned int)(hurt_timer * (SV.flashing_vfx ? 60 : 160)));
    int bw = SV.screen_shake ? 5 : 10;
    vita2d_draw_rectangle(0, 0, SCREEN_W, bw, c);
    vita2d_draw_rectangle(0, SCREEN_H - bw, SCREEN_W, bw, c);
    vita2d_draw_rectangle(0, 0, bw, SCREEN_H, c);
    vita2d_draw_rectangle(SCREEN_W - bw, 0, bw, SCREEN_H, c);
  }
}

static void draw_levelup_card(int idx, float x, float y, int selected) {
  const Choice *c = &levelup_choices[idx];
  float w = 200, h = 290;
  unsigned int bord = selected ? COL_GREEN : RGBA8(110, 120, 110, 255);
  vita2d_draw_rectangle(x, y, w, h, RGBA8(12, 14, 12, 255));
  vita2d_draw_rectangle(x, y, w, 3, bord);
  vita2d_draw_rectangle(x, y + h - 3, w, 3, bord);
  vita2d_draw_rectangle(x, y, 3, h, bord);
  vita2d_draw_rectangle(x + w - 3, y, 3, h, bord);
  if (c->kind == CH_INFO) {
    draw_text_wrap(x + 18, y + 70, w - 36, 0.95f, COL_WHITE,
                   "Increase your Chance for an opportunity to get 4 choices.", 8);
    return;
  }
  char name[64]; choice_label(c, name, sizeof(name));
  if (text_width(name, 0.95f) > w - 20.0f)
    draw_text_wrap(x + 10, y + 10, w - 20, 0.85f, COL_GREEN, name, 2);
  else
    text_center(x + w * 0.5f, y + 14, 0.95f, COL_GREEN, "%s", name);
  // icon (framed)
  Tex *icon = NULL;
  int wid = -1, pas = -1, lvl = 0, maxv = 0;
  if (c->kind == CH_NEW_WEAPON) { wid = c->index; lvl = 1; maxv = WEAPON_DEFS[wid].max_level; icon = &wicon_tex[wid]; }
  else if (c->kind == CH_UPGRADE) { wid = P.w_id[c->index]; lvl = P.w_lvl[c->index] + 1; maxv = WEAPON_DEFS[wid].max_level; icon = &wicon_tex[wid]; }
  else if (c->kind == CH_EVOLUTION) { wid = WEAPON_DEFS[P.w_id[c->index]].evo_into; lvl = 1; maxv = WEAPON_DEFS[wid].max_level; icon = &wicon_tex[wid]; }
  else if (c->kind == CH_PASSIVE) { pas = c->index; lvl = P.pas_lvl[pas] + 1; maxv = PASSIVE_DEFS[pas].max_rank; icon = &pasicon_tex[pas]; }
  else { icon = &pasicon_tex[PAS_TOUGHNESS]; }
  vita2d_draw_rectangle(x + w * 0.5f - 28, y + 48, 56, 56, RGBA8(20, 24, 20, 255));
  vita2d_draw_rectangle(x + w * 0.5f - 28, y + 48, 56, 2, COL_GREEN);
  vita2d_draw_rectangle(x + w * 0.5f - 28, y + 102, 56, 2, COL_GREEN);
  draw_sprite(icon, x + w * 0.5f, y + 76, 1.5f, 1.5f, 0, COL_WHITE);
  // aquila watermark (small logo sprite, dark green)
  draw_sprite(&ui_small_logo[silo_sel], x + w * 0.5f, y + 222, 0.85f, 0.85f, 0, RGBA8(40, 90, 50, 80));
  // description: real weapon/passive desc when available, else stat line
  char desc[128];
  int used_weapon_desc = (wid >= 0 && WEAPON_DEFS[wid].desc[0]);
  if (used_weapon_desc) {
    strncpy(desc, WEAPON_DEFS[wid].desc, sizeof(desc) - 1); desc[sizeof(desc) - 1] = 0;
  } else {
    choice_desc(c, desc, sizeof(desc));
  }
  draw_text_wrap(x + 16, y + 122, w - 32, 0.85f, COL_WHITE, desc, 4);
  // stat line for weapons (only when the flavor desc was shown, to avoid duplication)
  if (wid >= 0 && used_weapon_desc) {
    char sd[64]; choice_desc(c, sd, sizeof(sd));
    text_center(x + w * 0.5f, y + 196, 0.75f, COL_CYAN, "%s", sd);
  }
  // NEW tag
  if (c->kind == CH_NEW_WEAPON) {
    vita2d_draw_rectangle(x + w * 0.5f - 35, y + h - 40, 70, 20, COL_GREEN);
    text_center(x + w * 0.5f, y + h - 36, 0.85f, COL_DARKTXT, "NEW");
  }
  // level pips bottom
  if (maxv > 0) {
    int shown = maxv > 10 ? 10 : maxv;
    float tw = (float)shown * 18.0f;
    float x0 = x + w * 0.5f - tw * 0.5f + 9.0f;
    for (int i = 0; i < shown; i++)
      draw_sprite(i < lvl ? &ui_pip_fill[silo_sel] : &ui_pip_empty[silo_sel],
                  x0 + (float)i * 18.0f, y + h - 12, 0.75f, 0.75f, 0,
                  i < lvl ? RGBA8(120, 255, 140, 255) : COL_WHITE);
  }
  (void)pas;
}

// ---------------------------------------------------------------- UI screens (1:1 layouts from PC reference captures)
static void text_right(float xr, float y, float scale, unsigned int tint, const char *fmt, ...) {
  char buf[128];
  va_list ap; va_start(ap, fmt);
  vsnprintf(buf, sizeof(buf), fmt, ap);
  va_end(ap);
  text_draw(xr - text_width(buf, scale), y, scale, tint, "%s", buf);
}
static void draw_text_wrap(float x, float y, float maxw, float scale, unsigned int tint, const char *text, int maxlines) {
  char buf[512];
  strncpy(buf, text, sizeof(buf) - 1); buf[sizeof(buf) - 1] = 0;
  float cy = y;
  int lines = 0;
  char *p = buf;
  while (*p && lines < maxlines) {
    // find line break point
    char *line_end = p;
    float w = 0;
    char *last_space = NULL;
    while (*line_end && *line_end != '\n') {
      char save = *line_end;
      *line_end = 0;
      float ww = text_width(p, scale);
      *line_end = save;
      if (ww > maxw) break;
      if (*line_end == ' ') last_space = line_end;
      line_end++;
      w = ww;
    }
    char *brk = line_end;
    if (*line_end && last_space && last_space > p) brk = last_space;
    char saved = *brk;
    *brk = 0;
    text_draw(x, cy, scale, tint, "%s", p);
    *brk = saved;
    p = brk;
    while (*p == ' ' || *p == '\n') p++;
    cy += 16.0f * scale + 4.0f;
    lines++;
    (void)w;
  }
}
// PS Vita button prompts: glyph texture + label (replaces PC key prompts)
static float glyph_disp_w(int g, float gh) {
  Tex *t = &glyph_tex[g];
  if (!t->data || t->h <= 0) return gh;
  return gh * (float)t->w / (float)t->h;
}
static void draw_glyph(float cx, float cy, int g, float gh, unsigned int tint) {
  Tex *t = &glyph_tex[g];
  if (!t->data || t->h <= 0) return;
  float s = gh / (float)t->h;
  draw_sprite(t, cx, cy, s, s, 0, tint);
}
static float prompt_at(float x, float y, int g, const char *label, float scale, unsigned int tint) {
  float gh = 22.0f * scale + 4.0f;
  float gw = glyph_disp_w(g, gh);
  draw_glyph(x + gw * 0.5f, y + gh * 0.5f, g, gh, tint);
  float adv = gw + 7.0f;
  if (label && label[0]) {
    text_draw(x + adv, y + gh * 0.5f - 8.0f * scale, scale, tint, "%s", label);
    adv += text_width(label, scale);
  }
  return adv;
}
static void prompt_center(float cx, float y, int g, const char *label, float scale, unsigned int tint) {
  float gh = 22.0f * scale + 4.0f;
  float total = glyph_disp_w(g, gh) + ((label && label[0]) ? 7.0f + text_width(label, scale) : 0.0f);
  prompt_at(cx - total * 0.5f, y, g, label, scale, tint);
}
static float prompt_right(float xr, float y, int g, const char *label, float scale, unsigned int tint) {
  float gh = 22.0f * scale + 4.0f;
  float total = glyph_disp_w(g, gh) + ((label && label[0]) ? 7.0f + text_width(label, scale) : 0.0f);
  return prompt_at(xr - total, y, g, label, scale, tint);
}
static void draw_panel(float x, float y, float w, float h) {
  // PC panels: near-black fill with a thin 1px green frame (no stretched art)
  vita2d_draw_rectangle(x, y, w, h, RGBA8(7, 9, 7, 245));
  unsigned int bc = RGBA8(46, 150, 72, 255);
  vita2d_draw_rectangle(x, y, w, 1, bc);
  vita2d_draw_rectangle(x, y + h - 1, w, 1, bc);
  vita2d_draw_rectangle(x, y, 1, h, bc);
  vita2d_draw_rectangle(x + w - 1, y, 1, h, bc);
}
static void draw_top_bar(const char *title) {
  // PC header: grey bar with chamfered ends over a thin green rule
  unsigned int grey = RGBA8(56, 58, 62, 255);
  vita2d_draw_rectangle(16, 4, SCREEN_W - 32, 42, grey);
  vita2d_draw_rectangle(4, 12, 12, 26, grey);
  vita2d_draw_rectangle(SCREEN_W - 16, 12, 12, 26, grey);
  vita2d_draw_rectangle(16, 46, SCREEN_W - 32, 2, RGBA8(46, 150, 72, 255));
  text_draw(30, 13, 1.2f, COL_WHITE, "%s", title);
  draw_sprite(tex_gem, SCREEN_W - 92, 25, 1.2f, 1.2f, 0, COL_GOLD);
  text_right(SCREEN_W - 30, 14, 1.05f, COL_WHITE, "%d", display_gold());
}
static void draw_menu_button(float x, float y, float w, float h, const char *label, int focused, int red) {
  Tex *bt = focused ? &ui_btn_ornate_f[silo_sel] : &ui_btn_ornate[silo_sel];
  draw_sprite(bt, x + w * 0.5f, y + h * 0.5f, w / 66.0f, h / 34.0f, 0,
              red ? RGBA8(255, 150, 130, 255) : COL_WHITE);
  text_center(x + w * 0.5f, y + h * 0.5f - 11, 1.0f, focused ? COL_GOLD : COL_WHITE, "%s", label);
}
// PC bottom grey chamfer bar (Back lives here on submenu screens)
static void draw_bottom_bar(void) {
  unsigned int grey = RGBA8(56, 58, 62, 255);
  vita2d_draw_rectangle(16, SCREEN_H - 42, SCREEN_W - 32, 38, grey);
  vita2d_draw_rectangle(4, SCREEN_H - 34, 12, 22, grey);
  vita2d_draw_rectangle(SCREEN_W - 16, SCREEN_H - 34, 12, 22, grey);
  vita2d_draw_rectangle(16, SCREEN_H - 44, SCREEN_W - 32, 2, RGBA8(46, 150, 72, 255));
}
// red-bordered Back button (PC: Esc Back in the bottom bar)
static void draw_back_button(float x, float y, float w, float h) {
  vita2d_draw_rectangle(x, y, w, h, RGBA8(30, 12, 10, 255));
  vita2d_draw_rectangle(x, y, w, 2, RGBA8(200, 60, 50, 255));
  vita2d_draw_rectangle(x, y + h - 2, w, 2, RGBA8(200, 60, 50, 255));
  vita2d_draw_rectangle(x, y, 2, h, RGBA8(200, 60, 50, 255));
  vita2d_draw_rectangle(x + w - 2, y, 2, h, RGBA8(200, 60, 50, 255));
  draw_glyph(x + 18, y + h * 0.5f, GLYPH_CIRCLE, h * 0.62f, COL_WHITE);
  text_draw(x + 34, y + h * 0.5f - 9, 0.95f, COL_WHITE, "Back");
}
// cream START button (silo select / mission select)
static void draw_start_button(float x, float y, float w, float h, const char *label, int focused) {
  Tex *bt = focused ? &ui_btn_start_f[silo_sel] : &ui_btn_start[silo_sel];
  draw_sprite(bt, x + w * 0.5f, y + h * 0.5f, w / 90.0f, h / 40.0f, 0, COL_WHITE);
  text_center(x + w * 0.5f, y + h * 0.5f - 11, 1.05f, COL_DARKTXT, "%s", label);
}
// dark skull-wallpaper background (Tile_Skulls from the UI atlas, tinted)
static void draw_skull_bg(unsigned int tint) {
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(10, 8, 7, 255));
  if (tex_skulltile->data) {
    for (float y = 64; y < SCREEN_H + 64; y += 128.0f)
      for (float x = 64; x < SCREEN_W + 64; x += 128.0f)
        draw_sprite(tex_skulltile, x, y, 1.0f, 1.0f, 0.0f, tint);
  }
}
static void draw_dotted_line(float x, float y, float w) {
  for (float dx = 0; dx < w; dx += 9.0f)
    vita2d_draw_rectangle(x + dx, y, 3, 2, RGBA8(70, 110, 80, 255));
}
static void draw_pips_row(float cx, float y, int filled, int total, float scale) {
  int tw = total * 18;
  float x0 = cx - (float)tw * 0.5f + 9.0f;
  for (int i = 0; i < total; i++)
    draw_sprite(i < filled ? &ui_pip_fill[silo_sel] : &ui_pip_empty[silo_sel],
                x0 + (float)i * 18.0f, y, scale, scale, 0,
                i < filled ? RGBA8(120, 255, 140, 255) : COL_WHITE);
}
typedef struct { const char *label; char val[28]; int icon; } StatRow;
static void fmt_pct(char *buf, size_t n, float frac) { // frac like 1.35 -> +35%
  int v = (int)((frac - 1.0f) * 100.0f + (frac >= 1.0f ? 0.5f : -0.5f));
  if (v == 0) snprintf(buf, n, "-");
  else snprintf(buf, n, "%+d%%", v);
}
static int build_stat_rows(const HeroDef *h, int use_current, StatRow *rows) {
  float maxhp, armor, regen, move, power, cd, area, spd, dur, luck, magnet, curse;
  int amount_b, revivals;
  if (use_current) {
    maxhp = P.maxhp; armor = P.armor; regen = P.regen;
    move = P.speed / (120.0f * cur_player_mul * h->move_speed);
    power = P.might; cd = P.cd_mul; area = P.area_mul; spd = P.prj_spd_mul; dur = P.dur_mul;
    luck = h->luck + PASSIVE_DEFS[PAS_CHANCE].luck * (float)P.pas_lvl[PAS_CHANCE];
    magnet = (P.magnet / 80.0f) - 1.0f;
    curse = h->curse + PASSIVE_DEFS[PAS_CORRUPTION].curse * (float)P.pas_lvl[PAS_CORRUPTION];
    amount_b = amount_bonus(); revivals = P.revivals_left;
  } else {
    maxhp = (float)h->maxhp; armor = h->armor; regen = h->regen; move = h->move_speed;
    power = h->power; cd = h->cooldown; area = h->area; spd = h->speed; dur = h->duration;
    luck = h->luck; magnet = h->magnet; curse = h->curse;
    amount_b = h->amount_bonus; revivals = h->amount_bonus > 0 ? 0 : 0;
  }
  int n = 0;
  // PC Character Statistics layout/labels (left column first 10, right 9):
  // Wounds/Save/Strength/Sustain/Reload/Redeployment/Chance/Tithe/Reroll/
  // Banish | Toughness/Move/Skill/Range/Attacks/Aura/Veterancy/Corruption/Skip
  float veterancy = use_current ? PASSIVE_DEFS[PAS_VETERANCY].growth * (float)P.pas_lvl[PAS_VETERANCY] : 0.0f;
  #define ROW(lbl, ...) do { rows[n].label = lbl; snprintf(rows[n].val, sizeof(rows[n].val), __VA_ARGS__); rows[n].icon = n; n++; } while (0)
  ROW("Wounds", "%.0f", maxhp);
  ROW("Save", armor > 0 ? "+%g" : "-", armor);
  ROW("Strength", power != 1.0f ? "%d%%" : "-", (int)((power - 1.0f) * 100.0f + 0.5f));
  ROW("Sustain", dur != 1.0f ? "%d%%" : "-", (int)((dur - 1.0f) * 100.0f + 0.5f));
  ROW("Reload", cd != 1.0f ? "%d%%" : "-", (int)((1.0f - cd) * 100.0f + 0.5f));
  ROW("Redeployment", revivals > 0 ? "%d" : "-", revivals);
  ROW("Chance", luck != 1.0f ? "%d%%" : "-", (int)((luck - 1.0f) * 100.0f + 0.5f));
  ROW("Tithe", h->ex_levels > 0 ? "%d" : "-", h->ex_levels);
  ROW("Reroll", h->rerolls > 0 ? "%d" : "-", h->rerolls);
  ROW("Banish", h->banish > 0 ? "%d" : "-", h->banish);
  ROW("Toughness", regen > 0 ? "%.1f" : "-", regen);
  ROW("Move", move != 1.0f ? "%d%%" : "-", (int)((move - 1.0f) * 100.0f + 0.5f));
  ROW("Skill", spd != 1.0f ? "%d%%" : "-", (int)((spd - 1.0f) * 100.0f + 0.5f));
  ROW("Range", area != 1.0f ? "%d%%" : "-", (int)((area - 1.0f) * 100.0f + 0.5f));
  ROW("Attacks", amount_b != 0 ? "+%d" : "-", amount_b);
  ROW("Aura", magnet > 0 ? "%d%%" : "-", (int)(magnet * 100.0f + 0.5f));
  ROW("Veterancy", veterancy > 0 ? "%d%%" : "-", (int)(veterancy * 100.0f + 0.5f));
  ROW("Corruption", curse != 1.0f ? "%d%%" : "-", (int)((curse - 1.0f) * 100.0f + 0.5f));
  ROW("Skip", h->skips > 0 ? "%d" : "-", h->skips);
  #undef ROW
  return n;
}
static void draw_stat_rows(const StatRow *rows, int n, float x, float y, float lh) {
  for (int i = 0; i < n; i++) {
    float ry = y + (float)i * lh;
    int ic = rows[i].icon;
    if (ic >= 0 && ic < STI_COUNT && ui_staticon[ic].data)
      draw_sprite(&ui_staticon[ic], x + 7, ry + 6, 14.0f / 16.0f, 14.0f / 16.0f, 0, COL_WHITE);
    text_draw(x + 18, ry, 0.85f, COL_WHITE, "%s", rows[i].label);
    text_right(x + 188, ry, 0.85f, COL_GOLD, "%s", rows[i].val);
  }
}

static void draw_splash(void) {
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 255));
  text_center(SCREEN_W * 0.5f, 120, 2.2f, COL_GOLD, "WARNING");
  draw_text_wrap(180, 210, 600, 0.95f, COL_WHITE,
    "Some players may experience seizures when exposed to certain lights or flashing images in this game. Stop use and consult a doctor if you experience dizziness, nausea or seizures while playing.", 8);
  if ((frame_no >> 4) & 1)
    prompt_center(SCREEN_W * 0.5f, 464, GLYPH_CROSS, "Press Cross", 1.0f, COL_GOLD);
}
static void draw_splashart(void) {
  vita2d_draw_texture_scale(tex_splash, 0, 0, (float)SCREEN_W / 960.0f, (float)SCREEN_H / 512.0f);
  text_center(SCREEN_W * 0.5f, 500, 0.6f, RGBA8(220, 220, 220, 255),
    "GAME BY PONCLE - WARHAMMER © GAMES WORKSHOP - FAN PORT FOR PS VITA");
}
static void fmt_hms(char *buf, size_t n, int sec) {
  snprintf(buf, n, "%02d:%02d:%02d", sec / 3600, (sec / 60) % 60, sec % 60);
}
// preview-panel art per silo (square crops of the menu key art)
static void draw_silo(void) {
  // PC silo select: dark ornate bg, banner buttons left, big preview panel right
  {
    Tex *bg = (silo_sel == SILO_AOS) ? tex_bgaos : tex_bg;
    vita2d_draw_texture_scale(bg, 0, 0, (float)SCREEN_W / 960.0f, (float)SCREEN_H / 512.0f);
    vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(12, 9, 6, 130));
  }
  Tex *banners[2] = {tex_silo40, tex_siloaos};
  const char *labels[2] = {"Warhammer 40,000", "Warhammer Age of Sigmar"};
  const char *captions[2] = {
    "Battle against Tyranids, Orks and the Death Guard in the grim darkness of the Warhammer 40,000 universe.",
    "Fight for Survival in the Mortal Realms against the Blades of Khorne, Gloomspite Gitz and Skaven."};
  // banner buttons (left column, titles overlaid top-left of the art as in PC)
  float bys[2] = {56, 176};
  for (int s = 0; s < 2; s++) {
    float bx = 36, bw = 316, bh = 84;
    if (silo_sel == s) {
      vita2d_draw_rectangle(bx - 3, bys[s] - 3, bw + 6, bh + 6, RGBA8(255, 205, 90, 255));
      vita2d_draw_rectangle(bx - 1, bys[s] - 1, bw + 2, bh + 2, RGBA8(20, 16, 10, 255));
    }
    draw_sprite(banners[s], bx + bw * 0.5f, bys[s] + bh * 0.5f, bw / 256.0f, bh / 92.0f, 0, COL_WHITE);
    // PC overlays the universe title top-left inside the banner art
    vita2d_draw_rectangle(bx, bys[s], bw, 22, RGBA8(0, 0, 0, 165));
    text_draw(bx + 8, bys[s] + 4, 0.95f, silo_sel == s ? COL_GOLD : COL_WHITE, "%s", labels[s]);
  }
  // preview panel (right): art, silo title, completion/time, caption strip
  {
    float px = 368, py = 56, pw = 576, ph = 440;
    Tex *art = (silo_sel == SILO_AOS) ? tex_bgprev_aos : tex_bgprev40;
    Tex *fallback = (silo_sel == SILO_AOS) ? tex_bgaos : tex_bg;
    if (art->data) {
      // cover-fit (preserve aspect) instead of stretching the square art
      float sc = fmaxf(pw / (float)art->w, ph / (float)art->h);
      short rc[5] = {0, 0, (short)art->w, (short)art->h, 0};
      rc[2] = (short)(pw / sc + 0.5f); rc[3] = (short)(ph / sc + 0.5f);
      rc[0] = (short)((art->w - rc[2]) / 2); rc[1] = (short)((art->h - rc[3]) / 2);
      draw_sprite_rect(art, rc, px + pw * 0.5f, py + ph * 0.5f, sc, sc, COL_WHITE);
    } else draw_sprite(fallback, px + pw * 0.5f, py + ph * 0.5f, pw / 960.0f, ph / 512.0f, 0, COL_WHITE);
    unsigned int bc = RGBA8(46, 150, 72, 255);
    vita2d_draw_rectangle(px - 1, py - 1, pw + 2, 1, bc);
    vita2d_draw_rectangle(px - 1, py + ph, pw + 2, 1, bc);
    vita2d_draw_rectangle(px - 1, py - 1, 1, ph + 2, bc);
    vita2d_draw_rectangle(px + pw, py - 1, 1, ph + 2, bc);
    // universe title at top-left of the art panel (PC), on a dark backing strip
    vita2d_draw_rectangle(px, py, pw, 34, RGBA8(0, 0, 0, 150));
    text_draw(px + 12, py + 6, 1.35f, COL_GOLD, "%s", labels[silo_sel]);
    // completion + time-played stats, bottom-left of the panel (PC), bullet-marked
    int unlocked_silo = 0, total_silo = 0;
    for (int i = 0; i < STAGE_COUNT_ALL; i++)
      if (STAGE_DEFS[i].silo == silo_sel) { total_silo++; if ((SV.stage_mask >> i) & 1u) unlocked_silo++; }
    int completed_est = unlocked_silo - 1; // first stage starts unlocked; each victory unlocks the next
    if (completed_est < 0) completed_est = 0;
    int pct = total_silo > 0 ? (completed_est * 100 / total_silo) : 0;
    int tt = SV.total_time, th = tt / 3600, tm = (tt % 3600) / 60, tss = tt % 60;
    float sy = py + ph - 86;
    vita2d_draw_rectangle(px + 8, sy - 6, 236, 62, RGBA8(0, 0, 0, 140));
    vita2d_draw_rectangle(px + 16, sy + 4, 7, 7, COL_GOLD);
    text_draw(px + 32, sy, 0.92f, COL_WHITE, "Completion");
    text_draw(px + 180, sy, 0.92f, COL_GOLD, "%d%%", pct);
    vita2d_draw_rectangle(px + 16, sy + 30, 7, 7, COL_GOLD);
    text_draw(px + 32, sy + 26, 0.92f, COL_WHITE, "Time Played");
    text_draw(px + 170, sy + 26, 0.92f, COL_GOLD, "%02d:%02d:%02d", th, tm, tss);
    vita2d_draw_rectangle(px, py + ph - 26, pw, 26, RGBA8(0, 0, 0, 185));
    text_draw(px + 10, py + ph - 21, 0.62f, COL_WHITE, "%s", captions[silo_sel]);
  }
  // Quit (top) + START (bottom) stacked in a framed box, bottom-left, as in PC
  {
    float bx = 36, bw = 316;
    int sf = (silo_focus == 0); // 0 = START focused, 1 = Quit focused
    // Quit (red-bordered)
    float qy = 400;
    vita2d_draw_rectangle(bx, qy, bw, 40, (!sf) ? RGBA8(64, 22, 18, 255) : RGBA8(34, 14, 12, 255));
    unsigned int qb = RGBA8(200, 60, 50, 255);
    vita2d_draw_rectangle(bx, qy, bw, 2, qb); vita2d_draw_rectangle(bx, qy + 38, bw, 2, qb);
    vita2d_draw_rectangle(bx, qy, 2, 40, qb); vita2d_draw_rectangle(bx + bw - 2, qy, 2, 40, qb);
    draw_glyph(bx + 22, qy + 20, GLYPH_CIRCLE, 15.0f, COL_WHITE);
    text_center(bx + bw * 0.5f + 8, qy + 10, 1.0f, (!sf) ? COL_GOLD : COL_WHITE, "Quit");
    // ornate separator chain between the two buttons
    text_center(bx + bw * 0.5f, qy + 42, 0.8f, RGBA8(150, 128, 86, 255), "-o-o-o-o-o-");
    // START (cream)
    float ssy = 456;
    vita2d_draw_rectangle(bx, ssy, bw, 44, sf ? RGBA8(238, 230, 202, 255) : RGBA8(205, 196, 168, 255));
    unsigned int sb = RGBA8(90, 70, 40, 255);
    vita2d_draw_rectangle(bx, ssy, bw, 2, sb); vita2d_draw_rectangle(bx, ssy + 42, bw, 2, sb);
    vita2d_draw_rectangle(bx, ssy, 2, 44, sb); vita2d_draw_rectangle(bx + bw - 2, ssy, 2, 44, sb);
    draw_glyph(bx + 24, ssy + 22, GLYPH_START, 18.0f, COL_DARKTXT);
    text_center(bx + bw * 0.5f + 12, ssy + 11, 1.1f, COL_DARKTXT, "START");
  }
  if (howto_open) {
    draw_panel(180, 84, 600, 380);
    text_center(480, 100, 1.3f, COL_GREEN, "How to Play");
    const char *hlines[] = {
      "Move: Left Stick / D-Pad",
      "Attack: automatic (survivor-style)",
      "Pause: START",
      "Menus: D-Pad / Left Stick to move, Cross to confirm,",
      "Circle to go back, L1 / R1 to switch tabs.",
      "Collect XP gems to level up and choose upgrades.",
      "Survive the timer, slay the boss, unlock stages.",
      "",
      "Press Circle to close."};
    for (int i = 0; i < 9; i++) text_center(480, 150 + i * 30, 0.95f, COL_WHITE, "%s", hlines[i]);
  }
}
static const char *MENU_ITEMS[] = {"START", "Enhancements", "Objectives", "Bit Box", "Paint Pots", "Credits", "Options", "Universe"};
#define MENU_COUNT 8
static void draw_menu(void) {
  // PC main menu: grey title bar ("Main Menu"), left button column
  // (START + Enhancements/Objectives/Bit Box/Paint Pots/Credits), 40k/AoS key
  // art filling the centre-right, Options/Universe buttons at the top-right.
  Tex *bg = (silo_sel == SILO_AOS) ? tex_bgaos : tex_bg;
  vita2d_draw_texture_scale(bg, 0, 0, (float)SCREEN_W / 960.0f, (float)SCREEN_H / 512.0f);
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 60));
  // top bar: chamfered grey over a green rule, "Main Menu" title at left
  unsigned int grey = RGBA8(56, 58, 62, 255);
  vita2d_draw_rectangle(16, 4, SCREEN_W - 32, 42, grey);
  vita2d_draw_rectangle(4, 12, 12, 26, grey);
  vita2d_draw_rectangle(SCREEN_W - 16, 12, 12, 26, grey);
  vita2d_draw_rectangle(16, 46, SCREEN_W - 32, 2, RGBA8(46, 150, 72, 255));
  text_draw(30, 13, 1.2f, COL_WHITE, "Main Menu");
  // top-right cluster: coins, Options (blue), Universe (red) -- as in PC
  {
    float bh = 30, by = 9;
    float uw = 118, ux = SCREEN_W - 26 - uw;
    float ow = 112, ox = ux - 10 - ow;
    int ofoc = (menu_sel == 6), ufoc = (menu_sel == 7);
    // Options (blue, gear glyph)
    vita2d_draw_rectangle(ox, by, ow, bh, ofoc ? RGBA8(42, 74, 116, 255) : RGBA8(26, 40, 64, 255));
    unsigned int ob = ofoc ? COL_GOLD : RGBA8(70, 120, 180, 255);
    vita2d_draw_rectangle(ox, by, ow, 2, ob);
    vita2d_draw_rectangle(ox, by + bh - 2, ow, 2, ob);
    vita2d_draw_rectangle(ox, by, 2, bh, ob);
    vita2d_draw_rectangle(ox + ow - 2, by, 2, bh, ob);
    vita2d_draw_fill_circle(ox + 18, by + 15, 7, COL_WHITE);
    vita2d_draw_fill_circle(ox + 18, by + 15, 4, ofoc ? RGBA8(42, 74, 116, 255) : RGBA8(26, 40, 64, 255));
    text_center(ox + ow * 0.5f + 10, by + 7, 0.9f, ofoc ? COL_GOLD : COL_WHITE, "Options");
    // Universe (red, Circle glyph)
    vita2d_draw_rectangle(ux, by, uw, bh, ufoc ? RGBA8(120, 40, 36, 255) : RGBA8(64, 22, 20, 255));
    unsigned int ub = ufoc ? COL_GOLD : RGBA8(200, 70, 60, 255);
    vita2d_draw_rectangle(ux, by, uw, 2, ub);
    vita2d_draw_rectangle(ux, by + bh - 2, uw, 2, ub);
    vita2d_draw_rectangle(ux, by, 2, bh, ub);
    vita2d_draw_rectangle(ux + uw - 2, by, 2, bh, ub);
    draw_glyph(ux + 16, by + 15, GLYPH_CIRCLE, 15.0f, COL_WHITE);
    text_center(ux + uw * 0.5f + 10, by + 7, 0.9f, ufoc ? COL_GOLD : COL_WHITE, "Universe");
    // coins to the left of the Options button
    draw_sprite(tex_gem, ox - 50, by + 15, 1.1f, 1.1f, 0, COL_GOLD);
    text_right(ox - 20, by + 6, 1.0f, COL_WHITE, "%d", display_gold());
  }
  // left column: START as a distinct winged card at top, then the five
  // submenus grouped in a green-framed panel with a grey topper tab (PC layout).
  float bx = 36, bw = 300;
  // START card: taller ornate button + winged-skull header decal on top
  draw_menu_button(bx, 70, bw, 62, "START", menu_sel == 0, 0);
  if (tex_startskull->data)
    draw_sprite(tex_startskull, bx + bw * 0.5f, 66, bw / 320.0f, 34.0f / 75.0f, 0, COL_WHITE);
  // grouped submenu panel below, visually separated from START
  float gy = 156.0f, grow = 54.0f, gh = 5.0f * grow + 12.0f;
  unsigned int gborder = RGBA8(46, 150, 72, 255);     // green frame
  unsigned int gtab = RGBA8(118, 122, 126, 255);      // grey topper
  // grey topper tab centred on the group's top edge
  vita2d_draw_rectangle(bx + bw * 0.5f - 34, gy - 11, 68, 11, gtab);
  vita2d_draw_rectangle(bx + bw * 0.5f - 40, gy - 2, 80, 2, gtab);
  // green group frame
  vita2d_draw_rectangle(bx - 8, gy, bw + 16, 2, gborder);
  vita2d_draw_rectangle(bx - 8, gy + gh, bw + 16, 2, gborder);
  vita2d_draw_rectangle(bx - 8, gy, 2, gh, gborder);
  vita2d_draw_rectangle(bx + bw + 6, gy, 2, gh, gborder);
  for (int i = 1; i <= 5; i++) {
    float by = gy + 10.0f + (float)(i - 1) * grow;
    draw_menu_button(bx, by, bw, 46, MENU_ITEMS[i], menu_sel == i, 0);
    Tex *ic = &ui_menuicon[i - 1];
    if (ic->data)
      draw_sprite(ic, bx + 30.0f, by + 23.0f, 24.0f / 32.0f, 24.0f / 32.0f, 0,
                  menu_sel == i ? COL_WHITE : RGBA8(206, 210, 206, 255));
  }
  text_right(SCREEN_W - 12, SCREEN_H - 24, 0.7f, RGBA8(170, 175, 180, 255), "v2.1.6");
  draw_bottom_bar();
  prompt_at(36, SCREEN_H - 36, GLYPH_CROSS, "Select", 0.8f, RGBA8(210, 215, 220, 255));
}
static void draw_heroselect(void) {
  draw_top_bar("Character Select");
  vita2d_draw_rectangle(0, 50, SCREEN_W, SCREEN_H - 50, RGBA8(8, 10, 8, 235));
  // left grid panel
  draw_panel(20, 64, 440, 410);
  const int cols = 4;
  int rows_total = (hero_filtered_n + cols - 1) / cols;
  int scroll_row = hero_cursor / cols;
  if (scroll_row > rows_total - 4) scroll_row = fmaxf(0, (float)(rows_total - 4));
  if (scroll_row < 0) scroll_row = 0;
  // keep cursor visible
  int crow = hero_cursor / cols;
  if (crow < scroll_row) scroll_row = crow;
  if (crow > scroll_row + 3) scroll_row = crow - 3;
  for (int vi = 0; vi < hero_filtered_n; vi++) {
    int gx = vi % cols, gy = vi / cols;
    if (gy < scroll_row || gy >= scroll_row + 4) continue;
    int idx = hero_filtered[vi];
    float cx = 90 + (float)gx * 100, cy = 122 + (float)(gy - scroll_row) * 100;
    int unlocked = hero_unlocked(idx);
    int secret = !unlocked && hero_is_secret_locked(idx);
    vita2d_draw_rectangle(cx - 44, cy - 46, 88, 92, unlocked ? RGBA8(24, 28, 24, 255) : RGBA8(16, 16, 18, 255));
    if (vi == hero_cursor) {
      unsigned int bc = COL_GREEN;
      vita2d_draw_rectangle(cx - 45, cy - 47, 90, 2, bc);
      vita2d_draw_rectangle(cx - 45, cy + 45, 90, 2, bc);
      vita2d_draw_rectangle(cx - 45, cy - 47, 2, 94, bc);
      vita2d_draw_rectangle(cx + 43, cy - 47, 2, 94, bc);
    }
    if (secret) {
      // padlock cell (PC grid: secret-price-0 heroes show only the padlock)
      draw_glyph(cx, cy - 4, GLYPH_LOCK, 40.0f, RGBA8(200, 205, 210, 255));
    } else if (unlocked) {
      draw_sprite(&portrait_tex[idx], cx, cy - 12, 2.0f, 2.0f, 0, COL_WHITE);
    } else {
      // silhouette + coin price (PC grid: dark cell, coin icon, red price)
      draw_sprite(&portrait_tex[idx], cx, cy - 12, 2.0f, 2.0f, 0, RGBA8(58, 58, 62, 255));
      draw_sprite(tex_gem, cx - 28, cy + 34, 0.9f, 0.9f, 0, COL_GOLD);
      text_right(cx + 40, cy + 26, 0.85f, COL_RED, "%d", hero_price(idx));
    }
  }
  // right detail
  int sel = hero_filtered_n > 0 ? hero_filtered[hero_cursor] : 0;
  const HeroDef *h = &HERO_DEFS[sel];
  draw_panel(476, 64, 464, 410);
  {
    Tex *wt = &hero_frames_all[sel][0];
    float sh = 84.0f / (float)HERO_WALK_DIMS[sel][1];
    draw_sprite(wt, 575, 188, sh, sh, 0, COL_WHITE);
    draw_sprite(&wicon_tex[h->starting_weapon], 690, 188, 1.6f, 1.6f, 0, COL_WHITE);
  }
  text_draw(500, 82, 1.3f, COL_GREEN, "%s", h->name);
  draw_text_wrap(500, 112, 420, 0.85f, COL_WHITE, h->desc[0] ? h->desc : h->title, 2);
  text_draw(500, 234, 0.85f, COL_GOLD, "Starting Weapon: %s", WEAPON_DEFS[h->starting_weapon].name);
  if (!hero_unlocked(sel)) {
    if (hero_is_secret_locked(sel))
      text_draw(500, 256, 0.95f, COL_RED, "Secret hero - locked");
    else
      text_draw(500, 256, 0.95f, COL_RED, "Locked - %d coins (Cross to unlock)", hero_price(sel));
  }
  StatRow rows[24];
  int nr = build_stat_rows(h, 0, rows);
  text_draw(500, 282, 1.05f, COL_GREEN, "Character Statistics");
  draw_stat_rows(rows, nr > 10 ? 10 : nr, 500, 308, 16);
  draw_stat_rows(rows + 10, nr > 10 ? nr - 10 : 0, 730, 308, 16);
  // bottom buttons (PC: Esc Back bottom-left, Next bottom-right -> Vita glyphs)
  draw_menu_button(20, 492, 150, 40, "Back", 0, 1);
  prompt_at(180, 500, GLYPH_CIRCLE, "Back", 0.85f, COL_CYAN);
  draw_menu_button(SCREEN_W - 190, 492, 170, 40, "Next", 1, 0);
  prompt_right(SCREEN_W - 14, 500, GLYPH_CROSS, NULL, 0.85f, COL_CYAN);
}
static void draw_stageselect(void) {
  // PC layout: left banner list (locked = ??? cells), unpanelled right
  // detail with Relics + two-column Mission Statistics, bottom grey bar.
  draw_top_bar("Mission Select");
  vita2d_draw_rectangle(0, 50, SCREEN_W, SCREEN_H - 50, RGBA8(9, 11, 9, 255));
  int filt[16], fn = 0;
  for (int i = 0; i < STAGE_COUNT_ALL; i++)
    if (STAGE_DEFS[i].silo == silo_sel) filt[fn++] = i;
  if (SV.invert_stages) for (int a = 0, b = fn - 1; a < b; a++, b--) { int t = filt[a]; filt[a] = filt[b]; filt[b] = t; }
  if (stage_sel >= fn) stage_sel = fn - 1;
  if (stage_sel < 0) stage_sel = 0;
  int scroll = stage_sel - 2;
  if (scroll < 0) scroll = 0;
  if (scroll > fn - 6 && fn > 6) scroll = fn - 6;
  if (scroll < 0) scroll = 0;
  // left list panel
  float lx = 16, lw = 452;
  vita2d_draw_rectangle(lx, 58, lw, 424, RGBA8(7, 9, 7, 255));
  {
    unsigned int bc = RGBA8(46, 150, 72, 255);
    vita2d_draw_rectangle(lx, 58, lw, 1, bc);
    vita2d_draw_rectangle(lx, 481, lw, 1, bc);
    vita2d_draw_rectangle(lx, 58, 1, 424, bc);
    vita2d_draw_rectangle(lx + lw - 1, 58, 1, 424, bc);
  }
  for (int vi = 0; vi < fn; vi++) {
    if (vi < scroll || vi >= scroll + 6) continue;
    const StageDef *sd = &STAGE_DEFS[filt[vi]];
    int unl = stage_is_unlocked(filt[vi]);
    float y = 64 + (float)(vi - scroll) * 71;
    float cw = lw - 12;
    if (unl) {
      Tex *bt = &stage_banner_tex[filt[vi]];
      if (bt->data) draw_sprite(bt, lx + 6 + cw * 0.5f, y + 31, cw / 456.0f, 62.0f / 70.0f, 0, COL_WHITE);
      else vita2d_draw_rectangle(lx + 6, y, cw, 62, RGBA8(36, 32, 28, 255));
      text_draw(lx + 12, y + 4, 0.9f, COL_GREEN, "%s", sd->name);
      // ? badge (top-right of the banner cell, PC detail)
      vita2d_draw_fill_circle(lx + cw - 4, y + 12, 10, RGBA8(40, 170, 80, 255));
      text_center(lx + cw - 4, y + 4, 0.75f, COL_WHITE, "?");
    } else {
      // PC locked rows still show the stage name, with a padlock
      vita2d_draw_rectangle(lx + 6, y, cw, 62, RGBA8(38, 34, 30, 255));
      text_draw(lx + 12, y + 4, 0.9f, RGBA8(150, 150, 150, 255), "%s", sd->name);
      draw_glyph(lx + cw - 26, y + 31, GLYPH_LOCK, 26.0f, RGBA8(170, 170, 175, 255));
    }
    if (vi == stage_sel) {
      unsigned int bc = COL_GREEN;
      vita2d_draw_rectangle(lx + 4, y - 2, cw + 4, 2, bc);
      vita2d_draw_rectangle(lx + 4, y + 62, cw + 4, 2, bc);
      vita2d_draw_rectangle(lx + 4, y - 2, 2, 66, bc);
      vita2d_draw_rectangle(lx + cw + 2, y - 2, 2, 66, bc);
    }
  }
  // right detail (no panel, PC-style)
  {
    const StageDef *sd = &STAGE_DEFS[filt[stage_sel]];
    int unl = stage_is_unlocked(filt[stage_sel]);
    float dx = 492;
    text_draw(dx, 66, 1.3f, COL_GREEN, "%s", unl ? sd->name : "???");
    if (unl) {
      draw_text_wrap(dx, 100, 440, 0.9f, COL_WHITE, sd->desc[0] ? sd->desc : "...", 3);
      if (sd->relic[0]) {
        text_draw(dx, 152, 0.9f, COL_GREEN, "Relics:");
        draw_sprite(tex_gem, dx + 62, 160, 0.9f, 0.9f, 0, COL_GOLD);
        text_draw(dx + 78, 154, 0.85f, COL_WHITE, "%s", sd->relic);
      }
      text_draw(dx, 196, 1.05f, COL_GREEN, "Mission Statistics");
      draw_dotted_line(dx, 220, 440);
      char tb[32];
      snprintf(tb, sizeof(tb), "%d:%02d", sd->timelimit / 60, sd->timelimit % 60);
      char vbuf[24];
      struct { const char *label; const char *val; } rowsL[4] = {
        {"Time Limit", tb}, {"Move Speed", ""}, {"Chance Bonus", ""}, {"Enemy Wounds", ""}};
      snprintf(vbuf, sizeof(vbuf), "%+d%%", (int)((sd->player_spd - 1.0f) * 100.0f + 0.5f));
      static char v_move[16], v_clock[16], v_coin[16], v_chance[16], v_xp[16], v_hp[16];
      snprintf(v_move, sizeof(v_move), "%s", sd->player_spd != 1.0f ? vbuf : "--");
      snprintf(v_clock, sizeof(v_clock), "x%g", sd->clock_s);
      snprintf(v_coin, sizeof(v_coin), "%+d%%", (int)((sd->gold_mul - 1.0f) * 100.0f + 0.5f));
      if (sd->gold_mul == 1.0f) snprintf(v_coin, sizeof(v_coin), "--");
      snprintf(v_chance, sizeof(v_chance), "%s", sd->luck_bonus > 0 ? "+" : "--");
      snprintf(v_xp, sizeof(v_xp), "%s", sd->xp_bonus != 1.0f ? "+" : "--");
      snprintf(v_hp, sizeof(v_hp), "%s", sd->hp_mul != 1.0f ? "+" : "--");
      rowsL[1].val = v_move; rowsL[2].val = v_chance; rowsL[3].val = v_hp;
      struct { const char *label; const char *val; } rowsR[3] = {
        {"Clock Speed", v_clock}, {"Coin Bonus", v_coin}, {"XP Bonus", v_xp}};
      static const int iconL[4] = {STI_RELOAD, STI_MOVE, STI_CHANCE, STI_WOUNDS};
      static const int iconR[3] = {STI_RELOAD, STI_COIN, STI_VETERANCY};
      for (int i = 0; i < 4; i++) {
        float ry = 238 + (float)i * 28;
        if (ui_staticon[iconL[i]].data) draw_sprite(&ui_staticon[iconL[i]], dx + 9, ry + 7, 15.0f / 16.0f, 15.0f / 16.0f, 0, COL_WHITE);
        text_draw(dx + 20, ry, 0.9f, COL_WHITE, "%s", rowsL[i].label);
        text_right(dx + 215, ry, 0.9f, COL_GOLD, "%s", rowsL[i].val);
      }
      for (int i = 0; i < 3; i++) {
        float ry = 238 + (float)i * 28;
        if (ui_staticon[iconR[i]].data) draw_sprite(&ui_staticon[iconR[i]], dx + 239, ry + 7, 15.0f / 16.0f, 15.0f / 16.0f, 0, COL_WHITE);
        text_draw(dx + 250, ry, 0.9f, COL_WHITE, "%s", rowsR[i].label);
        text_right(dx + 445, ry, 0.9f, COL_GOLD, "%s", rowsR[i].val);
      }
    } else {
      draw_text_wrap(dx, 100, 440, 0.9f, RGBA8(160, 160, 165, 255), "Complete the previous mission to reveal this one.", 3);
    }
  }
  draw_bottom_bar();
  draw_back_button(30, SCREEN_H - 36, 110, 28);
  {
    const StageDef *sd = &STAGE_DEFS[filt[stage_sel]];
    if (stage_is_unlocked(filt[stage_sel])) {
      if (tex_startskull->data)
        draw_sprite(tex_startskull, SCREEN_W - 105, 458, 170.0f / 367.0f, 18.0f / 75.0f, 0, COL_WHITE);
      draw_menu_button(SCREEN_W - 190, 466, 170, 42, "START", 1, 0);
      (void)sd;
    } else {
      vita2d_draw_rectangle(SCREEN_W - 190, 466, 170, 42, RGBA8(24, 24, 26, 255));
      draw_glyph(SCREEN_W - 162, 487, GLYPH_LOCK, 20.0f, RGBA8(170, 170, 175, 255));
      text_center(SCREEN_W - 98, 476, 0.95f, RGBA8(170, 170, 175, 255), "Locked");
    }
  }
}
static void draw_rank_square(float x, float y, float s, unsigned int border) {
  vita2d_draw_rectangle(x, y, s, 2, border);
  vita2d_draw_rectangle(x, y + s - 2, s, 2, border);
  vita2d_draw_rectangle(x, y, 2, s, border);
  vita2d_draw_rectangle(x + s - 2, y, 2, s, border);
  vita2d_draw_rectangle(x + 2, y + 2, s - 4, s - 4, RGBA8(10, 12, 10, 255));
}
static void draw_shop(void) {
  // PC Enhancements: no big panels — grid cells + unpanelled detail on dark bg
  draw_top_bar("Enhancements");
  vita2d_draw_rectangle(0, 50, SCREEN_W, SCREEN_H - 50, RGBA8(9, 11, 9, 255));
  const int cols = 4;
  for (int pi = 0; pi < PAS_COUNT; pi++) {
    int gx = pi % cols, gy = pi / cols;
    float x = 20 + (float)gx * 120, y = 62 + (float)gy * 104;
    float cw = 112, chh = 98;
    vita2d_draw_rectangle(x, y, cw, chh, RGBA8(13, 15, 13, 255));
    unsigned int ebc = (pi == shop_sel) ? COL_GREEN : RGBA8(80, 88, 80, 255);
    vita2d_draw_rectangle(x, y, cw, 1, ebc);
    vita2d_draw_rectangle(x, y + chh - 1, cw, 1, ebc);
    vita2d_draw_rectangle(x, y, 1, chh, ebc);
    vita2d_draw_rectangle(x + cw - 1, y, 1, chh, ebc);
    text_center(x + cw * 0.5f, y + 5, 0.78f, COL_GREEN, "%s", PASSIVE_DEFS[pi].name);
    draw_sprite(&pasicon_tex[pi], x + cw * 0.5f, y + 42, 1.1f, 1.1f, 0, COL_WHITE);
    if (SV.meta[pi] >= PASSIVE_DEFS[pi].max_rank) {
      text_center(x + cw * 0.5f, y + 62, 0.8f, COL_GOLD, "MAX");
    } else {
      draw_sprite(tex_gem, x + cw * 0.5f - 22, y + 70, 0.7f, 0.7f, 0, COL_GOLD);
      text_draw(x + cw * 0.5f - 14, y + 63, 0.8f, COL_RED, "%d", PASSIVE_DEFS[pi].price);
    }
    // rank squares (green = owned, blue = next, orange = final)
    int mr = PASSIVE_DEFS[pi].max_rank;
    float tw = (float)(mr > 5 ? 5 : mr) * 11.0f;
    for (int r = 0; r < mr; r++) {
      float px = x + cw * 0.5f - tw * 0.5f + (float)(r % 5) * 11.0f;
      float py = y + 80 + (float)(r / 5) * 11.0f;
      unsigned int bc2 = (r < SV.meta[pi]) ? RGBA8(60, 220, 110, 255)
                        : (r == SV.meta[pi] ? RGBA8(70, 160, 255, 255)
                        : (r == mr - 1 ? RGBA8(230, 140, 40, 255) : RGBA8(70, 76, 70, 255)));
      draw_rank_square(px, py, 9, bc2);
    }
  }
  // right detail (unpanelled, PC-style) + skull watermark
  {
    const PassiveDef *pd = &PASSIVE_DEFS[shop_sel];
    if (tex_skulltile->data)
      draw_sprite(tex_skulltile, 740, 410, 1.6f, 1.6f, 0, RGBA8(90, 90, 90, 55));
    float dx = 516;
    // icon box top-right
    vita2d_draw_rectangle(876, 66, 56, 56, RGBA8(16, 18, 16, 255));
    vita2d_draw_rectangle(876, 66, 56, 2, RGBA8(120, 130, 120, 255));
    vita2d_draw_rectangle(876, 120, 56, 2, RGBA8(120, 130, 120, 255));
    draw_sprite(&pasicon_tex[shop_sel], 904, 94, 1.5f, 1.5f, 0, COL_WHITE);
    text_draw(dx, 92, 1.25f, COL_WHITE, "%s", pd->name);
    if (SV.meta[shop_sel] > 0) {
      vita2d_draw_rectangle(dx + 200, 92, 66, 22, RGBA8(30, 200, 90, 255));
      text_center(dx + 233, 97, 0.8f, RGBA8(10, 30, 14, 255), "Active");
    } else {
      vita2d_draw_rectangle(dx + 200, 92, 74, 22, RGBA8(60, 64, 60, 255));
      text_center(dx + 237, 97, 0.8f, COL_WHITE, "Inactive");
    }
    draw_text_wrap(dx + 20, 150, 380, 0.95f, COL_WHITE, pd->desc, 4);
    text_center(dx + 210, 208, 0.85f, RGBA8(180, 180, 185, 255), "Bonus Ranks affect all Universes.");
    draw_dotted_line(dx + 10, 246, 400);
    // rank squares centred with L1 [-] / R1 [+] affordances (PC Q/E)
    int mr = pd->max_rank;
    float tw = (float)mr * 21.0f;
    float sx0 = dx + 210 - tw * 0.5f;
    for (int r = 0; r < mr; r++) {
      unsigned int bc2 = (r < SV.meta[shop_sel]) ? RGBA8(60, 220, 110, 255)
                        : (r == SV.meta[shop_sel] ? RGBA8(70, 160, 255, 255)
                        : (r == mr - 1 ? RGBA8(230, 140, 40, 255) : RGBA8(70, 76, 70, 255)));
      draw_rank_square(sx0 + (float)r * 21.0f, 266, 17, bc2);
    }
    draw_glyph(sx0 - 34, 274, GLYPH_L1, 20.0f, COL_CYAN);
    text_draw(sx0 - 52, 266, 1.0f, COL_WHITE, "-");
    draw_glyph(sx0 + tw + 34, 274, GLYPH_R1, 20.0f, COL_CYAN);
    text_draw(sx0 + tw + 16, 266, 1.0f, COL_WHITE, "+");
    if (SV.meta[shop_sel] < pd->max_rank) {
      char cb[48];
      snprintf(cb, sizeof(cb), "Next rank cost:");
      float cw2 = text_width(cb, 0.9f);
      text_draw(dx + 210 - cw2 * 0.5f - 30, 302, 0.9f, COL_WHITE, "%s", cb);
      draw_sprite(tex_gem, dx + 210 + cw2 * 0.5f - 24, 310, 0.8f, 0.8f, 0, COL_GOLD);
      text_draw(dx + 210 + cw2 * 0.5f - 12, 303, 0.9f, COL_RED, "%d", pd->price);
    } else {
      text_center(dx + 210, 302, 0.95f, COL_GOLD, "Max Rank");
    }
    prompt_at(dx + 30, 346, GLYPH_CROSS, "Buy Rank", 0.85f, COL_CYAN);
    prompt_at(dx + 190, 346, GLYPH_L1, "Refund Rank", 0.85f, COL_CYAN);
  }
  draw_bottom_bar();
  draw_back_button(30, SCREEN_H - 36, 110, 28);
  {
    float bx = SCREEN_W - 210;
    vita2d_draw_rectangle(bx, SCREEN_H - 36, 180, 28, RGBA8(30, 12, 10, 255));
    vita2d_draw_rectangle(bx, SCREEN_H - 36, 180, 2, RGBA8(200, 60, 50, 255));
    vita2d_draw_rectangle(bx, SCREEN_H - 10, 180, 2, RGBA8(200, 60, 50, 255));
    vita2d_draw_rectangle(bx, SCREEN_H - 36, 2, 28, RGBA8(200, 60, 50, 255));
    vita2d_draw_rectangle(bx + 178, SCREEN_H - 36, 2, 28, RGBA8(200, 60, 50, 255));
    draw_glyph(bx + 20, SCREEN_H - 22, GLYPH_TRIANGLE, 18.0f, COL_WHITE);
    text_draw(bx + 36, SCREEN_H - 31, 0.9f, COL_WHITE, "Refund All");
  }
}
static int bestiary_enemy_type(const char *id);
static void draw_bestiary(void) {
  draw_top_bar("BESTIARY");
  vita2d_draw_rectangle(0, 50, SCREEN_W, SCREEN_H - 50, RGBA8(8, 10, 8, 235));
  draw_panel(20, 64, 420, 410);
  int total = (int)(sizeof(BESTIARY_DEFS) / sizeof(BESTIARY_DEFS[0]));
  if (bestiary_sel >= total) bestiary_sel = total - 1;
  int scroll = bestiary_sel - 7;
  if (scroll < 0) scroll = 0;
  if (scroll > total - 15 && total > 15) scroll = total - 15;
  for (int i = 0; i < total; i++) {
    if (i < scroll || i >= scroll + 15) continue;
    float y = 84 + (float)(i - scroll) * 26;
    if (i == bestiary_sel) vita2d_draw_rectangle(28, y - 4, 404, 22, RGBA8(30, 60, 30, 255));
    text_draw(36, y, 0.9f, i == bestiary_sel ? COL_GOLD : COL_WHITE, "%s", BESTIARY_DEFS[i].name);
  }
  const BestiaryDef *bd = &BESTIARY_DEFS[bestiary_sel];
  draw_panel(456, 64, 484, 410);
  int etype = bestiary_enemy_type(bd->id);
  if (bestiary_sel < BEST_PORT_COUNT && bestiary_port[bestiary_sel].data) {
    draw_sprite(&bestiary_port[bestiary_sel], 560, 150, 128.0f / BEST_PORT_DIM, 128.0f / BEST_PORT_DIM, 0, COL_WHITE);
  } else if (etype >= 0 && enemy_frames[etype][0][0].data) {
    float sc = 128.0f / (float)enemy_frames[etype][0][0].h;
    if (sc > 2.0f) sc = 2.0f;
    draw_sprite(&enemy_frames[etype][0][0], 560, 150, sc, sc, 0, COL_WHITE);
  } else {
    text_center(560, 140, 2.0f, COL_GOLD, "?");
  }
  if (etype >= 0) {
    const EnemyDef *ed = &ENEMY_DEFS[etype];
    text_draw(730, 96, 0.9f, COL_WHITE, "HP %.0f", ed->maxhp);
    text_draw(730, 120, 0.9f, COL_WHITE, "POWER %.0f", ed->power);
    text_draw(730, 144, 0.9f, COL_WHITE, "SPEED %.0f", ed->speed);
    text_draw(730, 168, 0.9f, COL_WHITE, "XP %d", ed->xp10);
  }
  text_draw(476, 230, 1.2f, COL_GREEN, "%s", bd->name);
  draw_text_wrap(476, 258, 444, 0.85f, COL_WHITE, bd->desc, 7);
  text_draw(476, 446, 0.9f, COL_CYAN, "KNOWN IN %d PLACE(S)", bd->places);
  draw_bottom_bar();
  draw_back_button(30, SCREEN_H - 36, 110, 28);
  draw_glyph(SCREEN_W - 120, SCREEN_H - 22, GLYPH_L1, 20.0f, COL_CYAN);
  text_draw(SCREEN_W - 100, SCREEN_H - 31, 0.85f, COL_CYAN, "Weapons");
}
// ---- Bit Box (source layout: left details panel + right collection grid) ----
static int bitbox_more = 0;
static int best_seen(int b) { return (SV.best_seen[b >> 5] >> (b & 31)) & 1u; }
static int bestiary_enemy_type(const char *id) {
  for (int t = 0; t < E_COUNT; t++) if (strcmp(ENEMY_DEFS[t].id, id) == 0) return t;
  return -1;
}
static void draw_collection() {
  if (tex_skulltile->data) draw_sprite(tex_skulltile, SCREEN_W * 0.5f, SCREEN_H * 0.5f, 3.0f, 3.0f, 0, RGBA8(70, 70, 70, 255));
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(6, 9, 7, 225));
  const int n_best = (int)(sizeof(BESTIARY_DEFS) / sizeof(BESTIARY_DEFS[0]));
  int total = bitbox_tab == 0 ? WEP_COUNT : n_best;
  if (collection_sel >= total) collection_sel = total - 1;
  if (collection_sel < 0) collection_sel = 0;
  int collected = 0, sealed = 0;
  if (bitbox_tab == 0) {
    for (int w = 0; w < WEP_COUNT; w++) collected += wep_seen(w);
    sealed = WEP_COUNT - collected;
  } else {
    for (int b = 0; b < n_best; b++) collected += best_seen(b);
    sealed = n_best - collected;
  }
  // tab header
  {
    float cx = SCREEN_W * 0.5f;
    const char *tabs[2] = {"Weapons", "Bestiary"};
    for (int t = 0; t < 2; t++) {
      float bx = cx - 160 + (float)t * 165;
      int foc = bitbox_tab == t;
      vita2d_draw_rectangle(bx, 8, 155, 28, foc ? RGBA8(24, 70, 36, 255) : RGBA8(16, 18, 16, 255));
      text_center(bx + 77.5f, 13, 0.8f, foc ? COL_GOLD : COL_WHITE, "%s", tabs[t]);
    }
    prompt_at(cx + 190, 13, GLYPH_L1, "Tab", 0.7f, COL_CYAN);
  }
  // left details panel
  draw_panel(14, 44, 520, 452);
  text_draw(30, 56, 0.85f, COL_WHITE, "Collected:");
  text_draw(30 + text_width("Collected:", 0.85f) + 8, 56, 0.85f, COL_GOLD, "%d of %d", collected, total);
  text_right(516, 56, 0.85f, COL_WHITE, "Sealed: %d", sealed);
  vita2d_draw_rectangle(26, 78, 496, 1, RGBA8(70, 100, 75, 255));
  char item_name[64] = "";
  char item_desc[320] = "";
  char info1[64] = "", info2[64] = "";
  int is_sealed = 1;
  if (bitbox_tab == 0) {
    const WeaponDef *wd = &WEAPON_DEFS[collection_sel];
    is_sealed = !wep_seen(collection_sel);
    snprintf(item_name, sizeof(item_name), "%s", is_sealed ? "???" : wd->name);
    snprintf(item_desc, sizeof(item_desc), "%s", is_sealed ? "Not yet discovered." : (wd->desc[0] ? wd->desc : "No description."));
    snprintf(info1, sizeof(info1), "Silo: %s", wd->silo == SILO_AOS ? "Age of Sigmar" : "Warhammer 40,000");
    snprintf(info2, sizeof(info2), "Max Level: %d", wd->max_level);
    // icon
    vita2d_draw_rectangle(40, 92, 108, 108, RGBA8(8, 10, 8, 255));
    vita2d_draw_rectangle(40, 92, 108, 2, RGBA8(120, 130, 120, 255));
    vita2d_draw_rectangle(40, 198, 108, 2, RGBA8(120, 130, 120, 255));
    if (is_sealed) text_center(94, 136, 1.8f, RGBA8(120, 120, 120, 255), "?");
    else draw_sprite(&wicon_tex[collection_sel], 94, 146, 2.4f, 2.4f, 0, COL_WHITE);
  } else {
    const BestiaryDef *bd = &BESTIARY_DEFS[collection_sel];
    is_sealed = !best_seen(collection_sel);
    snprintf(item_name, sizeof(item_name), "%s", is_sealed ? "???" : bd->name);
    snprintf(item_desc, sizeof(item_desc), "%s", is_sealed ? "Not yet discovered." : bd->desc);
    snprintf(info1, sizeof(info1), "Known in %d place(s)", bd->places);
    vita2d_draw_rectangle(40, 92, 108, 108, RGBA8(8, 10, 8, 255));
    vita2d_draw_rectangle(40, 92, 108, 2, RGBA8(120, 130, 120, 255));
    vita2d_draw_rectangle(40, 198, 108, 2, RGBA8(120, 130, 120, 255));
    if (!is_sealed && collection_sel < BEST_PORT_COUNT && bestiary_port[collection_sel].data) {
      draw_sprite(&bestiary_port[collection_sel], 94, 146, 86.0f / BEST_PORT_DIM, 86.0f / BEST_PORT_DIM, 0, COL_WHITE);
    } else {
      int et = is_sealed ? -1 : bestiary_enemy_type(bd->id);
      if (et >= 0 && enemy_frames[et][0][0].data) {
        float sc = 86.0f / (float)enemy_frames[et][0][0].h;
        draw_sprite(&enemy_frames[et][0][0], 94, 146, sc, sc, 0, COL_WHITE);
      } else text_center(94, 136, 1.8f, RGBA8(120, 120, 120, 255), "?");
    }
  }
  text_draw(162, 92, 1.15f, COL_GREEN, "%s", item_name);
  draw_text_wrap(162, 122, 356, 0.82f, COL_WHITE, item_desc, 5);
  text_draw(162, 226, 0.78f, COL_CYAN, "%s", info1);
  if (info2[0]) text_draw(162, 246, 0.78f, COL_CYAN, "%s", info2);
  // information / evolution section
  vita2d_draw_rectangle(26, 280, 496, 1, RGBA8(70, 100, 75, 255));
  text_draw(30, 292, 0.95f, COL_GREEN, "Information");
  if (bitbox_tab == 0 && !is_sealed) {
    const WeaponDef *wd = &WEAPON_DEFS[collection_sel];
    const WeaponLevelStats *s = &wd->levels[0];
    text_draw(30, 316, 0.75f, COL_WHITE, "Damage %d   Interval %.2fs   Amount %d", (int)(s->power * DAMAGE_SCALE + 0.5f), s->interval_s, s->amount);
    text_draw(30, 336, 0.75f, COL_WHITE, "Archetype %d   Evolution %s", wd->archetype, wd->is_evolution ? "Yes" : "No");
    text_draw(30, 364, 0.85f, COL_GREEN, "Evolution Requirements");
    if (wd->evo_into >= 0) {
      text_draw(30, 386, 0.75f, COL_WHITE, "Max level + %s", wd->requires_passive >= 0 ? PASSIVE_DEFS[wd->requires_passive].name : "any passive");
      text_draw(30, 404, 0.75f, COL_GOLD, "-> %s", WEAPON_DEFS[wd->evo_into].name);
    } else text_draw(30, 386, 0.75f, RGBA8(160, 160, 160, 255), "None");
  } else if (bitbox_tab == 1 && !is_sealed) {
    const BestiaryDef *bd = &BESTIARY_DEFS[collection_sel];
    int et = bestiary_enemy_type(bd->id);
    if (et >= 0) {
      const EnemyDef *ed = &ENEMY_DEFS[et];
      text_draw(30, 316, 0.75f, COL_WHITE, "HP %.0f   Power %.0f   Speed %.0f   XP %d", ed->maxhp, ed->power, ed->speed, ed->xp10);
    } else text_draw(30, 316, 0.75f, COL_WHITE, "No combat data for this entry.");
  } else {
    text_draw(30, 316, 0.75f, RGBA8(160, 160, 160, 255), "Undiscovered intel.");
  }
  // more info prompt
  prompt_at(30, 430, GLYPH_TRIANGLE, bitbox_more ? "Hide Stats" : "More Info", 0.75f, COL_CYAN);
  draw_back_button(420, 430, 104, 28);
  // right grid panel
  draw_panel(548, 44, 398, 452);
  {
    const int cols = 5, vis_rows = 5;
    float cell = 70.0f;
    int rows_total = (total + cols - 1) / cols;
    int sel_row = collection_sel / cols;
    int scroll_row = sel_row - vis_rows / 2;
    if (scroll_row > rows_total - vis_rows) scroll_row = rows_total - vis_rows;
    if (scroll_row < 0) scroll_row = 0;
    for (int i = 0; i < total; i++) {
      int gx = i % cols, gy = i / cols;
      if (gy < scroll_row || gy >= scroll_row + vis_rows) continue;
      float cx = 578 + (float)gx * cell, cy = 80 + (float)(gy - scroll_row) * cell;
      int sel = i == collection_sel;
      if (sel) {
        vita2d_draw_rectangle(cx - 30, cy - 28, 62, 60, RGBA8(24, 62, 34, 255));
        vita2d_draw_rectangle(cx - 30, cy - 28, 62, 1, COL_GREEN);
        vita2d_draw_rectangle(cx - 30, cy + 31, 62, 1, COL_GREEN);
      }
      int seen = bitbox_tab == 0 ? wep_seen(i) : best_seen(i);
      if (bitbox_tab == 0) {
        draw_sprite(&wicon_tex[i], cx, cy, 1.3f, 1.3f, 0, seen ? COL_WHITE : RGBA8(70, 72, 74, 255));
      } else {
        const BestiaryDef *bd = &BESTIARY_DEFS[i];
        if (seen && i < BEST_PORT_COUNT && bestiary_port[i].data) {
          draw_sprite(&bestiary_port[i], cx, cy, 40.0f / BEST_PORT_DIM, 40.0f / BEST_PORT_DIM, 0, COL_WHITE);
        } else {
          int et = seen ? bestiary_enemy_type(bd->id) : -1;
          if (et >= 0 && enemy_frames[et][0][0].data) {
            float sc = 40.0f / (float)enemy_frames[et][0][0].h;
            draw_sprite(&enemy_frames[et][0][0], cx, cy, sc, sc, 0, COL_WHITE);
          } else text_center(cx, cy - 10, 1.0f, RGBA8(110, 110, 110, 255), "?");
        }
      }
      if (!seen) text_center(cx, cy + 10, 0.8f, RGBA8(150, 130, 80, 255), "SEALED");
    }
    // scrollbar
    float th = 360.0f * (float)vis_rows / (float)(rows_total > vis_rows ? rows_total : vis_rows);
    float ty = 70 + (360.0f - th) * (float)scroll_row / (float)(rows_total > vis_rows ? rows_total - vis_rows : 1);
    vita2d_draw_rectangle(932, 70, 6, 360, RGBA8(14, 18, 14, 255));
    vita2d_draw_rectangle(932, ty, 6, th, RGBA8(90, 150, 100, 255));
    // bottom buttons
    prompt_at(566, 460, GLYPH_CROSS, "Unseal", 0.72f, COL_CYAN);
    prompt_at(680, 460, GLYPH_SQUARE, "Seal", 0.72f, COL_CYAN);
    prompt_at(790, 460, GLYPH_SELECT, "All", 0.72f, COL_CYAN);
  }
}
// ---- objectives (real ACHIEVEMENT_DATA list; layout from the source scene:
// left = Completed counter + scroll list, right = selected details) ----------
static int objectives_sel = 0, objectives_hide_done = 0, objectives_scroll = 0;
static int objectives_list[ACH_COUNT], objectives_list_n = 0;
static void objectives_rebuild_list(void) {
  objectives_list_n = 0;
  for (int i = 0; i < ACH_COUNT; i++) {
    if (objectives_hide_done && ach_is_done(i)) continue;
    objectives_list[objectives_list_n++] = i;
  }
  if (objectives_list_n > 0 && objectives_sel >= objectives_list_n) objectives_sel = objectives_list_n - 1;
  if (objectives_sel < 0) objectives_sel = 0;
}
static int objectives_cur(void) {
  objectives_rebuild_list();
  return objectives_list_n ? objectives_list[objectives_sel] : -1;
}
static void draw_progress_bar(float x, float y, float w, float h, float pct, const char *label) {
  vita2d_draw_rectangle(x, y, w, h, RGBA8(10, 14, 10, 255));
  vita2d_draw_rectangle(x, y, w * clampf(pct, 0.0f, 1.0f), h, RGBA8(70, 180, 95, 255));
  vita2d_draw_rectangle(x, y, w, 1, RGBA8(90, 130, 95, 255));
  vita2d_draw_rectangle(x, y + h - 1, w, 1, RGBA8(90, 130, 95, 255));
  vita2d_draw_rectangle(x, y, 1, h, RGBA8(90, 130, 95, 255));
  vita2d_draw_rectangle(x + w - 1, y, 1, h, RGBA8(90, 130, 95, 255));
  text_center(x + w * 0.5f, y + h * 0.5f - 8, 0.8f, COL_WHITE, "%s", label);
}
static void draw_objectives(void) {
  if (tex_skulltile->data) draw_sprite(tex_skulltile, SCREEN_W * 0.5f, SCREEN_H * 0.5f, 3.0f, 3.0f, 0, RGBA8(70, 70, 70, 255));
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(6, 9, 7, 205));
  objectives_rebuild_list();
  // left panel: unlocks list
  draw_panel(14, 12, 470, 518);
  text_draw(30, 26, 0.95f, COL_WHITE, "Completed:");
  text_draw(30 + text_width("Completed:", 0.95f) + 8, 26, 0.95f, COL_GOLD, "%d of %d", ach_count_done(), ACH_COUNT);
  {
    const int vis = 7, rh = 66;
    if (objectives_sel < objectives_scroll) objectives_scroll = objectives_sel;
    if (objectives_sel >= objectives_scroll + vis) objectives_scroll = objectives_sel - vis + 1;
    for (int r = 0; r < vis && objectives_scroll + r < objectives_list_n; r++) {
      int idx = objectives_list[objectives_scroll + r];
      const AchDef *a = &ACH_DEFS[idx];
      float y = 58 + (float)r * rh;
      int sel = (objectives_scroll + r) == objectives_sel;
      int done = ach_is_done(idx);
      vita2d_draw_rectangle(22, y, 452, rh - 4, sel ? RGBA8(22, 58, 32, 255) : RGBA8(12, 16, 12, 255));
      if (sel) {
        vita2d_draw_rectangle(22, y, 452, 1, COL_GREEN);
        vita2d_draw_rectangle(22, y + rh - 5, 452, 1, COL_GREEN);
      }
      // icon frame (silo chip)
      vita2d_draw_rectangle(30, y + 8, 46, 46, RGBA8(8, 10, 8, 255));
      vita2d_draw_rectangle(30, y + 8, 46, 1, RGBA8(100, 110, 100, 255));
      vita2d_draw_rectangle(30, y + 53, 46, 1, RGBA8(100, 110, 100, 255));
      text_center(53, y + 20, 0.9f, a->silo ? COL_CYAN : COL_GOLD, "%s", a->silo ? "AoS" : "40K");
      if (sel) draw_sprite(tex_gem, 53, y + 44, 0.7f, 0.7f, 0, COL_GREEN);
      draw_text_wrap(86, y + 8, 340, 0.82f, done ? RGBA8(130, 190, 140, 255) : COL_WHITE, a->title, 2);
      if (a->reward[0])
        draw_text_wrap(86, y + 40, 340, 0.68f, RGBA8(190, 160, 90, 255), a->reward, 1);
      // check frame
      vita2d_draw_rectangle(432, y + 14, 34, 34, RGBA8(8, 10, 8, 255));
      vita2d_draw_rectangle(432, y + 14, 34, 1, done ? COL_GREEN : RGBA8(80, 88, 80, 255));
      vita2d_draw_rectangle(432, y + 47, 34, 1, done ? COL_GREEN : RGBA8(80, 88, 80, 255));
      if (done) text_center(449, y + 22, 1.0f, COL_GREEN, "X");
    }
    // scrollbar
    float total_h = 430.0f, thumb = total_h * (float)vis / (float)(objectives_list_n > vis ? objectives_list_n : vis);
    float max_scroll = (float)(objectives_list_n - vis); if (max_scroll < 1) max_scroll = 1;
    float ty = 58 + (total_h - thumb) * (float)objectives_scroll / max_scroll;
    vita2d_draw_rectangle(472, 58, 6, total_h, RGBA8(14, 18, 14, 255));
    vita2d_draw_rectangle(472, ty, 6, thumb, RGBA8(90, 150, 100, 255));
  }
  // right panel: selected details
  draw_panel(496, 12, 450, 518);
  if (objectives_list_n == 0) {
    text_center(721, 240, 1.0f, RGBA8(170, 170, 170, 255), "No Objectives");
  } else {
    int idx = objectives_list[objectives_sel];
    const AchDef *a = &ACH_DEFS[idx];
    int done = ach_is_done(idx);
    long prog = ach_progress(idx);
    // icon frame
    vita2d_draw_rectangle(673, 30, 96, 96, RGBA8(8, 10, 8, 255));
    vita2d_draw_rectangle(673, 30, 96, 2, RGBA8(120, 130, 120, 255));
    vita2d_draw_rectangle(673, 124, 96, 2, RGBA8(120, 130, 120, 255));
    text_center(721, 52, 1.2f, a->silo ? COL_CYAN : COL_GOLD, "%s", a->silo ? "AoS" : "40K");
    if (tex_skulltile->data) draw_sprite(tex_skulltile, 721, 100, 0.6f, 0.6f, 0, RGBA8(150, 150, 150, 90));
    text_center(721, 144, 1.0f, done ? COL_GREEN : COL_GOLD, "%s", done ? "Complete" : "Objective");
    draw_text_wrap(516, 172, 410, 0.95f, COL_WHITE, a->title, 3);
    if (a->desc[0]) draw_text_wrap(516, 238, 410, 0.78f, RGBA8(200, 200, 200, 255), a->desc, 2);
    if (a->reward[0]) {
      text_draw(516, 296, 0.85f, COL_GOLD, "Unlocked:");
      draw_text_wrap(516 + text_width("Unlocked:", 0.85f) + 6, 296, 340, 0.85f, COL_WHITE, a->reward, 1);
    }
    {
      char pb[48];
      unsigned int need = a->need ? a->need : 1u;
      long shown = prog > (long)need ? (long)need : prog;
      snprintf(pb, sizeof(pb), "%ld/%u", shown, need);
      draw_progress_bar(516, 330, 410, 26, (float)prog / (float)need, pb);
      if (done) {
        vita2d_draw_rectangle(516, 364, 410, 28, RGBA8(20, 70, 34, 255));
        text_center(721, 370, 0.95f, COL_GREEN, "Complete");
      } else if (a->req >= 0 && !ach_is_done(a->req)) {
        draw_text_wrap(516, 368, 410, 0.72f, RGBA8(170, 170, 170, 255), "Complete earlier objectives to unlock this one.", 2);
      }
    }
    // hide completed toggle (Square)
    {
      float bx = 516, by = 452, bw = 250, bh = 34;
      vita2d_draw_rectangle(bx, by, bw, bh, RGBA8(14, 18, 14, 255));
      vita2d_draw_rectangle(bx, by, bw, 1, RGBA8(90, 130, 95, 255));
      vita2d_draw_rectangle(bx, by + bh - 1, bw, 1, RGBA8(90, 130, 95, 255));
      draw_glyph(bx + 18, by + 16, GLYPH_SQUARE, 18.0f, COL_WHITE);
      text_draw(bx + 36, by + 8, 0.8f, COL_WHITE, "%s Completed", objectives_hide_done ? "Show" : "Hide");
    }
    // back
    draw_back_button(516, 492, 130, 30);
  }
  draw_glyph(650, 507, GLYPH_TRIANGLE, 16.0f, COL_CYAN);
  text_draw(664, 499, 0.72f, COL_CYAN, "Navigate");
}
static int credits_scroll = 0, credits_max_scroll = 0;
static void draw_credits(void) {
  if (tex_skulltile->data) draw_sprite(tex_skulltile, SCREEN_W * 0.5f, SCREEN_H * 0.5f, 3.0f, 3.0f, 0, RGBA8(70, 70, 70, 255));
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(6, 6, 8, 225));
  float x0 = 40, y0 = 12, w = SCREEN_W - 80, h = SCREEN_H - 58;
  vita2d_draw_rectangle(x0, y0, w, h, RGBA8(8, 10, 8, 210));
  // layout pass: total content height
  static const int lh[5] = {46, 26, 26, 22, 14};
  int total = 0;
  for (int i = 0; i < CREDIT_LINE_COUNT; i++) total += lh[CREDIT_LINES[i].style];
  credits_max_scroll = total - (int)h;
  if (credits_max_scroll < 0) credits_max_scroll = 0;
  if (credits_scroll > credits_max_scroll) credits_scroll = credits_max_scroll;
  if (credits_scroll < 0) credits_scroll = 0;
  float cx = x0 + w * 0.5f;
  float y = y0 - (float)credits_scroll;
  for (int i = 0; i < CREDIT_LINE_COUNT; i++) {
    const CreditLine *cl = &CREDIT_LINES[i];
    float l = (float)lh[cl->style];
    if (y + l >= y0 && y <= y0 + h && cl->text[0]) {
      switch (cl->style) {
        case 0: text_center(cx, y + 10, 1.25f, COL_GOLD, "%s", cl->text); break;
        case 1: text_center(cx, y + 5, 0.8f, COL_CYAN, "%s", cl->text); break;
        case 2: text_center(cx, y + 4, 0.78f, COL_GREEN, "%s", cl->text); break;
        default: text_center(cx, y + 2, 0.68f, COL_WHITE, "%s", cl->text); break;
      }
    }
    y += l;
  }
  // scrollbar
  float th = h * h / (float)(total > (int)h ? total : (int)h);
  float ty = y0 + (h - th) * (float)credits_scroll / (float)(credits_max_scroll ? credits_max_scroll : 1);
  vita2d_draw_rectangle(x0 + w - 6, y0, 5, h, RGBA8(14, 18, 14, 255));
  vita2d_draw_rectangle(x0 + w - 6, ty, 5, th, RGBA8(90, 150, 100, 255));
  // back button (PC: bottom-right)
  draw_back_button(SCREEN_W - 170, SCREEN_H - 42, 140, 32);
  prompt_at(30, SCREEN_H - 34, GLYPH_TRIANGLE, "Scroll", 0.8f, COL_CYAN);
}
// ---- options (PC layout: category tabs, scrollable widget rows, description
// panel, back button; widgets = tickbox / slider / dropdown / button) --------
enum { OPT_TICK = 0, OPT_SLIDER, OPT_DROPDOWN, OPT_BUTTON };
enum { OPA_NONE = 0, OPA_CREDITS, OPA_TITLE, OPA_QUIT };
typedef struct {
  const char *label, *desc;
  int type, *value, vmin, vmax, action;
  const char *const *names;
} OptRow;
static int options_tab = 0, options_sel = 0;
static const char *const BORDER_NAMES[3] = {"None", "Solid", "Semi-Transparent"};
static const char *const OPTION_TABS[4] = {"AUDIO", "DISPLAY", "GAMEPLAY", "ABOUT"};
static int options_build(OptRow *rows) {
  int k = 0;
  switch (options_tab) {
    case 0:
      rows[k++] = (OptRow){"Music", "Toggle the background music.", OPT_TICK, &SV.music_on, 0, 1, 0, NULL};
      rows[k++] = (OptRow){"Music Volume", "Background music volume.", OPT_SLIDER, &SV.music_vol, 0, 10, 0, NULL};
      rows[k++] = (OptRow){"Sounds", "Toggle sound effects.", OPT_TICK, &sfx_enabled, 0, 1, 0, NULL};
      rows[k++] = (OptRow){"Sound Volume", "Sound effect volume.", OPT_SLIDER, &SV.sfx_vol, 0, 10, 0, NULL};
      break;
    case 1:
      rows[k++] = (OptRow){"Borders", "Style of the menu frame borders.", OPT_DROPDOWN, &SV.borders, 0, 2, 0, BORDER_NAMES};
      rows[k++] = (OptRow){"Damage Numbers", "Show floating damage numbers.", OPT_TICK, &SV.dmg_numbers, 0, 1, 0, NULL};
      rows[k++] = (OptRow){"Reduce Screen Shake", "Tone down screen shake effects.", OPT_TICK, &SV.screen_shake, 0, 1, 0, NULL};
      rows[k++] = (OptRow){"Reduce Flashing VFX", "Tone down flashing visual effects.", OPT_TICK, &SV.flashing_vfx, 0, 1, 0, NULL};
      break;
    case 2:
      rows[k++] = (OptRow){"Visually Invert Missions", "Swap the mission order on the mission select screen.", OPT_TICK, &SV.invert_stages, 0, 1, 0, NULL};
      rows[k++] = (OptRow){"Toggle Map Guides", "Show the map guides on the pause map.", OPT_TICK, &SV.map_guides, 0, 1, 0, NULL};
      rows[k++] = (OptRow){"Toggle Map Pickups", "Show pickups on the pause map.", OPT_TICK, &SV.map_pickups, 0, 1, 0, NULL};
      break;
    default:
      rows[k++] = (OptRow){"Credits", "View the game credits.", OPT_BUTTON, NULL, 0, 0, OPA_CREDITS, NULL};
      rows[k++] = (OptRow){"Quit to Title", "Return to the main menu.", OPT_BUTTON, NULL, 0, 0, OPA_TITLE, NULL};
      rows[k++] = (OptRow){"Quit Game", "Close the game.", OPT_BUTTON, NULL, 0, 0, OPA_QUIT, NULL};
      break;
  }
  return k;
}
static void options_changed(void) {
  music_gain = SV.music_on ? 0.30f * (float)SV.music_vol / 10.0f : 0.0f;
  save_write();
}
static void options_adjust(const OptRow *r, int dir) {
  if (!r || !r->value) return;
  if (r->type == OPT_TICK) *r->value = !*r->value;
  else if (r->type == OPT_SLIDER) *r->value = (int)clampf((float)(*r->value + dir), (float)r->vmin, (float)r->vmax);
  else if (r->type == OPT_DROPDOWN) {
    int span = r->vmax - r->vmin + 1;
    *r->value = r->vmin + ((*r->value - r->vmin + dir + span) % span);
  } else return;
  options_changed();
}
static void options_activate(const OptRow *r) {
  if (!r) return;
  if (r->type == OPT_BUTTON) {
    if (r->action == OPA_CREDITS) { credits_return = (state == ST_PAUSE) ? ST_PAUSE : ST_OPTIONS; state = ST_CREDITS; }
    else if (r->action == OPA_TITLE) { state = ST_TITLE; menu_sel = 0; }
    else if (r->action == OPA_QUIT) app_quit = 1;
    return;
  }
  options_adjust(r, 1);
}
static void options_handle(unsigned int edge) {
  if (edge & SCE_CTRL_L1) { options_tab = (options_tab + 3) % 4; options_sel = 0; }
  if (edge & SCE_CTRL_R1) { options_tab = (options_tab + 1) % 4; options_sel = 0; }
  OptRow rows[8];
  int n = options_build(rows);
  if (options_sel >= n) options_sel = n - 1;
  if (options_sel < 0) options_sel = 0;
  if (edge & SCE_CTRL_UP) options_sel = (options_sel + n - 1) % n;
  if (edge & SCE_CTRL_DOWN) options_sel = (options_sel + 1) % n;
  if (edge & SCE_CTRL_LEFT) options_adjust(&rows[options_sel], -1);
  if (edge & SCE_CTRL_RIGHT) options_adjust(&rows[options_sel], 1);
  if (edge & SCE_CTRL_CROSS) options_activate(&rows[options_sel]);
}
static void draw_options_tabs(float cx, float y) {
  float bw = 150, gap = 8;
  float x = cx - (4 * bw + 3 * gap) * 0.5f;
  for (int t = 0; t < 4; t++) {
    int foc = (options_tab == t);
    vita2d_draw_rectangle(x, y, bw, 30, foc ? RGBA8(24, 70, 36, 255) : RGBA8(16, 18, 16, 255));
    vita2d_draw_rectangle(x, y, bw, 1, foc ? COL_GREEN : RGBA8(60, 70, 60, 255));
    vita2d_draw_rectangle(x, y + 29, bw, 1, foc ? COL_GREEN : RGBA8(60, 70, 60, 255));
    text_center(x + bw * 0.5f, y + 7, 0.8f, foc ? COL_GOLD : COL_WHITE, "%s", OPTION_TABS[t]);
    x += bw + gap;
  }
}
static void draw_options_body(float x, float y, float w, float rowh, int maxrows, int compact) {
  OptRow rows[8];
  int n = options_build(rows);
  if (options_sel >= n) options_sel = n - 1;
  for (int i = 0; i < n && i < maxrows; i++) {
    const OptRow *r = &rows[i];
    float ry = y + (float)i * rowh;
    if (i == options_sel) {
      vita2d_draw_rectangle(x - 10, ry - 5, w + 20, rowh - 2, RGBA8(20, 56, 30, 255));
      vita2d_draw_rectangle(x - 10, ry - 5, 2, rowh - 2, COL_GREEN);
    }
    float sc = compact ? 0.8f : 0.95f;
    text_draw(x, ry + (rowh - 22) * 0.5f, sc, i == options_sel ? COL_GOLD : COL_WHITE, "%s", r->label);
    float cx = x + w - 100;
    if (r->type == OPT_TICK) {
      int on = *r->value;
      vita2d_draw_rectangle(cx, ry + (rowh - 22) * 0.5f, 22, 22, RGBA8(8, 10, 8, 255));
      vita2d_draw_rectangle(cx, ry + (rowh - 22) * 0.5f, 22, 1, on ? COL_GREEN : RGBA8(80, 88, 80, 255));
      vita2d_draw_rectangle(cx, ry + (rowh - 1) * 0.5f + 10, 22, 1, on ? COL_GREEN : RGBA8(80, 88, 80, 255));
      if (on) text_center(cx + 11, ry + (rowh - 22) * 0.5f + 1, 0.8f, COL_GREEN, "X");
    } else if (r->type == OPT_SLIDER) {
      float sw = 170, sx = x + w - sw - 10, sy = ry + rowh * 0.5f - 2;
      vita2d_draw_rectangle(sx, sy, sw, 5, RGBA8(12, 16, 12, 255));
      float pct = (float)(*r->value - r->vmin) / (float)(r->vmax - r->vmin ? r->vmax - r->vmin : 1);
      vita2d_draw_rectangle(sx, sy, sw * pct, 5, RGBA8(70, 180, 95, 255));
      vita2d_draw_rectangle(sx + sw * pct - 4, sy - 7, 9, 19, COL_GOLD);
      text_right(sx - 8, ry + (rowh - 20) * 0.5f, 0.75f, COL_GOLD, "%d", *r->value);
    } else if (r->type == OPT_DROPDOWN) {
      float bw = 190, bx = x + w - bw - 10, by = ry + rowh * 0.5f - 12;
      vita2d_draw_rectangle(bx, by, bw, 24, RGBA8(12, 16, 12, 255));
      vita2d_draw_rectangle(bx, by, bw, 1, RGBA8(90, 130, 95, 255));
      vita2d_draw_rectangle(bx, by + 23, bw, 1, RGBA8(90, 130, 95, 255));
      text_center(bx + bw * 0.5f - 6, by + 3, 0.7f, COL_WHITE, "%s", r->names ? r->names[*r->value] : "");
      text_draw(bx + bw - 16, by + 3, 0.7f, COL_GOLD, "v");
    } else if (r->type == OPT_BUTTON) {
      float bw = 130, bx = x + w - bw - 10, by = ry + rowh * 0.5f - 12;
      vita2d_draw_rectangle(bx, by, bw, 24, RGBA8(16, 26, 16, 255));
      vita2d_draw_rectangle(bx, by, bw, 1, COL_GREEN);
      vita2d_draw_rectangle(bx, by + 23, bw, 1, COL_GREEN);
      text_center(bx + bw * 0.5f, by + 3, 0.7f, COL_WHITE, "Select");
    }
  }
  if (!compact) {
    OptRow rows2[8];
    int n2 = options_build(rows2);
    const OptRow *r = &rows2[options_sel < n2 ? options_sel : 0];
    draw_panel(40, 424, 880, 62);
    text_draw(60, 436, 0.85f, COL_GREEN, "%s", r->label);
    text_draw(60, 458, 0.75f, COL_WHITE, "%s", r->desc ? r->desc : "");
  }
}
static void draw_options_screen(void) {
  if (tex_skulltile->data) draw_sprite(tex_skulltile, SCREEN_W * 0.5f, SCREEN_H * 0.5f, 3.0f, 3.0f, 0, RGBA8(70, 70, 70, 255));
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(7, 9, 7, 225));
  draw_options_tabs(SCREEN_W * 0.5f, 12);
  draw_panel(40, 54, 880, 358);
  draw_options_body(64, 74, 840, 42, 8, 0);
  draw_back_button(30, SCREEN_H - 40, 120, 30);
  prompt_at(SCREEN_W - 350, SCREEN_H - 34, GLYPH_CROSS, "Select", 0.75f, COL_CYAN);
  prompt_at(SCREEN_W - 245, SCREEN_H - 34, GLYPH_TRIANGLE, "Change", 0.75f, COL_CYAN);
  prompt_at(SCREEN_W - 140, SCREEN_H - 34, GLYPH_L1, "Tab", 0.75f, COL_CYAN);
}
static void draw_quitconfirm(void) {
  draw_silo();
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 170));
  float px = SCREEN_W * 0.5f - 230, py = 190, pw = 460, ph = 160;
  draw_panel(px, py, pw, ph);
  text_center(SCREEN_W * 0.5f, py + 18, 1.4f, COL_WHITE, "Quit");
  text_center(SCREEN_W * 0.5f, py + 62, 0.95f, COL_WHITE, "Are you sure you want to quit the game?");
  {
    float bw = 170, bh = 40;
    float bx1 = px + 30, bx2 = px + pw - 30 - bw;
    vita2d_draw_rectangle(bx1, py + 98, bw, bh, RGBA8(40, 12, 10, 255));
    vita2d_draw_rectangle(bx2, py + 98, bw, bh, RGBA8(12, 40, 18, 255));
    unsigned int c1 = (quitconfirm_sel == 0) ? RGBA8(255, 90, 70, 255) : RGBA8(120, 50, 45, 255);
    unsigned int c2 = (quitconfirm_sel == 1) ? RGBA8(90, 255, 140, 255) : RGBA8(45, 110, 70, 255);
    vita2d_draw_rectangle(bx1, py + 98, bw, 2, c1);
    vita2d_draw_rectangle(bx1, py + 136, bw, 2, c1);
    vita2d_draw_rectangle(bx1, py + 98, 2, bh, c1);
    vita2d_draw_rectangle(bx1 + bw - 2, py + 98, 2, bh, c1);
    vita2d_draw_rectangle(bx2, py + 98, bw, 2, c2);
    vita2d_draw_rectangle(bx2, py + 136, bw, 2, c2);
    vita2d_draw_rectangle(bx2, py + 98, 2, bh, c2);
    vita2d_draw_rectangle(bx2 + bw - 2, py + 98, 2, bh, c2);
    draw_glyph(bx1 + 20, py + 118, GLYPH_CIRCLE, 20.0f, COL_WHITE);
    text_center(bx1 + bw * 0.5f + 12, py + 108, 1.0f, COL_WHITE, "Cancel");
    draw_glyph(bx2 + 20, py + 118, GLYPH_CROSS, 20.0f, COL_WHITE);
    text_center(bx2 + bw * 0.5f + 12, py + 108, 1.0f, COL_WHITE, "Confirm");
  }
}
static int paint_collected_count(void) {
  int n = 0;
  for (int i = 0; i < PAINT_POT_COUNT; i++) if ((SV.paint_mask >> i) & 1u) n++;
  return n;
}
static void draw_pot_icon(float cx, float cy, int pot_idx, float sc) {
  int collected = (SV.paint_mask >> pot_idx) & 1u;
  const PaintPotDef *pd = &PAINT_POTS[pot_idx];
  unsigned int fill = collected ? RGBA8(pd->r, pd->g, pd->b, 255) : RGBA8(90, 92, 98, 255);
  draw_sprite(tex_pot, cx, cy, sc, sc, 0.0f, collected ? COL_WHITE : RGBA8(140, 142, 148, 255));
  draw_sprite(tex_potfill, cx, cy - sc, sc, sc, 0.0f, fill);
}
static void draw_paintpots(void) {
  draw_top_bar("Paint Pots");
  vita2d_draw_rectangle(0, 50, SCREEN_W, SCREEN_H - 50, RGBA8(9, 11, 9, 255));
  {
    char cb[48];
    snprintf(cb, sizeof(cb), "Collected:");
    text_draw(24, 58, 1.0f, COL_WHITE, "%s", cb);
    text_draw(24 + text_width(cb, 1.0f) + 8, 58, 1.0f, COL_GOLD, "%d of %d", paint_collected_count(), PAINT_POT_COUNT);
  }
  // left grid panel (4x3)
  draw_panel(20, 84, 470, 398);
  for (int i = 0; i < PAINT_POT_COUNT; i++) {
    int gx = i % 4, gy = i / 4;
    float x = 32 + (float)gx * 114, y = 96 + (float)gy * 128;
    vita2d_draw_rectangle(x, y, 106, 118, RGBA8(13, 15, 13, 255));
    unsigned int ebc = (i == paint_sel) ? COL_GREEN : RGBA8(80, 88, 80, 255);
    vita2d_draw_rectangle(x, y, 106, 1, ebc);
    vita2d_draw_rectangle(x, y + 117, 106, 1, ebc);
    vita2d_draw_rectangle(x, y, 1, 118, ebc);
    vita2d_draw_rectangle(x + 105, y, 1, 118, ebc);
    draw_text_wrap(x + 6, y + 6, 94, 0.72f, COL_GREEN, PAINT_POTS[i].name, 2);
    draw_pot_icon(x + 53, y + 72, i, 2.4f);
  }
  // right detail (unpanelled)
  {
    const PaintPotDef *pd = &PAINT_POTS[paint_sel];
    int collected = (SV.paint_mask >> paint_sel) & 1u;
    if (tex_skulltile->data)
      draw_sprite(tex_skulltile, 720, 150, 1.5f, 1.5f, 0, RGBA8(90, 90, 90, 55));
    vita2d_draw_rectangle(660, 70, 110, 110, RGBA8(10, 10, 12, 255));
    vita2d_draw_rectangle(660, 70, 110, 2, RGBA8(120, 130, 120, 255));
    vita2d_draw_rectangle(660, 178, 110, 2, RGBA8(120, 130, 120, 255));
    draw_pot_icon(715, 132, paint_sel, 4.2f);
    text_draw(510, 210, 1.1f, COL_GREEN, "%s", pd->name);
    draw_dotted_line(510, 238, 430);
    char db[96];
    snprintf(db, sizeof(db), "Find %s Warhammer Paint Pot on %s.", pd->name, pd->stage_name);
    draw_text_wrap(510, 252, 430, 0.9f, COL_WHITE, db, 3);
    if (collected)
      text_draw(510, 300, 0.9f, COL_GOLD, "Collected");
  }
  draw_bottom_bar();
  draw_back_button(30, SCREEN_H - 36, 110, 28);
}
static void draw_loading(void) {
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 255));
  if (enemy_frames[E_GROT][0][0].data)
    draw_sprite(&enemy_frames[E_GROT][0][0], SCREEN_W - 46, SCREEN_H - 66, 2.0f, 2.0f, 0.0f, COL_WHITE);
  text_right(SCREEN_W - 20, SCREEN_H - 34, 1.15f, COL_WHITE, "Loading");
}
static int objectives_return = ST_TITLE;
static int options_return = ST_TITLE;
static int bestiary_from_bitbox = 0;
static void draw_armoury_tab(void) {
  text_draw(120, 214, 0.95f, COL_GREEN, "Weapons");
  for (int s = 0; s < P.w_count && s < 6; s++) {
    float x = 120 + (float)(s % 2) * 380, y = 240 + (float)(s / 2) * 72;
    vita2d_draw_rectangle(x, y, 56, 56, RGBA8(16, 20, 16, 255));
    draw_sprite(&wicon_tex[P.w_id[s]], x + 28, y + 30, 1.2f, 1.2f, 0, COL_WHITE);
    text_draw(x + 66, y + 4, 0.85f, COL_WHITE, "%s", WEAPON_DEFS[P.w_id[s]].name);
    text_draw(x + 66, y + 24, 0.75f, COL_GOLD, "Level %d", P.w_lvl[s]);
    const WeaponLevelStats *st = &WEAPON_DEFS[P.w_id[s]].levels[0];
    text_draw(x + 66, y + 40, 0.65f, RGBA8(170, 170, 170, 255), "DMG %d", (int)(st->power * DAMAGE_SCALE + 0.5f));
  }
  if (P.w_count == 0) text_draw(120, 250, 0.8f, RGBA8(170, 170, 170, 255), "No weapons yet.");
}
static void draw_arcanas_tab(void) {
  text_draw(120, 214, 0.95f, COL_GREEN, "Arcanas & Passives");
  int shown = 0;
  for (int p = 0; p < PAS_COUNT && shown < 6; p++) {
    if (!P.pas_lvl[p]) continue;
    float x = 120 + (float)(shown % 2) * 380, y = 240 + (float)(shown / 2) * 72;
    vita2d_draw_rectangle(x, y, 56, 56, RGBA8(16, 20, 16, 255));
    draw_sprite(&pasicon_tex[p], x + 28, y + 30, 1.2f, 1.2f, 0, COL_WHITE);
    text_draw(x + 66, y + 4, 0.85f, COL_WHITE, "%s", PASSIVE_DEFS[p].name);
    text_draw(x + 66, y + 24, 0.75f, COL_GOLD, "Level %d/%d", P.pas_lvl[p], PASSIVE_DEFS[p].max_rank);
    draw_text_wrap(x + 66, y + 40, 300, 0.6f, RGBA8(170, 170, 170, 255), PASSIVE_DEFS[p].desc, 1);
    shown++;
  }
  if (shown == 0) text_draw(120, 250, 0.8f, RGBA8(170, 170, 170, 255), "No arcanas yet.");
}
static void draw_pause_screen(void) {
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 150));
  text_center(SCREEN_W * 0.5f, 54, 1.8f, COL_GREEN, "PAUSED");
  draw_panel(90, 86, 780, 380);
  // inventory strip (PC: icon + 8x2 pip grid to its right per weapon)
  {
    float x = 112;
    for (int s = 0; s < P.w_count; s++) {
      vita2d_draw_rectangle(x, 106, 30, 30, RGBA8(20, 24, 20, 255));
      draw_sprite(&wicon_tex[P.w_id[s]], x + 15, 121, 0.75f, 0.75f, 0, COL_WHITE);
      for (int p = 0; p < 8; p++) {
        for (int r2 = 0; r2 < 2; r2++) {
          int idx2 = r2 * 8 + p;
          unsigned int pc = (idx2 < P.w_lvl[s]) ? COL_GREEN : RGBA8(45, 70, 50, 255);
          vita2d_draw_rectangle(x + 34 + (float)p * 5, 110 + (float)r2 * 13, 3, 10, pc);
        }
      }
      x += 82;
      if (x > 430) break;
    }
    // arcana slot (centre, decorative as in source)
    vita2d_draw_rectangle(452, 104, 56, 44, RGBA8(14, 40, 18, 255));
    vita2d_draw_fill_circle(480, 118, 8, COL_WHITE);
    vita2d_draw_fill_circle(480, 118, 3, RGBA8(0, 0, 0, 255));
    text_center(480, 132, 0.7f, COL_CYAN, "Arcana");
    x = 540;
    for (int p = 0; p < PAS_COUNT; p++) {
      if (!P.pas_lvl[p]) continue;
      vita2d_draw_rectangle(x, 104, 36, 36, RGBA8(20, 24, 20, 255));
      draw_sprite(&pasicon_tex[p], x + 18, 122, 0.9f, 0.9f, 0, COL_WHITE);
      x += 42;
      if (x > 820) break;
    }
  }
  // tabs (PC layout: Map / Statistics / Options only)
  const char *tabs[3] = {"Map", "Statistics", "Options"};
  for (int t = 0; t < 3; t++) {
    float x = 325 + (float)t * 105;
    int foc = (pause_tab == t);
    vita2d_draw_rectangle(x, 162, 100, 34, foc ? RGBA8(20, 80, 30, 255) : RGBA8(16, 18, 16, 255));
    text_center(x + 50, 172, 0.85f, foc ? COL_GOLD : COL_WHITE, "%s", tabs[t]);
  }
  draw_glyph(303, 178, GLYPH_L1, 24.0f, COL_CYAN);
  draw_glyph(657, 178, GLYPH_R1, 24.0f, COL_CYAN);
  if (pause_tab == 0) {
    // minimap with zoom (pause_zoom 0=full world, 1=half, 2=quarter centred on player)
    float mx = 120, my = 220, mw = 500, mh = 230;
    float spanW = (float)cur_world_w / (float)(1 << pause_zoom);
    float spanH = spanW * (float)cur_world_h / (float)cur_world_w;
    float vx0 = clampf(P.x - spanW * 0.5f, 0, (float)cur_world_w - spanW);
    float vy0 = clampf(P.y - spanH * 0.5f, 0, (float)cur_world_h - spanH);
    vita2d_draw_rectangle(mx, my, mw, mh, RGBA8(6, 26, 10, 255));
    vita2d_draw_rectangle(mx, my, mw, 2, RGBA8(46, 150, 72, 255));
    vita2d_draw_rectangle(mx, my + mh - 2, mw, 2, RGBA8(46, 150, 72, 255));
    vita2d_draw_rectangle(mx, my, 2, mh, RGBA8(46, 150, 72, 255));
    vita2d_draw_rectangle(mx + mw - 2, my, 2, mh, RGBA8(46, 150, 72, 255));
    if (SV.map_guides) {
      for (int gy = 0; gy <= 3; gy++) vita2d_draw_rectangle(mx, my + (float)gy * mh / 3.0f, mw, 1, RGBA8(40, 90, 50, 255));
      for (int gx = 0; gx <= 6; gx++) vita2d_draw_rectangle(mx + (float)gx * mw / 6.0f, my, 1, mh, RGBA8(40, 90, 50, 255));
    }
    for (int r = 0; r < 2; r++) {
      if (!SV.map_pickups || !rescue_active[r]) continue;
      float rx = mx + ((rescue_x[r] - vx0) / spanW) * mw;
      float ry = my + ((rescue_y[r] - vy0) / spanH) * mh;
      if (rx < mx || rx > mx + mw || ry < my || ry > my + mh) continue;
      vita2d_draw_fill_circle(rx, ry, 9, RGBA8(40, 220, 90, 255));
      vita2d_draw_fill_circle(rx, ry, 6.5f, RGBA8(8, 40, 20, 255));
      text_center(rx, ry - 10, 0.9f, COL_WHITE, "?");
    }
    for (int i = 0; i < MAX_ENEMIES; i++) {
      if (!SV.map_pickups || !enemies[i].alive || !(enemies[i].is_boss || is_boss_type(enemies[i].type))) continue;
      float bx = mx + ((enemies[i].x - vx0) / spanW) * mw;
      float by = my + ((enemies[i].y - vy0) / spanH) * mh;
      if (bx < mx || bx > mx + mw || by < my || by > my + mh) continue;
      vita2d_draw_fill_circle(bx, by, 8, COL_RED);
    }
    // placed floor objects + paint pot: tiny versions of their real sprites
    if (SV.map_pickups) {
      for (int i = 0; i < placed_count; i++) {
        PlacedInst *in = &placed_insts[i];
        if (!in->alive || in->type_idx < 0 || in->type_idx >= PLACED_TYPE_COUNT) continue;
        Tex *pt2 = &placed_tex[in->type_idx];
        if (!pt2->data || pt2->h <= 0) continue;
        float ix2 = mx + ((in->x - vx0) / spanW) * mw;
        float iy2 = my + ((in->y - vy0) / spanH) * mh;
        if (ix2 < mx || ix2 > mx + mw || iy2 < my || iy2 > my + mh) continue;
        float isc = 15.0f / (float)pt2->h;
        draw_sprite(pt2, ix2, iy2, isc, isc, 0.0f, COL_WHITE);
      }
      if (pot_active && tex_pot->data && tex_pot->h > 0) {
        float ox = mx + ((pot_x - vx0) / spanW) * mw;
        float oy = my + ((pot_y - vy0) / spanH) * mh;
        if (ox >= mx && ox <= mx + mw && oy >= my && oy <= my + mh) {
          float osc = 16.0f / (float)tex_pot->h;
          draw_sprite(tex_pot, ox, oy, osc, osc, 0.0f, COL_WHITE);
        }
      }
    }
    float px = mx + ((P.x - vx0) / spanW) * mw, py = my + ((P.y - vy0) / spanH) * mh;
    if (portrait_tex[P.hero].data)
      draw_sprite(&portrait_tex[P.hero], px, py, 0.55f, 0.55f, 0, COL_WHITE);
    else
      draw_sprite(&ui_pip_fill[silo_sel], px, py, 0.9f, 0.9f, 0, COL_WHITE);
    // zoom buttons stacked bottom-left (source WSUIPauseMapPanel layout):
    // Zoom In above Zoom Out, glyph to the right of each button
    vita2d_draw_rectangle(mx + 8, my + mh - 76, 34, 34, RGBA8(10, 30, 16, 235));
    vita2d_draw_rectangle(mx + 8, my + mh - 76, 34, 1, RGBA8(46, 150, 72, 255));
    text_center(mx + 25, my + mh - 66, 1.3f, COL_GREEN, "+");
    draw_glyph(mx + 58, my + mh - 59, GLYPH_TRIANGLE, 18.0f, COL_WHITE);
    vita2d_draw_rectangle(mx + 8, my + mh - 36, 34, 34, RGBA8(10, 30, 16, 235));
    vita2d_draw_rectangle(mx + 8, my + mh - 36, 34, 1, RGBA8(46, 150, 72, 255));
    text_center(mx + 25, my + mh - 29, 1.3f, COL_GREEN, "-");
    draw_glyph(mx + 58, my + mh - 19, GLYPH_SQUARE, 18.0f, COL_WHITE);
    if (tex_skulltile->data)
      draw_sprite(tex_skulltile, 750, 230, 1.3f, 1.3f, 0, RGBA8(90, 90, 90, 50));
    // right buttons
    draw_menu_button(660, 240, 180, 42, "Resume", pause_sel == 0, 0);
    draw_menu_button(660, 292, 180, 42, "Objectives", pause_sel == 1, 0);
    draw_menu_button(660, 344, 180, 42, "Quit", pause_sel == 2, 1);
  } else if (pause_tab == 1) {
    StatRow rows[24];
    int nr = build_stat_rows(&HERO_DEFS[P.hero], 1, rows);
    draw_stat_rows(rows, nr > 10 ? 10 : nr, 240, 230, 22);
    draw_stat_rows(rows + 10, nr > 10 ? nr - 10 : 0, 540, 230, 22);
  } else if (pause_tab == 2) {
    draw_options_tabs(480, 206);
    draw_options_body(250, 248, 460, 32, 6, 1);
    prompt_at(238, 456, GLYPH_CROSS, "Select", 0.72f, COL_CYAN);
    prompt_at(330, 456, GLYPH_TRIANGLE, "Change", 0.72f, COL_CYAN);
  }
}
static void draw_gameover_screen(void) {
  // PC: skull wallpaper, big red title, centred stats, press-Cross continue
  draw_skull_bg(RGBA8(120, 60, 55, 255));
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(10, 4, 4, 120));
  text_center(SCREEN_W * 0.5f, 150, 2.6f, victory ? COL_GOLD : RGBA8(220, 60, 50, 255), victory ? "Victory" : "Game Over");
  int mm = (int)elapsed / 60, ss = (int)elapsed % 60;
  text_center(SCREEN_W * 0.5f, 230, 1.05f, COL_WHITE, "Time %02d:%02d", mm, ss);
  text_center(SCREEN_W * 0.5f, 260, 1.05f, COL_WHITE, "Kills %d", kills);
  text_center(SCREEN_W * 0.5f, 290, 1.05f, COL_GOLD, "Coins Earned +%d", last_run_gold);
  text_center(SCREEN_W * 0.5f, 320, 1.05f, COL_WHITE, "Level %d", P.level);
  if (pending_unlock_idx >= 0)
    text_center(SCREEN_W * 0.5f, 356, 0.95f, COL_GREEN, "New stage unlocked: %s", STAGE_DEFS[pending_unlock_idx].name);
  if ((frame_no >> 4) & 1)
    prompt_center(SCREEN_W * 0.5f, 430, GLYPH_CROSS, "Continue", 1.0f, COL_WHITE);
}
static void draw_recap_screen(void) {
  // PC Recap: stage header left, hero+weapons right, bottom-bar Next only
  draw_skull_bg(RGBA8(70, 62, 58, 255));
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(6, 8, 7, 190));
  draw_top_bar("Recap");
  draw_panel(24, 60, 912, 424);
  const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
  const HeroDef *hd = &HERO_DEFS[P.hero];
  int mm = (int)elapsed / 60, ss = (int)elapsed % 60;
  char tb[16]; snprintf(tb, sizeof(tb), "%02d:%02d", mm, ss);
  // left column: stage name + Mission Stats
  text_center(250, 84, 1.2f, COL_GREEN, "%s", sd->name);
  // dotted vertical separator
  for (float dy = 84; dy < 470; dy += 10.0f)
    vita2d_draw_rectangle(468, dy, 2, 5, RGBA8(70, 110, 80, 255));
  text_draw(70, 130, 1.1f, COL_GREEN, "Mission Stats");
  struct { const char *label; char val[24]; } mrows[4];
  snprintf(mrows[0].val, sizeof(mrows[0].val), "%s", tb);
  mrows[0].label = "Survived:";
  snprintf(mrows[1].val, sizeof(mrows[1].val), "%d", last_run_gold);
  mrows[1].label = "Coins Earned:";
  snprintf(mrows[2].val, sizeof(mrows[2].val), "%d", P.level);
  mrows[2].label = "Level Reached:";
  snprintf(mrows[3].val, sizeof(mrows[3].val), "%d", kills);
  mrows[3].label = "Enemies Defeated:";
  for (int i = 0; i < 4; i++) {
    float ry = 170 + (float)i * 32;
    text_draw(70, ry, 0.95f, COL_WHITE, "%s", mrows[i].label);
    text_right(440, ry, 0.95f, COL_WHITE, "%s", mrows[i].val);
  }
  if (tex_skulltile->data)
    draw_sprite(tex_skulltile, 250, 400, 1.5f, 1.5f, 0, RGBA8(100, 100, 100, 60));
  // right column: hero name + sprite, weapons inner panel
  text_center(700, 84, 1.2f, COL_GREEN, "%s", hd->name);
  {
    Tex *wt = &hero_frames_all[P.hero][0];
    float sh = 110.0f / (float)HERO_WALK_DIMS[P.hero][3];
    draw_sprite(wt, 700, 178, sh, sh, 0, COL_WHITE);
  }
  {
    float px = 492, py = 196, pw = 428, ph = 268;
    vita2d_draw_rectangle(px, py, pw, ph, RGBA8(12, 14, 12, 255));
    unsigned int bc = RGBA8(46, 150, 72, 255);
    vita2d_draw_rectangle(px, py, pw, 1, bc);
    vita2d_draw_rectangle(px, py + ph - 1, pw, 1, bc);
    vita2d_draw_rectangle(px, py, 1, ph, bc);
    vita2d_draw_rectangle(px + pw - 1, py, 1, ph, bc);
    text_draw(px + 14, py + 10, 0.85f, COL_GREEN, "Weapon");
    text_right(px + 250, py + 10, 0.85f, COL_GREEN, "Lvl");
    text_right(px + 320, py + 10, 0.85f, COL_GREEN, "Time");
    text_right(px + 370, py + 10, 0.85f, COL_GREEN, "Dmg");
    text_right(px + 414, py + 10, 0.85f, COL_GREEN, "DPS");
    for (int s = 0; s < P.w_count; s++) {
      float y = py + 38 + (float)s * 30;
      float tactive = fmaxf(1.0f, elapsed - P.w_since[s]);
      draw_sprite(&wicon_tex[P.w_id[s]], px + 24, y + 8, 0.7f, 0.7f, 0, COL_WHITE);
      text_draw(px + 42, y, 0.88f, COL_WHITE, "%s", WEAPON_DEFS[P.w_id[s]].name);
      text_right(px + 250, y, 0.88f, COL_WHITE, "%d", P.w_lvl[s]);
      int tmm = (int)tactive / 60, tss = (int)tactive % 60;
      char tw2[16]; snprintf(tw2, sizeof(tw2), "%d:%02d", tmm, tss);
      text_right(px + 320, y, 0.88f, COL_WHITE, "%s", tw2);
      text_right(px + 370, y, 0.88f, COL_WHITE, "%.0f", P.w_dmg[s]);
      text_right(px + 414, y, 0.88f, COL_WHITE, "%.1f", P.w_dmg[s] / tactive);
      if (y > py + ph - 34) break;
    }
  }
  draw_bottom_bar();
  draw_menu_button(SCREEN_W - 190, SCREEN_H - 34, 160, 28, "Next", 1, 0);
  draw_glyph(SCREEN_W - 168, SCREEN_H - 20, GLYPH_CROSS, 18.0f, COL_WHITE);
}
static void update_pause_menu(float dt) {
  unsigned int edge = buttons_pressed() | nav_edge_bits(dt);
  if (edge & SCE_CTRL_START) { state = ST_PLAY; log_line("resumed"); return; }
  if (edge & SCE_CTRL_L1) { pause_tab = (pause_tab + 2) % 3; pause_sel = 0; options_sel = 0; return; }
  if (edge & SCE_CTRL_R1) { pause_tab = (pause_tab + 1) % 3; pause_sel = 0; options_sel = 0; return; }
  if (pause_tab == 0 && (edge & SCE_CTRL_TRIANGLE)) { if (pause_zoom < 2) pause_zoom++; return; }
  if (pause_tab == 0 && (edge & SCE_CTRL_SQUARE)) { if (pause_zoom > 0) pause_zoom--; return; }
  if (pause_tab == 2) {
    int before = state;
    options_handle(edge);
    if (state == ST_TITLE && before != ST_TITLE) award_run_end(0);
    if (app_quit) award_run_end(0);
    return;
  }
  int rows = (pause_tab == 0) ? 3 : 0;
  if (rows == 0) return;
  if (edge & SCE_CTRL_UP) pause_sel = (pause_sel + rows - 1) % rows;
  if (edge & SCE_CTRL_DOWN) pause_sel = (pause_sel + 1) % rows;
  if (!(edge & SCE_CTRL_CROSS)) return;
  if (pause_sel == 0) { state = ST_PLAY; log_line("resumed"); }
  else if (pause_sel == 1) { objectives_return = ST_PAUSE; state = ST_OBJECTIVES; }
  else { award_run_end(0); state = ST_RECAP; recap_sel = 0; }
}
static void update_recap_menu(void) {
  unsigned int edge = buttons_pressed();
  if ((edge & SCE_CTRL_CROSS) || (edge & SCE_CTRL_CIRCLE)) { state = ST_TITLE; menu_sel = 0; }
}
static void quit_to_title_from_pause(int award) {
  if (award) award_run_end(0);
  state = ST_TITLE; menu_sel = 0;
}
static void update_menus(float dt) {
  if (autotest) { state = ST_PLAY; return; }
  unsigned int edge = buttons_pressed() | nav_edge_bits(dt);
  switch (state) {
    case ST_SPLASH: {
      static float splash_t = 0.0f;
      splash_t += dt;
      if ((edge & SCE_CTRL_CROSS) || splash_t > 2.4f) { splash_t = 0.0f; state = ST_SPLASHART; }
      break;
    }
    case ST_SPLASHART: {
      static float splash_t2 = 0.0f;
      splash_t2 += dt;
      if ((edge & SCE_CTRL_CROSS) || splash_t2 > 2.4f) { splash_t2 = 0.0f; state = ST_SILO; }
      break;
    }
    case ST_SILO: {
      if (howto_open) {
        if (edge & (SCE_CTRL_CIRCLE | SCE_CTRL_CROSS)) howto_open = 0;
        break;
      }
      if (edge & (SCE_CTRL_UP | SCE_CTRL_DOWN)) {
        silo_sel ^= 1; rebuild_hero_filter(); hero_cursor = 0;
      }
      if (edge & (SCE_CTRL_LEFT | SCE_CTRL_RIGHT)) silo_focus ^= 1;
      if (edge & SCE_CTRL_CIRCLE) { quitconfirm_sel = 0; state = ST_QUITCONFIRM; break; }
      if (edge & SCE_CTRL_CROSS) {
        if (silo_focus == 0) { state = ST_TITLE; menu_sel = 0; }     // START
        else { quitconfirm_sel = 0; state = ST_QUITCONFIRM; }        // Quit
      }
      break;
    }
    case ST_TITLE: {
      if (edge & SCE_CTRL_CIRCLE) { state = ST_SILO; break; }
      if (edge & SCE_CTRL_UP) menu_sel = (menu_sel + MENU_COUNT - 1) % MENU_COUNT;
      if (edge & SCE_CTRL_DOWN) menu_sel = (menu_sel + 1) % MENU_COUNT;
      if (edge & SCE_CTRL_LEFT) menu_sel = (menu_sel + MENU_COUNT - 1) % MENU_COUNT;
      if (edge & SCE_CTRL_RIGHT) menu_sel = (menu_sel + 1) % MENU_COUNT;
      if (edge & SCE_CTRL_CROSS) {
        switch (menu_sel) {
          case 0: state = ST_HEROSEL; break;                                             // START
          case 1: state = ST_SHOP; break;                                                // Enhancements
          case 2: objectives_return = ST_TITLE; objectives_sel = 0; objectives_scroll = 0; state = ST_OBJECTIVES; break; // Objectives
          case 3: state = ST_COLLECTION; collection_sel = 0; bitbox_tab = 0; break;      // Bit Box
          case 4: state = ST_PAINTPOTS; paint_sel = 0; break;                            // Paint Pots
          case 5: credits_return = ST_TITLE; credits_scroll = 0; state = ST_CREDITS; break; // Credits
          case 6: options_return = ST_TITLE; state = ST_OPTIONS; break;                  // Options
          case 7: state = ST_SILO; break;                                                // Universe
        }
      }
      break;
    }
    case ST_HEROSEL: {
      int n = hero_filtered_n;
      if (edge & SCE_CTRL_LEFT) hero_cursor = fmaxf(0, (float)(hero_cursor - 1));
      if (edge & SCE_CTRL_RIGHT) hero_cursor = fminf((float)(n - 1), (float)(hero_cursor + 1));
      if (edge & SCE_CTRL_UP) hero_cursor = fmaxf(0, (float)(hero_cursor - 4));
      if (edge & SCE_CTRL_DOWN) hero_cursor = fminf((float)(n - 1), (float)(hero_cursor + 4));
      if (edge & SCE_CTRL_CIRCLE) { state = ST_TITLE; break; }
      if (edge & SCE_CTRL_CROSS) {
        int idx = hero_filtered[hero_cursor];
        int bought = 0;
        if (!hero_unlocked(idx) && hero_is_secret_locked(idx)) {
          sfx_trigger(SFX_HIT);
          log_line("hero %s is secret-locked (padlock, not buyable)", HERO_DEFS[idx].name);
        } else if (!hero_unlocked(idx)) {
          int price = hero_price(idx);
          if (SV.gold >= price) {
            SV.gold -= price;
            SV.unlock_mask |= (1ULL << idx);
            save_write();
            bought = 1;
            sfx_trigger(SFX_LEVELUP);
            log_line("hero unlocked %s for %d coins (gold left %d)", HERO_DEFS[idx].name, price, SV.gold);
          } else {
            sfx_trigger(SFX_HIT);
            log_line("hero %s locked (need %d coins, have %d)", HERO_DEFS[idx].name, price, SV.gold);
          }
        }
        if (hero_unlocked(idx)) {
          hero_sel = idx;
          state = ST_STAGESEL;
          stage_sel = 0;
          {
            int fpos = 0;
            for (int i = 0; i < STAGE_COUNT_ALL; i++) {
              if (STAGE_DEFS[i].silo != silo_sel) continue;
              if (stage_is_unlocked(i)) { stage_sel = fpos; selected_stage_idx = i; break; }
              fpos++;
            }
          }
          log_line("hero selected %s%s", HERO_DEFS[idx].name, bought ? " (just unlocked)" : "");
        }
      }
      break;
    }
    case ST_STAGESEL: {
      int filt[16], fn = 0;
      for (int i = 0; i < STAGE_COUNT_ALL; i++)
        if (STAGE_DEFS[i].silo == silo_sel) filt[fn++] = i;
      if (SV.invert_stages) for (int a = 0, b = fn - 1; a < b; a++, b--) { int t = filt[a]; filt[a] = filt[b]; filt[b] = t; }
      if (edge & SCE_CTRL_UP) stage_sel = fmaxf(0, (float)(stage_sel - 1));
      if (edge & SCE_CTRL_DOWN) stage_sel = fminf((float)(fn - 1), (float)(stage_sel + 1));
      if (edge & SCE_CTRL_CIRCLE) { state = ST_HEROSEL; break; }
      if (edge & SCE_CTRL_CROSS) {
        int sidx = filt[stage_sel];
        if (stage_is_unlocked(sidx)) {
          selected_stage_idx = sidx;
          log_line("mission start %s hero=%s", STAGE_DEFS[sidx].name, HERO_DEFS[hero_sel].name);
          loading_t = 0.0f;
          state = ST_LOADING;
        } else {
          sfx_trigger(SFX_HIT);
          log_line("stage %s locked", STAGE_DEFS[sidx].name);
        }
      }
      break;
    }
    case ST_LOADING: {
      loading_t += dt;
      if (loading_t > 1.1f) reset_game(0);
      break;
    }
    case ST_QUITCONFIRM: {
      if (edge & SCE_CTRL_LEFT) quitconfirm_sel = 0;
      if (edge & SCE_CTRL_RIGHT) quitconfirm_sel = 1;
      if (edge & SCE_CTRL_CIRCLE) state = ST_SILO;
      if (edge & SCE_CTRL_CROSS) {
        if (quitconfirm_sel == 1) app_quit = 1;
        else state = ST_SILO;
      }
      break;
    }
    case ST_OPTIONS: {
      if (edge & SCE_CTRL_CIRCLE) { state = options_return; break; }
      options_handle(edge);
      break;
    }
    case ST_PAINTPOTS: {
      const int cols = 4;
      if (edge & SCE_CTRL_LEFT) paint_sel = fmaxf(0, (float)(paint_sel - 1));
      if (edge & SCE_CTRL_RIGHT) paint_sel = fminf((float)(PAINT_POT_COUNT - 1), (float)(paint_sel + 1));
      if (edge & SCE_CTRL_UP) paint_sel = fmaxf(0, (float)(paint_sel - cols));
      if (edge & SCE_CTRL_DOWN) paint_sel = fminf((float)(PAINT_POT_COUNT - 1), (float)(paint_sel + cols));
      if (edge & SCE_CTRL_CIRCLE) { state = ST_TITLE; break; }
      if (edge & SCE_CTRL_CROSS) sfx_trigger(SFX_HIT); // skins are not equippable in the Vita build
      break;
    }
    case ST_SHOP: {
      if (edge & SCE_CTRL_UP) shop_sel = fmaxf(0, (float)(shop_sel - 4));
      if (edge & SCE_CTRL_DOWN) shop_sel = fminf((float)(PAS_COUNT - 1), (float)(shop_sel + 4));
      if (edge & SCE_CTRL_LEFT) shop_sel = fmaxf(0, (float)(shop_sel - 1));
      if (edge & SCE_CTRL_RIGHT) shop_sel = fminf((float)(PAS_COUNT - 1), (float)(shop_sel + 1));
      if (edge & SCE_CTRL_CIRCLE) { state = ST_TITLE; break; }
      if (edge & SCE_CTRL_TRIANGLE) {
        int refunded = 0;
        for (int pi = 0; pi < PAS_COUNT; pi++) {
          refunded += SV.meta[pi] * PASSIVE_DEFS[pi].price;
          SV.meta[pi] = 0;
        }
        SV.gold += refunded;
        save_write();
        sfx_trigger(SFX_LEVELUP);
        log_line("shop Refund All: +%d coins (gold %d)", refunded, SV.gold);
        break;
      }
      if (edge & SCE_CTRL_L1) {
        const PassiveDef *pd = &PASSIVE_DEFS[shop_sel];
        if (SV.meta[shop_sel] > 0) {
          SV.meta[shop_sel]--;
          SV.gold += pd->price;
          save_write();
          log_line("shop refund %s rank -> %d (gold %d)", pd->name, SV.meta[shop_sel], SV.gold);
        } else sfx_trigger(SFX_HIT);
        break;
      }
      if ((edge & SCE_CTRL_CROSS) || (edge & SCE_CTRL_R1)) {
        const PassiveDef *pd = &PASSIVE_DEFS[shop_sel];
        int cost = pd->price; // flat per-rank price (POWERUP_DATA)
        if (SV.meta[shop_sel] >= pd->max_rank) log_line("shop %s MAX RANK", pd->name);
        else if (SV.gold >= cost) {
          SV.gold -= cost;
          SV.meta[shop_sel]++;
          save_write();
          sfx_trigger(SFX_LEVELUP);
          log_line("shop bought %s rank %d (cost %d, gold %d)", pd->name, SV.meta[shop_sel], cost, SV.gold);
        } else {
          sfx_trigger(SFX_HIT);
          log_line("shop %s need %d coins (have %d)", pd->name, cost, SV.gold);
        }
      }
      break;
    }
    case ST_BESTIARY: {
      int total = (int)(sizeof(BESTIARY_DEFS) / sizeof(BESTIARY_DEFS[0]));
      if ((edge & SCE_CTRL_L1) || (edge & SCE_CTRL_R1)) { state = ST_COLLECTION; bitbox_tab = 0; break; }
      if (edge & SCE_CTRL_UP) bestiary_sel = fmaxf(0, (float)(bestiary_sel - 1));
      if (edge & SCE_CTRL_DOWN) bestiary_sel = fminf((float)(total - 1), (float)(bestiary_sel + 1));
      if (edge & SCE_CTRL_CIRCLE) state = bestiary_from_bitbox ? ST_COLLECTION : ST_TITLE;
      break;
    }
    case ST_COLLECTION: {
      const int cols = 5;
      int total = bitbox_tab == 0 ? WEP_COUNT : (int)(sizeof(BESTIARY_DEFS) / sizeof(BESTIARY_DEFS[0]));
      if ((edge & SCE_CTRL_L1) || (edge & SCE_CTRL_R1)) { bitbox_tab ^= 1; collection_sel = 0; break; }
      if (edge & SCE_CTRL_LEFT) collection_sel = fmaxf(0, (float)(collection_sel - 1));
      if (edge & SCE_CTRL_RIGHT) collection_sel = fminf((float)(total - 1), (float)(collection_sel + 1));
      if (edge & SCE_CTRL_UP) collection_sel = fmaxf(0, (float)(collection_sel - cols));
      if (edge & SCE_CTRL_DOWN) collection_sel = fminf((float)(total - 1), (float)(collection_sel + cols));
      if (edge & SCE_CTRL_TRIANGLE) bitbox_more = !bitbox_more;
      if (edge & SCE_CTRL_SELECT) {
        for (int w = 0; w < WEP_COUNT; w++) wep_mark_seen(w);
        for (int b = 0; b < (int)(sizeof(BESTIARY_DEFS) / sizeof(BESTIARY_DEFS[0])); b++) SV.best_seen[b >> 5] |= 1u << (b & 31);
        save_write();
      }
      if ((edge & SCE_CTRL_CROSS) || (edge & SCE_CTRL_SQUARE)) {
        int unseal = (edge & SCE_CTRL_CROSS) != 0;
        if (bitbox_tab == 0) {
          if (unseal) wep_mark_seen(collection_sel);
          else SV.wep_seen[collection_sel >> 6] &= ~(1ULL << (collection_sel & 63));
        } else {
          if (unseal) SV.best_seen[collection_sel >> 5] |= 1u << (collection_sel & 31);
          else SV.best_seen[collection_sel >> 5] &= ~(1u << (collection_sel & 31));
        }
        save_write();
      }
      if (edge & SCE_CTRL_CIRCLE) state = ST_TITLE;
      break;
    }
    case ST_OBJECTIVES: {
      if ((edge & SCE_CTRL_CIRCLE) || (edge & SCE_CTRL_START)) { state = objectives_return; break; }
      if (edge & SCE_CTRL_SQUARE) { objectives_hide_done = !objectives_hide_done; objectives_sel = 0; objectives_scroll = 0; break; }
      objectives_rebuild_list();
      if (objectives_list_n > 0) {
        int step = (edge & SCE_CTRL_LEFT) ? -7 : (edge & SCE_CTRL_RIGHT) ? 7 : (edge & SCE_CTRL_UP) ? -1 : (edge & SCE_CTRL_DOWN) ? 1 : 0;
        if (step) {
          objectives_sel = (objectives_sel + step + objectives_list_n) % objectives_list_n;
          sfx_trigger(SFX_PICKUP);
        }
      }
      break;
    }
    case ST_CREDITS:
      if ((edge & SCE_CTRL_CROSS) || (edge & SCE_CTRL_CIRCLE)) state = credits_return;
      if (edge & SCE_CTRL_UP) credits_scroll -= 40;
      if (edge & SCE_CTRL_DOWN) credits_scroll += 40;
      if (edge & SCE_CTRL_L1) credits_scroll -= 240;
      if (edge & SCE_CTRL_R1) credits_scroll += 240;
      if (credits_scroll < 0) credits_scroll = 0;
      if (credits_scroll > credits_max_scroll) credits_scroll = credits_max_scroll;
      break;
    default: break;
  }
}

static void render_scene(void) {
  g_blend_add = 0;
  if (state == ST_SPLASH) { draw_splash(); font_flush(); return; }
  if (state == ST_SPLASHART) { draw_splashart(); font_flush(); return; }
  if (state == ST_SILO) { draw_silo(); font_flush(); return; }
  if (state == ST_TITLE) { draw_menu(); font_flush(); return; }
  if (state == ST_HEROSEL) { draw_heroselect(); font_flush(); return; }
  if (state == ST_STAGESEL) { draw_stageselect(); font_flush(); return; }
  if (state == ST_SHOP) { draw_shop(); font_flush(); return; }
  if (state == ST_BESTIARY) { draw_bestiary(); font_flush(); return; }
  if (state == ST_COLLECTION) { draw_collection(); font_flush(); return; }
  if (state == ST_OBJECTIVES) { draw_objectives(); font_flush(); return; }
  if (state == ST_CREDITS) { draw_credits(); font_flush(); return; }
  if (state == ST_RECAP) { draw_recap_screen(); font_flush(); return; }
  if (state == ST_LOADING) { draw_loading(); font_flush(); return; }
  if (state == ST_QUITCONFIRM) { draw_quitconfirm(); font_flush(); return; }
  if (state == ST_OPTIONS) { draw_options_screen(); font_flush(); return; }
  if (state == ST_PAINTPOTS) { draw_paintpots(); font_flush(); return; }

  if (state == ST_GAMEOVER) { draw_gameover_screen(); font_flush(); return; }

  draw_world();
  draw_hud();
  if (merchant_open) draw_merchant();

  if (state == ST_LEVELUP) {
    vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 150));
    text_center(SCREEN_W * 0.5f, 40, 1.5f, COL_GREEN, "LEVEL UP!");
    // current loadout: weapons grid (left) + eye toggle (centre) + passives grid (right)
    {
      const float gy = 80, cell = 20, gap = 2, gw = 3 * cell + 2 * gap + 8, gh = 2 * cell + gap + 8;
      float lx = SCREEN_W * 0.5f - 54 - gw;
      float rx = SCREEN_W * 0.5f + 54;
      // left = weapons, right = passives (filled from loadout, remaining cells faint)
      int pfill[6], pn = 0;
      for (int p = 0; p < PAS_COUNT && pn < 6; p++) if (P.pas_lvl[p]) pfill[pn++] = p;
      for (int side = 0; side < 2; side++) {
        float bx = side ? rx : lx;
        draw_panel(bx, gy, gw, gh);
        for (int s = 0; s < 6; s++) {
          float cx = bx + 4 + (float)(s % 3) * (cell + gap);
          float cyy = gy + 4 + (float)(s / 3) * (cell + gap);
          int filled = side ? (s < pn) : (s < P.w_count);
          vita2d_draw_rectangle(cx, cyy, cell, cell, filled ? RGBA8(24, 34, 24, 255) : RGBA8(16, 22, 16, 180));
          vita2d_draw_rectangle(cx, cyy, cell, 1, RGBA8(46, 110, 60, 255));
          vita2d_draw_rectangle(cx, cyy + cell - 1, cell, 1, RGBA8(46, 110, 60, 255));
          vita2d_draw_rectangle(cx, cyy, 1, cell, RGBA8(46, 110, 60, 255));
          vita2d_draw_rectangle(cx + cell - 1, cyy, 1, cell, RGBA8(46, 110, 60, 255));
          if (filled) {
            Tex *ic = side ? &pasicon_tex[pfill[s]] : &wicon_tex[P.w_id[s]];
            draw_sprite(ic, cx + cell * 0.5f, cyy + cell * 0.5f, 0.5f, 0.5f, 0, COL_WHITE);
          }
        }
      }
      // eye toggle button (centre, between the two grids)
      float ex = SCREEN_W * 0.5f - 18;
      draw_panel(ex, gy + 4, 36, 36);
      vita2d_draw_fill_circle(ex + 18, gy + 22, 9, COL_WHITE);
      vita2d_draw_fill_circle(ex + 18, gy + 22, 4, RGBA8(10, 12, 10, 255));
    }
    {
      float totalw = (float)choice_count * 200.0f + (float)(choice_count - 1) * 16.0f;
      float cx0 = (SCREEN_W - totalw) * 0.5f;
      for (int ci = 0; ci < choice_count; ci++)
        draw_levelup_card(ci, cx0 + (float)ci * 216.0f, 170, levelup_sel == ci);
    }
    {
      float fx = SCREEN_W * 0.5f - 150;
      draw_glyph(fx + 12, 502, GLYPH_LEFT, 22.0f, COL_CYAN);
      draw_glyph(fx + 42, 502, GLYPH_RIGHT, 22.0f, COL_CYAN);
      text_draw(fx + 62, 500, 0.85f, COL_CYAN, "Select");
      prompt_at(fx + 160, 492, GLYPH_CROSS, "Confirm", 0.85f, COL_CYAN);
    }
  } else if (state == ST_PAUSE) {
    draw_pause_screen();
  }
  font_flush();
}

// ---------------------------------------------------------------- screenshot
// gfx_screenshot dumps the current back buffer; call between gfx_finish()
// and gfx_present() (same pattern as the vita-testbed bench).
static int save_screenshot_gfx(const char *path) {
  int r = gfx_screenshot(path, 1);
  log_line("screenshot gfx_screenshot(%s) -> %d", path, r);
  return r;
}

// ---------------------------------------------------------------- real SFX
// Clips extracted from the APK audio bundles (tools/extract_sfx.py):
// 48 kHz mono s16 WAV. One sceAudioOut MAIN port (48k stereo, 512-frame
// grain) fed by a small mixing thread with 6 voices. Triggering is
// race-benign by design (single-word voice fields).
static const char *SFX_FILES[SFX_COUNT] = {
  "app0:sfx_fire.wav", "app0:sfx_hit.wav", "app0:sfx_hurt.wav", "app0:sfx_pickup.wav",
  "app0:sfx_levelup.wav", "app0:sfx_boss.wav", "app0:sfx_boom.wav"};
static const float SFX_GAIN[SFX_COUNT] = {0.50f, 0.35f, 0.55f, 0.45f, 0.70f, 0.85f, 0.80f};
static const float SFX_MIN_GAP[SFX_COUNT] = {0.07f, 0.09f, 0.25f, 0.06f, 0.50f, 1.00f, 0.50f};
typedef struct { int16_t *samples; int frames; } SfxClip;
static SfxClip sfx_clips[SFX_COUNT];
static SfxClip wsfx_clips[WSFX_COUNT]; // per-weapon fire clips (app0:wsfx_<i>.wav)
static SfxClip music_clip;
static volatile int music_pos = 0;
static volatile int music_suspend = 0;
static int music_track_idx = -1;
typedef struct { volatile int clip; volatile int pos; float gain; } SfxVoice;
static SfxVoice sfx_voices[6];
static int sfx_voice_rr = 0;
static float sfx_last[SFX_COUNT];
static int sfx_port = -1;
static SceUID sfx_thread = -1;
static volatile int sfx_stop = 0;
#define SFX_RATE 48000
#define SFX_GRAIN 512

static uint32_t rd_u32le(const unsigned char *p) {
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
static int load_wav_sfx(const char *path, SfxClip *out) {
  out->samples = NULL; out->frames = 0;
  FILE *f = fopen(path, "rb");
  if (!f) return -1;
  fseek(f, 0, SEEK_END);
  long size = ftell(f);
  fseek(f, 0, SEEK_SET);
  if (size < 44) { fclose(f); return -1; }
  unsigned char *buf = (unsigned char *)malloc((size_t)size);
  if (!buf) { fclose(f); return -1; }
  if (fread(buf, 1, (size_t)size, f) != (size_t)size) { free(buf); fclose(f); return -1; }
  fclose(f);
  if (memcmp(buf, "RIFF", 4) != 0 || memcmp(buf + 8, "WAVE", 4) != 0) { free(buf); return -1; }
  int channels = 0, rate = 0, bits = 0;
  const unsigned char *data = NULL;
  uint32_t data_len = 0;
  for (long off = 12; off + 8 <= size; ) {
    uint32_t csize = rd_u32le(buf + off + 4);
    if (memcmp(buf + off, "fmt ", 4) == 0 && csize >= 16) {
      channels = buf[off + 10] | (buf[off + 11] << 8);
      rate = (int)rd_u32le(buf + off + 12);
      bits = buf[off + 22] | (buf[off + 23] << 8);
    } else if (memcmp(buf + off, "data", 4) == 0) {
      data = buf + off + 8;
      data_len = csize;
      break;
    }
    off += 8 + (long)csize + (long)(csize & 1u);
  }
  // SFX ship at the 48 kHz device rate; music may ship at 24 kHz (half the
  // bytes) and is linear-upsampled 2x here so the flat-copy mixer still works.
  if (!data || channels != 1 || bits != 16 ||
      (rate != SFX_RATE && rate != SFX_RATE / 2)) {
    sceClibPrintf("[WSURV] sfx %s: unsupported wav ch=%d rate=%d bits=%d\n", path, channels, rate, bits);
    free(buf);
    return -1;
  }
  if (rate == SFX_RATE) {
    out->samples = (int16_t *)malloc(data_len);
    if (!out->samples) { free(buf); return -1; }
    memcpy(out->samples, data, data_len);
    out->frames = (int)(data_len / 2);
  } else {
    int src_frames = (int)(data_len / 2);
    int dst_frames = src_frames * 2;
    out->samples = (int16_t *)malloc((size_t)dst_frames * 2);
    if (!out->samples) { free(buf); return -1; }
    for (int i = 0; i < src_frames; i++) {
      int16_t s0, s1;
      memcpy(&s0, data + (size_t)i * 2, 2);
      memcpy(&s1, data + (size_t)(i + 1 < src_frames ? i + 1 : i) * 2, 2);
      out->samples[2 * i]     = s0;
      out->samples[2 * i + 1] = (int16_t)(((int)s0 + (int)s1) >> 1);
    }
    out->frames = dst_frames;
  }
  free(buf);
  return 0;
}

// Per-stage music (STAGE_DATA BGM -> assets/music_<stageidx>.wav excerpts).
static void set_music_track(int stage_idx) {
  if (stage_idx == music_track_idx && music_clip.samples) return;
  music_suspend = 1;
  sceKernelDelayThread(60 * 1000); // let the mixer finish its current grain
  free(music_clip.samples); music_clip.samples = NULL; music_clip.frames = 0;
  char path[48];
  snprintf(path, sizeof(path), "app0:music_%d.wav", stage_idx);
  if (load_wav_sfx(path, &music_clip) < 0)
    log_line("music: load failed %s (continuing silent)", path);
  else
    log_line("music: track %s (stage %d)", path, stage_idx);
  music_pos = 0;
  music_track_idx = stage_idx;
  music_suspend = 0;
}

static int sfx_thread_main(SceSize args, void *argp) {
  (void)args; (void)argp;
  int16_t *buf = (int16_t *)malloc(SFX_GRAIN * 2 * sizeof(int16_t));
  int32_t *mix = (int32_t *)malloc(SFX_GRAIN * sizeof(int32_t));
  if (!buf || !mix) return -1;
  while (!sfx_stop) {
    memset(mix, 0, SFX_GRAIN * sizeof(int32_t));
    for (int v = 0; v < 6; v++) {
      int ci = sfx_voices[v].clip;
      if (ci < 0) continue;
      // ci in [0,SFX_COUNT) is a base clip; ci >= SFX_COUNT is a weapon clip.
      SfxClip *c;
      if (ci < SFX_COUNT) {
        if (!sfx_clips[ci].samples) { sfx_voices[v].clip = -1; continue; }
        c = &sfx_clips[ci];
      } else {
        int wi = ci - SFX_COUNT;
        if (wi >= WSFX_COUNT || !wsfx_clips[wi].samples) { sfx_voices[v].clip = -1; continue; }
        c = &wsfx_clips[wi];
      }
      int avail = c->frames - sfx_voices[v].pos;
      if (avail <= 0) { sfx_voices[v].clip = -1; continue; }
      int take = avail < SFX_GRAIN ? avail : SFX_GRAIN;
      float g = sfx_voices[v].gain;
      int16_t *src = c->samples + sfx_voices[v].pos;
      for (int i = 0; i < take; i++) mix[i] += (int32_t)(src[i] * g);
      sfx_voices[v].pos += take;
      if (sfx_voices[v].pos >= c->frames) sfx_voices[v].clip = -1;
    }
    if (!music_suspend && music_clip.samples && music_clip.frames > 0) {
      int avail = music_clip.frames - music_pos;
      int take = avail < SFX_GRAIN ? avail : SFX_GRAIN;
      for (int i = 0; i < take; i++) mix[i] += (int32_t)(music_clip.samples[music_pos + i] * music_gain);
      music_pos += take;
      if (music_pos >= music_clip.frames) music_pos = 0;
    }
    for (int i = 0; i < SFX_GRAIN; i++) {
      int32_t s = mix[i];
      if (s > 32767) s = 32767; else if (s < -32768) s = -32768;
      buf[i * 2] = (int16_t)s;
      buf[i * 2 + 1] = (int16_t)s;
    }
    if (sceAudioOutOutput(sfx_port, buf) < 0) break;
  }
  free(buf);
  free(mix);
  return 0;
}

static void sfx_trigger(int id) {
  if (!sfx_enabled) return;
  if (sfx_port < 0 || id < 0 || id >= SFX_COUNT || !sfx_clips[id].samples) return;
  float now = elapsed;
  if (now - sfx_last[id] < SFX_MIN_GAP[id]) return;
  sfx_last[id] = now;
  int v = -1;
  for (int i = 0; i < 6; i++) {
    int cand = (sfx_voice_rr + i) % 6;
    if (sfx_voices[cand].clip < 0) { v = cand; break; }
  }
  if (v < 0) v = (sfx_voice_rr++) % 6; else sfx_voice_rr = v + 1;
  sfx_voices[v].pos = 0;
  sfx_voices[v].gain = SFX_GAIN[id] * ((float)SV.sfx_vol / 10.0f);
  sfx_voices[v].clip = id;
}

// Per-weapon fire: plays the weapon's real extracted clip, or falls back to the
// generic SFX_FIRE clip when the weapon has no mapped clip. Shares the SFX_FIRE
// rate-limit so rapid/multi-shot weapons don't machine-gun the mixer.
static void sfx_trigger_wep(int wid) {
  int ws = (wid >= 0 && wid < (int)(sizeof(WSFX_BY_WEAPON) / sizeof(WSFX_BY_WEAPON[0])))
             ? WSFX_BY_WEAPON[wid] : -1;
  if (ws < 0 || ws >= WSFX_COUNT || !wsfx_clips[ws].samples) { sfx_trigger(SFX_FIRE); return; }
  if (!sfx_enabled || sfx_port < 0) return;
  float now = elapsed;
  if (now - sfx_last[SFX_FIRE] < SFX_MIN_GAP[SFX_FIRE]) return;
  sfx_last[SFX_FIRE] = now;
  int v = -1;
  for (int i = 0; i < 6; i++) {
    int cand = (sfx_voice_rr + i) % 6;
    if (sfx_voices[cand].clip < 0) { v = cand; break; }
  }
  if (v < 0) v = (sfx_voice_rr++) % 6; else sfx_voice_rr = v + 1;
  sfx_voices[v].pos = 0;
  sfx_voices[v].gain = SFX_GAIN[SFX_FIRE] * ((float)SV.sfx_vol / 10.0f);
  sfx_voices[v].clip = SFX_COUNT + ws;
}

static int sfx_init(void) {
  int fails = 0;
  for (int i = 0; i < SFX_COUNT; i++)
    fails += load_wav_sfx(SFX_FILES[i], &sfx_clips[i]) < 0;
  int wfails = 0;
  for (int i = 0; i < WSFX_COUNT; i++) {
    char wp[32];
    snprintf(wp, sizeof(wp), "app0:wsfx_%d.wav", i);
    wfails += load_wav_sfx(wp, &wsfx_clips[i]) < 0;
  }
  set_music_track(0);
  for (int v = 0; v < 6; v++) { sfx_voices[v].clip = -1; sfx_voices[v].pos = 0; sfx_voices[v].gain = 0; }
  memset(sfx_last, 0, sizeof(sfx_last));
  sfx_stop = 0;
  sfx_port = sceAudioOutOpenPort(SCE_AUDIO_OUT_PORT_TYPE_MAIN, SFX_GRAIN, SFX_RATE,
                                 SCE_AUDIO_OUT_MODE_STEREO);
  if (sfx_port < 0) {
    log_line("sfx: sceAudioOutOpenPort failed (%d), continuing silent (load failures=%d)", sfx_port, fails);
    sfx_port = -1;
    return -1;
  }
  sfx_thread = sceKernelCreateThread("sfx_mix", sfx_thread_main, 0x40, 64 * 1024, 0, SCE_KERNEL_CPU_MASK_USER_1, NULL);
  if (sfx_thread < 0) {
    log_line("sfx: thread create failed (%d), continuing silent", (int)sfx_thread);
    sceAudioOutReleasePort(sfx_port);
    sfx_port = -1;
    return -1;
  }
  sceKernelStartThread(sfx_thread, 0, NULL);
  log_line("sfx ready: port=%d thread=%d load_failures=%d wsfx=%d wsfx_failures=%d frames=[fire=%d hit=%d hurt=%d pickup=%d levelup=%d boss=%d boom=%d]",
    sfx_port, (int)sfx_thread, fails, WSFX_COUNT, wfails,
    sfx_clips[SFX_FIRE].frames, sfx_clips[SFX_HIT].frames, sfx_clips[SFX_HURT].frames,
    sfx_clips[SFX_PICKUP].frames, sfx_clips[SFX_LEVELUP].frames, sfx_clips[SFX_BOSS].frames,
    sfx_clips[SFX_BOOM].frames);
  return 0;
}

static void sfx_fini(void) {
  if (sfx_thread >= 0) {
    sfx_stop = 1;
    if (sfx_port >= 0) sceAudioOutReleasePort(sfx_port);
    sceKernelWaitThreadEnd(sfx_thread, NULL, NULL);
    sfx_thread = -1;
    sfx_port = -1;
  }
}

// (framebuffer/rendertarget screenshot helpers removed in the gfx.c pivot)

#include "dev_film.h"
// ---------------------------------------------------------------- performance log + stress hooks
// Dev hooks (files in ux0:data/WSURV/):
//   perf    record per-frame CPU times and draw counts, written at exit to
//           perf.csv plus a summary in log.txt (works on a real Vita too)
//   hold    shows the autotest screenshot frame (or a menu's 90th) for 5 s
//   stress  worst case: every pool (enemies, shots, gems, particles, damage
//           numbers) is topped up to its limit each frame, six weapons, no
//           level-ups. Combine with autotest for a repeatable run.
typedef struct {
  unsigned sim, draw, wait, frame;       // microseconds
  unsigned draws, binds, tris, pool;     // renderer counters
  unsigned short en, pr, ge, pa;         // live entities
} PerfRec;
#define PERF_MAX 12000
static PerfRec *perf_rec = NULL;
static int perf_n = 0, stress_mode = 0, hold_mode = 0, hold_frame = 0;
static void perf_add(unsigned sim, unsigned draw, unsigned wait, unsigned frame) {
  if (!perf_rec || perf_n >= PERF_MAX || state != ST_PLAY) return;
  PerfRec *r = &perf_rec[perf_n++];
  memset(r, 0, sizeof(*r));
  r->sim = sim; r->draw = draw; r->wait = wait; r->frame = frame;
  r->draws = gfx_draw_calls; r->binds = gfx_state_sets; r->tris = gfx_triangles; r->pool = gfx_frame_used();
  for (int i = 0; i < MAX_ENEMIES; i++) r->en += enemies[i].alive != 0;
  for (int i = 0; i < MAX_PROJ; i++) r->pr += projs[i].alive != 0;
  for (int i = 0; i < MAX_GEMS; i++) r->ge += gems[i].alive != 0;
  for (int i = 0; i < MAX_PART; i++) r->pa += parts[i].alive != 0;
}
static int perf_cmp(const void *a, const void *b) {
  unsigned x = *(const unsigned *)a, y = *(const unsigned *)b;
  return x < y ? -1 : x > y;
}
static void perf_stat(const char *name, size_t off) {
  unsigned *v = (unsigned *)malloc((size_t)perf_n * sizeof(unsigned));
  if (!v) return;
  double sum = 0;
  for (int i = 0; i < perf_n; i++) { v[i] = *(unsigned *)((char *)&perf_rec[i] + off); sum += v[i]; }
  qsort(v, (size_t)perf_n, sizeof(unsigned), perf_cmp);
  log_line("PERF %-6s mean=%.0f p50=%u p95=%u p99=%u max=%u", name, sum / perf_n,
           v[perf_n / 2], v[perf_n * 95 / 100], v[perf_n * 99 / 100], v[perf_n - 1]);
  free(v);
}
static void perf_write(void) {
  // simulation fingerprint: same inputs must give the same world
  uint32_t h = 2166136261u;
  #define HASHF(f) do { uint32_t b_; float f_ = (f); memcpy(&b_, &f_, 4); h = (h ^ b_) * 16777619u; } while (0)
  for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) { HASHF(enemies[i].x); HASHF(enemies[i].y); HASHF(enemies[i].hp); }
  for (int i = 0; i < MAX_PROJ; i++) if (projs[i].alive) { HASHF(projs[i].x); HASHF(projs[i].y); }
  for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive) { HASHF(gems[i].x); HASHF(gems[i].y); }
  HASHF(P.x); HASHF(P.y); HASHF(P.hp);
  log_line("SIMHASH %08x rng=%08x kills=%d", (unsigned)h, (unsigned)rng_state, kills);
  log_line("TEXMEM count=%u failed=%u cdram_kb=%u main_kb=%u", gfx_tex_count, gfx_tex_failed, gfx_tex_cdram_kb, gfx_tex_main_kb);
  if (!perf_rec || perf_n < 1) return;
  log_line("PERF frames=%d", perf_n);
  perf_stat("sim", offsetof(PerfRec, sim)); perf_stat("draw", offsetof(PerfRec, draw));
  perf_stat("wait", offsetof(PerfRec, wait)); perf_stat("frame", offsetof(PerfRec, frame));
  perf_stat("draws", offsetof(PerfRec, draws)); perf_stat("binds", offsetof(PerfRec, binds));
  perf_stat("tris", offsetof(PerfRec, tris)); perf_stat("pool", offsetof(PerfRec, pool));
  for (int i = 1; i < PERF_NPARTS; i++)
    log_line("PERF part %-8s mean=%u", PERF_PARTS[i], (unsigned)(perf_part_us[i] / (unsigned)perf_n));
  int slow17 = 0, slow34 = 0;
  for (int i = 0; i < perf_n; i++) { slow17 += perf_rec[i].frame > 17500; slow34 += perf_rec[i].frame > 34200; }
  log_line("PERF frames_over_17.5ms=%d over_34.2ms=%d", slow17, slow34);
  log_line("PERF shown for 1/2/3/4/5+ refreshes: %u/%u/%u/%u/%u  dropped_quads=%u", gfx_flips[0], gfx_flips[1],
           gfx_flips[2], gfx_flips[3], gfx_flips[4], gfx_dropped_quads);
  FILE *f = fopen(DATA_DIR "/perf.csv", "w");
  if (!f) return;
  fprintf(f, "sim,draw,wait,frame,draws,binds,tris,pool,enemies,shots,gems,particles\n");
  for (int i = 0; i < perf_n; i++) {
    PerfRec *r = &perf_rec[i];
    fprintf(f, "%u,%u,%u,%u,%u,%u,%u,%u,%u,%u,%u,%u\n", r->sim, r->draw, r->wait, r->frame,
            r->draws, r->binds, r->tris, r->pool, r->en, r->pr, r->ge, r->pa);
  }
  fclose(f);
}
static void stress_topup(void) {
  if (state != ST_PLAY) return;
  const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
  float vw = SCREEN_W / cam_scale_cur, vh = SCREEN_H / cam_scale_cur;
  if (P.w_count < 6) {
    static const int want[6] = {ARCH_PROJECTILE, ARCH_HOMING, ARCH_ORBIT, ARCH_MELEE, ARCH_NOVA, ARCH_RADIAL};
    for (int k = 0; k < 6 && P.w_count < 6; k++)
      for (int w = 0; w < WEP_COUNT; w++)
        if (WEAPON_DEFS[w].archetype == want[k] && weapon_owned(w) < 0) {
          P.w_id[P.w_count] = w; P.w_lvl[P.w_count] = WEAPON_DEFS[w].max_level; P.w_timer[P.w_count] = 0.2f; P.w_count++;
          break;
        }
  }
  P.hp = P.maxhp; P.xp = 0; P.xp_next = 1 << 30;
  for (int n = live_enemies(); n < MAX_ENEMIES; n++) {
    const SpawnMinute *row = &sd->spawns[rnd_int(0, sd->spawn_minutes - 1)];
    float a = rnd_range(0, TAU_F), d = rnd_range(180.0f, vh * 0.8f);
    spawn_enemy(row->types[rnd_int(0, row->ntypes - 1)], csx(P.x + cosf(a) * d * 1.5f), csy(P.y + sinf(a) * d));
  }
  for (int i = 0; i < MAX_PROJ; i++) {
    if (projs[i].alive) continue;
    fire_projectile(rnd_range(0, TAU_F), 10.0f, 420.0f, rnd_range(0.5f, 1.2f), 2, (i & 3) == 0, 9.0f, 0, 0, 0.0f, i % P.w_count);
  }
  for (int i = 0; i < MAX_GEMS; i++) {
    if (gems[i].alive) continue;
    gems[i].alive = 1; gems[i].coin = i & 1; gems[i].val = 1; gems[i].vx = gems[i].vy = 0;
    gems[i].x = cam_x + rndf() * vw; gems[i].y = cam_y + rndf() * vh;
  }
  for (int i = 0; i < MAX_PART; i++) if (!parts[i].alive) spawn_particles(cam_x + rndf() * vw, cam_y + rndf() * vh, 1, RGBA8(255, 170, 80, 255), 120.0f, 6.0f, 1.0f);
  for (int i = 0; i < MAX_POP; i++) if (!pops[i].alive) spawn_popup(cam_x + rndf() * vw, cam_y + rndf() * vh, "128", i & 1);
}

// ---------------------------------------------------------------- main
// Simulation step for the next frame, in whole display refreshes. Frames appear
// on a fixed 59.94 Hz beat no matter when the CPU got to them, so stepping by
// the measured time (14 ms, then 19 ms...) makes steady motion look jerky.
// The difference is carried over, so game time still follows real time.
static float frame_dt(uint64_t us) {
  const float tick = 1.0f / 59.94f;
  static float owed = 0.0f;
  owed = owed * 0.98f + (float)us / 1000000.0f;
  int n = (int)(owed / tick + 0.5f);
  if (n < 1) n = 1;
  if (n > 3) { n = 3; owed = 3.0f * tick; } // after a long stall, don't jump ahead
  owed = clampf(owed - (float)n * tick, -0.5f * tick, 0.5f * tick);
  return (float)n * tick;
}

int main(void) {
  sceClibPrintf("[WSURV] boot\n");
  uint64_t t_boot = sceKernelGetProcessTimeWide();

  int r1 = scePowerSetArmClockFrequency(444);
  int r2 = scePowerSetBusClockFrequency(222);
  int r3 = scePowerSetGpuClockFrequency(222);
  int r4 = scePowerSetGpuXbarClockFrequency(166);
  sceClibPrintf("[WSURV] clocks arm/bus/gpu/xbar = %d/%d/%d/%d MHz (ret %d %d %d %d)\n",
    444, 222, 222, 166, r1, r2, r3, r4);

  sceIoMkdir("ux0:data", 0777);
  sceIoMkdir(DATA_DIR, 0777);
  // game on core 0, sound on core 1, file writes on core 2
  sceKernelChangeThreadCpuAffinityMask(sceKernelGetThreadId(), SCE_KERNEL_CPU_MASK_USER_0);
  save_load();
  if (ach_check_all()) save_write();
  bg_start();
  rebuild_hero_filter();
  // dev/testing hook: ux0:data/WSURV/stage_<idx> forces a stage (0..11)
  for (int si = 0; si < STAGE_COUNT_ALL; si++) {
    char spath[48];
    snprintf(spath, sizeof(spath), DATA_DIR "/stage_%d", si);
    SceIoStat sst;
    if (sceIoGetstat(spath, &sst) >= 0) { stage_force = si; selected_stage_idx = si; break; }
  }
  if (stage_force >= 0) sceClibPrintf("[WSURV] stage_force=%d (%s)\n", stage_force, STAGE_DEFS[stage_force].name);
  // dev/testing hook: ux0:data/WSURV/weapon_<idx> forces the starting weapon
  for (int wi = 0; wi < WEP_COUNT; wi++) {
    char wpath[48];
    snprintf(wpath, sizeof(wpath), DATA_DIR "/weapon_%d", wi);
    SceIoStat wst;
    if (sceIoGetstat(wpath, &wst) >= 0) { weapon_force = wi; break; }
  }
  if (weapon_force >= 0) sceClibPrintf("[WSURV] weapon_force=%d (%s)\n", weapon_force, WEAPON_DEFS[weapon_force].name);
  // dev/testing hook: ux0:data/WSURV/bossnow spawns the stage final boss at run start
  {
    SceIoStat bst;
    if (sceIoGetstat(DATA_DIR "/bossnow", &bst) >= 0) boss_force_now = 1;
    if (sceIoGetstat(DATA_DIR "/roamtest", &bst) >= 0) roam_test = 1;
    {
      FILE *hf = fopen(DATA_DIR "/hold", "r"); // may contain the frame number
      if (hf) { hold_mode = 1; if (fscanf(hf, "%d", &hold_frame) != 1) hold_frame = 0; fclose(hf); }
    }
    if (sceIoGetstat(DATA_DIR "/stress", &bst) >= 0) stress_mode = 1;
    film_load();
    if (sceIoGetstat(DATA_DIR "/perf", &bst) >= 0) { perf_rec = (PerfRec *)malloc(PERF_MAX * sizeof(PerfRec)); perf_on = 1; }
  }
  // dev/testing hook: ux0:data/WSURV/screen_<name> boots straight to a menu screen
  {
    static const struct { const char *name; int state; } screen_tab[] = {
      {"shop", ST_SHOP}, {"paintpots", ST_PAINTPOTS}, {"options", ST_OPTIONS},
      {"collection", ST_COLLECTION}, {"bestiary", ST_BESTIARY}, {"objectives", ST_OBJECTIVES},
      {"credits", ST_CREDITS}, {"recap", ST_RECAP}, {"heroselect", ST_HEROSEL},
      {"stageselect", ST_STAGESEL}, {"silo", ST_SILO}, {"menu", ST_TITLE}, {"gameplay", ST_PLAY},
      {"pause", ST_PAUSE}, {"pausestats", ST_PAUSE},
      {"levelup", ST_LEVELUP}, {"gameover", ST_GAMEOVER},
    };
    for (unsigned si2 = 0; si2 < sizeof(screen_tab) / sizeof(screen_tab[0]); si2++) {
      char spath2[48];
      snprintf(spath2, sizeof(spath2), DATA_DIR "/screen_%s", screen_tab[si2].name);
      SceIoStat sst2;
      if (sceIoGetstat(spath2, &sst2) >= 0) {
        state = screen_tab[si2].state;
        screen_force_state = screen_tab[si2].state;
        if (strcmp(screen_tab[si2].name, "pausestats") == 0) pause_tab = 1;
        sceClibPrintf("[WSURV] screen_force=%s\n", screen_tab[si2].name);
        break;
      }
    }
  }

  if (gfx_init() < 0) {
    log_line("gfx_init failed");
    sceKernelExitProcess(1);
    return 1;
  }
  gfx_set_vsync(1);
  dsin_init();
  // The first page holds the font and everything the loading screen needs.
  int lt = 0, banners_missing = 0;
  if (load_atlas_page(0) < 0) {
    log_line("atlas page 0 failed");
    sceKernelExitProcess(1);
    return 1;
  }
  lt += load_all_textures(&banners_missing);
  log_line("stage banners missing=%d (fallback rects drawn for those)", banners_missing);
  if (font_init(tex_font) < 0) {
    log_line("font_init failed");
    sceKernelExitProcess(1);
    return 1;
  }
  for (int i = 1; i < ATLAS_PAGE_COUNT; i++) {
    gfx_begin(0);
    draw_loading();
    font_flush();
    gfx_end();
    gfx_present();
    lt += load_atlas_page(i) < 0;
  }
  log_line("textures loaded failures=%d pages=%d video_kb=%u main_kb=%u in %u ms", lt, ATLAS_PAGE_COUNT,
    gfx_tex_cdram_kb, gfx_tex_main_kb, (unsigned)((sceKernelGetProcessTimeWide() - t_boot) / 1000));
  sfx_init();

  memset(&pad, 0, sizeof(pad)); memset(&pad_old, 0, sizeof(pad_old));
  sceCtrlPeekBufferPositive(0, &pad, 1);
  SceIoStat st;
  int has_file = (sceIoGetstat(DATA_DIR "/autotest", &st) >= 0);
  autotest = has_file || (pad.buttons & SCE_CTRL_SQUARE);
  if (sceIoGetstat(DATA_DIR "/autotest_long", &st) >= 0) {
    autotest = 1; autotest_exit_frame = 10800; autotest_shot_frame = 1800;
  }
  log_line("boot autotest=%d (file=%d square=%d) exit_frame=%d shot_frame=%d",
    autotest, has_file, !!(pad.buttons & SCE_CTRL_SQUARE), autotest_exit_frame, autotest_shot_frame);

  rng_state = 0xC0FFEE11u;
  reset_game(autotest ? 0 : 1);
  if (screen_force_state >= 0 && !autotest) state = screen_force_state; // reset_game stomps state to ST_SPLASH
  if (screen_force_state == ST_LEVELUP && !autotest) { state = ST_PLAY; elapsed = 16; open_levelup(); }
  else if (screen_force_state == ST_GAMEOVER && !autotest) { elapsed = 212; kills = 148; last_run_gold = 325; victory = 0; P.level = 9; }
  log_line("ready state=%d xp_next=%d", state, P.xp_next);

  if (film_mode) film_next();
  uint64_t last = sceKernelGetProcessTimeWide();
  uint64_t perf_last = last;
  int shot_done = 0, held = 0;

  while (1) {
    uint64_t now = sceKernelGetProcessTimeWide();
    float dt;
    if (autotest || hold_mode || film_mode) {
      dt = 1.0f / 60.0f; // deterministic simulated time
    } else {
      dt = frame_dt(now - last);
    }
    last = now;

    pad_old = pad;
    sceCtrlPeekBufferPositive(0, &pad, 1);
    unsigned int edge = buttons_pressed();

    if ((pad.buttons & SCE_CTRL_SELECT) && (pad.buttons & SCE_CTRL_START)) {
      log_line("quit via SELECT+START at frame %d", frame_no);
      break;
    }

    if (stress_mode) stress_topup();
    uint64_t t_sim = sceKernelGetProcessTimeWide();
    if (state == ST_PLAY) {
      if (merchant_open) {
        update_merchant(edge);
      } else if (!autotest && (edge & SCE_CTRL_START)) {
        state = ST_PAUSE; pause_tab = 0; pause_sel = 0;
        log_line("paused");
      } else {
        update_play(dt);
      }
    } else if (state == ST_LEVELUP) {
      update_levelup(dt);
    } else if (state == ST_PAUSE) {
      update_pause_menu(dt);
    } else if (state == ST_GAMEOVER) {
      if (!autotest && (edge & SCE_CTRL_CROSS)) state = ST_RECAP;
    } else if (state == ST_RECAP) {
      update_recap_menu();
    } else {
      update_menus(dt);
    }
    if (app_quit) break;

    uint64_t t_draw = sceKernelGetProcessTimeWide();
    gfx_begin(RGBA8(22, 20, 20, 255));
    render_scene();
    gfx_end();
    unsigned draw_us = (unsigned)(sceKernelGetProcessTimeWide() - t_draw) - gfx_wait_us;

    if (autotest && !shot_done && frame_no >= autotest_shot_frame) {
      shot_done = 1;
      log_line("taking screenshot at frame %d state=%d kills=%d level=%d hp=%.0f t=%.0fs",
        frame_no, state, kills, P.level, P.hp, elapsed);
      gfx_finish();
      save_screenshot_gfx(DATA_DIR "/shot.ppm");
    }
    gfx_present();
    if (film_mode) { film_frame(); if (app_quit) break; }
    if (hold_mode && !held && frame_no >= (hold_frame ? hold_frame : autotest ? autotest_shot_frame : 90)) {
      held = 1;
      log_line("HOLD frame %d", frame_no);
      for (uint64_t until = sceKernelGetProcessTimeWide() + 5000000; sceKernelGetProcessTimeWide() < until;) {
        gfx_begin(RGBA8(22, 20, 20, 255));
        render_scene();
        gfx_end();
        gfx_present();
      }
      if (!autotest) break;
    }
    perf_add((unsigned)(t_draw - t_sim), draw_us, gfx_wait_us, (unsigned)(now - perf_last));
    perf_last = now;
    if (autotest && frame_no >= autotest_exit_frame) {
      log_line("DONE autotest frames=%d sim_time=%.1fs kills=%d level=%d hp=%.0f/%.0f enemies=%d xp=%d/%d weapons=%d might=%.2f hero=%s",
        frame_no, elapsed, kills, P.level, P.hp, P.maxhp, live_enemies(), P.xp, P.xp_next,
        P.w_count, P.might, HERO_DEFS[P.hero].name);
      break;
    }
    frame_no++;
  }

  perf_write();
  log_line("exit clean frames=%d draw_calls=%u tris=%u vertex_kb=%u/%u", frame_no,
    gfx_draw_calls, gfx_triangles, gfx_frame_used() / 1024, gfx_frame_capacity() / 1024);
  bg_finish();
  sfx_fini();
  gfx_term();
  sceKernelExitProcess(0);
  return 0;
}
