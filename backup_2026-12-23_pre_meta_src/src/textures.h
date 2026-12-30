// Every texture the game keeps loaded, and where it comes from.
//
// This file is compiled twice: into the game, where load_raw_tex() looks the
// image up in the atlas pages, and into tools/pack_textures.c on the PC, where
// load_raw_tex() reads the .raw file and packs it. Adding a texture here is
// therefore all it takes: tools/build.sh repacks when an asset changes.
//
// Why pages: a texture of its own costs a whole 256 KB video memory block on
// the Vita and one draw call per sprite. ~1700 of them needed over 500 MB
// (the console has 128 MB) and thousands of draws per frame.
#pragma once
static int load_raw_tex(Tex *t, const char *path, int w, int h, int pw, int ph, int linear);
// one frame of a sheet; rect = {x, y, w, h}
static int load_frame_tex(Tex *t, const char *path, int frame, const short *rect, int pw, int ph);

static Tex hero_frames_all[HERO_COUNT_ALL][4]; // walk frames per hero (HERO_DEFS order)
static Tex portrait_tex[HERO_COUNT_ALL];
static Tex wicon_tex[WEP_COUNT];
static Tex pasicon_tex[PAS_COUNT];
static Tex dmg_tex[10];
static Tex enemy_frames[29][ENEMY_VAR_MAX][ENEMY_ANIM_MAX]; // [type][variant][frame]
static Tex bestiary_port[BEST_PORT_COUNT]; // one 128x128 portrait per bestiary entry
static Tex enemy_death_tex[29][ENEMY_VAR_MAX][ENEMY_DEATH_MAX]; // death animation frames per (type, variant)
static Tex wvfx_tex[WVFX_SET_COUNT][WVFX_MAX_FRAMES]; // weapon VFX frame sets
static Tex fx_tex[FX_FRAME_COUNT]; // weapon effects of the original (generated_fx.h)
static Tex destr_tex[6][8];           // destructible item frames (PROPS_DATA T_DS_*)
static Tex placed_tex[(PLACED_TYPE_COUNT > 0 ? PLACED_TYPE_COUNT : 1)]; // placed floor objects
static Tex tex_gem_o, tex_bolt_o, tex_bg_o, tex_shadow_o, tex_skull_o, tex_font_o;
static Tex tex_skulltile_o, tex_startskull_o, tex_pot_o, tex_potfill_o;
static Tex *tex_shadow = &tex_shadow_o, *tex_skull = &tex_skull_o;
static Tex *tex_skulltile = &tex_skulltile_o, *tex_startskull = &tex_startskull_o;
static Tex *tex_pot = &tex_pot_o, *tex_potfill = &tex_potfill_o;
static Tex *tex_gem = &tex_gem_o, *tex_bolt = &tex_bolt_o, *tex_font = &tex_font_o;
static Tex *tex_bg = &tex_bg_o;
// UI texture sets by silo (0 = 40K, 1 = AoS)
static Tex ui_btn_start[2], ui_btn_start_f[2], ui_btn_ornate[2], ui_btn_ornate_f[2];
static Tex ui_frame_dark[2], ui_hp_dock[2], ui_hp_bar[2], ui_pip_fill[2], ui_pip_empty[2];
static Tex ui_decal_header[2], ui_small_logo[2];
static Tex ui_menuicon[5]; // Enhancements, Objectives, BitBox, PaintPots, Credits (from PC UI)
// Character/Mission stat icons (PC WS_Items Passive_* sprites). Order matches
// build_stat_rows exactly (Wounds..Skip = 0..18), + coin at 19.
enum { STI_WOUNDS, STI_SAVE, STI_STRENGTH, STI_SUSTAIN, STI_RELOAD, STI_REDEPLOY,
       STI_CHANCE, STI_TITHE, STI_REROLL, STI_BANISH, STI_TOUGHNESS, STI_MOVE,
       STI_SKILL, STI_RANGE, STI_ATTACKS, STI_AURA, STI_VETERANCY, STI_CORRUPTION,
       STI_SKIP, STI_COIN, STI_COUNT };
static Tex ui_staticon[STI_COUNT];
static const char *STATICON_NAMES[STI_COUNT] = {
  "wounds","save","strength","sustain","reload","redeployment","chance","tithe",
  "reroll","banish","toughness","move","skill","range","attacks","aura",
  "veterancy","corruption","skip","coin"};
static Tex tex_splash_o, tex_silo40_o, tex_siloaos_o, tex_bgaos_o;
static Tex *tex_splash = &tex_splash_o;
static Tex *tex_silo40 = &tex_silo40_o, *tex_siloaos = &tex_siloaos_o, *tex_bgaos = &tex_bgaos_o;
static Tex stage_banner_tex[STAGE_COUNT_ALL];
// PS Vita button glyphs (tools/make_glyphs.py)
enum { GLYPH_CROSS = 0, GLYPH_CIRCLE, GLYPH_TRIANGLE, GLYPH_SQUARE, GLYPH_L1, GLYPH_R1,
       GLYPH_START, GLYPH_SELECT, GLYPH_DPAD, GLYPH_STICK, GLYPH_LEFT, GLYPH_RIGHT, GLYPH_LOCK, GLYPH_COUNT };
static Tex glyph_tex[GLYPH_COUNT];
static Tex tex_bgprev_o[2]; // stage-select art per silo
static Tex *tex_bgprev40 = &tex_bgprev_o[0], *tex_bgprev_aos = &tex_bgprev_o[1];

static int load_all_textures(int *banners_missing) {
  int lt = 0;
  {
    // heroes (all, HERO_DEFS order): walk frames (pow2 canvases) + portraits
    // enemy anim prefixes (ENEMY_DEFS order); dims/counts in generated_anims.h
    static const char *eprefix[29] = {
      "grot", "orkboy", "gaunt", "plague", "pox", "tyrant", "terma", "loota", "norn",
      "ripper", "nob", "plaguebearer", "nurgling", "leaper", "sporemine", "warrior",
      "clanrat", "vermin", "stabba", "bloodreaver", "bloodletter", "stormvermin",
      "warbiker", "boss", "boss2", "vizzik", "skarbrand", "trugg", "guo"};
    char pathbuf[80];
    for (int hh = 0; hh < HERO_COUNT_ALL; hh++) {
      for (int f = 0; f < 4; f++) {
        snprintf(pathbuf, sizeof(pathbuf), "app0:real_walk%d_%d.raw", hh, f);
        lt += load_raw_tex(&hero_frames_all[hh][f], pathbuf,
          HERO_WALK_DIMS[hh][2], HERO_WALK_DIMS[hh][3], HERO_WALK_DIMS[hh][2], HERO_WALK_DIMS[hh][3], 1) < 0;
      }
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_portrait%d.raw", hh);
      lt += load_raw_tex(&portrait_tex[hh], pathbuf, 32, 32, 32, 32, 1) < 0;
    }
    for (int t = 0; t < 29; t++) {
      for (int v = 0; v < ENEMY_VAR_COUNT[t]; v++) {
        for (int f = 0; f < ENEMY_ANIM_FRAMES[t]; f++) {
          if (v == 0) snprintf(pathbuf, sizeof(pathbuf), "app0:real_%s%d.raw", eprefix[t], f);
          else snprintf(pathbuf, sizeof(pathbuf), "app0:real_%sv%d_%d.raw", eprefix[t], v, f);
          lt += load_raw_tex(&enemy_frames[t][v][f], pathbuf,
            ENEMY_ANIM_DIMS[t][v][0], ENEMY_ANIM_DIMS[t][v][1],
            ENEMY_ANIM_DIMS[t][v][2], ENEMY_ANIM_DIMS[t][v][3], 1) < 0;
        }
        if (v == 0) snprintf(pathbuf, sizeof(pathbuf), "app0:real_%sdeathatlas.raw", eprefix[t]);
        else snprintf(pathbuf, sizeof(pathbuf), "app0:real_%sdeathatlasv%d.raw", eprefix[t], v);
        for (int f = 0; f < ENEMY_DEATH_FRAMES[t][v]; f++)
          lt += load_frame_tex(&enemy_death_tex[t][v][f], pathbuf, f, ENEMY_DEATH_RECTS[t][v][f],
                               ENEMY_DEATH_ATLAS[t][v][2], ENEMY_DEATH_ATLAS[t][v][3]) < 0;
      }
    }
    for (int bp = 0; bp < BEST_PORT_COUNT; bp++) {
      if (!BEST_PORT_HAS[bp]) continue;
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_best_%d.raw", bp);
      lt += load_raw_tex(&bestiary_port[bp], pathbuf, BEST_PORT_DIM, BEST_PORT_DIM, BEST_PORT_DIM, BEST_PORT_DIM, 1) < 0;
    }
    for (int s2 = 0; s2 < WVFX_SET_COUNT; s2++) {
      for (int f = 0; f < WVFX_FRAMES[s2]; f++) {
        snprintf(pathbuf, sizeof(pathbuf), "app0:real_wvfx%d_%d.raw", s2, f);
        lt += load_raw_tex(&wvfx_tex[s2][f], pathbuf,
          WVFX_DIMS[s2][f][0], WVFX_DIMS[s2][f][1], WVFX_DIMS[s2][f][2], WVFX_DIMS[s2][f][3], 1) < 0;
      }
    }
    for (int s2 = 0; s2 < FX_COUNT; s2++) {
      for (int f = 0; f < FX_SEQ[s2].n; f++) {
        int k = FX_SEQ[s2].first + f;
        snprintf(pathbuf, sizeof(pathbuf), "app0:fx/%s_%d.raw", FX_SEQ[s2].file, f);
        lt += load_raw_tex(&fx_tex[k], pathbuf, FX_FRAMES[k].w, FX_FRAMES[k].h, FX_FRAMES[k].w, FX_FRAMES[k].h, 1) < 0;
      }
    }
    for (int dt_ = 0; dt_ < 6; dt_++) {
      for (int f = 0; f < DESTR_FRAME_COUNT[dt_]; f++) {
        snprintf(pathbuf, sizeof(pathbuf), "app0:real_destr%d_%d.raw", dt_, f);
        lt += load_raw_tex(&destr_tex[dt_][f], pathbuf,
          DESTR_DIMS[dt_][0], DESTR_DIMS[dt_][1], DESTR_DIMS[dt_][2], DESTR_DIMS[dt_][3], 1) < 0;
      }
    }
    for (int pi2 = 0; pi2 < PLACED_TYPE_COUNT; pi2++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:placed_%d.raw", pi2);
      lt += load_raw_tex(&placed_tex[pi2], pathbuf,
        PLACED_DIMS[pi2][0], PLACED_DIMS[pi2][1], PLACED_DIMS[pi2][2], PLACED_DIMS[pi2][3], 1) < 0;
    }
    for (int wid = 0; wid < WEP_COUNT; wid++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_wicon_%s.raw", WEAPON_DEFS[wid].id);
      lt += load_raw_tex(&wicon_tex[wid], pathbuf, 32, 32, 32, 32, 1) < 0;
    }
    for (int pi = 0; pi < PAS_COUNT; pi++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_pasicon%d.raw", pi);
      lt += load_raw_tex(&pasicon_tex[pi], pathbuf, 32, 32, 32, 32, 1) < 0;
    }
    for (int mi = 0; mi < 5; mi++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_menuicon_%d.raw", mi);
      lt += load_raw_tex(&ui_menuicon[mi], pathbuf, 32, 32, 32, 32, 1) < 0;
    }
    for (int si = 0; si < STI_COUNT; si++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_stat_%s.raw", STATICON_NAMES[si]);
      lt += load_raw_tex(&ui_staticon[si], pathbuf, 16, 16, 16, 16, 1) < 0;
    }
    for (int d = 0; d < 10; d++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_dmg%d.raw", d);
      lt += load_raw_tex(&dmg_tex[d], pathbuf, 16, 16, 16, 16, 1) < 0;
    }
    {
      static const struct { const char *suffix; int lw, lh, pw, ph; } uitab[11] = {
        {"Button_Start_Default", 90, 40, 128, 64}, {"Button_Start_Focused", 90, 40, 128, 64},
        {"Button_Ornate_Default", 66, 34, 128, 64}, {"Button_Ornate_Focused", 66, 34, 128, 64},
        {"Frame_Content_OpaqueDark", 38, 38, 64, 64}, {"HUD_HealthBar_Dock", 54, 11, 64, 16},
        {"HUD_HealthBar_Bar", 3, 5, 4, 8}, {"Element_LevelPip_Filled", 16, 16, 16, 16},
        {"Element_LevelPip_Empty", 16, 16, 16, 16}, {"Decal_Frame_Header", 97, 56, 128, 64},
        {"Element_Decal_SmallLogo", 119, 51, 128, 64}};
      Tex *uitargets[2][11] = {
        {&ui_btn_start[0], &ui_btn_start_f[0], &ui_btn_ornate[0], &ui_btn_ornate_f[0], &ui_frame_dark[0],
         &ui_hp_dock[0], &ui_hp_bar[0], &ui_pip_fill[0], &ui_pip_empty[0], &ui_decal_header[0], &ui_small_logo[0]},
        {&ui_btn_start[1], &ui_btn_start_f[1], &ui_btn_ornate[1], &ui_btn_ornate_f[1], &ui_frame_dark[1],
         &ui_hp_dock[1], &ui_hp_bar[1], &ui_pip_fill[1], &ui_pip_empty[1], &ui_decal_header[1], &ui_small_logo[1]}};
      for (int s = 0; s < 2; s++) {
        const char *tag = (s == 0) ? "40" : "aos";
        for (int i = 0; i < 11; i++) {
          snprintf(pathbuf, sizeof(pathbuf), "app0:real_ui%s_%s.raw", tag, uitab[i].suffix);
          int lw = uitab[i].lw, lh = uitab[i].lh, pw = uitab[i].pw, ph = uitab[i].ph;
          if (s == 1 && i == 9) { lw = 139; lh = 75; pw = 256; ph = 128; } // AoS decal header is taller
          lt += load_raw_tex(uitargets[s][i], pathbuf, lw, lh, pw, ph, 1) < 0;
        }
      }
    }
    lt += load_raw_tex(tex_splash, "app0:real_splash.raw", 960, 512, 1024, 512, 1) < 0;
    lt += load_raw_tex(tex_bgaos, "app0:real_bgaos.raw", 960, 512, 1024, 512, 1) < 0;
    lt += load_raw_tex(tex_silo40, "app0:real_silo40.raw", 256, 92, 256, 128, 1) < 0;
    lt += load_raw_tex(tex_siloaos, "app0:real_siloaos.raw", 256, 92, 256, 128, 1) < 0;
    {
      int stage_missing = 0;
      for (int i = 0; i < STAGE_COUNT_ALL; i++) {
        snprintf(pathbuf, sizeof(pathbuf), "app0:real_stage%s_%s.raw",
                 STAGE_DEFS[i].silo == SILO_AOS ? "aos" : "40", STAGE_DEFS[i].banner);
        if (load_raw_tex(&stage_banner_tex[i], pathbuf, 456, 70, 512, 128, 1) < 0) stage_missing++;
      }
      *banners_missing = stage_missing;
    }
  }
  {
    static const struct { const char *file; int lw, lh, pw, ph; } glyph_tab[GLYPH_COUNT] = {
      {"glyph_cross.raw", 32, 32, 32, 32}, {"glyph_circle.raw", 32, 32, 32, 32},
      {"glyph_triangle.raw", 32, 32, 32, 32}, {"glyph_square.raw", 32, 32, 32, 32},
      {"glyph_l1.raw", 48, 24, 64, 32}, {"glyph_r1.raw", 48, 24, 64, 32},
      {"glyph_start.raw", 48, 24, 64, 32}, {"glyph_select.raw", 48, 24, 64, 32},
      {"glyph_dpad.raw", 32, 32, 32, 32}, {"glyph_stick.raw", 32, 32, 32, 32},
      {"glyph_left.raw", 32, 32, 32, 32}, {"glyph_right.raw", 32, 32, 32, 32},
      {"glyph_lock.raw", 32, 32, 32, 32}};
    for (int gi = 0; gi < GLYPH_COUNT; gi++) {
      char gpath[48];
      snprintf(gpath, sizeof(gpath), "app0:%s", glyph_tab[gi].file);
      lt += load_raw_tex(&glyph_tex[gi], gpath,
                         glyph_tab[gi].lw, glyph_tab[gi].lh, glyph_tab[gi].pw, glyph_tab[gi].ph, 1) < 0;
    }
  }
  lt += load_raw_tex(tex_gem, "app0:real_gem.raw", 16, 16, 16, 16, 1) < 0;
  lt += load_raw_tex(tex_bolt, "app0:real_bolt.raw", 10, 10, 16, 16, 1) < 0;
  lt += load_raw_tex(tex_shadow, "app0:real_shadow.raw", 64, 32, 64, 32, 1) < 0;
  lt += load_raw_tex(tex_skull, "app0:real_killsskull.raw", 16, 16, 16, 16, 1) < 0;
  lt += load_raw_tex(tex_skulltile, "app0:real_skulltile.raw", 128, 128, 128, 128, 1) < 0;
  lt += load_raw_tex(tex_startskull, "app0:real_startskull.raw", 367, 75, 512, 128, 1) < 0;
  lt += load_raw_tex(tex_pot, "app0:real_pot.raw", 14, 16, 16, 16, 1) < 0;
  lt += load_raw_tex(tex_potfill, "app0:real_potfill.raw", 10, 10, 16, 16, 1) < 0;
  lt += load_raw_tex(tex_bg, "app0:real_bg.raw", 960, 512, 1024, 512, 1) < 0;
  lt += load_raw_tex(tex_bgprev40, "app0:real_bgprev.raw", 512, 512, 512, 512, 1) < 0;
  lt += load_raw_tex(tex_bgprev_aos, "app0:real_bgprev_aos.raw", 512, 512, 512, 512, 1) < 0;
  lt += load_raw_tex(tex_font, "app0:alagard.raw", 512, 512, 512, 512, 1) < 0;
  return lt;
}
