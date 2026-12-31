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
#include <malloc.h>
#include <psp2/kernel/sysmem.h>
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
#define MAX_ENEMIES 512 // see enemy_cap and enemy_room
#endif
#define MAX_PROJ 320
#define MAX_GEMS 512
#define MAX_PART 700
#define MAX_POP 160
#define STAGE_NAME "IMPERIAL BASTION - 40K"
#define DATA_DIR "ux0:data/WSURV"

unsigned int _newlib_heap_size_user = 48 * 1024 * 1024; // the sounds take 38; music has its own block (music_mem)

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
static void log_line(const char *fmt, ...);
static int fx_page_silo(int i) { return strstr(ATLAS_PAGES[i].file, "atlas_fx40") ? SILO_40K : strstr(ATLAS_PAGES[i].file, "atlas_fxaos") ? SILO_AOS : -1; }
// The effects of both universes do not fit into the Vita's 112 MB of video memory: only those of the current one are there.
static void fx_pages_home(int silo) {
  uint64_t t = sceKernelGetProcessTimeWide(); int n = 0, stuck = 0;
  while (stuck < 2) // one in while there is room, else one out: neither memory ever has to hold more than one page twice
    for (int in = 1; in >= 0; in--) {
      int i = 0;
      while (i < ATLAS_PAGE_COUNT && (fx_page_silo(i) < 0 || (fx_page_silo(i) == silo) != in || atlas_pages[i].vram == in || !atlas_pages[i].mem)) i++;
      if (i < ATLAS_PAGE_COUNT && gfx_page_move(&atlas_pages[i], in) == 0) { n++; stuck = 0; break; }
      stuck++;
    }
  if (n) log_line("effects of universe %d in video memory: %d pages moved in %u ms, video_kb=%u main_kb=%u", silo, n, (unsigned)((sceKernelGetProcessTimeWide() - t) / 1000), gfx_tex_cdram_kb, gfx_tex_main_kb);
}
static int load_atlas_page(int i) {
  const AtlasPage *a = &ATLAS_PAGES[i];
  GfxPage page, *pg = &page; // shown to the game only when it is complete: this may run beside it
  if (gfx_page_load(pg, a->file, a->in_vram && fx_page_silo(i) != SILO_AOS, 1) < 0) return -1;
  if (strstr(a->file, "atlas_bg")) sceGxmTextureSetMagFilter(&pg->tex, SCE_GXM_TEXTURE_FILTER_POINT); // menu art, shown enlarged
  pg->has_shapes = 1;
  pg->wu = gfx_half((float)a->white_x / (float)a->w); pg->wv = gfx_half((float)a->white_y / (float)a->h); pg->wfu = (float)a->white_x / (float)a->w; pg->wfv = (float)a->white_y / (float)a->h;
  pg->du0 = gfx_half((float)a->disc_x / (float)a->w); pg->dv0 = gfx_half((float)a->disc_y / (float)a->h);
  pg->du1 = gfx_half((float)(a->disc_x + ATLAS_DISC) / (float)a->w); pg->dv1 = gfx_half((float)(a->disc_y + ATLAS_DISC) / (float)a->h);
  void *mem = page.mem; page.mem = NULL; atlas_pages[i] = page; __sync_synchronize(); atlas_pages[i].mem = mem;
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
// Sprites, tiles and props all have 100 px per unit, so one scale fits everything. The original's camera shows 456 px
// of height in every mission (CameraExtensions.GetRenderTextureSize: 684 x 0.666875, rounded; the hero in a picture of
// the PC game at 1440p is 3.158 times his size: 1440 / 456). It never reads the "zoom" of STAGE_DATA.
#define CAM_SCALE ((float)SCREEN_H / 456.0f)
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
static const float ENEMY_SHADOWS[E_COUNT] = { // only how wide the shadow is; what they can be hit by: ENEMY_VARS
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
#define HERO_R 9.0f                   // the hero's circle: at the feet, which are 15 px below P.y
#define HERO_Y (P.y + 6.0f)
#define HERO_FEET (P.y + 15.0f)
#define WALL_R(e) ((e)->radius < 31.0f ? (e)->radius : 31.0f) // the free room looked for when a big one is put down
static int is_boss_type(int t) {
  return t == E_BOSS || t == E_MORTARION || t == E_GHAZ || t == E_MORTY ||
         t >= E_VIZZIK;
}

typedef struct {
  int alive, type, is_boss;
  float x, y, vx, vy, hp, maxhp, speed, dmg, radius, feet, xp; // x, y: the middle of its circle; feet: so far below
  float hitflash, touch_cd, slow_t;
  float flash_spent; unsigned char flash, flash_kept; // hit_fx.h
  float fire_timer, stun_timer;
  uint32_t uid;                                       // tells it from an earlier enemy in the same slot
  float burn_v, kb_t, kb_v, slow_v, weak_t, weak_v, fear_t, stun_fx, oil_t; // see weapons.h
  struct { float t, v, next; signed char slot; } dot[3];     // burning, poison, bleeding
  int tagged;                                         // scanned by Vivispectrum
  short guard;                                        // guards this thing on the map (index + 1)
  unsigned char chest_lvl; short chest;                                        // drops the chest of this boss of the mission (index + 1)
  short drag;                                         // hooked by this shot (index + 1)
  signed char chain;                                  // set alight by a Warding Lantern blast (its number + 1)
  signed char skin;                                   // looks like another kind of Death Guard (1 Plague Drone, 2 Blightlord Terminator)
  short var; int level;                               // ENEMY_VARS; the hero's level its Wounds go by
  float dir_x, dir_y, sway_t, zig_t; signed char zig; // the way it keeps (or zigzags), time in its sway, until the next turn
  float evt_t;                                        // one of a timed swarm: seconds until it leaves
  float waaagh_t; int frenzied;                       // seconds until it calls a Waaagh; in one
  int burst; float burst_t;                           // shots left of a volley
  int facing; // -1 left, +1 right
  int bullet;  // stands for a bullet (bullets.h)
  // skills (enemy_skills.h): which; clock, phase and marks of the one that runs; what they and others' add to Wounds, strength and speed and take from pushes
  unsigned sk; float sk_t, sk_x, sk_y, sk_len, sk_v, run, heal_cd, hp_seen, hp_more, pow_more, spd_more, kb_less; uint32_t aura; unsigned char sk_ph, hold, charging, healing, buffed;
  float grow; // so much larger than its kind (Trugg)
  // enemy_specials.h: clock, phase, count and partner of a kind with attacks of its own; frenzied by another until; thrown until; the moon it stands in (gloom: one the moon shines on); ghosted: out of everyone's reach
  float sp_t, fren_t, dash_t; uint32_t pal_uid; short pal; unsigned char sp_ph, sp_n, moon, gloom, ghosted;
  short look; unsigned char raging; float rock; // LOOKS; in a Rat Ogor's fury; where it is in its rocking, 0 to 2
  float anim_phase; // idle-anim timer in seconds (ENEMY_IDLE_FPS, random start frame)
} Enemy;

#define MAX_EPROJ 512 // see bullets.h
#define ALL_ENEMIES (MAX_ENEMIES + MAX_EPROJ) // enemies, then their bullets: what weapons can hit
typedef struct { // hostile (enemy) projectiles
  int alive;
  float x, y, vx, vy, dmg, life, radius, size; // size: that many times its picture
  float aim, aim_t;                                         // a rokkit's: where it turns to, until it looks again
  uint32_t uid; short kind, fx;                             // ENEMY_BULLETS + 1 and its picture; 0: a plain one of the last battles
} EProj;
static EProj eprojs[MAX_EPROJ];
static int ep_top = 0; // none in use from here on
#define HIT_ENEMIES (MAX_ENEMIES + ep_top) // for loops over all that a blow in an area reaches

typedef struct { // playing death animation
  int alive, type, facing, look, var, skin, hit;
  float x, y, timer;
} Corpse;
static Corpse corpses[48];
static void draw_sprite_dir(Tex *t, float sx, float sy, float scale_x, float scale_y, float cs, float sn, unsigned int tint);
static int film_mode = 0; // see dev_film.h
static int demo_on = 0; static volatile int demo_due = 0, demo_samples = 0; // see dev_demo.h: samples of sound wanted and written
static void film_input(float *x, float *y);
static int player_dying = 0; // hero death animation playing (source deathAnim)
static float player_death_timer = 0.0f;
#define DEATH_STILL 1.5f                 // half a second of fading to black and a second of standing there, before he falls
static int death_skip = 0;

static void log_line(const char *fmt, ...);

typedef struct { unsigned char alive, kind, take, blessed; short what; float x, y, val, age; } Gem; // anything lying about: PK_* in items.h
typedef struct { int alive; float x, y, vx, vy, life, maxlife, size; unsigned int color; } Part;
typedef struct { unsigned char alive, n, dig[6]; unsigned col; float x, y, t; const char *text; } Pop; // a number, or a word

// destructibles (STAGE_DATA destructibleType per stage; PROPS_DATA sprites):
// 0 Infestation Node, 1 Homing Beacon, 2 Fire Barrel, 3 Skaven Torch,
// 4 Bossloon Mushroom, 5 Khorne Banner
typedef struct { int alive, type, point_idx; float x, y, hp, lit; } Destr;
#define MAX_DESTR 24
static Destr destrs[MAX_DESTR];
static float destr_spawn_timer = 0.0f;
static int destr_top = 0; // no live destructible at or above this slot
// what lies on the map of this mission (MAP_OBJECTS), see items.h
typedef struct { const MapObject *o; float x, y, t; unsigned char alive, state, inside; } Thing;
#define MAX_THINGS 64
static Thing things[MAX_THINGS];
static int thing_n = 0;

static Enemy enemies[ALL_ENEMIES];
static uint32_t enemy_uid = 0;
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
#include "looks.h"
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
  ST_LOADING, ST_QUITCONFIRM, ST_OPTIONS, ST_PAINTPOTS, ST_WARNING, ST_LOGO
};

#define W_HELD 8                       // six weapons, and gifts that need no slot
#define MAX_FOLLOW 14                 // eleven at most ever join in the last battles
#define W_ITEM (W_HELD + MAX_FOLLOW)   // the weapons of followers sit behind the hero's own, then what items do
enum { IW_FRAG, IW_KRAK, IW_MELTA, IW_CINDER, IW_PROM, IW_SWORDS, IW_COMET, IW_JAWS, IW_SWARM, IW_PALISADE, IW_TIDE, IW_MAEL, IW_SUN, IW_COG, IW_COUNT }; // weapons_items.h
#define W_SLOTS (W_ITEM + IW_COUNT)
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
  unsigned char pas_list[PAS_COUNT]; int pas_n;          // wargear held, in the order it came
  int revived, rerolled, skipped, banished;             // how many were used up
  unsigned ban_wep[4], ban_pas;                         // never offered again in this run
  int level, xp, xp_next;                               // tenths
  int moving;
  float anim_phase; // frame of the walk
} Player;
static int slot_used(int s);

static Player P;
static int state = ST_LOGO;
static int victory = 0;
static float elapsed = 0.0f;
static int kills = 0;
static struct {              // the waves
  int minute, stage, row;    // which minute of which mission sends them
  float timer; int fill;     // until the next wave; 1: still filling up to the minimum of this minute
  int again;                 // the timer starts over
  int nq; struct { const StageEvent *e; float t; int left; } q[64]; // timed swarms to come
} sp;
static int boss_run_idx = 0; // index into STAGE_DEFS[cur].bosses schedule
static int hero_sel = HERO_MALUM; // index into HERO_DEFS (all heroes); Malum is the default hero
static int run_coins = 0; // coins earned in this run (they go into the purse at once)
static int menu_sel = 0;
static int hero_cursor = 0, hero_filtered[64], hero_filtered_n = 0;
static int stage_sel = 0; // index into the missions of this universe
// current stage (set in reset_game from STAGE_DEFS[cur_stage_idx])
static int cur_stage_idx = 0;
static int cur_world_w = 2600, cur_world_h = 1900; // from StageMap bounds at reset
static int selected_stage_idx = 0; // set by Mission Select (STAGE_DEFS index)
static int stage_force = -1; // dev/testing hook: ux0:data/WSURV/stage_<idx> file forces a stage
static int weapon_force = -1; // dev/testing hook: ux0:data/WSURV/weapon_<idx> forces starting weapon
static float cur_clock = 1.0f, cur_player_mul = 1.35f, cur_enemy_mul = 1.35f, cur_proj_mul = 1.0f;
static float cur_gold_mul = 1.3f, cur_hp_mul = 1.0f, cur_xp_mul = 1.0f, cur_luck_bonus = 0.0f;
static int cur_timelimit = 1500;
static int pending_unlock_idx = -1; // stage unlocked by the victory just achieved (game-over line)
static int mode_hyper = 0, mode_hurry = 0, mode_inverse = 0, mode_purity = 0; // chosen on the Mission Select screen
static int run_hyper = 0, run_hurry = 0;
static float cur_hp_min = 0, cur_spd_min = 0; // what every minute adds to the enemies
static float loading_t = 0.0f;
static float pause_zoom = 1; // times what the mission's map shows at first
static int paint_sel = 0;
static int shop_sel = 0, bestiary_sel = 0, collection_sel = 0;
static int pause_tab = 0, pause_sel = 0, over_sel = 0, recap_sel = 0;
static int recap_page = 0, recap_rows = 0;  // 0 the objectives just done, 1 the recap; rows its table has
#define RECAP_SHOWN 13
static float over_t = 0;                    // seconds the Game Over page has been up
static int last_run_gold = 0, run_bonus = 0;
static int options_tab = 0, options_sel = 0, options_return = ST_TITLE;
static int objectives_sel = 0, objectives_return = ST_TITLE;
static float credits_scroll = 0, credits_max_scroll = 0, credits_t = 0;
static int credits_return = ST_TITLE;
static int sfx_enabled = 1;
static float music_gain = 0.30f;
static volatile float music_duck = 1;  // part of its loudness the music has right now (ghazghkull.h)
static volatile int music_fast = 0; // sixteenths of its speed that the music plays faster (waaagh.h)
static int app_quit = 0;
static int followers_for(unsigned facs); // items.h
// the arcana cards of this run (arcana.h)
#define ARC_SLOTS 4
static signed char arc_run[ARC_SLOTS]; static int arc_n = 0, arc_want = 0, arc_drafts = 0; // want: the whole deck is to be shown; drafts: hands still to draw
static int arc_on(int a) { for (int i = 0; i < arc_n; i++) if (arc_run[i] == a) return 1; return 0; }
enum { HS_BLESSED, HS_CURSED, HS_FRENZIED, HS_WARDED, HS_HASTENED, HS_BLEEDING, HS_POISONED, HS_SLOWED, HS_CONTAGION, HS_BURNING, HS_WOUND, HS_CHILLED, HS_COUNT }; // the last three from Trugg: status effects on the hero
static void arcana_stats(void);
static void heroes_stats(void); // heroes.h: rules of single heroes
static float hero_loot(int it);
// Ghazghkull's fight, after the end of the clock (ghazghkull.h)
enum { GZ_NONE, GZ_INTRO, GZ_BACK, GZ_READY, GZ_FIGHT, GZ_KILL, GZ_DEAD }; // he comes, has spoken, a moment's quiet, the fight; the hero cannot win it; he has fallen
static int gz_phs[2], gz_i = 0, gz_n = 0; // the last bosses there are, and which one is meant
#define gz_ph gz_phs[gz_i]
static int gz_who(int var);
static int gz_falling(int type);
static int gz_moves(Enemy *e, float dt);
static float fell_at = 0;                // when the hero fell
static int gz_hit(const Enemy *e);
static void gz_down(const Enemy *e);
static void gz_waaagh(void);
static void gz_begin(void);
static void gz_pushed(void);
static void gz_arrive(Enemy *e);
static const SpawnMinute *gz_wave(const SpawnMinute *row);
// the two scripted last battles (finales.h)
static int fin_kind = 0;                 // 0 none, 1 Perils of the Warp, 2 Necropolis
static struct { int face; const char *name, *text, *answer; } fin_said;   // what the boss has to say
static struct { short it; float x, y; } fin_relic[5]; static int fin_relic_n = 0;
static void fin_begin(void);
static int fin_hit(const Enemy *e, float *dmg);
static int fin_offers(int w);
static void fin_weapon_new(int w);
static void fin_music(int track);
static float fin_clock(void);
static float fin_fade(void);
static int fin_walk(void);
static int fin_killable(void);
static int fin_fight(void);
static float arcana_loot(int it);
#include "meta.h"
static float cam_x = 0.0f, cam_y = 0.0f;
static float cam_scale_cur = CAM_SCALE;
// world (native px) -> screen px under the unified camera scale
static float w2s_x(float wx) { return (wx - cam_x) * cam_scale_cur; }
static float w2s_y(float wy) { return (wy - cam_y) * cam_scale_cur; }
static float zoom_factor(void) { return cam_scale_cur / CAM_SCALE; }
static void set_music_track(int stage_idx); // fwd (sfx section below)
static int boss_force_now = 0; // dev hook: ux0:data/WSURV/bossnow
static int roam_test = 0; // dev hook: ux0:data/WSURV/roamtest spawns far outside the arena (verify infinite tiling)

// ---------------------------------------------------------------- collision
#include "walls.h"
// nearest free spot to (x,y): expanding ring search over cells
static void find_free_pos(float *x, float *y, float r) {
  // offsets of the search spots, 8 per ring step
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
static int hurt_ward = 0; // it was held off: light blue instead of red
static float hurt_timer = 0.0f, nova_flash = 0.0f, shake_t = 0.0f; // shake_t: the picture shakes, 5 px up and down every 80 ms
static int frame_no = 0;
// vita-elf-create needs 2 KB between the code and the next 64 KB border. When it says "Cannot allocate ... bytes
// for SCE data", the code happens to end too close to one: change the size of this block.
__attribute__((used)) static const char elf_padding[4096] = {1};
static int autotest = 0;
static int dev_mode = 0; // the file ux0:data/WSURV/dev is there: only then do the other test files count, so that none left behind takes the controls away
static int autotest_exit_frame = 900;
static int autotest_shot_frame = 720;
static int autotest_revived = 0;
static int next_milestone = 30;
static SceCtrlData pad, pad_old;

static void pad_read(void) {
  sceCtrlPeekBufferPositive(0, &pad, 1);
  // The Vita's own shoulder buttons come as LTRIGGER and RTRIGGER; L1 and R1 are those of a controller on a PS TV.
  if (pad.buttons & SCE_CTRL_LTRIGGER) pad.buttons |= SCE_CTRL_L1;
  if (pad.buttons & SCE_CTRL_RTRIGGER) pad.buttons |= SCE_CTRL_R1;
}
static unsigned int buttons_pressed(void) { return pad.buttons & ~pad_old.buttons; }
// PC controller parity: the left stick moves through menus like the D-pad; both repeat when held.
// Called once a frame by the main loop. A direction still held when a screen opens does nothing there until it is let go.
static unsigned int nav_bits = 0;
static void nav_update(float dt, int screen, int shoulders) { // shoulders: L and R have no use of their own here, so they mean left and right
  static unsigned int held = 0; static float rep_t = 0; static int was = -1;
  unsigned int dir = pad.buttons & (SCE_CTRL_LEFT | SCE_CTRL_RIGHT | SCE_CTRL_UP | SCE_CTRL_DOWN);
  if (pad.lx < 128 - 70) dir |= SCE_CTRL_LEFT;
  if (pad.lx > 128 + 70) dir |= SCE_CTRL_RIGHT;
  if (pad.ly < 128 - 70) dir |= SCE_CTRL_UP;
  if (pad.ly > 128 + 70) dir |= SCE_CTRL_DOWN;
  if (shoulders && pad.buttons & SCE_CTRL_L1) dir |= SCE_CTRL_LEFT;
  if (shoulders && pad.buttons & SCE_CTRL_R1) dir |= SCE_CTRL_RIGHT;
  nav_bits = dir & ~held;
  if (dir != held) { held = dir; rep_t = 0.45f; }
  else if (dir && (rep_t -= dt) <= 0) { nav_bits = dir; rep_t = 0.12f; }
  if (screen != was) { was = screen; if (held) rep_t = 1e9f; nav_bits = 0; }
}
static unsigned int nav_edge_bits(float dt) { (void)dt; return nav_bits; }

#define DAMAGE_SCALE 40.0f // preserves source power:maxHp ratios (see gen_data_tables.py)

// ---------------------------------------------------------------- persistent save
#include "background.h"
static void ach_complete(int i);
#include "save.h"
static void rebuild_hero_filter(void) {
  hero_filtered_n = 0;
  for (int i = 0; i < HERO_COUNT_ALL; i++)
    if (HERO_DEFS[i].silo == silo_sel && hero_state(i)) hero_filtered[hero_filtered_n++] = i;
  if (hero_cursor >= hero_filtered_n) hero_cursor = hero_filtered_n - 1;
  if (hero_cursor < 0) hero_cursor = 0;
}
static int hero_in_run(int h);  // played, or following
static int run_morphed = 0;  // the Fusilier ended it as Docheval
static int run_over = 0;     // its results are already in the save
static void fever_end(void);
static void award_run_end(int won) {
  if (run_over) return;
  run_over = 1; run_won = won; music_fast = 0; music_duck = 1;
  run_bonus = state == ST_PAUSE ? 0 : (won ? 500 : 0) + (won || P.hp <= 0 ? revive_cash(won) : 0); // WSGameOverPage, which giving up skips: for the mission, and for Redeployments left
  if (run_bonus) coins_bank((float)run_bonus);
  fever_end(); last_run_gold = run_coins;
  U->time += (int)elapsed;
  if ((int)elapsed > U->best_time) U->best_time = (int)elapsed;
  if (P.level > U->best_level) U->best_level = P.level;
  if (won) {
    U->victories++;
    if (strcmp(STAGE_DEFS[cur_stage_idx].id, "WS_AOS_CITADEL_OF_SKULLS") == 0) ach_manual_max(MAN_AOS_CompleteStage_Necropolis, 1);
    U->wins[run_morphed ? 25 : P.hero] |= 1u << cur_stage_idx;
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
enum { SFX_FIRE = 0, SFX_HIT, SFX_HURT, SFX_PICKUP, SFX_LEVELUP, SFX_BOSS, SFX_BOOM, SFX_WAAAGH, SFX_GHAZ_SHOT, SFX_GHAZ_SWEEP, SFX_GHAZ_STRIKE, SFX_GHAZ_DEATH, SFX_EXTERMINATUS,
       SFX_BLOCKED, SFX_WARNING, SFX_UNLOCK,
       SFX_NORN_ROAR, SFX_NORN_DEATH, SFX_NORN_BEAM, SFX_NORN_SHOT, SFX_NORN_ZONE, SFX_GUO_ROAR, SFX_GUO_DEATH, SFX_GUO_SWEEP, SFX_GUO_VOMIT, SFX_GUO_STRIKE,
       SFX_TRUGG_ROAR, SFX_TRUGG_DEATH, SFX_TRUGG_SWEEP, SFX_TRUGG_MAGIC, SFX_TRUGG_BURST, SFX_TRUGG_SLAM, SFX_VIZZIK_ROAR, SFX_VIZZIK_DEATH, SFX_VIZZIK_LASER, SFX_VIZZIK_FALL,
       SFX_VIZZIK_CRACK, SFX_VIZZIK_FRENZY, SFX_SKAR_ROAR, SFX_SKAR_DEATH, SFX_SKAR_SLASH, SFX_SKAR_CHARGE, SFX_NAGASH_END, SFX_ALAKANASH,
       SFX_TROG_ROAR, SFX_SKAR_RAGE, SFX_GLOBE_THROW, SFX_GLOBE_WARN, SFX_GLOBE_HIT, SFX_MISSILE, SFX_BELL, SFX_BOSS_BLOCKED, SFX_TRUGG_POISON, SFX_TRUGG_BLEED, SFX_TRUGG_SLOW, SFX_VOMIT_HIT, SFX_LASER_AREA,
       SFX_MORT_APPEAR, SFX_MORT_ROAR, SFX_MORT_FIGHT, SFX_MORT_LANTERN, SFX_MORT_HELL, SFX_MORT_SILENCE, SFX_MORT_REAPER, SFX_MORT_WIND, SFX_MORT_DEATH, SFX_RIFT_OPEN, SFX_RIFT_CLOSE,
       SFX_NAG_APPEAR, SFX_NAG_TEXT, SFX_NAG_FIGHT, SFX_NAG_TOMES, SFX_NAG_BLADE, SFX_NAG_SPIRITS, SFX_NAG_WIN, SFX_NAG_LOSE, SFX_NAG_REACT, SFX_NAG_DEATH,
       SFX_SUN_APPEAR, SFX_SUN_CHARGE, SFX_SUN_IMPACT, SFX_SUN_LEAVE, SFX_MAELSTROM, SFX_FRAG_THROW, SFX_FRAG_LAND, SFX_FRAG_BOOM,
       SFX_BOLT_BOOM, SFX_WHIRL_HIT, SFX_WHIRL_ADD, SFX_CANNON_BOOM, SFX_CROZIUS_HIT, SFX_HFLAME_BOOM, SFX_ORBITAL_BOOM, SFX_BENE_HIT, SFX_DEATH_AIM, SFX_DEATH_BOOM, SFX_STORM_HIT, SFX_BRAZIER_HIT, SFX_ROPE_HIT, SFX_GHAL_HIT, SFX_AWF_BOOM, SFX_RUNES_HIT, SFX_RUNES_VAR, SFX_THENG_FALL, SFX_THENG_HIT, SFX_RHEA_BOOM, SFX_LANT_BOOM, SFX_LANT_LESS, SFX_USK_HIT, SFX_D6_BOOM, SFX_FDICE_FINAL, SFX_FDICE_SCATTER, SFX_KRAK_BOOM, SFX_MELTA_BOOM, SFX_CINDER_BOOM, SFX_BLAST_BOOM, SFX_COMET, SFX_SPORE_BOOM, SFX_REVIVE,
       SFX_COIN, SFX_RELIC, SFX_MAGNET, SFX_LUCKY, SFX_COLLECT, SFX_RESCUE, SFX_MEDIPACK, SFX_MEDIBAG, SFX_AQUA, SFX_AQUA_VESSEL,
       SFX_FRENZON, SFX_ONSLAUGHT, SFX_ONS_STOP, SFX_ONS_START, SFX_HELLFIRE, SFX_LAUD, SFX_BLAST_PICK, SFX_FRAG_PICK, SFX_KRAK_PICK, SFX_MELTA_PICK,
       SFX_MUTAGEN, SFX_PURITY, SFX_RECAF, SFX_COG, SFX_COG_END, SFX_CINDER_PICK, SFX_LIFESWARM, SFX_JAWS_PICK, SFX_PALISADE, SFX_SWORDS,
       SFX_GRAVETIDE, SFX_URGOLD, SFX_VARANITE, SFX_ENEMY_BOOM, SFX_MISSILE_BOOM, SFX_HAULER_DEATH, SFX_BEAST_DEATH, SFX_MALIG_BOOM, SFX_ALERT,
       SFX_BIOVORE, SFX_LOOTA, SFX_MEK_BEAM, SFX_DAJUMP, SFX_EADBANGER, SFX_GORK_FOOT, SFX_GRUKK_SHOT, SFX_ROKKIT, SFX_ROKKIT_BOOM, SFX_SQUIG_BARK, SFX_RATTLING, SFX_FURNACE, SFX_SKULL_SHOT, SFX_WRATHAXE, SFX_CHAIN_BREAK, SFX_MOON, SFX_MUSHROOM, SFX_SYNAPSE, SFX_NORN_RANGED, SFX_NORN_CHANGE, SFX_GAMEOVER, SFX_STAGE_DONE, SFX_HERO_DEATH, SFX_CHEST, SFX_ITEM_FOUND, SFX_WARP_LOOP, SFX_HAM_PORTAL, SFX_CHEST_BODY_40K, SFX_CHEST_BODY_AOS, SFX_BANISH, SFX_REROLL, SFX_SKIP, SFX_LV_SELECT, SFX_UI_BACK, SFX_UI_CONFIRM, SFX_UI_HOVER, SFX_UI_SELECT, SFX_UI_START, SFX_UI_DENY, SFX_UI_BUY, SFX_UI_CHECK_OFF, SFX_UI_CHECK_ON, SFX_UI_OPT_UP, SFX_UI_OPT_DOWN, SFX_UI_SEAL, SFX_UI_UNSEAL, SFX_UI_RANK_UP, SFX_UI_RANK_DOWN, SFX_UI_RANK_OFF, SFX_UI_RANK_ON, SFX_PRESS_ANY, SFX_POPUP_SHOW, SFX_POPUP_HIDE, SFX_NEXT_PAGE, SFX_FINISH, SFX_UI_RANK_MAX, SFX_ZOOM_IN, SFX_ZOOM_OUT, SFX_SILO_40K, SFX_SILO_AOS, SFX_SILO_GO_40K, SFX_SILO_GO_AOS, SFX_DEATH_FADE, SFX_FOUND_40K, SFX_FOUND_AOS, SFX_DEATH_SPARKS, SFX_DEATH_BOLT, SFX_COL_START, SFX_COL_LOOP, SFX_COL_END, SFX_COL_MUL, SFX_COL_ADD, SFX_COL_RESULT, SFX_COL_OVER,
       SFX_GEM_01, SFX_GEM_02, SFX_GEM_03, SFX_GEM_04, SFX_GEM_05, SFX_GEM_06, SFX_GEM_07,
       SFX_GEM_08, SFX_GEM_09, SFX_GEM_10, SFX_ASSAULT_START, SFX_ASSAULT_END, SFX_BOLT_FR1, SFX_BOLT_FR2, SFX_CHAIN_ADD, SFX_CROZIUS_ADD, SFX_EVIS_ADD,
       SFX_EXEC_HOME, SFX_MIRACLE, SFX_FURY_START, SFX_FURY_END, SFX_ULTRA_HIT, SFX_FIST_HIT, SFX_HFLAME_START, SFX_HFLAME_END, SFX_MELTA_START, SFX_MELTA_END,
       SFX_BITE_HIT, SFX_ORB_FALL, SFX_ORB_BLIP, SFX_RIPPER_SPLIT, SFX_THORN_UP, SFX_THORN_THRUST_DOWN, SFX_THORN_THRUST_UP, SFX_WHIRL_MORE, SFX_AWF_BOUNCE, SFX_BRACE_FIRST,
       SFX_BRACE_LAST, SFX_DUEL_FIRST, SFX_DUEL_LAST, SFX_BRAZIER_VAR, SFX_RUNES_MORE, SFX_CEL_ADD, SFX_CEL_SWEEP, SFX_GRAND_FINISH, SFX_GLOVE_DELIVER, SFX_CAT_DELIVER,
       SFX_CAT_POUNCE, SFX_CAT_FIGHT, SFX_FLINT_HIT, SFX_FLINT_BOUNCE, SFX_SHIELD_HIT, SFX_FYRE_HIT, SFX_FYRE_WHOOSH, SFX_ZANG_WHOOSH, SFX_WARD_BREAK, SFX_KNIFE_POISON,
       SFX_ROPE_SCRAPE, SFX_USK_CRACK, SFX_AXE_ZAP, SFX_D6_LAND, SFX_FDICE_LAND, SFX_EARTH_MORE, SFX_KRAK_THROW, SFX_KRAK_STICK, SFX_MELTA_THROW, SFX_MELTA_PLACE,
       SFX_PROM_LOOP, SFX_CINDER_THROW, SFX_CINDER_LAND, SFX_JAWS_CHOMP, SFX_PAL_HIT, SFX_SWORD_HIT, SFX_CHEST_BODY_40K2, SFX_CHEST_BODY_40K3, SFX_CHEST_BODY_AOS2, SFX_CHEST_BODY_AOS3, SFX_COUNT };   // from SFX_GEM_01 on: small ones, which cut no other sound short;
static void sfx_trigger(int id);
static float sfx_from = 0; // and from which second of it
static float sfx_rate = 1; // for the next one: how much faster it plays, besides its random shift
static void sfx_fade(int id); // ends one that is playing, within half a second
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

static int pop_at = 0; // the slot to look at first
static Pop *pop_new(float x, float y) {
  for (int k = 0; k < MAX_POP; k++) {
    Pop *p = &pops[(pop_at + k) % MAX_POP]; if (p->alive) continue;
    pop_at = (pop_at + k + 1) % MAX_POP; *p = (Pop){.alive = 1, .x = x, .y = y}; return p;
  }
  return NULL;
}
static void spawn_popup(float x, float y, const char *text) { Pop *p = pop_new(x, y); if (p) p->text = text; }
// DamageNumberManager: amount in Wounds; hits ten times that with a random last digit, healing (below 0) in green as it is.
static void pop_wounds(float x, float y, float amount) {
  float sx = (x - cam_x) * cam_scale_cur, sy = (y - cam_y) * cam_scale_cur;
  if (!SV.dmg_numbers || sx < 0 || sy < 0 || sx > SCREEN_W || sy > SCREEN_H) return;
  Pop *p = pop_new(x + rnd_range(-15, 15), y - rnd_range(0, 30)); if (!p) return;
  unsigned n = amount < 0 ? (unsigned)-amount : (unsigned)((rndf() + floorf(fmaxf(1, amount))) * 10);
  p->col = amount < 0 ? RGBA8(0, 255, 0, 255) : amount < 3 ? RGBA8(255, 255, 255, 255) : amount < 6 ? RGBA8(255, 255, 0, 255) : amount < 10 ? RGBA8(255, 153, 128, 255) : RGBA8(255, 76, 64, 255);
  if (n > 999999) n = 999999;
  unsigned char d[6]; do d[p->n++] = (unsigned char)(n % 10); while (n /= 10);
  for (int i = 0; i < p->n; i++) p->dig[i] = d[p->n - 1 - i];
}

static void shots_enemy_new(int i);
static void arcana_spawned(Enemy *e);
static float arcana_damage(const Enemy *e);
static int arcana_warded(void);
static void arcana_reset(void);
static void weapons_reset(void);
#define PC_SPEED 0.231f // GameManager.EnemySpeed: what a speed of the tables is in px per second
#include "waaagh.h"
static float enemy_px(float speed) { return speed * PC_SPEED * cur_enemy_mul * stat_curse() * (1.0f + cur_spd_min * floorf(elapsed / 60.0f)); }
static float stage_hp(void) { return cur_hp_mul + cur_hp_min * floorf(elapsed / 60.0f); }
static float var_hp(const EnemyVar *v) { // EnemyController.OnRecycleEnemy, HpXCurrentLevelSkill
  if (v->fl & (EV_HP_LEVEL | EV_HP_NOW)) return fmaxf(v->min_hp, v->hp * (float)P.level) * stage_hp() * DAMAGE_SCALE;
  return v->hp * stage_hp() * stat_curse() * DAMAGE_SCALE;
}
static int culled(const Enemy *e);
static void sk_spawned(Enemy *e, const EnemyVar *v);
static int sk_blocks(const Enemy *e);
static void sk_reset(void);
static int moon_now = 0; // the Malevolent Moon's phase, 1 to 4
static void sp_spawned(Enemy *e, const EnemyVar *v);
static int sp_dies(Enemy *e, int slain);
static void sp_killed(Enemy *e, int slain);
static void sp_reset(void);
static Enemy *spawn_var(int var, float x, float y) {
  int full = 1, room = enemy_room(); // the original has no limit on the total: here one of a timed swarm that was left behind gives up its place
  for (int i = 0; i < room && full; i++) full = enemies[i].alive;
  for (int i = 0; i < room; i++) {
    if (enemies[i].alive && !(full && enemies[i].evt_t > 0 && !enemies[i].is_boss && culled(&enemies[i]))) continue;
    Enemy *e = &enemies[i];
    const EnemyVar *v = &ENEMY_VARS[var];
    int type = v->type;
    memset(e, 0, sizeof(*e));
    e->alive = 1; e->type = type; e->var = (short)var; e->facing = -1; e->level = P.level;
    e->uid = ++enemy_uid;
    shots_enemy_new(i);
    e->is_boss = is_boss_type(type);
    if (is_boss_type(type)) BIT_SET(SV.boss_met, type);
    e->look = LOOK_LIST[v->look + rnd_int(0, v->looks - 1)];
    e->anim_phase = (float)rnd_int(0, LOOKS[e->look].n - 1) / (float)LOOKS[e->look].fps;
    e->rock = rndf() * 2;
    e->radius = v->r; e->feet = v->up;
    if (!(v->fl & EV_GHOST)) find_free_pos(&x, &y, WALL_R(e)); // never inside walls or the void
    e->x = x; e->y = y;
    e->maxhp = e->hp = var_hp(v);
    e->speed = enemy_px(v->speed);
    e->dmg = v->power; e->xp = v->xp * 10.0f;
    e->sway_t = rnd_range(0, 2);
    if (v->bullet >= 0) e->fire_timer = v->fire_s + rnd_range(-v->fire_rnd, v->fire_rnd);
    if (arc_n) arcana_spawned(e);
    if (type == E_GRUKK || type == E_GHAZ) e->waaagh_t = WAAAGH_FUSE;
    if (wg.phase == 2) frenzy(e, 1);
    sk_spawned(e, v); if (v->who) sp_spawned(e, v); else e->gloom = VAR_KEYS[var].facs >> FAC_GLOOMSPITE_GITZ & 1;
    return e;
  }
  return NULL;
}
static Enemy *spawn_enemy_ex(int type, float x, float y, float power, float speed, int xp, int is_boss) { // 0, 0, -1: as in the tables
  Enemy *e = spawn_var(type, x, y); // the first ENEMY_VARS are those of ENEMY_DEFS
  if (!e) return NULL;
  if (power > 0.0f) e->dmg = power;
  if (speed > 0.0f) e->speed = enemy_px(speed);
  if (xp >= 0) e->xp = (float)xp;
  e->is_boss |= is_boss;
  return e;
}
static Enemy *spawn_enemy(int type, float x, float y) { return spawn_enemy_ex(type, x, y, 0.0f, 0.0f, -1, 0); }

static void items_kill(const Enemy *e);
static float heroes_damage(const Enemy *e);
static void heroes_hurt(void);
static void heroes_reset(void);
static void heroes_begin(void);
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
static void bullet_hit(Enemy *e, float dmg, int popup, int crit, int slot);
static void bestiary_met(int var) {
  int b = ENEMY_VARS[var].page;
  if (b >= 0) { SV.best_seen[b >> 5] |= 1u << (b & 31); COUNT(kills_page[b], 1); }
}
static int hit_dt = 0; // DT_ of the last blow
static void hit_show(Enemy *e, int kind);
static void hit_fx_reset(void);
static int dot_type = -1; // DT_ of the damage over time that is hurting right now
static int resisted(const Enemy *e, float *dmg, int slot) { // 1: all of it
  int t = dot_type >= 0 ? dot_type : slot >= 0 && slot < W_SLOTS && P.w_id[slot] >= 0 ? WEP_DAMAGE[P.w_id[slot]] : DT_DEFAULT;
  float r = 0.01f * (float)RESISTS[ENEMY_VARS[e->var].resist].damage[t]; hit_dt = t;
  if (t == DT_INSTANT_KILL) { if (r > 0) *dmg = e->maxhp * (1 - r); return 0; }
  *dmg *= 1 - r - (t == DT_FIRE && r < 1 && e->oil_t > 0 ? 1 : 0); // oil: as much again from fire
  return r >= 1;
}
static void damage_enemy(Enemy *e, float dmg, float kx, float ky, int cause_popup, int crit, int src_slot) {
  if (e->alive && e->bullet) { bullet_hit(e, dmg, cause_popup && SV.dmg_numbers, crit, src_slot); return; }
  if (!e->alive || e->ghosted || (fin_kind && fin_hit(e, &dmg)) || (gz_ph && gz_hit(e))) return;
  if (((e->aura || e->moon == 3) && sk_blocks(e)) || resisted(e, &dmg, src_slot)) return;
  int hell = src_slot >= 0 ? hellfire_count() : 0;
  if (hell) { dmg *= 1.0f + 0.1f * (float)hell; if (e->hp > dmg) st_dot(e, 1, 0.5f * DAMAGE_SCALE, 5.0f, src_slot); }
  if (arc_n && src_slot >= 0) dmg *= arcana_damage(e);
  dmg *= heroes_damage(e);
  long dealt = (long)(dmg + 0.5f);
  COUNT(damage, dealt); COUNT(hero_damage[P.hero], dealt);
  if (src_slot >= 0 && weapon_retaliates(src_slot)) { COUNT(retaliated, dealt); COUNT(hero_retal[P.hero], dealt); }
  sfx_trigger(SFX_HIT);
  if (src_slot >= 0 && src_slot < W_SLOTS) P.w_dmg[src_slot] += dmg;
  e->hp -= dmg;
  {
    e->x += kx * 0.03f; e->y += ky * 0.03f; // the walls have their say in walls_hold()
    if (!coll_open) {
      e->x = clampf(e->x, 20, cur_world_w - 20);
      e->y = clampf(e->y, 20, cur_world_h - 20);
    }
  }
  if (cause_popup) pop_wounds(e->x, e->y + e->feet, dmg / DAMAGE_SCALE);
  int hit = !cause_popup ? 0 : dot_type == DT_FIRE ? 17 : dot_type == DT_POISON ? 18 : dot_type >= 0 ? 16 : src_slot >= 0 && src_slot < W_SLOTS && P.w_id[src_slot] >= 0 ? WEP_HIT[P.w_id[src_slot]] : 1; // HIT_*
  hit_show(e, hit);
  int slain = hit_dt == DT_INSTANT_KILL;
  if (e->hp <= 0 && !(ENEMY_VARS[e->var].who && sp_dies(e, slain))) {
    int dtype = e->type;
    int was_boss = e->is_boss || is_boss_type(dtype);
    float dx0 = e->x, feet = e->y + e->feet;
    int dfacing = e->facing;
    e->alive = 0;
    kills++;
    weapons_kill(e, src_slot);
    COUNT(kills, 1); COUNT(kills_type[e->skin == 1 ? VAR_PLAGUE_DRONE : e->skin == 2 ? VAR_BLIGHTLORD : e->var], 1); COUNT(kills_stage[cur_stage_idx], 1);
    if (src_slot >= 0 && slot_used(src_slot) && P.w_id[src_slot] < WEP_COUNT) COUNT(kills_wep[P.w_id[src_slot]], 1);
    if (was_boss && VAR_KEYS[e->var].counts == dtype && !run_boss_level[dtype]) run_boss_level[dtype] = (unsigned char)(P.level < 255 ? P.level : 255);
    kill_goals(e, dtype);
    bestiary_met(e->skin == 1 ? VAR_PLAGUE_DRONE : e->skin == 2 ? VAR_BLIGHTLORD : e->var);
    for (int ci = 0; ci < 48; ci++) {
      if (corpses[ci].alive) continue;
      corpses[ci].alive = 1; corpses[ci].type = dtype; corpses[ci].look = e->look; corpses[ci].var = e->var; corpses[ci].skin = e->skin; corpses[ci].hit = SV.flashing_vfx ? 0 : hit;
      corpses[ci].x = dx0; corpses[ci].y = feet;
      corpses[ci].facing = dfacing; corpses[ci].timer = 0.0f;
      break;
    }
    items_kill(e);
    { // the few that are heard when they fall; other bosses are not
      int b = ENEMY_VARS[e->var].boom_look;
      if (b == 3 || b == 5 || b == 6) sfx_trigger(b == 3 ? SFX_MALIG_BOOM : b == 5 ? SFX_HAULER_DEATH : SFX_ENEMY_BOOM);
      if (b || ENEMY_VARS[e->var].who) sp_killed(e, slain);
    }
    if (was_boss) log_line("boss slain (%s) kills=%d time=%.0fs", ENEMY_NAMES[e->type], kills, elapsed);
    if (gz_ph) gz_down(e);
  }
}

static int weapons_guard(float raw);
static float last_hurt = -1.0f; // when, in this run
static void damage_player(float raw) {
  if (state != ST_PLAY || P.invul > 0 || player_dying) return;
  if (arcana_warded() || weapons_guard(raw)) { hurt_timer = fmaxf(0.001f, fminf(P.st[STAT_INVUL], 1000.0f) / 1000.0f); hurt_ward = 1; COUNT(negated, (long)(raw + 0.5f)); return; }
  float dmg = raw - P.armor;
  if (dmg < 1.0f) dmg = 1.0f;
  COUNT(taken, (long)(dmg + 0.5f)); last_hurt = elapsed;
  if (raw > dmg) COUNT(negated, (long)(raw - dmg + 0.5f));
  P.hp -= dmg;
  P.invul = 0.12f + fminf(P.st[STAT_INVUL], 1000.0f) / 1000.0f; // the only pause between two blows
  heroes_hurt();
  sfx_trigger(SFX_HURT);
  hurt_timer = P.invul; hurt_ward = 0;
}

static float wep_coins = 0;    // coins picked up in this run
static float magnet_boost = 0; // px added to the pickup range this frame
static float laud_t = 0;       // everything on the map is shaken by a Laud Hailer
static void wep_dna_take(void);
static int arcana_can_add(void);
static void arcana_pick_open(void);
static int arcana_next(void);
static void arcana_input(unsigned e);
static void arcana_relic(int it);
static int arcana_prize(void);
static void arcana_level(void);
static float arcana_heal(float amt);
static void arcana_overheal(float over);
static void arcana_coin(void);
static void arcana_spell(int it);
static void heroes_level(void);
static void heroes_kill(const Enemy *e);
static int heroes_drop(const Enemy *e);
static void heroes_coin(float v);
static void heroes_urgold(void);
static void heroes_follower(void);
static float hero_fever(void);
static int hero_fyre(void), hero_is_bolt(void);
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
static EProj *spawn_eproj(float x, float y, float angle, float speed, float dmg, float life, float radius) {
  for (int i = 0; i < MAX_EPROJ; i++) {
    if (eprojs[i].alive) continue;
    EProj *pr = &eprojs[i];
    pr->alive = 1;
    pr->x = x; pr->y = y;
    pr->vx = cosf(angle) * speed; pr->vy = sinf(angle) * speed;
    pr->dmg = dmg; pr->life = life; pr->radius = radius; pr->size = 0; pr->kind = 0;
    enemies[MAX_ENEMIES + i].alive = 0;
    if (i >= ep_top) ep_top = i + 1;
    return pr;
  }
  return NULL;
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

static void boot_wait(void);
static void reset_game(int go_title) {
  if (!go_title) boot_wait();
  // current stage + its data mods (set before recompute_stats/spawning)
  cur_stage_idx = stage_force >= 0 ? stage_force : selected_stage_idx;
  if (cur_stage_idx < 0 || cur_stage_idx >= STAGE_COUNT_ALL) cur_stage_idx = 0;
  if (map_sheet_stage != cur_stage_idx) { gfx_page_free(&map_sheet_page); map_sheet_stage = -1; } // room for the effects
  if (!go_title) fx_pages_home(silo_sel);
  {
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    const StageMods *m = &sd->mods, *h = &sd->hyper, *v = &sd->inverse;
    run_hyper = mode_hyper && stage_hyper_open(cur_stage_idx); run_hurry = mode_hurry; run_purity = mode_purity;
    float kh = run_hyper ? 1.0f : 0.0f, kv = mode_inverse ? 1.0f : 0.0f;
    #define MOD(f) (m->f + kh * h->f + kv * v->f)
    cur_clock = MOD(clock); cur_player_mul = MOD(player_spd); cur_enemy_mul = MOD(enemy_spd); cur_proj_mul = MOD(proj_spd);
    cur_gold_mul = MOD(gold); cur_hp_mul = MOD(hp); cur_xp_mul = MOD(xp) + (run_hurry ? 0.25f : 0.0f); cur_luck_bonus = MOD(luck);
    cur_hp_min = MOD(hp_per_min); cur_spd_min = MOD(speed_per_min);
    cur_timelimit = m->timelimit > 0 ? m->timelimit : 1500;
    cur_world_w = STAGE_MAPS[cur_stage_idx].world_w;
    cur_world_h = STAGE_MAPS[cur_stage_idx].world_h;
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
  sk_reset(); sp_reset();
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
    run_won = run_over = run_morphed = 0; last_hurt = -1.0f; ach_news_n = 0;
    items_reset(); arcana_reset();
    weapon_seen(P.w_id[0], P.w_lvl[0]);
    heroes_reset();
    recompute_stats(); heroes_begin();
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
  gz_begin();
  boss_run_idx = 0; memset(&sp, 0, sizeof(sp)); sp.minute = -1; memset(&wg, 0, sizeof(wg)); comet_t = 0; music_fast = 0;
  things_init();
  // props now come from the exact stage map (STAGE_MAPS) — see draw_world
  hurt_timer = 0; nova_flash = 0; shake_t = 0; autotest_revived = 0; next_milestone = 30;
  if (coll_open) {
    // open tiling stage: camera follows the player with no world-edge clamp
    cam_x = P.x - (SCREEN_W * 0.5f) / cam_scale_cur;
    cam_y = P.y - (SCREEN_H * 0.5f) / cam_scale_cur;
  } else {
    cam_x = clampf(P.x - (SCREEN_W * 0.5f) / cam_scale_cur, 0, cur_world_w - SCREEN_W / cam_scale_cur);
    cam_y = clampf(P.y - (SCREEN_H * 0.5f) / cam_scale_cur, 0, cur_world_h - SCREEN_H / cam_scale_cur);
  }
  fin_begin();
  state = go_title ? ST_LOGO : ST_PLAY;
  if (!go_title && !film_mode) { arc_want = 1; arcana_next(); }
}

// ---------------------------------------------------------------- spawning
static int live_enemies(void) {
  int n = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) n++;
  return n;
}

// Stage.CheckMinute, HandleSpawning, SpawnEnemiesInOuterRect, SwarmCheck and StageEventManager.
static float view_w(void) { return (float)SCREEN_W / cam_scale_cur; }
static float view_h(void) { return (float)SCREEN_H / cam_scale_cur; }
static int spot_free(float x, float y) { return !circle_blocked(x, y, 18) && (coll_open || (x > 30 && y > 30 && x < cur_world_w - 30 && y < cur_world_h - 30)); }
static void outer_point(float *x, float *y) { // out of sight, but not far
  float w = view_w(), h = view_h(), ow = (w + 150) * 0.625f, oh = (h + 150) * 0.625f, iw = (w + 75) * 0.6f, ih = (h + 75) * 0.6f;
  for (int i = 0; i < 16; i++) {
    float dx, dy;
    do { dx = rnd_range(-ow, ow); dy = rnd_range(-oh, oh); } while (fabsf(dx) < iw && fabsf(dy) < ih);
    *x = cam_x + w * 0.5f + dx; *y = cam_y + h * 0.5f + dy;
    if (spot_free(*x, *y)) return;
  }
  *x = csx(*x); *y = csy(*y);
}
static int culled(const Enemy *e) { // too far away to matter
  float w = view_w(), h = view_h();
  return fabsf(e->x - cam_x - w * 0.5f) > w * 0.875f || fabsf(e->y - cam_y - h * 0.5f) > h;
}
static void spawn_boss(int stage, int k) {
  const BossSpawn *bs = &STAGE_DEFS[stage].bosses[k];
  float x, y; outer_point(&x, &y);
  Enemy *e = spawn_var(bs->var, x, y);
  for (int i = 0; !e && gz_who(bs->var) >= 0 && i < enemy_room(); i++) if (!enemies[i].is_boss) { enemies[i].alive = 0; e = spawn_var(bs->var, x, y); } // he always finds a place
  if (!e) return;
  e->is_boss = 1;
  if (gz_who(bs->var) >= 0) gz_arrive(e); // any other comes without a sound
  e->chest_lvl = (unsigned char)chest_roll(bs);
  if (e->chest_lvl) e->chest = (short)(stage * 64 + k + 1);
  log_line("boss %s (at %ds) spawned at time=%.0fs hp=%.0f speed=%.0f chest=%d", ENEMY_NAMES[e->type], bs->sec, elapsed, e->maxhp, e->speed, e->chest_lvl);
}
static void event_enemy(int var, float x, float y, float dur) {
  Enemy *e = spawn_var(var, x, y);
  if (e) e->evt_t = dur;
}
static void event_fire(const StageEvent *s) {
  float w = view_w(), h = view_h(), cx = cam_x + w * 0.5f, cy = cam_y + h * 0.5f;
  if (s->kind == SE_SWARM || s->kind == SE_GRETCHIN) { // all from one place
    float a = s->angle >= 0 ? (s->angle - 90) * PI_F / 180 : rnd_range(0, TAU_F);
    if (s->kind == SE_GRETCHIN) event_enemy(VAR_RUNTHERD, cx + cosf(a) * w * 0.72f, cy - sinf(a) * h * 0.72f, s->dur);
    for (int i = 0; i < s->n; i++, a += PI_F / 500) event_enemy(s->var, cx + cosf(a) * w * 0.72f + rnd_range(-3, 3), cy - sinf(a) * h * 0.72f + rnd_range(-3, 3), s->dur);
  } else if (s->kind == SE_CIRCLE || s->kind == SE_CIRCLE_SAFE) {
    float a = rnd_range(0, TAU_F);
    for (int i = 0; i < s->n; i++, a += TAU_F / (float)s->n) {
      float x = P.x + cosf(a) * w * s->z * 0.9f, y = P.y - sinf(a) * h * s->z * 0.9f;
      if (s->kind == SE_CIRCLE || spot_free(x, y)) event_enemy(s->var, x, y, s->dur);
    }
  } else if (s->kind == SE_WALL || s->kind == SE_WALL_SAFE) {
    float oh = (h + 150) * 1.25f, x[2] = {cx - (w + 150) * 0.625f, cx + (w + 150) * 0.625f}; int side = s->z == 1 ? 0 : s->z == 2 ? 1 : rnd_int(0, 1);
    if (s->kind == SE_WALL_SAFE) { // the side with more room
      int n[2] = {0, 0};
      for (int k = 0; k < 2; k++) for (int i = 0; i < s->n; i++) n[k] += spot_free(x[k], cy - oh * 0.5f + oh / (float)s->n * (float)i);
      if (n[!side] > n[side]) side = !side;
    }
    for (int i = 0; i < s->n; i++) event_enemy(s->var, x[side], cy - oh * 0.5f + oh / (float)s->n * (float)i, s->dur);
  } else if (s->kind == SE_CARDINAL) {
    event_enemy(s->var, cx - w * 0.5f, cy, s->dur); event_enemy(s->var, cx + w * 0.5f, cy, s->dur);
    event_enemy(s->var, cx, cy - h * 0.5f, s->dur); event_enemy(s->var, cx, cy + h * 0.5f, s->dur);
  } else if (s->kind == SE_BOSS) { float x, y; outer_point(&x, &y); spawn_var(s->var, x, y); }
}
static void events_update(float dt) {
  for (int i = 0; i < sp.nq; i++) {
    sp.q[i].t -= dt;
    while (sp.q[i].t <= 0 && sp.q[i].left > 0) {
      const StageEvent *s = sp.q[i].e;
      sp.q[i].left--;
      if (s->kind == SE_DANCE) { // one after the other, all along the lower edge
        sp.q[i].t += s->dur / (float)s->n;
        event_enemy(s->var, P.x + view_w() * ((float)(s->n - sp.q[i].left - 1) / (float)s->n - 0.5f), P.y + 48 + view_h() * 0.5f, sp.q[i].t + s->dur / (float)s->n * (float)sp.q[i].left);
      } else { sp.q[i].t += s->delay; event_fire(s); }
    }
    if (sp.q[i].left <= 0) sp.q[i--] = sp.q[--sp.nq];
  }
}
static void event_start(const StageEvent *s) {
  if (s->kind != SE_DANCE && s->delay <= 0) { event_fire(s); return; } // at once, and only once
  if (sp.nq >= (int)(sizeof(sp.q) / sizeof(sp.q[0]))) { log_line("too many timed swarms"); return; }
  sp.q[sp.nq].e = s; sp.q[sp.nq].t = s->delay; sp.q[sp.nq++].left = s->kind == SE_DANCE ? s->n : s->repeat + 1;
}
static int spawn_wave(const SpawnMinute *row, int have) { // one of each kind
  int n = 0;
  for (int i = 0; i < row->ntypes && have + n < enemy_cap(); i++) { float x, y; outer_point(&x, &y); if (!spawn_var(row->types[i], x, y)) break; n++; }
  return n;
}
static void try_spawn(float dt) {
  const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
  if (boss_force_now && sd->nbosses > 0) { // dev hook: the last bosses right away
    boss_force_now = 0;
    for (int i = 0; i < sd->nbosses; i++) if (sd->bosses[i].sec == sd->bosses[sd->nbosses - 1].sec) spawn_boss(cur_stage_idx, i);
    boss_run_idx = sd->nbosses;
  }
  while (boss_run_idx < sd->nbosses && elapsed >= (float)sd->bosses[boss_run_idx].sec) spawn_boss(cur_stage_idx, boss_run_idx++);
  int minute = (int)(elapsed / 60.0f), first = sp.minute < 0;
  if (sp.minute != minute) {
    sp.minute = minute; sp.stage = cur_stage_idx; sp.row = minute < sd->spawn_minutes ? minute : sd->spawn_minutes - 1;
    if (sd->random_minutes) { // the Hobby Tables: a minute of another mission every time, bosses and all
      do sp.stage = rnd_int(0, STAGE_COUNT_ALL - 1); while (STAGE_DEFS[sp.stage].silo != sd->silo || STAGE_DEFS[sp.stage].random_minutes || STAGE_DEFS[sp.stage].nbosses < 2); // not the last battles, which send nobody
      do sp.row = rnd_int(0, STAGE_DEFS[sp.stage].spawn_minutes - 1); while (!STAGE_DEFS[sp.stage].spawns[sp.row].ntypes);
      for (int i = 0; i < STAGE_DEFS[sp.stage].nbosses; i++) if (STAGE_DEFS[sp.stage].bosses[i].sec / 60 == sp.row) spawn_boss(sp.stage, i);
    }
    if (minute == sp.row || sd->random_minutes) for (int i = 0; i < STAGE_DEFS[sp.stage].nevents; i++) if (STAGE_DEFS[sp.stage].events[i].minute == sp.row) event_start(&STAGE_DEFS[sp.stage].events[i]);
  }
  events_update(dt);
  const SpawnMinute *row = gz_wave(&STAGE_DEFS[sp.stage].spawns[sp.row]);
  if (!row->ntypes) return; // a quiet minute
  int have = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) have += enemies[i].alive && enemies[i].evt_t <= 0;
  if (first) for (int i = 0; i < sd->starting_spawns + (int)(run_hyper ? sd->hyper.starting_spawns : 0); i++) have += spawn_wave(row, have);
  float curse = fmaxf(0.1f, stat_curse() * (wg.phase ? 3.0f : 1.0f));
  if (sp.again) { sp.again = 0; sp.timer = row->freq_s / curse; }
  if (first || (sp.timer -= dt) <= 0) {
    sp.timer = fmaxf(0, sp.timer + row->freq_s / curse); sp.fill = 1;
    have += spawn_wave(row, have);
  }
  // Fewer than the minimum: more at once, a few per frame so that a big wave costs no frame.
  int min = (int)((float)row->min * curse); if (min > enemy_cap()) min = enemy_cap();
  for (int k = 0; sp.fill && (k < 16 || first); k++) { int n = have < min ? spawn_wave(row, have) : 0; have += n; if (!n) sp.fill = 0; }
}

// Where update_play and render_scene spend their time ("PERF part" lines, only while the perf hook is on).
static const char *const PERF_PARTS[] = {"other", "weapons", "enemies", "separate", "walls", "props", "shots", "pickups", "effects",
  "d_map", "d_queue", "d_ground", "d_enemies", "d_front", "d_hud"}; // d_: drawing
#define PERF_NPARTS ((int)(sizeof(PERF_PARTS) / sizeof(PERF_PARTS[0])))
static int perf_on = 0;
static char perf_text[40]; // shown over the game while measuring
static uint64_t perf_part_us[PERF_NPARTS], perf_part_t0;
static inline void perf_part(int done) { // the time since the last call belongs to this part
  if (!perf_on) return;
  uint64_t t = sceKernelGetProcessTimeWide();
  perf_part_us[done] += t - perf_part_t0;
  perf_part_t0 = t;
}

// ---------------------------------------------------------------- update
static int fin_target(float *x, float *y);
static void ai_input(float *dx, float *dy) {
  { float x, y; if (fin_kind && fin_target(&x, &y)) { float l = sqrtf(dist2f(x, y, P.x, P.y)) + 0.001f; *dx = (x - P.x) / l; *dy = (y - P.y) / l; return; } }
  float bestx = 0, besty = 0, bd = 1e18f;
  for (int i = 0; i < MAX_GEMS; i++) {
    if (!gems[i].alive) continue;
    float d = dist2f(P.x, P.y, gems[i].x, gems[i].y);
    if (d < bd) { bd = d; bestx = gems[i].x; besty = gems[i].y; }
  }
  float mx = 0, my = 0;
  int has_ranged = 0; // melee-only loadouts (e.g. Malum's Chainsword) must close in to fight
  for (int s = 0; s < P.w_count; s++) if (WEAPON_DEFS[P.w_id[s]].archetype != ARCH_MELEE) has_ranged = 1;
  float room = has_ranged ? 170.0f : 80.0f, away = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) { // out of the way of all that are close
    Enemy *e = &enemies[i]; if (!e->alive) continue;
    float ex = P.x - e->x, ey = P.y - e->y, d = sqrtf(ex * ex + ey * ey) + 0.001f - e->radius;
    if (d < room) { float w = (room - d) / room / (d + e->radius + 1); mx += ex * w; my += ey * w; away += (room - d) / room; }
  }
  if (away < 1.5f) {
    Enemy *near = has_ranged ? NULL : nearest_enemy(P.x, P.y, 760.0f * 760.0f);
    if (near && bd > 250.0f * 250.0f) { bestx = near->x; besty = near->y; bd = dist2f(P.x, P.y, bestx, besty); }
    if (bd < 1200.0f * 1200.0f) { float len = sqrtf(bd) + 0.001f; mx += (bestx - P.x) / len * 0.6f; my += (besty - P.y) / len * 0.6f; }
  }
  static float px, py, seen_t, out_t, out_a; // caught at a wall: off some other way for a while
  if (elapsed < seen_t || elapsed > seen_t + 1) { if (dist2f(P.x, P.y, px, py) < 40.0f * 40.0f) { out_t = elapsed + 1.5f; out_a = rnd_range(0, TAU_F); } px = P.x; py = P.y; seen_t = elapsed; }
  if (elapsed < out_t && elapsed > out_t - 2) { *dx = cosf(out_a); *dy = sinf(out_a); return; }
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
static int mode_arcana;          // menus.h: the switch on the Mission Select page
#include "arcana.h"
#include "heroes.h"
#include "enemy_skills.h"
#include "status_fx.h"
#include "hit_fx.h"
static void fin_redeployed(void);
static int weapon_retaliates(int slot) { const WepImpl *im = slot_used(slot) ? wep_impl(P.w_id[slot]) : NULL; return im && im->guard; }
static void wep_dna_take(void) { wep_dna++; }

static void enemies_back(void) { // room to breathe: everyone at least 320 away
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    float dx = e->x - P.x, dy = e->y - P.y, len = sqrtf(dx * dx + dy * dy) + 0.001f;
    if (!e->alive || len >= 320.0f) continue;
    e->x = P.x + dx / len * 320; e->y = P.y + dy / len * 320;
    if (!coll_open) { e->x = clampf(e->x, 30, cur_world_w - 30); e->y = clampf(e->y, 30, cur_world_h - 30); }
  }
}
static void redeploy(void) { // back on your feet with half the Wounds
  victory = 0; P.revived++; P.invul = 2.0f; P.hp = P.maxhp * 0.5f; regen_t = 0;
  player_dying = 0; state = ST_PLAY;
  sfx_trigger(SFX_REVIVE);
  arcana_redeployed(); heroes_redeployed(); fin_redeployed();
  enemies_back();
  if (gz_ph) gz_pushed();
  log_line("REDEPLOYMENT revive at 50%% HP (kills=%d t=%.0fs, %d left)", kills, elapsed, revivals_left());
}
#include "finales.h"
#include "bullets.h"
#include "enemy_specials.h"
#include "ghazghkull.h"
// Overlapping enemies push each other apart, each by half of it. Bodies are entered in 64 px cells
// (repeating every 2048 px) and meet those of their own and the next cells; the few that are wider
// than a cell meet everyone. Out of sight: every other frame.
static void separate(void) {
  typedef struct { float x, y, r; short i, next, rest; } Body;
  static Body body[MAX_ENEMIES];
  static short head[32][32], big[MAX_ENEMIES];
  static const signed char NEXT[4][2] = {{1, 0}, {-1, 1}, {0, 1}, {1, 1}}; // the other four look at us
  static unsigned turn = 0; turn++;
  float r = cam_x + view_w() + 40, b = cam_y + view_h() + 40;
  int n = 0, nbig = 0;
  memset(head, -1, sizeof(head));
  for (int i = 0; i < MAX_ENEMIES; i++) {
    const Enemy *e = &enemies[i];
    if (!e->alive) continue;
    int rest = ((turn + (unsigned)i) & 1) && (e->x < cam_x - 40 || e->x > r || e->y < cam_y - 40 || e->y > b);
    body[n] = (Body){e->x, e->y, e->radius, (short)i, -1, (short)rest};
    if (e->radius > 32.0f) big[nbig++] = (short)n;
    else {
      short *h = &head[ifloor(e->y * (1.0f / 64.0f)) & 31][ifloor(e->x * (1.0f / 64.0f)) & 31];
      body[n].next = *h; *h = (short)n;
    }
    n++;
  }
  #define MEET(q) do { \
    float dx = (q)->x - p->x, dy = (q)->y - p->y, rr = p->r + (q)->r, d2 = dx * dx + dy * dy; \
    if (d2 < rr * rr && d2 > 0.01f) { \
      float d = sqrtf(d2), push = (rr - d) * 0.5f / d; \
      p->x -= dx * push; p->y -= dy * push; (q)->x += dx * push; (q)->y += dy * push; \
    } } while (0)
  for (int cy = 0; cy < 32; cy++)
    for (int cx = 0; cx < 32; cx++)
      for (int k = head[cy][cx]; k >= 0; k = body[k].next) {
        Body *p = &body[k];
        if (p->rest) continue;
        for (int j = p->next; j >= 0; j = body[j].next) MEET(&body[j]);
        for (int c = 0; c < 4; c++)
          for (int j = head[(cy + NEXT[c][1]) & 31][(cx + NEXT[c][0]) & 31]; j >= 0; j = body[j].next) MEET(&body[j]);
      }
  for (int k = 0; k < nbig; k++) {
    Body *p = &body[big[k]];
    if (p->rest) continue;
    for (int j = 0; j < n; j++) if (body[j].r <= 32.0f || j > big[k]) MEET(&body[j]);
  }
  #undef MEET
  for (int k = 0; k < n; k++) { Enemy *e = &enemies[body[k].i]; e->x = body[k].x; e->y = body[k].y; }
}
// Every enemy that does not pass through walls is kept out of them, wherever this frame has moved it.
static void walls_hold(void) {
  static struct { float x, y; unsigned uid; } was[MAX_ENEMIES];
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || (ENEMY_VARS[e->var].fl & EV_GHOST)) continue;
    float mx = e->x - was[i].x, my = e->y - was[i].y;
    if (was[i].uid == (unsigned)e->uid && mx * mx + my * my < 64 * 64) wall_push(&e->x, &e->y, was[i].x, was[i].y, e->radius, WALL_FOE);
    was[i].x = e->x; was[i].y = e->y; was[i].uid = (unsigned)e->uid;
  }
}
static float hero_wx, hero_wy; // where the hero was let be last
static int hero_flies(void) { return arc_on(ARC_CURSED_SKIES) || hero_ghost(); }
static int hero_inside(void) { return wall_at(P.x, HERO_Y, HERO_R - 2, WALL_HERO); }
// CharacterController.HandleWalkableArea / HandleFlyableArea, after the walls.
static void hero_walls(float dt) {
  if (fin_kind && fin_scrolls()) { hero_wx = P.x; hero_wy = P.y; return; }
  float mx = P.x - hero_wx, my = P.y - hero_wy;
  int jumped = mx * mx + my * my > 64 * 64;
  if (hero_flies()) {
    if (floor_at(P.x, P.y, 2) || jumped) { hero_wx = P.x; hero_wy = P.y; }
    else { float k = fminf(1, 20 * dt); P.x += (hero_wx - P.x) * k; P.y += (hero_wy - P.y) * k; }
    return;
  }
  float y = HERO_Y, up = y - P.y;
  if (jumped || !floor_at(hero_wx, hero_wy, 1)) { // put there by a teleporter, or a ghost no longer
    if (!floor_at(P.x, P.y, 1) || hero_inside()) { find_free_pos(&P.x, &y, HERO_R); P.y = y - up; }
  } else {
    wall_push(&P.x, &y, hero_wx, hero_wy + up, HERO_R, WALL_HERO); P.y = y - up;
    if (!floor_at(P.x, P.y, 1)) { P.x = hero_wx; P.y = hero_wy; }
  }
  hero_wx = P.x; hero_wy = P.y;
}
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
  if (player_dying || gz_still()) { ix = 0.0f; iy = 0.0f; }
  if (fin_kind) { ix *= fin_haste(); iy *= fin_haste(); }
  P.moving = (ix != 0.0f || iy != 0.0f);
  if (P.moving) {
    float nx = P.x + ix * P.speed * (1.0f + wep_haste) * dt, ny = P.y + iy * P.speed * (1.0f + wep_haste) * dt;
    P.x = nx; P.y = ny; hero_walls(dt);
    P.anim_phase += 8.0f * dt; // 8 frames a second at any speed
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

  if (shake_t > 0) { shake_t -= dt; if (!SV.screen_shake) cam_y += (int)(shake_t / 0.08f) & 1 ? 5.0f : -5.0f; }

  if (fin_kind) fin_camera();
  if (gz_ph) gz_camera();

  if (perf_on) perf_part_t0 = sceKernelGetProcessTimeWide();
  nova_flash -= dt;
  const float et = dt * enemy_time(); // enemies can be slowed down or stopped

  if (!film_mode && !fin_kind) { waaagh_update(dt); if (comet_t > 0) comet_t -= dt; if (gz_ph != GZ_DEAD) try_spawn(dt); }
  perf_part(1);

  // --- enemies
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    if (e->hitflash > 0) e->hitflash -= dt;
    if (e->flash_spent > 0) e->flash_spent = fmaxf(0, e->flash_spent - 1.5f * dt);
    if (e->touch_cd > 0) e->touch_cd -= dt;
    if (e->evt_t > 0 && (e->evt_t -= dt) <= 0) { e->alive = 0; continue; } // the swarm moves on
    if (e->waaagh_t > 0 && (e->waaagh_t -= dt) <= 0) { if (gz_ph) wg.cool = 0; waaagh_start(); }
    if (!enemy_status(e, dt)) continue;
    if (gz_ph && gz_moves(e, et)) continue;
    if (fin_kind && fin_is_boss(e)) { e->anim_phase += et; continue; }
    float dx = P.x - e->x, dy = HERO_FEET - e->y - e->feet; // from feet to feet
    float len = sqrtf(dx * dx + dy * dy) + 0.001f;
    if (!fin_kind && !film_mode && e->evt_t <= 0 && ENEMY_VARS[e->var].who != SP_MAKARI && ENEMY_VARS[e->var].who != SP_GUN && culled(e)) { // bosses follow, the rest are gone and others come
      if (!sp_follows(e)) { if (!e->guard) { e->alive = 0; continue; } }
      else { outer_point(&e->x, &e->y); sp_moved(e); dx = P.x - e->x; dy = HERO_FEET - e->y - e->feet; len = sqrtf(dx * dx + dy * dy) + 0.001f; }
    }
    const EnemyVar *ev = &ENEMY_VARS[e->var];
    if (e->evt_t > 0 && (ev->fl & EV_FIXED) && e->dir_x * dx + e->dir_y * dy < 0 && culled(e)) { e->alive = 0; continue; } // ran past: the original lets it run on unseen
    float mx = dx / len, my = dy / len;
    if ((ev->fl & EV_HP_NOW) && e->level != P.level && !(fin_kind && e->is_boss)) { // grows with the hero
      float was = e->maxhp; e->level = P.level; e->maxhp = var_hp(ev) * hp_of(e); e->hp = fmaxf(1, e->hp + e->maxhp - was);
    }
    if (e->sk & SK_ALONE) { sk_update(e, et, dx, dy); if (!e->alive) continue; }
    if (ev->who) { sp_update(e, et, dx, dy); if (!e->alive) continue; }
    if (e->moon != moon_now) moon_light(e);
    if (e->fren_t > 0 && (e->fren_t -= et) <= 0) sk_buff(e, -0.2f, 0, -0.2f);
    if (e->dash_t > 0 && (e->dash_t -= et) <= 0) e->charging = 0;
    if (e->stun_timer <= 0 && (e->rock += 1.5f * dt) >= 2) e->rock -= 2;
    if (!e->hold) e->anim_phase += et; // idle anim is timer-driven in the source (FrameAnimationData)
    if (e->stun_timer > 0) {
      e->stun_timer -= dt;
    } else {
      float mvx = mx, mvy = my, d2 = len * len;
      if (e->hold) mvx = mvy = 0;
      else if (e->charging) { mvx = e->dir_x; mvy = e->dir_y; }
      else if (e->sk & SK(SK_WANDER)) { // straight on, elsewhere every minute
        if ((e->zig_t -= et) <= 0) { float a = rnd_range(0, TAU_F); e->zig_t = 60; e->dir_x = cosf(a); e->dir_y = sinf(a); }
        mvx = e->dir_x; mvy = e->dir_y;
      } else if ((ev->fl & EV_FIXED) && !(e->moon == 4 && ev->who == SP_BOINGROT)) { if (e->dir_x == 0 && e->dir_y == 0) { e->dir_x = mx; e->dir_y = my; } mvx = e->dir_x; mvy = e->dir_y; }
      else if (e->fear_t > 0) { mvx = -mx; mvy = -my; }
      else if (ev->fl & EV_ERRATIC) {
        if ((e->zig_t -= et) <= 0) { // aside by some, more often to the other side
          e->zig_t = rnd_range(ev->erratic[0], ev->erratic[1]);
          e->zig = rnd_int(0, 2) ? (e->zig < 0 ? 1 : -1) : (e->zig < 0 ? -1 : 1);
          float k = ev->erratic[2] * (float)e->zig * rndf();
          e->dir_x = mx - my * k; e->dir_y = my + mx * k;
        }
        mvx = e->dir_x; mvy = e->dir_y;
      } else if (ev->hi) { // keeps its distance
        if (d2 < (float)ev->lo) { mvx = -mx; mvy = -my; }
        else if (d2 <= (float)ev->hi && (d2 < (float)ev->lo + 250 || (ev->fl & EV_STOP))) mvx = mvy = 0;
      }
      if (ev->fl & EV_MEDUSA) { e->sway_t += 3.0f * et; mvy = sinf(e->sway_t); }
      float espd = e->speed * (e->charging ? e->run : pace(e)) * et;
      if (e->kb_t > 0 && e->kb_less < 1) ; // pushed back instead, below
      else { e->x += mvx * espd; e->y += mvy * espd; }
      if (ev->bullet >= 0) {
        if ((e->fire_timer -= e->moon == 1 && e->gloom ? et / 0.75f : et) <= 0 && !(ev->who && !((ev->fl & EV_NEAR) && d2 > (float)ev->hi) && sp_fires(e)) && !((ev->fl & EV_NEAR) && d2 > (float)ev->hi)) {
          e->fire_timer = ev->fire_s + rnd_range(-ev->fire_rnd, ev->fire_rnd); e->burst = ev->fire_n; e->burst_t = 0;
        }
        if (e->burst > 0 && (e->burst_t -= et) <= 0) {
          e->burst--; e->burst_t = ev->fire_gap;
          if (ev->who) sp_shot(e);
          if (ev->bullet == BULLET_SPOREMINE) sp_mine(e, 1);
          else { float bx = e->x + (float)(ev->ox * e->facing * look_face(&LOOKS[e->look])), by = e->y + e->feet - (float)ev->oy; bullet_spawn(ev->bullet, bx, by, atan2f(HERO_FEET - by, P.x - bx), 1); }
        }
      }
      if ((ev->fl & EV_FIXED) || e->charging || (e->sk & SK(SK_WANDER))) dx = mvx;
    }
    if (e->kb_t > 0 && e->kb_less < 1) { // pushed back by a hit: 120 ms away from the player, as far as in the original
      float push = e->speed * (1 + e->spd_more + (e->frenzied ? 0.2f : 0)) * (1 - e->kb_less) * ev->knock * e->kb_v * fminf(dt, e->kb_t);
      e->kb_t -= dt;
      e->x -= mx * push; e->y -= my * push;
    }
    if (dx < 0) e->facing = -1; else if (dx > 0) e->facing = 1;
    if (!coll_open) {
      e->x = clampf(e->x, 20, cur_world_w - 20);
      e->y = clampf(e->y, 20, cur_world_h - 20);
    }
    // contact damage
    float rr = e->radius + HERO_R;
    if (dist2f(e->x, e->y, P.x, HERO_Y) < rr * rr && e->touch_cd <= 0 && !(ev->who && sp_harmless(e))) {
      if (e->moon) sp_touched(e);
      if (e->sk) { sk_touch(e); if (e->sk & SK(SK_BOOM)) continue; }
      damage_player(e->dmg * power_of(e) - (ENEMY_TRAITS[e->type].xenos && weapon_owned(WEP_VIVISPECTRUM) ? 1.0f : 0.0f));
    }
  }
  auras_update(et); hazards_update(et); ring_seen = ring_n; ring_n = 0; sp_frame(et);
  perf_part(2);
  separate();

  perf_part(3);
  walls_hold();

  perf_part(4);
  perf_part(5);
  if (fin_kind) fin_place();
  if (gz_ph) gz_place();
  es_sync(); // for the shots below
  if (!player_dying && !(fin_kind && fin_weapons_off()) && !gz_weapons_off()) weapons_update(dt);
  if (gz_ph) gz_update(dt);
  if (fin_kind) { fin_update(dt); if (state != ST_PLAY) return; }

  perf_part(6);
  // --- hostile projectiles
  for (int i = 0; i < MAX_EPROJ; i++) {
    EProj *pr = &eprojs[i];
    if (!pr->alive) continue;
    if (pr->kind) bullet_move(pr, et); else { pr->x += pr->vx * dt; pr->y += pr->vy * dt; }
    pr->life -= pr->kind ? et : dt;
    if (pr->kind && (ENEMY_BULLETS[pr->kind - 1].fl & EB_LOB)) { if (pr->life <= 0) bullet_burst(pr); continue; }
    if (pr->life <= 0 || (!fin_kind && (fabsf(pr->x - P.x) > view_w() * 0.875f || fabsf(pr->y - P.y) > view_h())) || (!coll_open && (pr->x < 8 || pr->y < 8 || pr->x > cur_world_w - 8 || pr->y > cur_world_h - 8))) { pr->alive = 0; continue; }
    float rr = pr->radius + HERO_R;
    if (dist2f(pr->x, pr->y, P.x, HERO_Y) < rr * rr) {
      damage_player(pr->dmg);
      if (pr->kind) { if (ENEMY_BULLETS[pr->kind - 1].fl & EB_DIES) bullet_burst(pr); continue; } // the others fly on
      pr->alive = 0;
    }
  }

  if (!player_dying) { items_update(dt); arcana_update(dt); heroes_update(dt); }
  if (state != ST_PLAY) return; // a level was gained
  run_goals();

  perf_part(7);
  // --- fx lifetimes
  if (!player_dying) regenerate(dt);
  for (int i = 0; i < 48; i++) {
    if (!corpses[i].alive) continue;
    corpses[i].timer += gz_falling(corpses[i].type) ? dt * 0.5f : dt;
    if (corpses[i].timer >= corpse_time(&corpses[i]))
      corpses[i].alive = 0; // death anim is non-looping; despawn on complete
  }
  hurt_timer -= dt;
  hit_fx_update(dt);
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
    if ((p->t += dt) >= (p->text ? 0.7f : 0.96f)) p->alive = 0;
  }

  perf_part(8);
  // --- death / victory
  if (P.hp <= 0) {
    if (player_dying) {
      player_death_timer += dt;
      float falls = hero_is_bolt() ? 1.0f : (float)HERO_DEATH_FRAMES[P.hero] / (float)HERO_DEATH_FPS[P.hero], was = player_death_timer - dt;
      #define DIE_AT(s) (was < DEATH_STILL + (s) && player_death_timer >= DEATH_STILL + (s) && was < 60)
      if (DIE_AT(0)) sfx_trigger(hero_is_bolt() ? SFX_DEATH_SPARKS : SFX_HERO_DEATH);
      if (hero_is_bolt() && DIE_AT(0.5f)) sfx_trigger(SFX_DEATH_BOLT);
      if (death_skip) player_death_timer = 60;
      if (player_death_timer >= DEATH_STILL + falls + 1.25f && !fin_revive() && !fin_last_words()) {
        victory = !fin_kind && fell_at > (float)cur_timelimit; over_sel = 0; over_t = 0; // who falls after the end of the clock has done it
        state = ST_GAMEOVER;
        if (revivals_left() <= 0 || gz_lost()) award_run_end(victory); // else the page asks: redeploy(), or the end
        log_line("GAME OVER t=%.0fs kills=%d level=%d victory=%d", elapsed, kills, P.level, victory);
      }
    } else if (autotest && !fin_falling() && !gz_lost() && revivals_left() > 0) redeploy();
    else if (autotest && !fin_falling() && !gz_lost() && (!autotest_revived || autotest_exit_frame > 900)) {
      autotest_revived = 1;
      P.hp = P.maxhp;
      log_line("player down in autotest -> revived at full HP (kills=%d t=%.0fs)", kills, elapsed);
      enemies_back();
    } else {
      player_dying = 1; // play the hero's source deathAnim, then game over
      sfx_trigger(SFX_DEATH_FADE); death_skip = 0;
      player_death_timer = 0.0f; fell_at = elapsed;
      log_line("player death anim start hero=%d frames=%d fps=%d", P.hero,
               HERO_DEATH_FRAMES[P.hero], HERO_DEATH_FPS[P.hero]);
    }
  } else if (!fin_kind && !gz_ph && elapsed >= (float)cur_timelimit) {
    victory = 1; over_t = 0;
    state = ST_GAMEOVER;
    award_run_end(1);
    log_line("VICTORY (survived %ds) kills=%d level=%d", cur_timelimit, kills, P.level);
  }
}

static void update_levelup(float dt) {
  levelup_wait += dt;
  unsigned int edge = buttons_pressed() | nav_edge_bits(dt);
  if (!autotest && armoury_input(edge)) return;
  if (autotest) {
    if (levelup_wait > 0.7f) {
      int pick = 0;
      static const int prios[2][4] = {{CH_UPGRADE, CH_NEW_WEAPON, CH_PASSIVE, CH_ITEM}, {CH_NEW_WEAPON, CH_UPGRADE, CH_PASSIVE, CH_ITEM}};
      const int *prio = prios[fin_kind == 2];
      for (int pi = 0; pi < 4 && levelup_choices[pick].kind != prio[pi]; pi++)
        for (int ci = 0; ci < choice_count; ci++)
          if (levelup_choices[ci].kind == prio[pi]) { pick = ci; pi = 4; break; }
      apply_choice(&levelup_choices[pick]);
      levelup_done();
    }
    return;
  }
  if (edge & (SCE_CTRL_LEFT | SCE_CTRL_RIGHT)) sfx_trigger(SFX_UI_HOVER);
  if (edge & SCE_CTRL_LEFT) levelup_sel = (levelup_sel + choice_count - 1) % choice_count;
  if (edge & SCE_CTRL_RIGHT) levelup_sel = (levelup_sel + 1) % choice_count;
  if (levelup_wait < 0.25f) return; // no accidental picks
  if (edge & SCE_CTRL_CROSS) {
    if (levelup_banish) { levelup_banish_pick(); return; }
    apply_choice(&levelup_choices[levelup_sel]);
    sfx_trigger(SFX_LV_SELECT);
    levelup_done();
  } else if (edge & SCE_CTRL_SQUARE) levelup_reroll();
  else if (edge & SCE_CTRL_CIRCLE) { if (levelup_banish) { levelup_banish = 0; sfx_trigger(SFX_UI_CONFIRM); } else levelup_skip(); }
  else if ((edge & SCE_CTRL_TRIANGLE) && banishes_left() > 0) { levelup_banish = !levelup_banish; sfx_trigger(SFX_UI_CONFIRM); }
}

// ---------------------------------------------------------------- rendering
// Small 2D layer over gfx.c. The vita2d_* names below are a local shim so the
// scene code reads as before; everything becomes quads in the current batch.
static int g_blend_add = 0;
static int q_into = -1; // a layer of the draw queue: sprites wait there, to be drawn page by page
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
  VtxS *v = q_into < 0 ? gfx_quads(t->data, g_blend_add, 1) : q_add(q_into, g_blend_add, t->data);
  if (!v) return;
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
#include "finales_draw.h"
#include "ghazghkull_draw.h"
// player (feet-anchored at native scale, HP bar under the feet as in PC)
static void draw_hero(unsigned hero_tint) {
  {
    float sx = w2s_x(P.x);
    float feet = w2s_y(P.y + 15.0f);
    float die = player_death_timer - DEATH_STILL;
    if (fin.over <= 20 && !player_dying) draw_shadow_ellipse(sx, feet, 24.0f * cam_scale_cur, 7.0f * cam_scale_cur);
    unsigned tint = hero_tint;
    if (hurt_timer > 0 || (player_dying && die < 0)) { // solid red, or light blue if it was held off
      tint = hurt_ward && !player_dying ? RGBA8(0xad, 0xfc, 0xff, 255) : RGBA8(255, 0, 0, 255); blend_add_set(BLEND_FILL);
    }
    float hsign = P.facing_x * (float)HERO_NATIVE_FACE[P.hero];
    if (hero_is_bolt() && player_dying && die >= 0.5f) tint = col_a(tint, 1 - (die - 0.5f) * 10); // gone in a tenth of a second
    if (player_dying && die >= 0 && !hero_is_bolt() && hero_death_tex.data) {
      int fc2 = HERO_DEATH_FRAMES[P.hero];
      int fr2 = (int)(die * (float)HERO_DEATH_FPS[P.hero]);
      if (fr2 >= fc2) fr2 = fc2 - 1; if (fr2 < 0) fr2 = 0;
      const short *rc2 = HERO_DEATH_RECTS[P.hero][fr2];
      float CW2 = (float)HERO_DEATH_CANVAS[P.hero][0], CH2 = (float)HERO_DEATH_CANVAS[P.hero][1];
      float dx2 = (CW2 - (float)rc2[2]) * 0.5f, dy2 = CH2 - (float)rc2[3];
      float ccx2 = sx + ((dx2 + (float)rc2[2] * 0.5f) - CW2 * 0.5f) * cam_scale_cur * hsign;
      float ccy2 = feet - CH2 * cam_scale_cur + (dy2 + (float)rc2[3] * 0.5f) * cam_scale_cur;
      draw_sprite_rect(&hero_death_tex, rc2, ccx2, ccy2, cam_scale_cur * hsign, cam_scale_cur, COL_WHITE);
    } else {
      int pfr = (int)P.anim_phase & 3; // walk phase freezes when idle (no snap to frame 0)
      Tex *pt = fin_kind && fin.poly ? &enemy_frames[E_NURGLING][0][pfr % ENEMY_ANIM_FRAMES[E_NURGLING]] : &hero_frames_all[P.hero][pfr];
      float ph2 = (fin_kind && fin.poly ? (float)pt->h : (float)HERO_WALK_DIMS[P.hero][3]) * cam_scale_cur;
      float small = fin_kind == 1 ? fin_shrink(fin.over) : 1; // on the way into the rift
      draw_sprite(pt, sx, feet - ph2 * 0.5f * small, cam_scale_cur * hsign * small, cam_scale_cur * small, 0.0f, tint);
    }
    blend_add_set(0);
    if (fin.over <= 20 && !player_dying) {
      float frac = clampf(P.hp / P.maxhp, 0, 1);
      float s = cam_scale_cur, by = feet + 5.5f * s, bw2 = 30.0f * frac; // counted in a picture of the PC game: 36 x 9 px, one below the feet
      draw_sprite(&ui_hp_dock[silo_sel], sx, by, s * 36 / 54, s * 9 / 11, 0, COL_WHITE);
      static const short body[4] = {0, 0, 1, 5}, cap[4] = {2, 0, 1, 5};
      if (bw2 > 1) draw_sprite_rect(&ui_hp_bar[silo_sel], body, sx + (bw2 * 0.5f - 15.5f) * s, by, (bw2 - 1) * s, s * 0.66f, COL_WHITE);
      if (bw2 > 0) draw_sprite_rect(&ui_hp_bar[silo_sel], cap, sx + (bw2 - 15.5f) * s, by, s, s * 0.66f, COL_WHITE);
    }
  }
}
// CharacterController.PlayDeathSequence: the screen goes black but for the hero, who falls a second later; Stormcast heroes leave as lightning.
static void draw_hero_dying(void) {
  float die = player_death_timer - DEATH_STILL;
  vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, (unsigned)(255.0f * clampf(player_death_timer * 2, 0, 1))));
  if (player_death_timer > 60) return; // killed by a last boss: only black is left
  q_reset();
  if (hero_is_bolt() && die >= 0.5f && die < 1)
    for (int i = 0; i < 4; i++) q_fx(L_BACK, BLEND_ALPHA, fx_frame(FX_Blacktalons_Death_Lightning, die - 0.5f, 16, 0), P.x, P.y + 15 - 128 - 256 * (float)i, 1, 1, 0, 1, COL_WHITE);
  if (hero_is_bolt() && die >= 0 && die < 0.5f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Blacktalons_Death_CharacterSparks, die, 16, 0), P.x, P.y + 15 - (float)HERO_WALK_DIMS[P.hero][1] * 0.5f, 1, 1, 1, 0, COL_WHITE);
  q_draw(L_BACK); draw_hero(COL_WHITE); q_draw(L_FRONT);
}
static int show_walls = 0; // test scene "walls": red stops all, yellow only the hero, blue lets shots through; dark ground is not walkable
static void walls_draw(void) {
  for (int gy = wcell(cam_y); gy <= wcell(cam_y + view_h()); gy++)
    for (int gx = wcell(cam_x); gx <= wcell(cam_x + view_w()); gx++)
      if (!floor_at((float)gx * 32 + 16, (float)gy * 32 + 16, 1)) gfx_rect(w2s_x((float)gx * 32), w2s_y((float)gy * 32), 32 * cam_scale_cur, 32 * cam_scale_cur, RGBA8(0, 0, 0, 110));
  WallLook w = wall_look(cam_x, cam_y, cam_x + view_w(), cam_y + view_h(), WALL_ANY);
  while (wall_next(&w)) {
    unsigned c = !(w.s->who & WALL_FOE) ? RGBA8(255, 230, 0, 110) : !(w.s->who & WALL_SHOT) ? RGBA8(60, 120, 255, 110) : RGBA8(255, 40, 40, 110);
    float z = cam_scale_cur;
    if (w.s->circle) vita2d_draw_fill_circle(w2s_x(w.x + w.s->w * 0.5f), w2s_y(w.y + w.s->w * 0.5f), w.s->w * 0.5f * z, c);
    else gfx_rect(w2s_x(w.x), w2s_y(w.y), w.s->w * z, w.s->h * z, c);
  }
  vita2d_draw_fill_circle(w2s_x(P.x), w2s_y(HERO_Y), HERO_R * cam_scale_cur, RGBA8(0, 255, 0, 160));
}
static void draw_world(void) {
  // exact stage map: tilemap layers (static mesh) then low-order props
  draw_map_ground();
  draw_map_props(0, map_props_back);
  perf_part(9);
  weapons_draw(); hit_pics_draw(); hazards_draw(); specials_draw(); fin_draw(); gz_draw(); bullets_draw();
  perf_part(10);
  q_draw(L_GROUND);
  fin_draw_ground(); gz_draw_ground();

  // destructibles (feet-anchored item sprites, frame-cycled)
  for (int i = 0; i < MAX_DESTR; i++) {
    Destr *d = &destrs[i];
    if (!d->alive) continue;
    float sx = w2s_x(d->x), sy = w2s_y(d->y);
    if (sx < -80 || sy < -120 || sx > SCREEN_W + 80 || sy > SCREEN_H + 80) continue;
    int fc = DESTR_FRAME_COUNT[d->type];
    int fr = fc > 1 ? ((int)(elapsed * 6.0f + (float)i * 1.3f) % fc) : 0;
    if (fin_kind) { draw_shadow_ellipse(sx, w2s_y(d->y + 10.0f), 40.0f * cam_scale_cur, 14.0f * cam_scale_cur); continue; } // see fin_draw
    Tex *dt2 = &destr_tex[d->type][fr];
    if (!dt2->data) continue;
    float feet = w2s_y(d->y + 10.0f);
    draw_shadow_ellipse(sx, feet, 40.0f * cam_scale_cur, 14.0f * cam_scale_cur);
    float fh = (float)dt2->h * cam_scale_cur;
    if (d->lit > 0 && !SV.flashing_vfx) blend_add_set(BLEND_FILL);
    draw_sprite(dt2, sx, feet - fh * 0.5f, cam_scale_cur, cam_scale_cur, 0.0f, COL_WHITE);
    blend_add_set(0);
  }

  draw_things();

  // corpses (death animations, feet-anchored like living sprites), one atlas
  // page after the other so that mixed types don't cost a draw call each
  for (int page = 0; page < ATLAS_PAGE_COUNT; page++)
  for (int i = 0; i < 48; i++) {
    Corpse *cp = &corpses[i];
    if (!cp->alive) continue;
    const Look *l = &LOOKS[cp->look];
    const Tex *first = l->idle < 0 ? &enemy_death_tex[l->type][l->variant][0] : l->death >= 0 ? &fx_tex[FX_SEQ[l->death].first] : NULL;
    if (!first || first->data != &atlas_pages[page]) continue;
    float sx = w2s_x(cp->x), sy = w2s_y(cp->y);
    if (sx < -120 || sy < -120 || sx > SCREEN_W + 120 || sy > SCREEN_H + 120) continue;
    unsigned ct = COL_WHITE; blend_add_set(0);
    if (cp->hit && cp->timer < 0.06f) { ct = hit_color(cp->hit); blend_add_set(BLEND_FILL); }
    if (cp->skin) { fx_standing(cp->skin == 1 ? FX_E_Dea_PlagueDrone_A : FX_E_Dea_BlightlordTerminator_A, (int)(cp->timer * ENEMY_DEATH_FPS), sx, w2s_y(cp->y), -(float)cp->facing, ct); continue; }
    if (l->idle >= 0) {
      float k = ENEMY_VARS[cp->var].scale * cam_scale_cur; int f = (int)(cp->timer * ENEMY_DEATH_FPS), n = FX_SEQ[l->death].n;
      draw_standing(first + (f < 0 ? 0 : f < n ? f : n - 1), sx, sy, -(float)cp->facing * k, k, 0, ct); continue;
    }
    int fc = ENEMY_DEATH_FRAMES[l->type][l->variant];
    int fr = (int)(cp->timer * ENEMY_DEATH_FPS); if (fr >= fc) fr = fc - 1; if (fr < 0) fr = 0;
    const short *rc = ENEMY_DEATH_RECTS[l->type][l->variant][fr];
    float sc = ENEMY_DRAW_SCALE[l->type] * zoom_factor() * ENEMY_DEATH_ADJ[l->type][l->variant];
    float feet = w2s_y(cp->y);
    float CW = (float)ENEMY_DEATH_CANVAS[l->type][l->variant][0];
    float CH = (float)ENEMY_DEATH_CANVAS[l->type][l->variant][1];
    float dx = (CW - (float)rc[2]) * 0.5f, dy = CH - (float)rc[3]; // bottom-centre in set canvas
    float csign = (float)(cp->facing * ENEMY_NATIVE_FACE[l->type]);
    float ccx = sx + ((dx + (float)rc[2] * 0.5f) - CW * 0.5f) * sc * csign;
    float ccy = feet - CH * sc + (dy + (float)rc[3] * 0.5f) * sc;
    draw_sprite(&enemy_death_tex[l->type][l->variant][fr], ccx, ccy, sc * csign, sc, 0.0f, ct);
  }
  blend_add_set(0);

  draw_pickups();
  perf_part(11);

  // enemies (ellipse shadow, feet-anchored sprite, distance-based walk
  // cycle; PC shows no HP bars on regular enemies). All the shadows, then one
  // atlas page after the other: a mixed crowd must not cost two draw calls each.
  static struct { short i; const Tex *t; float sc; } seen[MAX_ENEMIES]; int seen_n = 0; unsigned pages = 0, lines = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    float sx = w2s_x(e->x), sy = w2s_y(e->y);
    if (sx < -90 || sy < -90 || sx > SCREEN_W + 90 || sy > SCREEN_H + 90) continue;
    float sh = LOOKS[e->look].idle < 0 ? ENEMY_SHADOWS[e->type] : e->radius * 1.2f, sc;
    draw_shadow_ellipse(sx, w2s_y(e->y + e->feet), sh * 1.05f * cam_scale_cur, sh * 0.34f * cam_scale_cur);
    const Tex *et = enemy_pic(e, &sc);
    if (!et->data) continue;
    seen[seen_n].i = (short)i; seen[seen_n].sc = sc * cam_scale_cur; seen[seen_n++].t = et; pages |= 1u << (et->data - atlas_pages);
    if (ENEMY_VARS[e->var].line && LOOKS[e->look].line >= 0) lines |= 1u << (fx_tex[FX_SEQ[LOOKS[e->look].line].first].data - atlas_pages);
  }
  for (; lines; lines &= lines - 1) for (int k = 0; k < seen_n; k++) { // the coloured line around the stronger ones, a page at a time
    const Enemy *e = &enemies[seen[k].i]; const Look *l = &LOOKS[e->look];
    if (l->line < 0 || !ENEMY_VARS[e->var].line || e->raging) continue;
    const Tex *lt = &fx_tex[FX_SEQ[l->line].first + (int)(e->anim_phase * (float)l->fps) % FX_SEQ[l->line].n];
    if (lt->data != &atlas_pages[__builtin_ctz(lines)]) continue;
    draw_standing(lt, w2s_x(e->x), w2s_y(e->y + e->feet) + seen[k].sc, seen[k].sc * (float)(e->facing * look_face(l)), seen[k].sc, enemy_rock(e, seen[k].t), 0xFF000000u | HEX(ENEMY_VARS[e->var].line));
  }
  unsigned lit_pages = 0;
  for (int lit = 0; lit < 2; lit++) { // first all but the picture of those just hit, then these as one solid colour
  if (lit) { pages = lit_pages; blend_add_set(BLEND_FILL); }
  for (; pages; pages &= pages - 1) for (int k = 0; k < seen_n; k++) {
    const Tex *et = seen[k].t;
    if (lit && enemies[seen[k].i].hitflash <= 0) continue;
    if (et->data != &atlas_pages[__builtin_ctz(pages)]) continue;
    Enemy *e = &enemies[seen[k].i];
    float sx = w2s_x(e->x), feet = w2s_y(e->y + e->feet);
    float sc = seen[k].sc;
    float fh = (float)et->h * sc;
    unsigned tint = lit ? hit_color(e->flash) : enemy_status_draw(e, (float)et->w * sc / cam_scale_cur, fh / cam_scale_cur) | 0xFF000000u;
    float esign = (float)(e->facing * look_face(&LOOKS[e->look]));
    float gvx, gvy, ga, gd; uint32_t gc;
    if (!lit) for (int g = trail_of(e, &gvx, &gvy, &ga, &gd, &gc); g > 0; g--) // copies behind it, each a frame older
      draw_standing(et, sx - gvx * (float)g / 60 * cam_scale_cur, feet - gvy * (float)g / 60 * cam_scale_cur, sc * esign, sc, 0, col_a(gc, ga - gd * (float)(g - 1)));
    if (!lit && e->hitflash > 0) { lit_pages |= 1u << (et->data - atlas_pages); continue; }
    if (e->skin) fx_standing(e->skin == 1 ? FX_E_Dea_PlagueDrone_A_i : FX_E_Dea_BlightlordTerminator_A_i, (int)(e->anim_phase * 8.0f) & 3, sx, feet, -(float)e->facing, tint);
    else if (ENEMY_VARS[e->var].who == SP_AXE) { // floats, and swings about its handle
      float a = axe_angle(e) * (float)e->facing * 0.0174533f, up = (float)et->h * 0.5f * sc, cs = cosf(a), sn = sinf(a), fl = 5 * sinf(elapsed * 1.5f + (float)(e->uid & 7)) * cam_scale_cur;
      draw_sprite_dir((Tex *)et, sx + up * sn, feet + fl - up * cs, sc * esign, sc, cs, sn, tint);
    } else draw_standing(et, sx, feet, sc * esign, sc, enemy_rock(e, et), tint);
  }
  }
  blend_add_set(0);

  perf_part(12);
  // (map props with order >= 25 draw after the player, below)

  if (nova_flash > 0) vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(255, 255, 255, (unsigned)(200.0f * clampf(nova_flash / 0.125f, 0, 1)))); // a Blast Template, a comet

  unsigned hero_tint = COL_WHITE;
  if (!player_dying) hero_tint = hero_status_draw((float)HERO_WALK_DIMS[P.hero][2], (float)HERO_WALK_DIMS[P.hero][3]) | 0xFF000000u;
  q_draw(L_BACK);
  draw_followers(); hurt_blood_draw();
  if (!player_dying) draw_hero(hero_tint);

  // high-order map props in front of the player
  draw_map_props(map_props_back, map_props_n);
  q_draw(L_FRONT);

  vita2d_set_blend_mode_add(1);
  for (int i = 0; i < MAX_EPROJ; i++) {
    EProj *pr = &eprojs[i];
    if (!pr->alive || pr->kind) continue;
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

  // numbers (BobGroup): up by 15 px while they grow from nothing to double size, then back to their own size while they fade
  for (int i = 0; i < MAX_POP; i++) {
    static const unsigned char WIDE[10] = {7, 5, 7, 7, 9, 7, 8, 8, 8, 8};
    const Pop *p = &pops[i];
    if (!p->alive) continue;
    if (p->text) { text_draw(w2s_x(p->x) - text_width(p->text, 0.8f) * 0.5f, w2s_y(p->y - 34 * p->t), 0.8f, col_a(HEX(0xf0f0e8), 1 - p->t / 0.7f), "%s", p->text); continue; }
    float up = fminf(1, p->t / 0.3f), off = clampf((p->t - 0.31f) / 0.65f, 0, 1), k = (2 * up - off) * cam_scale_cur;
    float step = (float)WIDE[p->dig[0]] * k, x = w2s_x(p->x) - step * (float)(p->n - 1) * 0.5f, y = w2s_y(p->y - 15 * up);
    unsigned c = off > 0 ? col_a(p->col, 1 - off) : p->col;
    for (int d = 0; d < p->n; d++, x += step) draw_sprite_rect(&dmg_tex[p->dig[d]], (const short[4]){0, 6, WIDE[p->dig[d]], 10}, x, y, k, k, c);
  }
  if (player_dying) draw_hero_dying();
}

static volatile int boot_hurry; static int boot_ready(void); static void boot_wait(void); // loading at the start, below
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
// 48 kHz stereo, packed as IMA ADPCM. One sceAudioOut MAIN port (48k stereo,
// 512-frame grain) fed by a small mixing thread with 10 voices. A trigger only
// leaves a request; the thread alone changes what a voice is playing.
static const char *SFX_FILES[SFX_COUNT] = {
  "app0:sfx_fire.wav", "app0:sfx_hit.wav", "app0:sfx_hurt.wav", "app0:sfx_pickup.wav",
  "app0:sfx_levelup.wav", "app0:sfx_boss.wav", "app0:sfx_boom.wav", "app0:sfx_waaagh.wav",
  "app0:sfx_ghazshot.wav", "app0:sfx_ghazsweep.wav", "app0:sfx_ghazstrike.wav", "app0:sfx_ghazdeath.wav", "app0:sfx_exterminatus.wav",
  "app0:sfx_blocked.wav", "app0:sfx_warning.wav", "app0:sfx_unlock.wav",
  "app0:sfx_nornroar.wav", "app0:sfx_norndeath.wav", "app0:sfx_nornbeam.wav", "app0:sfx_nornshot.wav", "app0:sfx_nornzone.wav", "app0:sfx_guoroar.wav", "app0:sfx_guodeath.wav", "app0:sfx_guosweep.wav", "app0:sfx_guovomit.wav", "app0:sfx_guostrike.wav",
  "app0:sfx_truggroar.wav", "app0:sfx_truggdeath.wav", "app0:sfx_truggsweep.wav", "app0:sfx_truggmagic.wav", "app0:sfx_truggburst.wav", "app0:sfx_truggslam.wav", "app0:sfx_vizzikroar.wav", "app0:sfx_vizzikdeath.wav", "app0:sfx_vizziklaser.wav", "app0:sfx_vizzikfall.wav",
  "app0:sfx_vizzikcrack.wav", "app0:sfx_vizzikfrenzy.wav", "app0:sfx_skarroar.wav", "app0:sfx_skardeath.wav", "app0:sfx_skarslash.wav", "app0:sfx_skarcharge.wav", "app0:sfx_nagashend.wav", "app0:sfx_alakanash.wav",
  "app0:sfx_trogroar.wav", "app0:sfx_skarrage.wav", "app0:sfx_globethrow.wav", "app0:sfx_globewarn.wav", "app0:sfx_globehit.wav", "app0:sfx_missile.wav", "app0:sfx_bell.wav", "app0:sfx_bossblocked.wav",
  "app0:sfx_trugpoison.wav", "app0:sfx_trugbleed.wav", "app0:sfx_trugslow.wav", "app0:sfx_vomithit.wav", "app0:sfx_laserarea.wav", "app0:sfx_mortappear.wav", "app0:sfx_mortroar.wav", "app0:sfx_mortfight.wav",
  "app0:sfx_mortlantern.wav", "app0:sfx_morthell.wav", "app0:sfx_mortsilence.wav", "app0:sfx_mortreaper.wav", "app0:sfx_mortwind.wav", "app0:sfx_mortdeath.wav", "app0:sfx_riftopen.wav", "app0:sfx_riftclose.wav",
  "app0:sfx_nagappear.wav", "app0:sfx_nagtext.wav", "app0:sfx_nagfight.wav", "app0:sfx_nagtomes.wav", "app0:sfx_nagblade.wav", "app0:sfx_nagspirits.wav", "app0:sfx_nagwin.wav", "app0:sfx_naglose.wav",
  "app0:sfx_nagreact.wav", "app0:sfx_nagdeath.wav", "app0:sfx_sunappear.wav", "app0:sfx_suncharge.wav", "app0:sfx_sunimpact.wav", "app0:sfx_sunleave.wav", "app0:sfx_maelstrom.wav", "app0:sfx_fragthrow.wav", "app0:sfx_fragland.wav", "app0:sfx_fragboom.wav",
  "app0:sfx_boom.wav", "app0:sfx_whirlhit.wav", "app0:sfx_whirladd.wav", "app0:sfx_cannonboom.wav", "app0:sfx_croziushit.wav", "app0:sfx_hflameboom.wav", "app0:sfx_orbitalboom.wav", "app0:sfx_benehit.wav", "app0:sfx_deathaim.wav", "app0:sfx_deathboom.wav", "app0:sfx_stormhit.wav", "app0:sfx_brazierhit.wav", "app0:sfx_ropehit.wav", "app0:sfx_ghalhit.wav", "app0:sfx_awfboom.wav", "app0:sfx_runeshit.wav", "app0:sfx_runesvar.wav", "app0:sfx_thengfall.wav", "app0:sfx_thenghit.wav", "app0:sfx_rheaboom.wav", "app0:sfx_lantboom.wav", "app0:sfx_lantless.wav", "app0:sfx_uskhit.wav", "app0:sfx_d6boom.wav", "app0:sfx_fdicefinal.wav", "app0:sfx_fdicescatter.wav", "app0:sfx_krakboom.wav", "app0:sfx_meltaboom.wav", "app0:sfx_cinderboom.wav", "app0:sfx_blastboom.wav", "app0:sfx_comet.wav", "app0:sfx_sporeboom.wav", "app0:sfx_revive.wav",
  "app0:sfx_coin.wav", "app0:sfx_relic.wav", "app0:sfx_magnet.wav", "app0:sfx_lucky.wav", "app0:sfx_collect.wav", "app0:sfx_rescue.wav", "app0:sfx_medipack.wav", "app0:sfx_medibag.wav",
  "app0:sfx_aqua.wav", "app0:sfx_aquavessel.wav", "app0:sfx_frenzon.wav", "app0:sfx_onslaught.wav", "app0:sfx_onsstop.wav", "app0:sfx_onsstart.wav", "app0:sfx_hellfire.wav", "app0:sfx_laud.wav",
  "app0:sfx_blastpick.wav", "app0:sfx_fragpick.wav", "app0:sfx_krakpick.wav", "app0:sfx_meltapick.wav", "app0:sfx_mutagen.wav", "app0:sfx_purity.wav", "app0:sfx_recaf.wav", "app0:sfx_cog.wav",
  "app0:sfx_cogend.wav", "app0:sfx_cinderpick.wav", "app0:sfx_lifeswarm.wav", "app0:sfx_jawspick.wav", "app0:sfx_palisade.wav", "app0:sfx_swords.wav", "app0:sfx_gravetide.wav", "app0:sfx_urgold.wav",
  "app0:sfx_varanite.wav", "app0:sfx_enemyboom.wav", "app0:sfx_missileboom.wav", "app0:sfx_haulerdeath.wav", "app0:sfx_beastdeath.wav", "app0:sfx_maligboom.wav", "app0:sfx_alert.wav",
  "app0:sfx_biovore.wav", "app0:sfx_loota.wav", "app0:sfx_mekbeam.wav", "app0:sfx_dajump.wav", "app0:sfx_eadbanger.wav", "app0:sfx_gorkfoot.wav", "app0:sfx_grukkshot.wav", "app0:sfx_rokkit.wav", "app0:sfx_rokkitboom.wav", "app0:sfx_squigbark.wav", "app0:sfx_rattling.wav", "app0:sfx_furnace.wav", "app0:sfx_skullshot.wav", "app0:sfx_wrathaxe.wav", "app0:sfx_chainbreak.wav", "app0:sfx_moon.wav", "app0:sfx_mushroom.wav", "app0:sfx_synapse.wav", "app0:sfx_nornranged.wav", "app0:sfx_nornchange.wav", "app0:sfx_gameover.wav", "app0:sfx_stagedone.wav", "app0:sfx_herodeath.wav", "app0:sfx_chest.wav", "app0:sfx_itemfound.wav", "app0:sfx_warploop.wav", "app0:sfx_hamportal.wav", "app0:sfx_chestbody40k.wav", "app0:sfx_chestbodyaos.wav", "app0:sfx_banish.wav", "app0:sfx_reroll.wav", "app0:sfx_skip.wav", "app0:sfx_lvselect.wav", "app0:sfx_uiback.wav", "app0:sfx_uiconfirm.wav", "app0:sfx_uihover.wav", "app0:sfx_uiselect.wav", "app0:sfx_uistart.wav", "app0:sfx_uideny.wav", "app0:sfx_uibuy.wav", "app0:sfx_uicheckoff.wav", "app0:sfx_uicheckon.wav", "app0:sfx_uioptup.wav", "app0:sfx_uioptdown.wav", "app0:sfx_uiseal.wav", "app0:sfx_uiunseal.wav", "app0:sfx_uirankup.wav", "app0:sfx_uirankdown.wav", "app0:sfx_uirankoff.wav", "app0:sfx_uirankon.wav", "app0:sfx_pressany.wav", "app0:sfx_popupshow.wav", "app0:sfx_popuphide.wav", "app0:sfx_nextpage.wav", "app0:sfx_finish.wav", "app0:sfx_uirankmax.wav", "app0:sfx_zoomin.wav", "app0:sfx_zoomout.wav", "app0:sfx_silo40k.wav", "app0:sfx_siloaos.wav", "app0:sfx_silogo40k.wav", "app0:sfx_silogoaos.wav", "app0:sfx_deathfade.wav", "app0:sfx_found40k.wav", "app0:sfx_foundaos.wav", "app0:sfx_deathsparks.wav", "app0:sfx_deathbolt.wav", "app0:sfx_colstart.wav", "app0:sfx_colloop.wav", "app0:sfx_colend.wav", "app0:sfx_colmul.wav", "app0:sfx_coladd.wav", "app0:sfx_colresult.wav", "app0:sfx_colover.wav",
  "app0:sfx_gem01.wav", "app0:sfx_gem02.wav", "app0:sfx_gem03.wav", "app0:sfx_gem04.wav", "app0:sfx_gem05.wav", "app0:sfx_gem06.wav", "app0:sfx_gem07.wav",
  "app0:sfx_gem08.wav", "app0:sfx_gem09.wav", "app0:sfx_gem10.wav", "app0:sfx_assaultstart.wav", "app0:sfx_assaultend.wav", "app0:sfx_boltfr1.wav", "app0:sfx_boltfr2.wav", "app0:sfx_chainadd.wav",
  "app0:sfx_croziusadd.wav", "app0:sfx_evisadd.wav", "app0:sfx_exechome.wav", "app0:sfx_miracle.wav", "app0:sfx_furystart.wav", "app0:sfx_furyend.wav", "app0:sfx_ultrahit.wav", "app0:sfx_fisthit.wav",
  "app0:sfx_hflamestart.wav", "app0:sfx_hflameend.wav", "app0:sfx_meltastart.wav", "app0:sfx_meltaend.wav", "app0:sfx_bitehit.wav", "app0:sfx_orbfall.wav", "app0:sfx_orbblip.wav", "app0:sfx_rippersplit.wav",
  "app0:sfx_thornup.wav", "app0:sfx_thorndownthrust.wav", "app0:sfx_thornupthrust.wav", "app0:sfx_whirlmore.wav", "app0:sfx_awfbounce.wav", "app0:sfx_bracefirst.wav", "app0:sfx_bracelast.wav", "app0:sfx_duelfirst.wav",
  "app0:sfx_duellast.wav", "app0:sfx_braziervar.wav", "app0:sfx_runesmore.wav", "app0:sfx_celadd.wav", "app0:sfx_celsweep.wav", "app0:sfx_grandfinish.wav", "app0:sfx_glovedeliver.wav", "app0:sfx_catdeliver.wav",
  "app0:sfx_catpounce.wav", "app0:sfx_catfight.wav", "app0:sfx_flinthit.wav", "app0:sfx_flintbounce.wav", "app0:sfx_shieldhit.wav", "app0:sfx_fyrehit.wav", "app0:sfx_fyrewhoosh.wav", "app0:sfx_zangwhoosh.wav",
  "app0:sfx_wardbreak.wav", "app0:sfx_knifepoison.wav", "app0:sfx_ropescrape.wav", "app0:sfx_uskcrack.wav", "app0:sfx_axezap.wav", "app0:sfx_d6land.wav", "app0:sfx_fdiceland.wav", "app0:sfx_earthmore.wav",
  "app0:sfx_krakthrow.wav", "app0:sfx_krakstick.wav", "app0:sfx_meltathrow.wav", "app0:sfx_meltaplace.wav", "app0:sfx_promloop.wav", "app0:sfx_cinderthrow.wav", "app0:sfx_cinderland.wav", "app0:sfx_jawschomp.wav",
  "app0:sfx_palhit.wav", "app0:sfx_swordhit.wav", "app0:sfx_chestbody40k2.wav", "app0:sfx_chestbody40k3.wav", "app0:sfx_chestbodyaos2.wav", "app0:sfx_chestbodyaos3.wav"};
#include "generated_detune.h"
static const float SFX_GAIN[SFX_COUNT] = {
  0.50f, 0.35f, 0.55f, 0.45f, 0.70f, 0.85f, 0.80f, 1.00f, 0.40f, 0.85f, 0.85f, 1.00f, 1.00f, 0.40f, 0.60f, 0.80f, 1, 1, 1, 0.5f, 0.7f, 1, 1, 0.85f,
  0.7f, 0.85f, 1, 1, 0.85f, 0.6f, 0.5f, 0.85f, 1, 1, 0.8f, 0.7f, 0.8f, 1, 1, 1, 0.8f, 0.85f, 1, 1, 1, 1, 0.5f, 0.6f,
  0.7f, 0.6f, 0.6f, 0.4f, 0.6f, 0.6f, 0.6f, 1, 1, 1, 1, 1, 0.7f, 0.7f, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
  0.85f, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0.5f, 0.5f, 0.8f, 0.35f, 0.7f, 0.7f, 0.8f, 0.6f, 0.6f, 0.8f, 0.8f, 0.7f, 1,
  0.8f, 0.6f, 0.7f, 1, 0.7f, 0.7f, 0.7f, 0.7f, 0.8f, 0.7f, 0.8f, 0.6f, 0.8f, 0.7f, 0.6f, 0.6f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.6f, 0.8f, 0.45f,
  0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.7f, 0.7f, 0.7f, 0.7f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.7f, 0.7f, 0.7f, 0.7f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f,
  0.7f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.7f, 0.7f, 0.8f, 0.8f, 0.8f, 0.5f, 0.6f, 0.45f, 0.8f, 0.8f, 0.6f, 0.9f, 0.45f, 0.7f, 0.7f, 0.5f,
  0.7f, 0.5f, 0.6f, 0.7f, 0.8f, 0.8f, 0.8f, 0.6f, 0.5f, 1, 1, 1, 1, 0.9f, 0.8f, 0.4f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.7f,
  0.7f, 0.6f, 0.7f, 0.8f, 0.7f, 0.8f, 0.7f, 0.7f, 0.7f, 0.7f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.8f, 0.7f, 0.7f, 0.8f, 0.8f, 0.8f, 0.7f, 0.7f,
  0.8f, 0.8f, 0.8f, 0.8f, 0.9f, 0.9f, 0.9f, 1, 1, 0.7f, 0.7f, 0.7f, 1, 0.7f, 0.7f, 0.7f, 0.4f, 0.4f, 0.4f, 0.4f, 0.4f, 0.4f, 0.4f, 0.4f,
  0.4f, 0.4f, 0.6f, 0.6f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.8f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.5f, 0.5f, 0.5f,
  0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.6f, 0.6f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.4f, 0.5f, 0.5f, 0.4f, 0.4f, 0.8f,
  0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.6f, 0.4f, 0.8f, 0.8f, 0.8f, 0.8f};
static const float SFX_MIN_GAP[SFX_COUNT] = {
  0.07f, 0.09f, 0.25f, 0.06f, 0.50f, 1.00f, 0.50f, 1.00f, 0.04f, 0.30f, 0.50f, 1.00f, 1.00f, 0.09f, 0.30f, 1.00f, 1, 1, 1, 0.4f, 2, 1, 1, 0.5f,
  0.2f, 0.5f, 1, 1, 0.5f, 0.15f, 0.1f, 0.5f, 1, 1, 0.3f, 0.5f, 0.3f, 1, 1, 1, 0.2f, 0.5f, 1, 1, 0.5f, 1, 0.2f, 0.2f,
  0.2f, 0.2f, 0.5f, 0.09f, 0.2f, 0.2f, 0.2f, 0.2f, 0.3f, 1, 1, 1, 0.2f, 0.2f, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
  0.2f, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0.07f, 0.07f, 0.1f, 0.09f, 0.1f, 0.08f, 0.1f, 0.05f, 0.08f, 0.1f, 0.1f, 0.5f, 0.1f,
  0.08f, 0.08f, 0.1f, 0.5f, 0.08f, 0.05f, 0.05f, 0.08f, 0.08f, 0.1f, 0.06f, 0.1f, 0.1f, 0.08f, 0.05f, 0.05f, 0.1f, 0.1f, 0.1f, 0.1f, 0.5f, 0.1f, 0.5f, 0.06f,
  0.2f, 0.2f, 0.1f, 0.5f, 0.2f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.5f, 0.5f, 0.5f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.5f, 0.5f,
  0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.08f, 0.08f, 0.2f, 0.2f, 0.2f, 0.08f, 0.1f, 0.08f, 0.5f, 0.5f, 0.1f, 0.2f, 0.05f, 0.1f, 0.1f, 0.1f,
  0.5f, 7.4f, 0.1f, 0.2f, 0.2f, 1, 0.2f, 2, 0.1f, 1, 1, 1, 1, 0, 0, 13.7f, 0.5f, 1, 1, 0, 0, 0, 0, 0,
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
  0, 0, 0, 0, 1, 0.5f, 0.5f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0.06f, 0.06f, 0.06f, 0.06f, 0.06f, 0.06f, 0.06f, 0.06f,
  0.06f, 0.06f, 0.3f, 0.3f, 0.07f, 0.07f, 0.05f, 0.05f, 0.05f, 0.06f, 0.5f, 0.3f, 0.3f, 0.15f, 0.15f, 0.3f, 0.3f, 0.3f, 0.3f, 0.05f, 0.05f, 0.05f, 0.05f, 0.1f,
  0.1f, 0.1f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.05f, 0.05f, 0.08f, 0.15f, 0.3f, 0.3f, 0.1f,
  0.05f, 0.05f, 0.15f, 0.08f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 0.05f, 1, 0.05f, 0.05f, 0.1f, 0.1f, 0.05f, 1, 1, 1, 1};
typedef struct { unsigned char *samples, *base; int frames, align; } SfxClip;   // align: bytes in a packed block; base: what to free
static SfxClip sfx_clips[SFX_COUNT];
static SfxClip wsfx_clips[WSFX_COUNT]; // per-weapon fire clips (app0:wsfx_<i>.wav)
static SfxClip music_clip, music_own;        // what plays; the mission's own track, also while a part of a last battle plays
static volatile int music_pos = 0;            // in sixteenths of a sample of the output
static int music_at = -1;                     // the last frame taken; -1: from the start
static volatile int music_suspend = 0;
static int music_track_idx = -1;
static SfxClip fin_clips[4]; static volatile int music_next = -1;    // the mixer itself changes over to one of these
typedef struct { int val[2], idx[2]; } ImaState;
#define SFX_VOICES 10
typedef struct { volatile int clip, next, fade; int pos, next_pos; float gain, next_gain; unsigned rate, next_rate, frac; int16_t a[2], b[2]; ImaState ima; } SfxVoice; // next: clip + 1 to begin with; rate: of 65536; a, b: the samples it is between
static SfxVoice sfx_voices[SFX_VOICES];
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
// Music lies in the contiguous memory a Vita game has besides its 256 MB: up to 20 MB for the missions with a last battle, too much for the heap.
#define MUSIC_MEM (21u * 1024 * 1024)
static unsigned char *music_mem; static unsigned music_used; static int wav_music; // wav_music: load_wav_sfx puts it there
static void wav_free(void *p) { if ((unsigned char *)p < music_mem || (unsigned char *)p >= music_mem + MUSIC_MEM || !music_mem) free(p); }
static SceUID boot_thread = -1;
static int on_loader(void) { return sceKernelGetThreadId() == boot_thread; }
static void *wav_alloc(unsigned n) {
  if (!wav_music || on_loader()) return malloc(n);
  if (!music_mem) {
    SceUID id = sceKernelAllocMemBlock("music", SCE_KERNEL_MEMBLOCK_TYPE_USER_MAIN_PHYCONT_RW, MUSIC_MEM, NULL); void *m = NULL;
    if (id >= 0 && sceKernelGetMemBlockBase(id, &m) >= 0) music_mem = (unsigned char *)m; else { log_line("music: no block of its own (%08x)", (unsigned)id); wav_music = 0; }
  }
  n = (n + 63) & ~63u;
  if (!music_mem || music_used + n > MUSIC_MEM) return malloc(n);
  music_used += n; return music_mem + music_used - n;
}
static int load_wav_sfx(const char *path, SfxClip *out) {
  *out = (SfxClip){0};
  FILE *f = fopen(path, "rb");
  if (!f) return -1;
  fseek(f, 0, SEEK_END);
  long size = ftell(f);
  fseek(f, 0, SEEK_SET);
  if (size < 44) { fclose(f); return -1; }
  unsigned char *buf = (unsigned char *)wav_alloc((unsigned)size);
  if (!buf) { fclose(f); return -1; }
  if (fread(buf, 1, (size_t)size, f) != (size_t)size) { wav_free(buf); fclose(f); return -1; }
  fclose(f);
  if (memcmp(buf, "RIFF", 4) != 0 || memcmp(buf + 8, "WAVE", 4) != 0) { wav_free(buf); return -1; }
  int channels = 0, rate = 0, align = 0, fact = 0;
  const unsigned char *data = NULL;
  uint32_t data_len = 0;
  for (long off = 12; off + 8 <= size; ) {
    uint32_t csize = rd_u32le(buf + off + 4);
    if (memcmp(buf + off, "fmt ", 4) == 0 && csize >= 16 && off + 24 <= size) {
      channels = buf[off + 10] | (buf[off + 11] << 8);
      rate = (int)rd_u32le(buf + off + 12);
      if (buf[off + 8] == 0x11) align = buf[off + 20] | (buf[off + 21] << 8);
    } else if (memcmp(buf + off, "fact", 4) == 0 && off + 12 <= size) {
      fact = (int)rd_u32le(buf + off + 8);
    } else if (memcmp(buf + off, "data", 4) == 0) {
      data = buf + off + 8;
      data_len = csize;
      break;
    }
    off += 8 + (long)csize + (long)(csize & 1u);
  }
  if (!data || channels != 2 || rate != SFX_RATE || align < 16 || (align & 7) || data_len > (uint32_t)(size - (data - buf)) ||
      fact <= 0 || fact > (int)(data_len / (uint32_t)align) * (align - 7)) {
    sceClibPrintf("[WSURV] sfx %s: unsupported wav ch=%d rate=%d align=%d frames=%d\n", path, channels, rate, align, fact);
    wav_free(buf);
    return -1;
  }
  out->base = buf; out->align = align; out->frames = fact; __sync_synchronize(); out->samples = (unsigned char *)data; // with samples it can be played
  return 0;
}

// Per-stage music (STAGE_DATA BGM -> assets/music_<stageidx>.wav excerpts).
static void set_music_track(int stage_idx) {
  if (stage_idx == music_track_idx && music_clip.samples) return;
  music_suspend = 1;
  sceKernelDelayThread(60 * 1000); // let the mixer finish its current grain
  music_next = -1;
  for (int i = 0; i < 4; i++) { wav_free(fin_clips[i].base); fin_clips[i] = (SfxClip){0}; }
  wav_free(music_own.base); music_clip = music_own = (SfxClip){0};
  music_used = 0; wav_music = 1;
  char path[48];
  if (stage_idx == 13 || stage_idx == 15) for (int i = 0; i < 4; i++) { // read now, so that nothing is read during the battle
    snprintf(path, sizeof(path), "app0:music_%d_%d.wav", stage_idx, i);
    if (load_wav_sfx(path, &fin_clips[i]) < 0) log_line("music: load failed %s", path);
  }
  snprintf(path, sizeof(path), "app0:music_%d.wav", stage_idx);
  if (load_wav_sfx(path, &music_own) < 0)
    log_line("music: load failed %s (continuing silent)", path);
  else
    log_line("music: track %s (stage %d)", path, stage_idx);
  wav_music = 0;
  music_clip = music_own;
  music_pos = 0; music_at = -1;
  music_track_idx = stage_idx;
  music_suspend = 0;
}
// Frames n and on of a packed piece; they come one after the other, st holds where it was. A block begins afresh.
static void ima_read(const SfxClip *c, ImaState *st, int n, int16_t *out, int frames) {
  static const short steps[89] = {7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45, 50, 55, 60, 66, 73, 80, 88, 97, 107, 118, 130, 143, 157, 173, 190, 209, 230, 253, 279, 307,
    337, 371, 408, 449, 494, 544, 598, 658, 724, 796, 876, 963, 1060, 1166, 1282, 1411, 1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024, 3327, 3660, 4026, 4428, 4871, 5358, 5894, 6484, 7132, 7845,
    8630, 9493, 10442, 11487, 12635, 13899, 15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767};
  static const signed char STEP_IDX[8] = {-1, -1, -1, -1, 2, 4, 6, 8};
  int per = c->align - 7;
  while (frames > 0) {
    int k = n % per, take = 1; const unsigned char *p = c->samples + n / per * c->align;
    if (k == 0) for (int ch = 0; ch < 2; ch++, p += 4) { out[ch] = (int16_t)(st->val[ch] = (int16_t)(p[0] | (p[1] << 8))); st->idx[ch] = p[2] > 88 ? 88 : p[2]; }
    else {
      int at = (k - 1) & 7; p += 8 + ((k - 1) & ~7);  // eight of the left, eight of the right
      take = 8 - at < frames ? 8 - at : frames;
      for (int ch = 0; ch < 2; ch++) {
        uint32_t w = rd_u32le(p + 4 * ch) >> (4 * at); int val = st->val[ch], idx = st->idx[ch];
        for (int i = 0; i < take; i++, w >>= 4) {
          int s = steps[idx], d = s >> 3;
          if (w & 4) d += s;
          if (w & 2) d += s >> 1;
          if (w & 1) d += s >> 2;
          val += w & 8 ? -d : d;
          if (val > 32767) val = 32767; else if (val < -32768) val = -32768;
          idx += STEP_IDX[w & 7];
          if (idx < 0) idx = 0; else if (idx > 88) idx = 88;
          out[i * 2 + ch] = (int16_t)val;
        }
        st->val[ch] = val; st->idx[ch] = idx;
      }
    }
    n += take; frames -= take; out += take * 2;
  }
}
static int16_t music_buf[128][2]; static int music_read, music_left; static ImaState music_ima;
static void music_frame(int *lr) { // the next one
  if (!music_left) {
    music_left = music_clip.frames - music_read < 128 ? music_clip.frames - music_read : 128;
    ima_read(&music_clip, &music_ima, music_read, music_buf[128 - music_left], music_left); music_read += music_left;
  }
  const int16_t *s = music_buf[128 - music_left--]; lr[0] = s[0]; lr[1] = s[1];
}
static void fin_music(int k) { if (k >= 0 && k < 4 && fin_clips[k].samples && music_clip.samples != fin_clips[k].samples) music_next = k; music_track_idx = -2; }

static int sfx_thread_main(SceSize args, void *argp) {
  (void)args; (void)argp;
  int16_t *buf = (int16_t *)malloc(SFX_GRAIN * 4 * sizeof(int16_t)); // twice as many: for higher sounds
  int32_t *mix = (int32_t *)malloc(SFX_GRAIN * 2 * sizeof(int32_t));
  int music_a[2] = {0}, music_b[2] = {0};
  if (!buf || !mix) return -1;
  SceUID rec = -1;
  while (!sfx_stop) {
    if (demo_on && demo_samples + SFX_GRAIN > demo_due) { sceKernelDelayThread(200); continue; } // no further than the pictures
    memset(mix, 0, SFX_GRAIN * 2 * sizeof(int32_t));
    for (int v = 0; v < SFX_VOICES; v++) {
      SfxVoice *o = &sfx_voices[v];
      if (o->next) { o->clip = o->next - 1; o->gain = o->next_gain; o->rate = o->next_rate; o->frac = 0; memset(o->a, 0, sizeof(o->a)); memset(o->b, 0, sizeof(o->b)); o->pos = o->next_pos; o->fade = 0; o->next = 0; }
      int ci = o->clip;
      if (ci < 0) continue;
      const SfxClip *c = ci < SFX_COUNT ? &sfx_clips[ci] : &wsfx_clips[ci - SFX_COUNT]; // after the base clips: those of the weapons
      if (o->fade && (o->gain -= o->fade * 0.0107f) <= 0) { o->clip = -1; continue; } // a grain is 10.7 ms
      int need = o->rate == 65536 ? SFX_GRAIN : (int)((o->frac + SFX_GRAIN * o->rate) >> 16), take = c->frames - o->pos < need ? c->frames - o->pos : need;
      ima_read(c, &o->ima, o->pos, buf, take);
      if (o->rate == 65536) for (int i = 0; i < take * 2; i++) mix[i] += (int32_t)((float)buf[i] * o->gain);
      else { // higher or lower: between the two nearest samples
        unsigned f = o->frac; int k = 0; int gain = (int)(o->gain * 256.0f);
        for (int i = 0; i < SFX_GRAIN; i++) {
          for (f += o->rate; f >= 65536; f -= 65536, k++) { o->a[0] = o->b[0]; o->a[1] = o->b[1]; if (k < take) { o->b[0] = buf[k * 2]; o->b[1] = buf[k * 2 + 1]; } else o->b[0] = o->b[1] = 0; }
          int m = (int)(f >> 8);
          mix[i * 2] += (o->a[0] + (((o->b[0] - o->a[0]) * m) >> 8)) * gain >> 8; mix[i * 2 + 1] += (o->a[1] + (((o->b[1] - o->a[1]) * m) >> 8)) * gain >> 8;
        }
        o->frac = f;
      }
      if ((o->pos += take) >= c->frames) o->clip = -1;
    }
    if (!music_suspend && music_next >= 0) { music_clip = fin_clips[music_next]; music_pos = 0; music_at = -1; music_next = -1; }
    if (!music_suspend && music_clip.frames > 0) {
      int pos = music_pos, step = 16 + music_fast, last = music_clip.frames - 1;
      float part = music_gain * music_duck / 16.0f;
      for (int i = 0; i < SFX_GRAIN; i++) {
        int at = pos >> 4;
        if (music_at < 0) { music_read = music_left = 0; music_frame(music_b); }
        while (music_at < at) { music_at++; music_a[0] = music_b[0]; music_a[1] = music_b[1]; if (music_at < last) music_frame(music_b); }
        for (int ch = 0; ch < 2; ch++) mix[i * 2 + ch] += (int32_t)((float)((music_a[ch] << 4) + (music_b[ch] - music_a[ch]) * (pos & 15)) * part);
        pos += step; if (pos >= music_clip.frames << 4) { pos = 0; music_at = -1; }
      }
      music_pos = pos;
    }
    for (int i = 0; i < SFX_GRAIN * 2; i++) buf[i] = (int16_t)(mix[i] > 32767 ? 32767 : mix[i] < -32768 ? -32768 : mix[i]);
    if (demo_on) { if (rec < 0) rec = sceIoOpen(DATA_DIR "/a.pcm", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); sceIoWrite(rec, buf, SFX_GRAIN * 4); demo_samples += SFX_GRAIN; continue; }
    if (sceAudioOutOutput(sfx_port, buf) < 0) break;
  }
  if (rec >= 0) sceIoClose(rec);
  free(buf);
  free(mix);
  return 0;
}

static float rnd_sound(float a, float b) { static uint32_t s = 2463534242u; s ^= s << 13; s ^= s >> 17; s ^= s << 5; return a + (b - a) * (float)(s >> 8) * (1.0f / 16777216.0f); } // of its own: the game's dice stay as they are
static void sfx_start(int clip, int as) { // as: whose pause and loudness count
  if (!sfx_enabled || sfx_port < 0) return;
  static float before = 1e9f;
  float now = elapsed;
  if (now < before) for (int i = 0; i < SFX_COUNT; i++) sfx_last[i] = -1e9f; // a new run
  before = now;
  if (now - sfx_last[as] < SFX_MIN_GAP[as]) return;
  sfx_last[as] = now;
  if (film_mode) log_line("SFX %s%d at %.2f", clip < SFX_COUNT ? SFX_FILES[clip] : "wsfx_", clip < SFX_COUNT ? 0 : clip - SFX_COUNT, now);
  int v = -1;
  if (as >= SFX_GEM_01 && as <= SFX_GEM_10)   // one skull at a time: the next takes over its voice
    for (int i = 0; i < SFX_VOICES && v < 0; i++) { int c = sfx_voices[i].next ? sfx_voices[i].next - 1 : sfx_voices[i].clip; if (c >= SFX_GEM_01 && c <= SFX_GEM_10) v = i; }
  for (int i = 0; i < SFX_VOICES && v < 0; i++) {
    int cand = (sfx_voice_rr + i) % SFX_VOICES;
    if (sfx_voices[cand].clip < 0 && !sfx_voices[cand].next) v = cand;
  }
  if (v < 0 && (as == SFX_GHAZ_SHOT || as == SFX_BOLT_BOOM || (as >= SFX_GEM_01 && as < SFX_CHEST_BODY_40K2))) return; // hundreds of them: they cut no other sound short
  if (v < 0) v = sfx_voice_rr % SFX_VOICES;
  sfx_voice_rr = v + 1;
  sfx_voices[v].next_gain = SFX_GAIN[as] * ((float)SV.sfx_vol / 10.0f);
  int lo = clip < SFX_COUNT ? SFX_DETUNE[clip][0] : WSFX_DETUNE[clip - SFX_COUNT][0], hi = clip < SFX_COUNT ? SFX_DETUNE[clip][1] : WSFX_DETUNE[clip - SFX_COUNT][1];
  sfx_voices[v].next_rate = (unsigned)(65536.0f * sfx_rate * (lo == hi ? 1 : powf(2, rnd_sound((float)lo, (float)hi) / 1200))); sfx_rate = 1;
  const SfxClip *c = clip < SFX_COUNT ? &sfx_clips[clip] : &wsfx_clips[clip - SFX_COUNT];
  int per = c->align > 7 ? c->align - 7 : 1, at = (int)(sfx_from * 48000) / per * per; // only at the start of a packed block
  sfx_voices[v].next_pos = at < c->frames ? at : 0;
  sfx_voices[v].next = clip + 1;
}
static void sfx_fade(int id) { for (int v = 0; v < SFX_VOICES; v++) if (sfx_voices[v].clip == id) sfx_voices[v].fade = 2; if (id < SFX_COUNT) sfx_last[id] = -1e9f; }
static void sfx_trigger(int id) { if (id >= 0 && id < SFX_COUNT && sfx_clips[id].samples) sfx_start(id, id); }
// A weapon's own clip, or the plain shot. They share one pause, so that many shots at once do not drown the rest.
static void sfx_trigger_wep(int wid) {
  int ws = wid >= 0 && wid < (int)(sizeof(WSFX_BY_WEAPON) / sizeof(WSFX_BY_WEAPON[0])) ? WSFX_BY_WEAPON[wid] : -1;
  if (ws < 0 || !wsfx_clips[ws].samples) sfx_trigger(SFX_FIRE); else sfx_start(SFX_COUNT + ws, SFX_FIRE);
}

// ---------------------------------------------------------------- loading at the start
// The menus need five of the pages. The rest and the sounds are read while the player is in the menus; a mission waits for them.
static volatile int boot_step = 0, boot_quit = 0, boot_hurry = 0; // boot_step: 1 the menus can be shown, 2 everything is there
static int boot_bad = 0, boot_hold = 0; static unsigned boot_ms[4];
static int menu_page(int i) { const char *f = ATLAS_PAGES[i].file; return strstr(f, "core") || strstr(f, "ui") || strstr(f, "menu") || strstr(f, "bg"); }
static int menu_sound(int i) {
  static const short m[] = {SFX_POPUP_HIDE, SFX_POPUP_SHOW, SFX_PRESS_ANY, SFX_SILO_40K, SFX_SILO_AOS, SFX_SILO_GO_40K, SFX_SILO_GO_AOS, SFX_UI_BACK, SFX_UI_BUY, SFX_UI_CHECK_OFF, SFX_UI_CHECK_ON, SFX_UI_CONFIRM,
    SFX_UI_DENY, SFX_UI_HOVER, SFX_UI_OPT_DOWN, SFX_UI_OPT_UP, SFX_UI_RANK_DOWN, SFX_UI_RANK_MAX, SFX_UI_RANK_OFF, SFX_UI_RANK_ON, SFX_UI_RANK_UP, SFX_UI_SEAL, SFX_UI_SELECT, SFX_UI_START, SFX_UI_UNSEAL};
  for (unsigned k = 0; k < sizeof m / sizeof *m; k++) if (m[k] == i) return 1;
  return 0;
}
static int boot_main(SceSize args, void *argp) {
  (void)args; (void)argp;
  uint64_t t0 = sceKernelGetProcessTimeWide();
  #define BOOT_MS(k) (boot_ms[k] = (unsigned)((sceKernelGetProcessTimeWide() - t0) / 1000))
  for (int i = 1; i < ATLAS_PAGE_COUNT && !boot_quit; i++) if (menu_page(i)) boot_bad += load_atlas_page(i) < 0;
  BOOT_MS(0);
  for (int i = 0; i < SFX_COUNT && !boot_quit; i++) if (menu_sound(i)) boot_bad += load_wav_sfx(SFX_FILES[i], &sfx_clips[i]) < 0;
  BOOT_MS(1); __sync_synchronize(); boot_step = 1;
  while (boot_hold && !boot_hurry && !boot_quit) sceKernelDelayThread(10000); // test hook "slowload"
  for (int i = 1; i < ATLAS_PAGE_COUNT && !boot_quit; i++) if (!menu_page(i)) boot_bad += load_atlas_page(i) < 0;
  BOOT_MS(2);
  for (int i = 0; i < SFX_COUNT && !boot_quit; i++) if (!menu_sound(i)) boot_bad += load_wav_sfx(SFX_FILES[i], &sfx_clips[i]) < 0;
  for (int i = 0; i < WSFX_COUNT && !boot_quit; i++) {
    char wp[32];
    snprintf(wp, sizeof(wp), "app0:wsfx_%d.wav", i);
    boot_bad += load_wav_sfx(wp, &wsfx_clips[i]) < 0;
  }
  BOOT_MS(3); __sync_synchronize(); boot_step = 2;
  return 0;
}
static void boot_start(void) {
  boot_thread = sceKernelCreateThread("boot_load", boot_main, 0xA8, 64 * 1024, 0, SCE_KERNEL_CPU_MASK_USER_1, NULL);
  if (boot_thread < 0 || sceKernelStartThread(boot_thread, 0, NULL) < 0) { boot_thread = -1; boot_main(0, NULL); }
}
static int boot_ready(void) { // everything is there; says so once in the log
  static int told = 0;
  if (boot_step < 2) return 0;
  if (!told) { told = 1; log_line("all loaded failures=%d unloaded_draws=%u video_kb=%u main_kb=%u; after ms: menu pictures %u, menu sounds %u, all pictures %u, all sounds %u", boot_bad, gfx_unloaded, gfx_tex_cdram_kb, gfx_tex_main_kb, boot_ms[0], boot_ms[1], boot_ms[2], boot_ms[3]); }
  return 1;
}
static void boot_wait(void) { if (boot_hold) return; boot_hurry = 1; while (!boot_ready()) sceKernelDelayThread(5000); }
static void boot_end(void) { boot_quit = 1; if (boot_thread >= 0) sceKernelWaitThreadEnd(boot_thread, NULL, NULL); }

static int sfx_init(void) {
  set_music_track(0);
  for (int v = 0; v < SFX_VOICES; v++) sfx_voices[v] = (SfxVoice){.clip = -1};
  memset(sfx_last, 0, sizeof(sfx_last));
  sfx_stop = 0;
  sfx_port = sceAudioOutOpenPort(SCE_AUDIO_OUT_PORT_TYPE_MAIN, SFX_GRAIN, SFX_RATE,
                                 SCE_AUDIO_OUT_MODE_STEREO);
  if (sfx_port < 0) {
    log_line("sfx: sceAudioOutOpenPort failed (%d), continuing silent", sfx_port);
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
  log_line("sfx ready: port=%d thread=%d", sfx_port, (int)sfx_thread);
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

#include "owner.h"
#include "dev_film.h"
#include "dev_screens.h"
#include "dev_demo.h"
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
#define PERF_MAX 108000 // half an hour at 60 fps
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
static void perf_show(unsigned frame) { // frames per second and the longest frame, over the last half second
  static unsigned n, us, most;
  n++; us += frame; if (frame > most) most = frame;
  if (us >= 500000) { snprintf(perf_text, sizeof(perf_text), "%.0f fps, slowest %.1f ms", (float)n * 1e6f / (float)us, (float)most / 1000.0f); n = us = most = 0; }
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
  log_line("TEXMEM unloaded_draws=%u count=%u failed=%u cdram_kb=%u main_kb=%u; with buffers: video %u KB now, %u at most, of %u, refused %u times; main %u KB at most; heap %u of %u KB", gfx_unloaded, gfx_tex_count, gfx_tex_failed, gfx_tex_cdram_kb, gfx_tex_main_kb,
    gfx_mem_kb[1], gfx_mem_top[1], GFX_VRAM_KB, gfx_vram_refused, gfx_mem_top[0], (unsigned)mallinfo().uordblks / 1024, _newlib_heap_size_user / 1024);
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
    spawn_var(row->types[rnd_int(0, row->ntypes - 1)], csx(P.x + cosf(a) * d * 1.5f), csy(P.y + sinf(a) * d));
  }
  for (int i = 0; i < MAX_GEMS; i++) {
    if (gems[i].alive) continue;
    pickup_new(i & 1 ? PK_COIN : PK_XP, IT_CURRENCY, cam_x + rndf() * vw, cam_y + rndf() * vh, 1);
  }
  for (int i = 0; i < MAX_PART; i++) if (!parts[i].alive) spawn_particles(cam_x + rndf() * vw, cam_y + rndf() * vh, 1, RGBA8(255, 170, 80, 255), 120.0f, 6.0f, 1.0f);
  for (int i = 0; i < MAX_POP; i++) if (!pops[i].alive) pop_wounds(cam_x + rndf() * vw, cam_y + rndf() * vh, 12);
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
  { SceIoStat ds; dev_mode = sceIoGetstat(DATA_DIR "/dev", &ds) >= 0;
    if (sceIoGetstat(DATA_DIR "/perf", &ds) >= 0) { perf_rec = (PerfRec *)malloc(PERF_MAX * sizeof(PerfRec)); perf_on = 1; } }
  if (dev_mode) {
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
  }
  dev_screens_load();
  demo_load();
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
  boot_hold = dev_mode && sceIoGetstat(DATA_DIR "/slowload", &(SceIoStat){0}) >= 0;
  boot_start();
  if (!own_gate()) { log_line("exit clean: no copy of the game"); sceKernelExitProcess(0); return 0; }
  while (!boot_step) {
    gfx_begin(0);
    draw_loading();
    font_flush();
    gfx_end();
    gfx_present();
  }
  log_line("menus ready failures=%d unloaded_draws=%u pages=%d video_kb=%u main_kb=%u in %u ms", lt, gfx_unloaded, ATLAS_PAGE_COUNT,
    gfx_tex_cdram_kb, gfx_tex_main_kb, (unsigned)((sceKernelGetProcessTimeWide() - t_boot) / 1000));
  sfx_init();

  sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG_WIDE); // without it the sticks stay in the middle
  memset(&pad, 0, sizeof(pad)); memset(&pad_old, 0, sizeof(pad_old));
  pad_read();
  SceIoStat st;
  int has_file = (sceIoGetstat(DATA_DIR "/autotest", &st) >= 0);
  autotest = dev_mode && has_file;
  if (dev_mode && sceIoGetstat(DATA_DIR "/autotest_long", &st) >= 0) {
    autotest = 1; autotest_exit_frame = 10800; autotest_shot_frame = 1800;
  }
  log_line("boot dev=%d autotest=%d (file=%d) stick=%d,%d", dev_mode, autotest, has_file, pad.lx, pad.ly);

  rng_state = 0xC0FFEE11u;
  if (silo_sel == SILO_AOS && hero_filtered_n) hero_sel = hero_filtered[0];
  reset_game(autotest ? 0 : 1);
  if (tour_n) tour_next();
  if (demo_on) demo_start();
  log_line("ready state=%d xp_next=%d", state, P.xp_next);

  if (film_mode) film_next();
  uint64_t last = sceKernelGetProcessTimeWide();
  uint64_t perf_last = last;
  int shot_done = 0, held = 0;

  while (1) {
    if (gfx_missed) { static unsigned seen; int pg = (int)((const GfxPage *)gfx_missed - atlas_pages); gfx_missed = NULL; if (pg >= 0 && pg < 32 && !(seen >> pg & 1)) { seen |= 1u << pg; log_line("MISSED page %d in state %d", pg, state); } }
    uint64_t now = sceKernelGetProcessTimeWide();
    float dt;
    if (autotest || hold_mode || film_mode || tour_n || demo_on) {
      dt = 1.0f / 60.0f; // deterministic simulated time
    } else {
      dt = frame_dt(now - last);
    }
    last = now;

    pad_old = pad;
    pad_read();
    if (tour_n) tour_keys();
    if (demo_on) demo_pad();
    unsigned int edge = buttons_pressed();
    nav_update(dt, state * 100 + (state == ST_PLAY ? panel : 0),
               popup || (state == ST_PLAY ? panel == PANEL_CHEST || (panel != PANEL_NONE && !armoury_open()) : state != ST_SHOP && state != ST_OPTIONS && state != ST_PAUSE && !(state == ST_LEVELUP && armoury_open())));
    static int input_seen = 0; if (!input_seen && !tour_n && (edge || abs(pad.lx - 128) > 70 || abs(pad.ly - 128) > 70)) { input_seen = 1; log_line("first input: buttons=%x stick=%d,%d", pad.buttons, pad.lx, pad.ly); }

    if ((pad.buttons & SCE_CTRL_SELECT) && (pad.buttons & SCE_CTRL_START)) {
      log_line("quit via SELECT+START at frame %d", frame_no);
      break;
    }

    if (stress_mode) stress_topup();
    uint64_t t_sim = sceKernelGetProcessTimeWide();
    static int over_was = 0; int over_is = state == ST_GAMEOVER; if (over_is && !over_was) sfx_trigger(victory ? SFX_STAGE_DONE : SFX_GAMEOVER); over_was = over_is;
    if (player_dying && edge && player_death_timer >= 0.5f && !fin_kind && !GZ_ANY(1)) death_skip = 1; // any button, but not in a last battle
    if (state == ST_PLAY) {
      if (panel) {
        panel_update(dt, edge | nav_edge_bits(dt));
      } else if (!autotest && !player_dying && (edge & SCE_CTRL_START)) {
        state = ST_PAUSE; pause_tab = 0; pause_sel = 0; sfx_trigger(SFX_POPUP_SHOW);
        log_line("paused");
      } else {
        update_play(dt);
      }
    } else if (state == ST_LEVELUP) {
      update_levelup(dt);
    } else if (state == ST_PAUSE) {
      update_pause_menu(dt);
    } else if (state == ST_GAMEOVER) {
      update_gameover(dt);
    } else if (state == ST_RECAP) {
      update_recap_menu();
    } else {
      update_menus(dt);
    }
    if (app_quit) break;
    if (demo_on && demo_skip()) { frame_no++; continue; }

    uint64_t t_draw = sceKernelGetProcessTimeWide();
    gfx_begin(RGBA8(22, 20, 20, 255));
    if (perf_on) perf_part_t0 = sceKernelGetProcessTimeWide();
    render_scene();
    if (perf_on && !autotest) perf_show((unsigned)(now - perf_last));
    gfx_end();
    unsigned draw_us = (unsigned)(sceKernelGetProcessTimeWide() - t_draw) - gfx_wait_us;

    if (autotest && !shot_done && !perf_on && frame_no >= autotest_shot_frame) {
      shot_done = 1;
      log_line("taking screenshot at frame %d state=%d kills=%d level=%d hp=%.0f t=%.0fs",
        frame_no, state, kills, P.level, P.hp, elapsed);
      gfx_finish();
      save_screenshot_gfx(DATA_DIR "/shot.ppm");
    }
    gfx_present();
    if (demo_on) { demo_frame(); if (app_quit) break; }
    if (film_mode) { film_frame(); if (app_quit) break; }
    if (tour_n) { tour_frame(); if (app_quit) break; }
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
  log_line("exit clean unloaded_draws=%u frames=%d draw_calls=%u tris=%u vertex_kb=%u/%u", gfx_unloaded, frame_no,
    gfx_draw_calls, gfx_triangles, gfx_frame_used() / 1024, gfx_frame_capacity() / 1024);
  boot_end();
  bg_finish();
  sfx_fini();
  gfx_term();
  sceKernelExitProcess(0);
  return 0;
}
