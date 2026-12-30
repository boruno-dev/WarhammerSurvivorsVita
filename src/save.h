// save.txt: one "key first values..." line per 24 values, zeros left out. The
// keys come from the tables below, so a new counter only needs a row there.
// Saves of version 5 and older (one purse for both universes) are converted.
#pragma once
#include "generated_save5.h"
typedef struct { const char *key; char type; unsigned short n; unsigned at; } SaveField; // type: i 32-bit, x 32-bit written in hex, b byte
#define SFI(key, type, T, field) { key, type, sizeof(((T *)0)->field) / ((type) == 'b' ? 1 : 4), offsetof(T, field) }
static const SaveField SILO_FIELDS[] = {
  SFI("coins", 'i', Silo, coins), SFI("spent", 'i', Silo, spent), SFI("up", 'b', Silo, up), SFI("up_off", 'b', Silo, up_off),
  SFI("wep_open", 'x', Silo, wep_open), SFI("item_open", 'x', Silo, item_open), SFI("pas_open", 'x', Silo, pas_open), SFI("arc_open", 'x', Silo, arc_open),
  SFI("stage_open", 'x', Silo, stage_open), SFI("hyper_open", 'x', Silo, hyper_open), SFI("hero_shown", 'x', Silo, hero_shown), SFI("hero_open", 'x', Silo, hero_open),
  SFI("wep_seen", 'x', Silo, wep_seen), SFI("item_seen", 'x', Silo, item_seen), SFI("pas_seen", 'x', Silo, pas_seen), SFI("arc_seen", 'x', Silo, arc_seen),
  SFI("sealed_wep", 'x', Silo, sealed_wep), SFI("sealed_item", 'x', Silo, sealed_item), SFI("sealed_pas", 'x', Silo, sealed_pas),
  SFI("trades", 'x', Silo, trades), SFI("rescued", 'x', Silo, rescued), SFI("wins", 'x', Silo, wins),
  SFI("victories", 'i', Silo, victories), SFI("time", 'i', Silo, time), SFI("best_time", 'i', Silo, best_time), SFI("best_level", 'i', Silo, best_level),
  SFI("damage", 'i', Silo, life.damage), SFI("taken", 'i', Silo, life.taken), SFI("retaliated", 'i', Silo, life.retaliated), SFI("negated", 'i', Silo, life.negated),
  SFI("healed", 'i', Silo, life.healed), SFI("overhealed", 'i', Silo, life.overhealed), SFI("earned", 'i', Silo, life.coins),
  SFI("deaths", 'i', Silo, life.deaths), SFI("kills", 'i', Silo, life.kills), SFI("merchants", 'i', Silo, life.merchants), SFI("chests", 'i', Silo, life.chests), SFI("chests2", 'i', Silo, life.chests2), SFI("chests3", 'i', Silo, life.chests3),
  SFI("evolved", 'i', Silo, life.evolved), SFI("lights", 'i', Silo, life.lights), SFI("status", 'i', Silo, life.status),
  SFI("kills_type", 'i', Silo, life.kills_type), SFI("kills_page", 'i', Silo, life.kills_page), SFI("kills_stage", 'i', Silo, life.kills_stage), SFI("kills_wep", 'i', Silo, life.kills_wep),
  SFI("pickups", 'i', Silo, life.pickups), SFI("hero_damage", 'i', Silo, life.hero_damage), SFI("hero_retal", 'i', Silo, life.hero_retal), SFI("manual", 'i', Silo, life.manual),
};
static const SaveField SAVE_FIELDS[] = {
  SFI("ach", 'x', SaveData, ach), SFI("best_seen", 'x', SaveData, best_seen), SFI("boss_met", 'x', SaveData, boss_met), SFI("skins", 'x', SaveData, skins), SFI("paints", 'x', SaveData, paints),
  SFI("borders", 'i', SaveData, borders), SFI("dmg_numbers", 'i', SaveData, dmg_numbers), SFI("screen_shake", 'i', SaveData, screen_shake), SFI("flashing_vfx", 'i', SaveData, flashing_vfx),
  SFI("invert_stages", 'i', SaveData, invert_stages), SFI("map_guides", 'i', SaveData, map_guides), SFI("map_pickups", 'i', SaveData, map_pickups),
  SFI("music_on", 'i', SaveData, music_on), SFI("music_vol", 'i', SaveData, music_vol), SFI("sfx_vol", 'i', SaveData, sfx_vol),
};
#define SAVE_ROWS(a) (int)(sizeof(a) / sizeof(*(a)))
static void save_put(FILE *f, const char *prefix, const SaveField *t, int nt, const void *base) {
  for (int k = 0; k < nt; k++) {
    const unsigned *v = (const unsigned *)((const char *)base + t[k].at); const unsigned char *b = (const unsigned char *)v;
    for (int i = 0; i < t[k].n; i += 24) {
      int end = i + 24 < t[k].n ? i + 24 : t[k].n, any = 0;
      for (int j = i; j < end; j++) any |= t[k].type == 'b' ? b[j] : v[j] != 0;
      if (!any && prefix[0]) continue;       // settings are always written: 0 is not their default
      fprintf(f, "%s%s %d", prefix, t[k].key, i);
      for (int j = i; j < end; j++) fprintf(f, t[k].type == 'x' ? " %x" : " %d", t[k].type == 'b' ? b[j] : v[j]);
      fputc('\n', f);
    }
  }
}
static void save_format(const SaveData *s, int sfx_on) {
  FILE *f = fopen(DATA_DIR "/save.new", "w"); // a crash or an empty battery while writing leaves the old one alone
  if (!f) return;
  static char whole[40 * 1024];
  setvbuf(f, whole, _IOFBF, sizeof(whole)); // one write instead of dozens
  fprintf(f, "version 6\nsfx_on %d\n", sfx_on);
  save_put(f, "", SAVE_FIELDS, SAVE_ROWS(SAVE_FIELDS), s);
  save_put(f, "40k.", SILO_FIELDS, SAVE_ROWS(SILO_FIELDS), &s->u[0]);
  save_put(f, "aos.", SILO_FIELDS, SAVE_ROWS(SILO_FIELDS), &s->u[1]);
  int ok = fprintf(f, "end\n") > 0 && !ferror(f);
  if (fclose(f) != 0 || !ok) return;
  sceIoRemove(DATA_DIR "/save.txt");
  sceIoRename(DATA_DIR "/save.new", DATA_DIR "/save.txt");
}
static int save_nums(char *p, unsigned *v, int max, int hex) {
  int n = 0;
  for (char *e; n < max; p = e) { v[n] = hex ? (unsigned)strtoull(p, &e, 16) : (unsigned)strtol(p, &e, 10); if (e == p) break; n++; }
  return n;
}
static int save_get(char *line, const SaveField *t, int nt, void *base) {
  char *sp = strchr(line, ' ');
  if (!sp) return 0;
  for (int k = 0; k < nt; k++) {
    if (strlen(t[k].key) != (size_t)(sp - line) || strncmp(line, t[k].key, (size_t)(sp - line))) continue;
    char *rest; int at = (int)strtol(sp, &rest, 10);
    unsigned v[24]; int n = save_nums(rest, v, 24, t[k].type == 'x');
    for (int i = 0; i < n && at + i < t[k].n; i++) {
      if (at + i < 0) continue;
      if (t[k].type == 'b') ((unsigned char *)base + t[k].at)[at + i] = (unsigned char)v[i];
      else ((unsigned *)((char *)base + t[k].at))[at + i] = v[i];
    }
    return 1;
  }
  return 0;
}
// ---- version 5 and older
static struct { int ver, gold, meta[15], stats[4], life[10]; unsigned long long heroes, seen[2]; unsigned stages, paints, pas_seen, ach[16], trades;
  int stage_level[12], kills_type[29], kills_hero[HERO_COUNT_ALL], dmg[HERO_COUNT_ALL], retal[HERO_COUNT_ALL], ms[3]; unsigned wins[HERO_COUNT_ALL], rescues[HERO_COUNT_ALL]; int nsl; } v5;
static void save5_line(char *l) {
  int music[2] = {SV.music_on, sfx_enabled};
#define V5(key) (strncmp(l, key " ", sizeof(key)) == 0)
#define ARGS(key) l + sizeof(key)
#define V5_ARR(key, a, hex) if (V5(key)) { save_nums(ARGS(key), (unsigned *)(a), sizeof(a) / 4, hex); return; }
  if (V5("gold")) { v5.gold = atoi(ARGS("gold")); return; }
  if (V5("unlock")) { if (v5.ver >= 2) v5.heroes = strtoull(ARGS("unlock"), NULL, 16); return; } // version 1 had another order
  if (V5("stages")) { v5.stages = (unsigned)strtoul(ARGS("stages"), NULL, 16); return; }
  if (V5("paints")) { v5.paints = (unsigned)strtoul(ARGS("paints"), NULL, 16); return; }
  if (V5("seen")) { sscanf(ARGS("seen"), "%llx %llx %x", &v5.seen[0], &v5.seen[1], &v5.pas_seen); return; }
  if (V5("music")) { save_nums(ARGS("music"), (unsigned *)music, 2, 0); SV.music_on = music[0]; sfx_enabled = music[1]; return; }
  if (V5("settings")) { sscanf(ARGS("settings"), "%d %d %d %d %d %d %d %d %d", &SV.borders, &SV.dmg_numbers, &SV.screen_shake, &SV.flashing_vfx, &SV.invert_stages, &SV.map_guides, &SV.map_pickups, &SV.music_vol, &SV.sfx_vol); return; }
  if (V5("v5sl")) { v5.nsl += save_nums(ARGS("v5sl"), (unsigned *)v5.stage_level + v5.nsl, 12 - v5.nsl, 0); return; }
  if (V5("v5ms")) { sscanf(ARGS("v5ms"), "%d %d %d %x", &v5.ms[0], &v5.ms[1], &v5.ms[2], &v5.trades); return; }
  V5_ARR("meta", v5.meta, 0) V5_ARR("stats", v5.stats, 0) V5_ARR("life", v5.life, 0) V5_ARR("ach", v5.ach, 1) V5_ARR("best", SV.best_seen, 1)
  V5_ARR("v5wn", v5.wins, 1) V5_ARR("v5re", v5.rescues, 0) V5_ARR("v5kh", v5.kills_hero, 0) V5_ARR("v5kt", v5.kills_type, 0) V5_ARR("v5dm", v5.dmg, 0) V5_ARR("v5rt", v5.retal, 0)
}
static void save5_convert(void) { // coins and upgrade ranks go to both universes, the rest to the one it belongs to
  static const unsigned char UP_OF[15] = {UP_STRENGTH, UP_SAVES, UP_RELOAD, UP_WOUNDS, UP_TOUGHNESS, UP_SUSTAIN, UP_RANGE, UP_ATTACKS, UP_SKILL, UP_MOVE, UP_AURA, UP_CHANCE, UP_VETERANCY, UP_CORRUPTION, UP_REDEPLOYMENT};
  int was = silo_sel;
  for (int s = 0; s < 2; s++) {
    Silo *u = &SV.u[silo_sel = s];
    u->coins = v5.gold;
    for (int i = 0; i < 15; i++) {
      int n = v5.meta[i] < UP_DEFS[UP_OF[i]].ranks ? v5.meta[i] : UP_DEFS[UP_OF[i]].ranks;
      while (u->up[UP_OF[i]] < n) { u->spent += up_price(UP_OF[i]); u->up[UP_OF[i]]++; }
    }
    for (int i = 0; i < 12; i++) if (STAGE_DEFS[i].silo == s) {
      if ((v5.stages >> i) & 1u) u->stage_open |= 1u << i;
      if (u->best_level < v5.stage_level[i]) u->best_level = v5.stage_level[i];
      if ((v5.trades >> i) & 1u) u->trades[0] |= 1u << i;
    }
    for (int i = 0; i < HERO_COUNT_ALL; i++) if (HERO_DEFS[i].silo == s) {
      if ((v5.heroes >> i) & 1ull) { BIT_SET(u->hero_open, i); BIT_SET(u->hero_shown, i); }
      if (v5.rescues[i]) { BIT_SET(u->rescued, i); BIT_SET(u->hero_shown, i); }
      u->wins[i] = v5.wins[i]; u->victories += bits_set(v5.wins[i]);
      u->life.hero_damage[i] = v5.dmg[i]; u->life.damage += v5.dmg[i]; u->life.hero_retal[i] = v5.retal[i]; u->life.retaliated += v5.retal[i];
      u->life.kills += v5.kills_hero[i];
    }
    for (int i = 0; i < WEP_COUNT && i < 128; i++)
      if (in_silo(WEP_META[i].silos, s) && WEP_META[i].pc && ((v5.seen[i >> 6] >> (i & 63)) & 1ull)) BIT_SET(u->wep_seen, i);
    for (int i = 0; i < 29; i++) if (u->life.kills) u->life.kills_type[i] = v5.kills_type[i];
    u->pas_seen = v5.pas_seen;
  }
  float share = (float)SV.u[0].life.kills / fmaxf(1.0f, (float)(SV.u[0].life.kills + SV.u[1].life.kills));
  if (SV.u[0].life.kills + SV.u[1].life.kills == 0) share = 1;
  for (int s = 0; s < 2; s++) { // these were only counted together
    Silo *u = &SV.u[s]; float p = s ? 1 - share : share;
    u->time = (int)((float)v5.stats[1] * p); u->best_time = p > 0 ? v5.life[9] : 0;
    u->life.taken = (long)((float)v5.life[1] * p); u->life.healed = (long)((float)v5.life[2] * p); u->life.negated = (long)((float)v5.life[3] * p);
    u->life.coins = (long)((float)v5.life[4] * p); u->life.deaths = (int)((float)v5.life[8] * p);
    u->life.status[0] = (int)((float)v5.ms[1] * p); u->life.status[1] = (int)((float)v5.ms[2] * p);
  }
  for (int i = 0; i < 12; i++) if (((v5.paints >> i) & 1u) && V5_POT[i] >= 0) SV.paints |= 1u << V5_POT[i];
  for (int i = 0; i < V5_ACH_COUNT; i++) if (((v5.ach[i >> 5] >> (i & 31)) & 1u) && V5_ACH[i] >= 0) ach_complete(V5_ACH[i]);
  ach_news_n = 0;
  for (int i = 0; i < 2; i++) SV.u[i].coins = v5.gold > SV.u[i].coins ? v5.gold : SV.u[i].coins;
  silo_sel = was;
}
static void save_load(void) {
  memset(&SV, 0, sizeof(SV));
  SV.music_on = 1; SV.music_vol = SV.sfx_vol = 10;
  SV.borders = 2; // Semi-Transparent
  SV.dmg_numbers = SV.map_guides = SV.map_pickups = 1;
  FILE *f = fopen(DATA_DIR "/save.txt", "r");
  if (!f) { sceIoRename(DATA_DIR "/save.new", DATA_DIR "/save.txt"); f = fopen(DATA_DIR "/save.txt", "r"); }
  if (f) {
    static char line[1024];
    int ver = 0;
    while (fgets(line, sizeof(line), f)) {
      if (strncmp(line, "version ", 8) == 0) {
        v5.ver = ver = atoi(line + 8);
        if (ver > 5) continue;
        FILE *in = fopen(DATA_DIR "/save.txt", "rb"), *out = in ? fopen(DATA_DIR "/save_v5.txt", "wb") : NULL; // kept, in case
        if (out) { static char b[4096]; for (size_t n; (n = fread(b, 1, sizeof(b), in)) > 0;) fwrite(b, 1, n, out); fclose(out); }
        if (in) fclose(in);
      }
      else if (ver <= 5) save5_line(line);
      else if (strncmp(line, "sfx_on ", 7) == 0) sfx_enabled = atoi(line + 7);
      else if (strncmp(line, "40k.", 4) == 0) save_get(line + 4, SILO_FIELDS, SAVE_ROWS(SILO_FIELDS), &SV.u[0]);
      else if (strncmp(line, "aos.", 4) == 0) save_get(line + 4, SILO_FIELDS, SAVE_ROWS(SILO_FIELDS), &SV.u[1]);
      else save_get(line, SAVE_FIELDS, SAVE_ROWS(SAVE_FIELDS), &SV);
    }
    fclose(f);
    if (ver <= 5) { save5_convert(); log_line("save version %d converted", ver); }
  }
  save_write();
  music_gain = SV.music_on ? 0.30f * (float)SV.music_vol / 10.0f : 0.0f;
  log_line("save loaded: coins %d / %d, objectives %d, victories %d / %d", SV.u[0].coins, SV.u[1].coins, bits_set_n(SV.ach, ACH_WORDS), SV.u[0].victories, SV.u[1].victories);
}
