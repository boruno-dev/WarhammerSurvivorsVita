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
static Tex portrait_tex[HERO_COUNT_ALL], portsil_tex[HERO_COUNT_ALL]; // and their shapes in white
static Tex wicon_tex[WEP_COUNT];
static Tex pasicon_tex[PASICON_COUNT]; // wargear and enhancements (.icon in their tables)
static Tex dmg_tex[10];
static Tex enemy_frames[ENEMY_TYPES][ENEMY_VAR_MAX][ENEMY_ANIM_MAX]; // [type][variant][frame]
static Tex bestiary_port[BEST_PORT_COUNT]; // one 128x128 portrait per bestiary entry
static Tex enemy_death_tex[ENEMY_TYPES][ENEMY_VAR_MAX][ENEMY_DEATH_MAX]; // death animation frames per (type, variant)
static Tex fx_tex[FX_FRAME_COUNT]; // weapon effects of the original (generated_fx.h)
static Tex destr_tex[6][8];           // destructible item frames (PROPS_DATA T_DS_*)
static Tex item_tex[ITEM_FRAME_COUNT]; // items, relics and chests (ITEM_ART)
static Tex skullgem_tex[3];            // small, middling and rich XP gems
static Tex tex_gem_o, tex_bolt_o, tex_shadow_o, tex_skull_o, tex_font_o;
static Tex tex_pot_o, tex_potfill_o;
static Tex *tex_shadow = &tex_shadow_o, *tex_skull = &tex_skull_o;
static Tex *tex_pot = &tex_pot_o, *tex_potfill = &tex_potfill_o;
static Tex *tex_gem = &tex_gem_o, *tex_bolt = &tex_bolt_o, *tex_font = &tex_font_o;
static Tex ui_hp_dock[2], ui_hp_bar[2]; // the player's health bar (0 = 40K, 1 = AoS)
static Tex uiarcb_tex[UIARC_COUNT + 2]; // the whole cards, 91x130, and the back of each deck
static Tex uiarc_tex[UIARC_COUNT];      // tarot and celestial cards, as in ARCANA_DEFS
static Tex ui_tex[UI_PIC_COUNT];        // menu and HUD pictures: see UI_OF in generated_ui.h
static Tex uibg_tex[UIBG_COUNT], uifx_tex[UIFX_COUNT], uich_tex[UICH_COUNT];
static Tex waaagh_tex[WAAAGH_PICS];     // the banner of the Ork Waaagh
static Tex waaagh_tex[WAAAGH_PICS];     // the banner of the Ork Waaagh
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
static Tex stage_banner_tex[STAGE_COUNT_ALL], stage_ph_tex[2]; // and what a locked mission shows
// PS Vita button glyphs (tools/make_glyphs.py)
enum { GLYPH_CROSS = 0, GLYPH_CIRCLE, GLYPH_TRIANGLE, GLYPH_SQUARE, GLYPH_L1, GLYPH_R1,
       GLYPH_START, GLYPH_SELECT, GLYPH_DPAD, GLYPH_STICK, GLYPH_LEFT, GLYPH_RIGHT, GLYPH_LOCK, GLYPH_COUNT };
static Tex glyph_tex[GLYPH_COUNT];

static int load_all_textures(int *banners_missing) {
  int lt = 0;
  {
    // heroes (all, HERO_DEFS order): walk frames (pow2 canvases) + portraits
    // enemy anim prefixes (ENEMY_DEFS order); dims/counts in generated_anims.h
    static const char *eprefix[ENEMY_TYPES] = {
      "grot", "orkboy", "gaunt", "plague", "pox", "tyrant", "terma", "loota", "norn",
      "ripper", "nob", "plaguebearer", "nurgling", "leaper", "sporemine", "warrior",
      "clanrat", "vermin", "stabba", "bloodreaver", "bloodletter", "stormvermin",
      "warbiker", "boss", "boss2", "vizzik", "skarbrand", "trugg", "guo",
      "carnifex", "typhus", "grukk", "makari", "plaguefurnace", "dankhold", "mangler",
      "skullcannon", "khorgorath", "nagash"};
    char pathbuf[80];
    for (int hh = 0; hh < HERO_COUNT_ALL; hh++) {
      for (int f = 0; f < 4; f++) {
        snprintf(pathbuf, sizeof(pathbuf), "app0:real_walk%d_%d.raw", hh, f);
        lt += load_raw_tex(&hero_frames_all[hh][f], pathbuf,
          HERO_WALK_DIMS[hh][2], HERO_WALK_DIMS[hh][3], HERO_WALK_DIMS[hh][2], HERO_WALK_DIMS[hh][3], 1) < 0;
      }
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_portsil%d.raw", hh);
      lt += load_raw_tex(&portsil_tex[hh], pathbuf, 32, 32, 32, 32, 1) < 0;
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_portrait%d.raw", hh);
      lt += load_raw_tex(&portrait_tex[hh], pathbuf, 32, 32, 32, 32, 1) < 0;
    }
    for (int t = 0; t < ENEMY_TYPES; t++) {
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
    for (int i = 0; i < ITEM_ART_COUNT; i++) {
      const ItemArt *a = &ITEM_ART[i];
      for (int f = 0; f < a->n; f++) {
        snprintf(pathbuf, sizeof(pathbuf), "app0:item_%d_%d.raw", i, f);
        lt += load_raw_tex(&item_tex[a->first + f], pathbuf, a->w, a->h, a->w, a->h, 1) < 0;
      }
    }
    for (int i = 0; i < 3; i++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_skullgem%d.raw", i);
      lt += load_raw_tex(&skullgem_tex[i], pathbuf, SKULLGEM_W, SKULLGEM_H, SKULLGEM_W, SKULLGEM_H, 1) < 0;
    }
    for (int wid = 0; wid < WEP_COUNT; wid++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_wicon_%s.raw", WEAPON_DEFS[wid].id);
      lt += load_raw_tex(&wicon_tex[wid], pathbuf, 32, 32, 32, 32, 1) < 0;
    }
    for (int pi = 0; pi < PASICON_COUNT; pi++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_pasicon%d.raw", pi);
      lt += load_raw_tex(&pasicon_tex[pi], pathbuf, 32, 32, 32, 32, 1) < 0;
    }
    for (int i = 0; i < UI_PIC_COUNT; i++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:%s_%d.raw", UI_IN_HUD[i] ? "uihud" : "ui", i);
      lt += load_raw_tex(&ui_tex[i], pathbuf, UI_PIC[i][0], UI_PIC[i][1], UI_PIC[i][0], UI_PIC[i][1], 1) < 0;
    }
    for (int i = 0; i < UIBG_COUNT; i++) lt += load_raw_tex(&uibg_tex[i], UIBG[i].file, UIBG[i].w, UIBG[i].h, UIBG[i].w, UIBG[i].h, 1) < 0;
    for (int i = 0; i < UIARC_COUNT; i++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:uiarc_%d.raw", i);
      lt += load_raw_tex(&uiarc_tex[i], pathbuf, 64, 64, 64, 64, 1) < 0;
    }
    for (int i = 0; i < UIARC_COUNT + 2; i++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:uiarcb_%d.raw", i);
      lt += load_raw_tex(&uiarcb_tex[i], pathbuf, 91, 130, 91, 130, 1) < 0;
    }
    for (int s = 0; s < 2; s++) for (int k = 0; k < 5; k++) for (int f = 0; f < UIFX_SEQ[s][k][1]; f++) {
      const short *q = UIFX_SEQ[s][k];
      snprintf(pathbuf, sizeof(pathbuf), "app0:uifx_%d.raw", q[0] + f);
      lt += load_raw_tex(&uifx_tex[q[0] + f], pathbuf, q[2], q[3], q[2], q[3], 1) < 0;
    }
    for (int i = 0; i < UICH_COUNT; i++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:uich_%d.raw", i);
      lt += load_raw_tex(&uich_tex[i], pathbuf, UICH[i][0], UICH[i][1], UICH[i][0], UICH[i][1], 1) < 0;
    }
    for (int s = 0; s < 2; s++) lt += load_raw_tex(&stage_ph_tex[s], s ? "app0:real_stageaos_Placeholder.raw" : "app0:real_stage40_Placeholder.raw", 456, 70, 512, 128, 1) < 0;
    for (int si = 0; si < STI_COUNT; si++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_stat_%s.raw", STATICON_NAMES[si]);
      lt += load_raw_tex(&ui_staticon[si], pathbuf, 16, 16, 16, 16, 1) < 0;
    }
    for (int i = 0; i < WAAAGH_PICS; i++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:ui_waaagh%d.raw", i);
      lt += load_raw_tex(&waaagh_tex[i], pathbuf, 269, 100, 269, 100, 1) < 0;
    }
    for (int i = 0; i < WAAAGH_PICS; i++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:ui_waaagh%d.raw", i);
      lt += load_raw_tex(&waaagh_tex[i], pathbuf, 269, 100, 269, 100, 1) < 0;
    }
    for (int d = 0; d < 10; d++) {
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_dmg%d.raw", d);
      lt += load_raw_tex(&dmg_tex[d], pathbuf, 16, 16, 16, 16, 1) < 0;
    }
    for (int s = 0; s < 2; s++) {
      const char *tag = s ? "aos" : "40";
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_ui%s_HUD_HealthBar_Dock.raw", tag);
      lt += load_raw_tex(&ui_hp_dock[s], pathbuf, 54, 11, 64, 16, 1) < 0;
      snprintf(pathbuf, sizeof(pathbuf), "app0:real_ui%s_HUD_HealthBar_Bar.raw", tag);
      lt += load_raw_tex(&ui_hp_bar[s], pathbuf, 3, 5, 4, 8, 1) < 0;
    }
    {
      int stage_missing = 0;
      for (int i = 0; i < STAGE_COUNT_ALL; i++) {
        snprintf(pathbuf, sizeof(pathbuf), "app0:real_stage%s_%s.raw",
                 STAGE_DEFS[i].silo == SILO_AOS ? "aos" : "40", STAGE_DEFS[i].banner + 19); // after "Button_StageSelect_"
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
  lt += load_raw_tex(tex_pot, "app0:real_pot.raw", 14, 16, 16, 16, 1) < 0;
  lt += load_raw_tex(tex_potfill, "app0:real_potfill.raw", 10, 10, 16, 16, 1) < 0;
  lt += load_raw_tex(tex_font, "app0:alagard.raw", 512, 512, 512, 512, 1) < 0;
  return lt;
}
