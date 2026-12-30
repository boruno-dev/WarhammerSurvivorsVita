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
#include "tables.h"              // every generated table (tools/gen_*.py)
#include "generated_weapon_rt.h" // the original's full weapon stats per level (tools/gen_weapon_rt.py)
#include "generated_atlas.h"     // where each image sits on the atlas pages (tools/pack_textures.c)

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
  if (strstr(a->file, "atlas_bg")) sceGxmTextureSetMagFilter(&pg->tex, SCE_GXM_TEXTURE_FILTER_POINT); // menu art, shown enlarged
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
       E_VIZZIK, E_SKARBRAND, E_TRUGG, E_GUO,
       E_CARNIFEX, E_TYPHUS, E_GRUKK, E_MAKARI, E_PLAGUEFURNACE, E_DANKHOLD, E_MANGLER, E_SKULLCANNON, E_KHORGORATH, E_NAGASH, E_COUNT };
static const char *ENEMY_NAMES[E_COUNT] = {
  "Gretchin", "Ork Boyz", "Hormagaunt", "Plague Marine", "Poxwalker", "Hive Tyrant",
  "Termagant", "Loota", "Norn Emissary", "Ripper Swarm", "Ork Nob", "Plaguebearer",
  "Nurgling", "Leaper", "SporeMine", "Tyrant Warrior", "Clanrat", "Vermintide",
  "Moonclan Stabba", "Bloodreaver", "Bloodletter", "Stormvermin", "Warbiker",
  "Ghazghkull Thraka", "Mortarion", "Vizzik Skour", "Skarbrand",
  "Trugg The Troggoth King", "Great Unclean One",
  "Carnifex", "Typhus", "Grukk Face-Rippa", "Makari", "Plague Furnace", "Dankhold Troggoth", "Mangler Squig", "Skull Cannon", "Khorgorath", "Nagash"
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
  SPRITE_SCALE * 1.5f, SPRITE_SCALE * 1.5f, SPRITE_SCALE * 1.5f, SPRITE_SCALE * 1.5f,
  SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE, SPRITE_SCALE
};
static const float ENEMY_RADII[E_COUNT] = {
  12, 24, 20, 21, 15, 46, 19, 22, 68, 11,
  28, 26, 18, 32, 22, 38, 24, 16, 16, 20,
  36, 44, 48, 52, 48, 55, 62, 64, 60,
  52, 42, 42, 20, 56, 50, 40, 46, 48, 64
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
  /*vizzik*/ -1, /*skarbrand*/ -1, /*trugg*/ -1, /*guo*/ -1,
  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 // the ones added from the PC build
};
// Heroes are authored facing right (verified on the walk-frame sheet) except
// Toll (29), Gotrek (30), Carthalos (35) — provisional, OG-capture check pending.
static const signed char HERO_NATIVE_FACE[HERO_COUNT_ALL] = {
  1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,1, 1,1,1,1,-1,
  -1,1,1,1,1, -1,1,1,1,1, 1,1,1,1,1, 1,1
};
static int is_boss_type(int t) {
  return t == E_BOSS || t == E_MORTARION || t == E_GHAZ || t == E_MORTY ||
         t >= E_VIZZIK;
}

typedef struct {
  int alive, type, is_boss;
  float x, y, vx, vy, hp, maxhp, speed, dmg, radius, xp;
  float hitflash, touch_cd, slow_t;
  float fire_timer, stun_timer;
  uint32_t uid;                                       // tells it from an earlier enemy in the same slot
  float kb_t, kb_v, slow_v, weak_t, weak_v, fear_t, stun_fx; // see weapons.h
  struct { float t, v, next; signed char slot; } dot[3];     // burning, poison, bleeding
  int tagged;                                         // scanned by Vivispectrum
  short guard;                                        // guards this thing on the map (index + 1)
  short chest;                                        // drops the chest of this boss of the mission (index + 1)
  short drag;                                         // hooked by this shot (index + 1)
  signed char chain;                                  // set alight by a Warding Lantern blast (its number + 1)
  int facing; // -1 left, +1 right
  int variant; // frameNames variant index (random per instance, as in source)
  float anim_phase; // idle-anim timer in seconds (ENEMY_IDLE_FPS, random start frame)
} Enemy;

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

static void log_line(const char *fmt, ...);

typedef struct { unsigned char alive, kind, take, blessed; short what; float x, y, val, age; } Gem; // anything lying about: PK_* in items.h
typedef struct { int alive; float x, y, vx, vy, life, maxlife, size; unsigned int color; } Part;
typedef struct { int alive, crit; float x, y, life, maxlife; char text[16]; } Pop;

// destructibles (STAGE_DATA destructibleType per stage; PROPS_DATA sprites):
// 0 Infestation Node, 1 Homing Beacon, 2 Fire Barrel, 3 Skaven Torch,
// 4 Bossloon Mushroom, 5 Khorne Banner
typedef struct { int alive, type, point_idx; float x, y, hp; } Destr;
#define MAX_DESTR 24
static Destr destrs[MAX_DESTR];
static float destr_spawn_timer = 0.0f;
static int destr_top = 0; // no live destructible at or above this slot
// what lies on the map of this mission (MAP_OBJECTS), see items.h
typedef struct { const MapObject *o; float x, y, t; unsigned char alive, state, inside; } Thing;
#define MAX_THINGS 64
static Thing things[MAX_THINGS];
static int thing_n = 0;

static Enemy enemies[MAX_ENEMIES];
static Gem gems[MAX_GEMS];
static Part parts[MAX_PART];
static Pop pops[MAX_POP];

// Every slot below these is in use, so a search for the first free one can start here.
static int gem_lo = 0, part_lo = 0;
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

#define W_HELD 8                       // six weapons, and gifts that need no slot
#define MAX_FOLLOW 4
#define W_SLOTS (W_HELD + MAX_FOLLOW)  // the weapons of followers sit behind the hero's own
typedef struct {
  float x, y, facing_angle, facing_x;
  float hp, maxhp, speed, magnet, armor, regen;
  float might, cd_mul, area_mul, dur_mul, prj_spd_mul;  // from st[], see recompute_stats
  float st[STAT_COUNT], bonus[STAT_COUNT];              // the characteristics, and what this run added to them
  float invul;                                          // seconds without harm
  int hero;
  int w_id[W_SLOTS], w_lvl[W_SLOTS], w_count;
  float w_dmg[W_SLOTS];                                 // damage dealt per slot (recap table)
  float w_since[W_SLOTS];                               // when it was obtained
  int pas_lvl[PAS_COUNT];
  int revived, rerolled, skipped, banished;             // how many were used up
  unsigned ban_wep[4], ban_pas;                         // never offered again in this run
  int level, xp, xp_next;                               // tenths
  int moving;
  float anim_phase; // walk-cycle phase advanced by distance travelled
} Player;
static int slot_used(int s);

static Player P;
static int state = ST_SPLASH;
static int victory = 0;
static float elapsed = 0.0f;
static int kills = 0;
static float spawn_timer = 0.0f, boss_timer = 0.0f;
static int boss_alt = 0;
static int boss_run_idx = 0; // index into STAGE_DEFS[cur].bosses schedule
static int hero_sel = HERO_MALUM; // index into HERO_DEFS (all heroes); Malum is the default hero
static int run_coins = 0; // coins earned in this run (they go into the purse at once)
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
static int mode_hyper = 0, mode_hurry = 0, mode_inverse = 0, mode_purity = 0; // chosen on the Mission Select screen
static int run_hyper = 0, run_hurry = 0;
static float cur_hp_min = 0, cur_spd_min = 0; // what every minute adds to the enemies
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
static int followers_for(unsigned facs); // items.h
#include "meta.h"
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
// data): every stage tiles/free-roams EXCEPT Hammerhal (10) and the Hobby Tables (12, 14).
// On tiling stages the WalkableArea is only a spawn hint, NOT a movement bound,
// so we must not wall the player into it (that was the "invisible walls" bug).
static const int STAGE_IS_TILING[STAGE_COUNT_ALL] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1 };
static void map_mesh_build(int stage, int wrap); // map_mesh.h
static void build_collision(void) {
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  free(coll_grid); coll_grid = NULL;
  coll_cw = m->world_w / 32; coll_ch = m->world_h / 32;
  if (coll_cw <= 0 || coll_ch <= 0) return;
  coll_grid = (unsigned char *)malloc((size_t)coll_cw * coll_ch);
  if (!coll_grid) return;
  coll_open = (cur_stage_idx >= 0 && cur_stage_idx < STAGE_COUNT_ALL) ? STAGE_IS_TILING[cur_stage_idx] : 1;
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

#define DAMAGE_SCALE 40.0f // preserves source power:maxHp ratios (see gen_data_tables.py)

// ---------------------------------------------------------------- persistent save
#include "background.h"
static void ach_complete(int i);
#include "save.h"
static void rebuild_hero_filter(void) {
  hero_filtered_n = 0;
  for (int i = 0; i < HERO_COUNT_ALL; i++)
    if (HERO_DEFS[i].silo == silo_sel && hero_shown(i)) hero_filtered[hero_filtered_n++] = i;
  if (hero_cursor >= hero_filtered_n) hero_cursor = hero_filtered_n - 1;
  if (hero_cursor < 0) hero_cursor = 0;
}
static int hero_in_run(int h);  // played, or following
static int run_over = 0;     // its results are already in the save
static void award_run_end(int won) {
  if (run_over) return;
  run_over = 1; run_won = won;
  last_run_gold = run_coins;
  U->time += (int)elapsed;
  if ((int)elapsed > U->best_time) U->best_time = (int)elapsed;
  if (P.level > U->best_level) U->best_level = P.level;
  if (won) {
    U->victories++;
    U->wins[P.hero] |= 1u << cur_stage_idx;
    static const short RETINUE[3][3] = {{MAN_40K_CompleteStageWithRetinue_ArbitesVigilant_K9, 5, 8}, {MAN_AOS_CompleteStageWithRetinue_Callis_Toll, 23, 29},
                                        {MAN_AOS_CompleteStageWithRetinue_Gotrek_Maleneth, 30, 37}};
    for (int i = 0; i < 3; i++) if (hero_in_run(RETINUE[i][1]) && hero_in_run(RETINUE[i][2])) ach_manual_max(RETINUE[i][0], 1);
  } else if (P.hp <= 0) COUNT(deaths, 1);
  unsigned open = U->stage_open;
  ach_check_all();
  open &= U->stage_open; pending_unlock_idx = -1;
  for (int i = 0; i < STAGE_COUNT_ALL; i++) if (((U->stage_open & ~open) >> i) & 1u) pending_unlock_idx = i;
  save_write();
  log_line("run end won=%d coins earned=%d purse=%d objectives=%d", won, last_run_gold, U->coins, ach_count_done());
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
static Enemy *spawn_enemy_ex(int type, float x, float y, float hp_override,
                             float power_override, float speed_override,
                             int xp_override, int is_boss_flag) {
  for (int i = 0; i < MAX_ENEMIES; i++) {
    if (enemies[i].alive) continue;
    Enemy *e = &enemies[i];
    const EnemyDef *d = &ENEMY_DEFS[type];
    float corr = stat_curse(), minutes = floorf(elapsed / 60.0f);
    // Bosses ship with level-100 HP pools; scale by run time so early bosses
    // are finishable at early DPS (documented pacing approximation).
    float hp_scale = is_boss_type(type) ? clampf(0.15f + elapsed / 900.0f, 0.15f, 1.0f)
                                        : (1.0f + elapsed / 180.0f);
    memset(e, 0, sizeof(*e));
    e->alive = 1; e->type = type; e->facing = -1;
    { static uint32_t uid = 0; e->uid = ++uid; }
    shots_enemy_new(i);
    e->is_boss = is_boss_flag || is_boss_type(type);
    if (is_boss_type(type)) BIT_SET(SV.boss_met, type);
    e->variant = rnd_int(0, ENEMY_VAR_COUNT[type] - 1); // random frameNames variant
    e->anim_phase = (float)rnd_int(0, ENEMY_ANIM_FRAMES[type] - 1) / (float)ENEMY_IDLE_FPS[type];
    e->radius = ENEMY_RADII[type];
    // spawns land on walkable/free cells (never inside walls or the void)
    float sr = e->radius < 20.0f ? e->radius : 20.0f;
    find_free_pos(&x, &y, sr);
    e->x = x; e->y = y;
    if (hp_override > 0.0f) hp_scale = clampf(0.15f + elapsed / 900.0f, 0.15f, 1.0f);
    e->maxhp = e->hp = (hp_override > 0.0f ? hp_override : d->maxhp) * hp_scale * corr * (cur_hp_mul + cur_hp_min * minutes);
    float spd = d->speed;
    if (speed_override > 0.0f) spd = speed_override > 240.0f ? 240.0f : speed_override;
    e->speed = spd * (cur_enemy_mul + cur_spd_min * minutes) * corr * rnd_range(0.92f, 1.08f);
    e->dmg = power_override > 0.0f ? power_override : d->power;
    e->xp = xp_override >= 0 ? (float)xp_override : ENEMY_META[type].xp * 10.0f;
    e->fire_timer = d->ranged ? rnd_range(1.0f, fmaxf(1.2f, d->fire_delay_s)) : 0.0f;
    return e;
  }
  return NULL;
}
static Enemy *spawn_enemy(int type, float x, float y) {
  return spawn_enemy_ex(type, x, y, 0.0f, 0.0f, 0.0f, -1, 0);
}

static void items_kill(const Enemy *e);
static int weapon_retaliates(int slot);
static int hellfire_count(void);
static void st_dot(Enemy *e, int kind, float total, float dur, int slot);
static void weapons_kill(Enemy *e, int src);
static void kill_goals(const Enemy *e, int type) { // objectives about who kills what, how
  unsigned f = ENEMY_META[type].facs;
  if (P.hero == 11 && e->weak_t > 0) ach_manual(MAN_40K_Defeat_VulnerableEnemies_SaintCelestine, 1);
  if ((f & (1u << FAC_SKAVEN)) && (HERO_META[P.hero].facs & (1u << FAC_STORMCAST_ETERNALS))) ach_manual(MAN_Shared_Defeat_Skaven_StormcastEternals, 1);
  if ((f & (1u << FAC_TYRANIDS)) && (HERO_META[P.hero].facs & (1u << FAC_ULTRAMARINES))) ach_manual(MAN_Shared_Defeat_Tyranids_Ultramarine, 1);
  if (type == E_MANGLER && strcmp(STAGE_DEFS[cur_stage_idx].id, "WS_AOS_GNARLWOOD") == 0) ach_manual_max(MAN_AOS_Defeat_ManglerSquig_Gnarlwood, 1);
}
static void damage_enemy(Enemy *e, float dmg, float kx, float ky, int cause_popup, int crit, int src_slot) {
  if (!e->alive) return;
  int hell = src_slot >= 0 ? hellfire_count() : 0;
  if (hell) { dmg *= 1.0f + 0.1f * (float)hell; if (e->hp > dmg) st_dot(e, 1, 0.5f * DAMAGE_SCALE, 5.0f, src_slot); }
  long dealt = (long)(dmg + 0.5f);
  COUNT(damage, dealt); COUNT(hero_damage[P.hero], dealt);
  if (src_slot >= 0 && weapon_retaliates(src_slot)) { COUNT(retaliated, dealt); COUNT(hero_retal[P.hero], dealt); }
  sfx_trigger(SFX_HIT);
  if (src_slot >= 0 && src_slot < W_SLOTS) P.w_dmg[src_slot] += dmg;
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
  unsigned int col = (ENEMY_META[e->type].facs & (1u << FAC_DEATH_GUARD)) ? RGBA8(130, 200, 70, 255)
                   : (ENEMY_META[e->type].facs & (1u << FAC_TYRANIDS)) || is_boss_type(e->type) ? RGBA8(185, 40, 75, 255)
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
    COUNT(kills, 1); COUNT(kills_type[dtype], 1); COUNT(kills_stage[cur_stage_idx], 1);
    if (src_slot >= 0 && slot_used(src_slot)) COUNT(kills_wep[P.w_id[src_slot]], 1);
    if (was_boss && !run_boss_level[dtype]) run_boss_level[dtype] = (unsigned char)(P.level < 255 ? P.level : 255);
    kill_goals(e, dtype);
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
    items_kill(e);
    spawn_particles(dx0, dy0, was_boss ? 46 : 10, col, 170.0f, 6.0f, 0.7f);
    if (was_boss) {
      sfx_trigger(SFX_BOOM);
      log_line("boss slain (%s) kills=%d time=%.0fs", ENEMY_NAMES[e->type], kills, elapsed);
    }
  }
}

static int weapons_guard(float raw);
static float last_hurt = -1.0f; // when, in this run
static void damage_player(float raw) {
  if (state != ST_PLAY || P.invul > 0 || player_dying) return;
  if (weapons_guard(raw)) { COUNT(negated, (long)(raw + 0.5f)); return; }
  float dmg = raw - P.armor;
  if (dmg < 1.0f) dmg = 1.0f;
  COUNT(taken, (long)(dmg + 0.5f)); last_hurt = elapsed;
  if (raw > dmg) COUNT(negated, (long)(raw - dmg + 0.5f));
  P.hp -= dmg;
  sfx_trigger(SFX_HURT);
  hurt_timer = 0.4f;
  spawn_particles(P.x, P.y, 5, RGBA8(255, 70, 50, 255), 110.0f, 5.0f, 0.4f);
}

static float wep_coins = 0;    // coins picked up in this run
static float magnet_boost = 0; // px added to the pickup range this frame
static float laud_t = 0;       // everything on the map is shaken by a Laud Hailer
static void wep_dna_take(void);
static int arcana_can_add(void) { return 0; }
static void arcana_pick_open(void) {}
#include "levelup.h"
#include "items.h"
static int slot_used(int s) { return s < P.w_count || (s >= W_HELD && s < W_SLOTS && P.w_lvl[s] > 0); }
static int hero_in_run(int h) {
  if (P.hero == h) return 1;
  for (int i = 0; i < follower_n; i++) if (followers[i].hero == h) return 1;
  return 0;
}
static void run_goals(void) { // objectives about not being hurt
  static const struct { float a, b; short man; } SAFE[] = {{420, 480, MAN_40K_TakeNoDamage_ImperialShipyard}, {780, 840, MAN_AOS_TakeNoDamage_UnderEmpire}, {0, 300, MAN_AOS_TakeNoDamage_Valius}};
  for (int i = 0; i < 3; i++) {
    if (elapsed < SAFE[i].b || last_hurt >= SAFE[i].a) continue;
    if (i == 2 ? P.hero == 39 : strcmp(STAGE_DEFS[cur_stage_idx].id, i ? "WS_AOS_UNDER_EMPIRE" : "WS_40K_IMPERIAL_SHIPYARD") == 0) ach_manual_max(SAFE[i].man, 1);
  }
}
static int weapon_level_text(int wid, int lvl, char *buf, size_t n) {
  const WeaponLevelStats *s = &WEAPON_DEFS[wid].levels[lvl - 1];
  return snprintf(buf, n, "DMG %d INT %.1fS AMT %d", (int)(s->power * DAMAGE_SCALE * P.might + 0.5f), s->interval_s * P.cd_mul, s->amount + amount_bonus());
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

static void reset_game(int go_title) {
  // current stage + its data mods (set before recompute_stats/spawning)
  cur_stage_idx = stage_force >= 0 ? stage_force : selected_stage_idx;
  if (cur_stage_idx < 0 || cur_stage_idx >= STAGE_COUNT_ALL) cur_stage_idx = 0;
  {
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    const StageMods *m = &sd->mods, *h = &sd->hyper, *v = &sd->inverse;
    run_hyper = mode_hyper && stage_hyper_open(cur_stage_idx); run_hurry = mode_hurry; run_purity = mode_purity;
    float kh = run_hyper ? 1.0f : 0.0f, kv = mode_inverse ? 1.0f : 0.0f;
    #define MOD(f) (m->f + kh * h->f + kv * v->f)
    cur_clock = MOD(clock); cur_player_mul = MOD(player_spd); cur_enemy_mul = MOD(enemy_spd); cur_proj_mul = MOD(proj_spd);
    cur_gold_mul = MOD(gold); cur_hp_mul = MOD(hp); cur_xp_mul = MOD(xp); cur_luck_bonus = MOD(luck);
    cur_hp_min = MOD(hp_per_min); cur_spd_min = MOD(speed_per_min);
    cur_timelimit = m->timelimit > 0 ? m->timelimit : 1500;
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
  weapons_reset();
  memset(eprojs, 0, sizeof(eprojs));
  memset(corpses, 0, sizeof(corpses));
  memset(gems, 0, sizeof(gems));
  memset(parts, 0, sizeof(parts));
  gem_lo = part_lo = 0;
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
    P.level = 1 + HERO_META[P.hero].ex_levels;
    P.xp = 0; P.xp_next = xp_needed_for(P.level);
    P.w_count = 1;
    P.w_id[0] = HERO_META[P.hero].weapon;
    if (weapon_force >= 0) P.w_id[0] = weapon_force; // dev hook
    P.w_lvl[0] = 1 + HERO_META[P.hero].ex_levels;
    if (P.w_lvl[0] > WEAPON_DEFS[P.w_id[0]].max_level) P.w_lvl[0] = WEAPON_DEFS[P.w_id[0]].max_level;
    memset(&run_counts, 0, sizeof(run_counts)); memset(run_boss_level, 0, sizeof(run_boss_level));
    run_won = run_over = 0; last_hurt = -1.0f; ach_news_n = 0;
    items_reset();
    weapon_seen(P.w_id[0], P.w_lvl[0]);
    recompute_stats();
    P.hp = P.maxhp;
    log_line("reset hero=%s weapon=%s lv=%d player_level=%d hp=%.0f speed=%.0f magnet=%.0f pos=%.0f,%.0f open=%d roam=%d",
      h->name, WEAPON_DEFS[P.w_id[0]].name, P.w_lvl[0], P.level, P.hp, P.speed, P.magnet, P.x, P.y, coll_open, roam_test);
  }
  elapsed = 0; kills = 0; victory = 0;
  player_dying = 0; player_death_timer = 0.0f;
  {
    char hb[64];
    snprintf(hb, sizeof(hb), "app0:hdeath%d.lzt", P.hero);
    int hr = load_single_tex(&hero_death_tex, &hero_death_page, hb, 1);
    log_line("hero death atlas hero=%d %s load=%d", P.hero, hb, hr);
  }
  spawn_timer = 0.6f; boss_timer = 70.0f; boss_alt = 0; boss_run_idx = 0;
  things_init();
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
  // STAGE_DATA minute 0 starting spawns around the player
  {
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    int stype = (sd->spawn_minutes > 0) ? sd->spawns[0].types[0] : E_RIPPER;
    for (int i = 0; i < sd->starting_spawns + (int)(run_hyper ? sd->hyper.starting_spawns : 0); i++) {
      float a = rnd_range(0, TAU_F), d = rnd_range(350, 820);
      spawn_enemy(stype, csx(P.x + cosf(a) * d), csy(P.y + sinf(a) * d));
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
static void spawn_boss(int k) {
  const BossSpawn *bs = &STAGE_DEFS[cur_stage_idx].bosses[k];
  float boss_hp = 0;
  for (int i = 0; i < (bs->n > 1 ? bs->n : 1); i++) {
    float a = rnd_range(0, TAU_F);
    Enemy *e = spawn_enemy_ex(bs->type, csx(P.x + cosf(a) * 620), csy(P.y + sinf(a) * 620), bs->hp, bs->power, bs->speed, bs->xp10 > 0 ? bs->xp10 : -1, 1);
    if (e && !i && bs->chest) e->chest = (short)(k + 1);
    if (e && !i) boss_hp = e->maxhp;
  }
  sfx_trigger(SFX_BOSS);
  log_line("boss %s (at %ds) spawned at time=%.0fs hp=%.0f chest=%d", ENEMY_NAMES[bs->type], bs->sec, elapsed, boss_hp, bs->chest);
}
static void try_spawn(float dt) {
  const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
  spawn_timer -= dt;
  if (boss_force_now && sd->nbosses > 0) { // dev hook: the last bosses right away
    boss_force_now = 0;
    for (int i = 0; i < sd->nbosses; i++) if (sd->bosses[i].sec == sd->bosses[sd->nbosses - 1].sec) spawn_boss(i);
    boss_run_idx = sd->nbosses;
  }
  while (boss_run_idx < sd->nbosses && elapsed >= (float)sd->bosses[boss_run_idx].sec) spawn_boss(boss_run_idx++);
  {
    int minute = (int)(elapsed / 60.0f);
    if (minute > sd->spawn_minutes - 1) minute = sd->spawn_minutes - 1;
    if (minute < 0) minute = 0;
    static int rnd_minute = -1, rnd_row = 0, rnd_stage = 0; // The Warp and the Hobby Tables: another wave every minute
    if (!sd->random_minutes) rnd_minute = -1;
    else if (rnd_minute != minute) {
      rnd_minute = minute;
      do rnd_stage = rnd_int(0, STAGE_COUNT_ALL - 1); while (STAGE_DEFS[rnd_stage].silo != sd->silo || STAGE_DEFS[rnd_stage].random_minutes || STAGE_DEFS[rnd_stage].spawn_minutes < 2);
      rnd_row = rnd_int(0, STAGE_DEFS[rnd_stage].spawn_minutes - 1);
    }
    const SpawnMinute *row = rnd_minute >= 0 ? &STAGE_DEFS[rnd_stage].spawns[rnd_row] : &sd->spawns[minute];
    if (!row->ntypes) return; // a quiet minute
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
  for (int s = 0; s < P.w_count; s++) if (WEAPON_DEFS[P.w_id[s]].archetype != ARCH_MELEE) has_ranged = 1;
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
#include "weapons.h"
#include "weapons_40k.h"
#include "weapons_aos.h"
static int weapon_retaliates(int slot) { const WepImpl *im = slot_used(slot) ? wep_impl(P.w_id[slot]) : NULL; return im && im->guard; }
static void wep_dna_take(void) { wep_dna++; }

static void update_play(float dt) {
  dt *= cur_clock; // stage ClockSpeed mod (STAGE_DATA)
  elapsed += run_hurry ? dt * 2 : dt; // Fast Attack
  if (P.invul > 0) P.invul -= dt;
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
  nova_flash -= dt;
  const float et = dt * enemy_time(); // enemies can be slowed down or stopped

  if (!film_mode) try_spawn(dt);
  perf_part(1);

  // --- enemies
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    if (e->hitflash > 0) e->hitflash -= dt;
    if (e->touch_cd > 0) e->touch_cd -= dt;
    if (!enemy_status(e, dt)) continue;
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
    e->anim_phase += et; // idle anim is timer-driven in the source (FrameAnimationData)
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
        move_collide(&e->x, &e->y, e->x + mvx * espd * et, e->y + mvy * espd * et, er);
      }
      if (ranged) {
        e->fire_timer -= et;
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
  perf_part(5);
  es_sync(); // for the shots below
  if (!player_dying) weapons_update(dt);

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

  if (!player_dying) items_update(dt);
  if (state != ST_PLAY) return; // a level was gained
  run_goals();

  perf_part(7);
  // --- fx lifetimes
  if (!player_dying) P.hp = clampf(P.hp + P.regen * dt, 0, P.maxhp);
  for (int i = 0; i < 48; i++) {
    if (!corpses[i].alive) continue;
    corpses[i].timer += dt;
    if (corpses[i].timer > (float)ENEMY_DEATH_FRAMES[corpses[i].type][corpses[i].variant] / ENEMY_DEATH_FPS)
      corpses[i].alive = 0; // death anim is non-looping; despawn on complete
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
    } else if (revivals_left() > 0) {
      P.revived++; P.invul = 2.0f;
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
      int pick = 0;
      static const int prio[4] = {CH_UPGRADE, CH_NEW_WEAPON, CH_PASSIVE, CH_ITEM};
      for (int pi = 0; pi < 4 && levelup_choices[pick].kind != prio[pi]; pi++)
        for (int ci = 0; ci < choice_count; ci++)
          if (levelup_choices[ci].kind == prio[pi]) { pick = ci; pi = 4; break; }
      apply_choice(&levelup_choices[pick]);
      levelup_done();
    }
    return;
  }
  if (edge & SCE_CTRL_LEFT) levelup_sel = (levelup_sel + choice_count - 1) % choice_count;
  if (edge & SCE_CTRL_RIGHT) levelup_sel = (levelup_sel + 1) % choice_count;
  if (levelup_wait < 0.25f) return; // no accidental picks
  if (edge & SCE_CTRL_CROSS) {
    if (levelup_banish) { levelup_banish_pick(); return; }
    apply_choice(&levelup_choices[levelup_sel]);
    levelup_done();
  } else if (edge & SCE_CTRL_SQUARE) levelup_reroll();
  else if (edge & SCE_CTRL_CIRCLE) { if (levelup_banish) levelup_banish = 0; else levelup_skip(); }
  else if ((edge & SCE_CTRL_TRIANGLE) && banishes_left() > 0) levelup_banish = !levelup_banish;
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
#include "items_ui.h"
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

  draw_things();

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

  draw_markers();
  draw_pickups();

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

  if (nova_flash > 0) vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(255, 255, 255, (unsigned)(200.0f * clampf(nova_flash / 0.125f, 0, 1)))); // a Blast Template, a comet

  // death fade: world darkens to black, hero remains as red silhouette (OG)
  if (player_dying) {
    unsigned int fa = (unsigned int)(255.0f * clampf(player_death_timer * 2.4f, 0.0f, 0.97f));
    vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, fa));
  }

  q_draw(L_BACK);
  draw_followers();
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

  // high-order map props in front of the player
  draw_map_props(map_props_back, map_props_n);
  q_draw(L_FRONT);

  vita2d_set_blend_mode_add(1);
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
  text_right(SCREEN_W - 76, 31, 0.72f, COL_WHITE, "%d", U->coins);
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
      draw_sprite(&pasicon_tex[PASSIVE_DEFS[p].icon], x + 8, 47, 0.4f, 0.4f, 0, COL_WHITE);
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

#include "menus.h"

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
  for (int i = 0; i < shot_top; i++) r->pr += shots[i].alive != 0;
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
  for (int i = 0; i < shot_top; i++) if (shots[i].alive) { HASHF(shots[i].x); HASHF(shots[i].y); }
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
  if (P.w_count < SLOTS_MAX) { // the six with the most on screen
    static const short want[6] = {WEP_ZANGROM_THAZ, WEP_BLADED_VORTEX, WEP_ASSAULT_CANNON, WEP_ORBITAL_BOMBARDMENT, WEP_HEAVY_FLAMER, WEP_WHIRLWIND_AXES};
    for (int k = 0; k < 6; k++) if (weapon_give(want[k])) P.w_lvl[P.w_count - 1] = WEAPON_DEFS[want[k]].max_level;
  }
  P.hp = P.maxhp; P.xp = 0; P.xp_next = 1 << 30;
  for (int n = live_enemies(); n < MAX_ENEMIES; n++) {
    const SpawnMinute *row = &sd->spawns[rnd_int(0, sd->spawn_minutes - 1)];
    if (!row->ntypes) continue;
    float a = rnd_range(0, TAU_F), d = rnd_range(180.0f, vh * 0.8f);
    spawn_enemy(row->types[rnd_int(0, row->ntypes - 1)], csx(P.x + cosf(a) * d * 1.5f), csy(P.y + sinf(a) * d));
  }
  for (int i = 0; i < MAX_GEMS; i++) {
    if (gems[i].alive) continue;
    pickup_new(i & 1 ? PK_COIN : PK_XP, IT_CURRENCY, cam_x + rndf() * vw, cam_y + rndf() * vh, 1);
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
  for (int s = 0; s < 2; s++) { silo_sel = s; if (ach_check_all()) save_write(); }
  silo_sel = SILO_40K;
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
  else if (screen_force_state == ST_GAMEOVER && !autotest) { elapsed = 212; kills = 148; run_over = 1; last_run_gold = 325; victory = 0; P.level = 9; }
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
      if (panel) {
        panel_update(dt, edge | nav_edge_bits(dt));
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
