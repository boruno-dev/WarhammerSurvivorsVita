// Progression: character stats, coins, upgrades, unlocks and objectives, by the
// rules of the original (see results/behaviour_spec.md). The tables are in
// generated_meta.h. Everything here is kept per universe (40K / Age of Sigmar),
// except which objectives are done. Included by main.c after the player state.
#pragma once

// ---------------------------------------------------------------- save data
#define ACH_WORDS ((ACH_COUNT + 31) / 32)
#define STAT_KINDS 3          // status counters: slowed, burning, poisoned
typedef struct {              // what objectives count, once for all runs and once for this run
  long damage, taken, retaliated, negated, healed, overhealed, coins;
  int deaths, kills, merchants, chests, chests2, chests3, evolved, lights; // chests2, 3: those of 3 and of 5 prizes
  int status[STAT_KINDS + 1];
  int kills_type[VAR_COUNT], kills_page[BEST_PORT_COUNT]; // type: of ENEMY_VARS; page: of the Bestiarium
  int kills_stage[16];
  int kills_wep[WEP_COUNT];
  int pickups[IT_COUNT];
  int hero_damage[HERO_COUNT_ALL], hero_retal[HERO_COUNT_ALL];
  int manual[MAN_COUNT];
} Counts;
typedef struct {              // one universe
  int coins, spent;           // spent: on upgrades, all given back by a refund
  unsigned char up[UP_COUNT], up_off[UP_COUNT];
  unsigned int wep_open[4], item_open[4], pas_open, arc_open, stage_open, hyper_open, hero_shown[2], hero_open[2];
  unsigned int wep_seen[4], item_seen[4], pas_seen, arc_seen, sealed_wep[4], sealed_item[4], sealed_pas;
  unsigned int trades[2];     // signed trade agreements: a bit per mission, for each AoS merchant
  unsigned int rescued[2];
  unsigned int wins[HERO_COUNT_ALL]; // missions completed with each hero
  int victories, time, best_time, best_level;
  Counts life;
} Silo;
typedef struct {
  Silo u[2];
  unsigned int ach[ACH_WORDS], best_seen[3], boss_met[2], skins, paints; // boss_met: kinds of boss that have turned up
  int music_on, music_vol, sfx_vol; // volumes 0..10
  int borders, dmg_numbers, screen_shake, flashing_vfx, invert_stages, map_guides, map_pickups;
} SaveData;
static SaveData SV;
static Counts run_counts;      // this run's
static int silo_sel;
#define U (&SV.u[silo_sel])
#define BIT_GET(a, i) (((a)[(i) >> 5] >> ((i) & 31)) & 1u)
#define BIT_SET(a, i) ((a)[(i) >> 5] |= 1u << ((i) & 31))
#define COUNT(field, v) do { U->life.field += (v); run_counts.field += (v); } while (0)
#define SILO_BIT(s) (1u << (s))
#define in_silo(silos, s) (((silos) >> (s)) & 1u)

static int bits_set(unsigned v) { int n = 0; for (; v; v &= v - 1) n++; return n; }
static int bits_set_n(const unsigned *a, int n) { int c = 0; for (int i = 0; i < n; i++) c += bits_set(a[i]); return c; }

// ---------------------------------------------------------------- stats
static void stats_add(const StatMod *m, float times) { // PlayerStatsUpgrade: everything is a sum, except the pickup range
  if (m->stat == STAT_MAGNET) P.st[STAT_MAGNET] *= 1.0f + m->v * times;
  else P.st[m->stat] += m->v * times;
}
static void stats_ref(Ref r, float times) { for (int i = 0; i < r.n; i++) stats_add(&MODS[r.at + i], times); }
static void hp_add(Ref r, float times) { // percentages of Wounds compound, plain numbers (heroes' bonuses) add
  for (int i = 0; i < r.n; i++) {
    const StatMod *m = &MODS[r.at + i];
    if (m->stat != STAT_MAXHP) stats_add(m, times);
    else if (m->v < 1.0f) P.st[STAT_MAXHP] *= 1.0f + m->v * times;
    else P.st[STAT_MAXHP] += m->v * times;
  }
}
static int up_max(int s, int i);
static int up_rank(int s, int i) { // ranks in force: bought ones (unless switched off) and the other universe's bonus
  const Silo *u = &SV.u[s];
  int n = UP_DEFS[i].special ? up_max(s, i) < u->up[i] ? up_max(s, i) : u->up[i] : u->up[i];
  if (u->up_off[i]) return 0;
  return n + (UP_DEFS[i].cross && SV.u[!s].up[i] >= UP_DEFS[i].ranks);
}
static int equipment_count(void) {
  int n = P.w_count;
  for (int i = 0; i < PAS_COUNT; i++) n += P.pas_lvl[i] > 0;
  return n;
}
static unsigned stats_gen = 0;                              // counts up whenever the characteristics are worked out anew
static void stat_caps(void) {
  static const struct { int stat; float max; } M[] = {{STAT_POWER, 10}, {STAT_AREA, 10}, {STAT_AMOUNT, 10}, {STAT_SPEED, 5}, {STAT_DURATION, 5}, {STAT_ARMOR, 50}};
  for (int i = 0; i < (int)(sizeof(M) / sizeof(*M)); i++) P.st[M[i].stat] = fminf(P.st[M[i].stat], M[i].max);
}
static void stats_out(void) { // what weapons read of them
  P.might = P.st[STAT_POWER]; P.area_mul = P.st[STAT_AREA]; P.prj_spd_mul = P.st[STAT_SPEED]; P.dur_mul = P.st[STAT_DURATION];
  P.cd_mul = fmaxf(P.st[STAT_COOLDOWN], 0.1f);
}
static void upgrade_stats(void) {
  for (int i = 0; i < UP_COUNT; i++) // the last rank's row again for the bonus of the other universe
    for (int r = 0, n = up_rank(silo_sel, i); r < n; r++) hp_add(UP_DEFS[i].lv[r < UP_DEFS[i].ranks ? r : UP_DEFS[i].ranks - 1], 1);
}
static void recompute_stats(void) {
  stats_gen++;
  const HeroMeta *h = &HERO_META[P.hero];
  float hp_was = P.maxhp;
  memcpy(P.st, h->base, sizeof(P.st));
  P.st[STAT_MAGNET] = 1.0f + h->base[STAT_MAGNET];
  upgrade_stats();
  int more = P.pas_lvl[PAS_MASTER_RUNE] > 0; // +1 level to every other bit of wargear held
  for (int i = 0; i < PAS_COUNT; i++) {
    int n = P.pas_lvl[i];
    if (!n) continue;
    if (more && i != PAS_MASTER_RUNE) n++;
    for (int r = 0; r < n; r++) hp_add(PASSIVE_DEFS[i].lv[r < PASSIVE_DEFS[i].max_rank ? r : PASSIVE_DEFS[i].max_rank - 1], 1);
  }
  for (int i = 0; i < h->levels.n; i++) if (P.level >= HERO_LEVELS[h->levels.at + i].level) hp_add(HERO_LEVELS[h->levels.at + i].m, 1);
  hp_add(h->per_level, (float)(P.level - 1));
  hp_add(h->per_equipment, (float)equipment_count());
  hp_add(h->per_weapon, (float)P.w_count);
  hp_add(h->per_follower, (float)followers_for(h->follow_facs));
  for (int i = 0; i < STAT_COUNT; i++) P.st[i] += P.bonus[i]; // pickups, relics and arcanas of this run
  P.st[STAT_LUCK] += cur_luck_bonus;
  heroes_stats();
  arcana_stats();
  stat_caps(); stats_out();
  P.armor = P.st[STAT_ARMOR]; P.regen = P.st[STAT_REGEN]; P.magnet = 30.0f * P.st[STAT_MAGNET]; // MagnetZone.Radius
  P.speed = 82.5f * cur_player_mul * fmaxf(P.st[STAT_MOVE], 0.0f); // GameManager.PlayerPxSpeed
  P.maxhp = P.st[STAT_MAXHP];
  if (hp_was > 0 && P.maxhp > hp_was) P.hp += P.maxhp - hp_was;
  if (P.hp > P.maxhp) P.hp = P.maxhp;
}
static float stat_luck(void) { return P.st[STAT_LUCK]; }
static float stat_curse(void) { return P.st[STAT_CURSE]; }
static int amount_bonus(void) { return (int)P.st[STAT_AMOUNT]; }
static int revivals_left(void) { int n = (int)P.st[STAT_REVIVALS] - P.revived; return n > 0 ? n : 0; }
static int rerolls_left(void) { return (int)P.st[STAT_REROLLS] - P.rerolled; }
static int skips_left(void) { return (int)P.st[STAT_SKIPS] - P.skipped; }
static int banishes_left(void) { if (fin_kind == 2) return 0; return (int)P.st[STAT_BANISH] - P.banished; }

// ---------------------------------------------------------------- coins and upgrades
static int up_bought(int s) { int n = 0; for (int i = 0; i < UP_COUNT; i++) n += SV.u[s].up[i]; return n; }
static int up_price(int i) { // base x (rank + 1) + floor(20 x 1.1^ranks bought); the first one just costs its base
  int all = up_bought(silo_sel);
  return all ? UP_DEFS[i].price * (U->up[i] + 1) + (int)floorf(20.0f * powf(1.1f, (float)all)) : UP_DEFS[i].price;
}
static int ach_done(int i) { return BIT_GET(SV.ach, i); }
static int up_max(int s, int i) { // Reroll, Skip, Banish: a rank for every objective that has been done in either universe
  (void)s;
  if (!UP_DEFS[i].special || i == UP_SEAL) return UP_DEFS[i].ranks;
  int n[2] = {0, 0};
  for (int a = 0; a < ACH_COUNT; a++)
    for (int r = 0; r < ACH_DEFS[a].rewards.n; r += 2) {
      const short *w = &LISTS[ACH_DEFS[a].rewards.at + r];
      if (w[0] == RW_UPGRADE && w[1] == i && ach_done(a)) for (int k = 0; k < 2; k++) n[k] += (int)in_silo(ACH_DEFS[a].silos, k);
    }
  int m = n[0] > n[1] ? n[0] : n[1];
  return m < UP_DEFS[i].ranks ? m : UP_DEFS[i].ranks;
}
static int up_shown(int i) { return !UP_DEFS[i].hidden || up_max(silo_sel, i) > 0 ? (UP_DEFS[i].hidden && !UP_DEFS[i].special ? 0 : 1) : 0; }
static int up_buy(int i) {
  int price = up_price(i);
  if (U->up[i] >= up_max(silo_sel, i) || U->coins < price) return 0;
  U->coins -= price; U->spent += price; U->up[i]++;
  return 1;
}
static void up_refund(void) { U->coins += U->spent; U->spent = 0; memset(U->up, 0, sizeof(U->up)); }
static int seal_slots(void) { static const unsigned char SLOTS[] = {0, 5, 10, 15, 40}; return SLOTS[U->up[UP_SEAL] < 4 ? U->up[UP_SEAL] : 4]; }
static int seals_used(void) { return bits_set_n(U->sealed_wep, 4) + bits_set_n(U->sealed_item, 4) + bits_set(U->sealed_pas); }

static void coins_bank(float v) { // PlayerOptions.AddCoins: into the purse at once
  static float part[2];
  part[silo_sel] += v;
  int n = (int)part[silo_sel];
  part[silo_sel] -= (float)n;
  U->coins += n; run_coins += n; COUNT(coins, n);
}
static void coins_add(float v) { coins_bank(v * cur_gold_mul * P.st[STAT_GREED]); }

// ---------------------------------------------------------------- unlocks
static int hero_shown(int i) { return HERO_META[i].pc && (!HERO_META[i].hidden || BIT_GET(U->hero_shown, i)); }
static int hero_unlocked(int i) { return HERO_META[i].pc && hero_shown(i) && (BIT_GET(U->hero_open, i) || HERO_META[i].price == 0); }
static int hero_price(int i) { return HERO_META[i].price; }
static int hero_buy(int i) {
  if (!hero_shown(i) || hero_unlocked(i) || U->coins < hero_price(i)) return 0;
  U->coins -= hero_price(i); BIT_SET(U->hero_open, i);
  return 1;
}
static int weapon_open(int w) { return WEP_META[w].pc && (WEP_META[w].unlocked || BIT_GET(U->wep_open, w)); }
static int passive_open(int p) { return PASSIVE_DEFS[p].unlocked || ((U->pas_open >> p) & 1u); }
static int item_open(int i) { return ITEM_DEFS[i].unlocked || BIT_GET(U->item_open, i); }
static int relic_have(int i) { return BIT_GET(U->item_seen, i); }
static int stage_is_unlocked(int i) { return stage_force == i || STAGE_DEFS[i].unlocked || ((U->stage_open >> i) & 1u); }
static int stage_hyper_open(int i) { return STAGE_DEFS[i].hyper_unlocked || ((U->hyper_open >> i) & 1u); }
static int stage_count(void) { int n = 0; for (int i = 0; i < STAGE_COUNT_ALL; i++) n += STAGE_DEFS[i].silo == silo_sel; return n; }
static void weapon_seen(int w, int lvl) {
  (void)lvl;
  BIT_SET(U->wep_seen, w);
}
static void passive_seen(int p) { U->pas_seen |= 1u << p; }

// ---------------------------------------------------------------- objectives
static int run_active(void) { return P.maxhp > 0 && (state == ST_PLAY || state == ST_LEVELUP || state == ST_PAUSE || state == ST_GAMEOVER); }
static int run_won;
static unsigned char run_boss_level[ENEMY_TYPES]; // the hero's level when each kind of boss first died this run
static int run_purity;
static long list_sum(Ref r, const int *of, int all, int need) { // each entry must get there, or any of them
  long best = 0; int ok = 0;
  for (int i = 0; i < r.n; i++) {
    long v = of[LISTS[r.at + i]];
    if (v > best) best = v;
    ok += v >= need;
  }
  if (!all) return best;
  return r.n == 1 ? best : ok >= r.n ? need : ok; // several: shown as so many of them
}
static int list_has(Ref r, int v) { for (int i = 0; i < r.n; i++) if (LISTS[r.at + i] == v) return 1; return 0; }
static int evo_takes(int e, int w) { return WEP_EVO_FROM[e] == w || list_has(WEP_META[e].need, w) || list_has(WEP_META[e].need_max, w); } // equipment w goes into evolution e
static int equipment_level(int w) { // 1000 and up: a passive
  if (w >= 1000) return P.pas_lvl[w - 1000];
  for (int i = 0; i < P.w_count; i++) {
    if (P.w_id[i] == w) return P.w_lvl[i];
    if (WEP_EVO_FROM[P.w_id[i]] == w) return WEAPON_DEFS[w].max_level; // evolved since
  }
  return 0;
}
static int equipment_seen(int w) { return w >= 1000 ? (int)((U->pas_seen >> (w - 1000)) & 1u) : (int)BIT_GET(U->wep_seen, w); }
static const int *family_kills(const Counts *c) { // of the kinds that objectives name, with those that count as them
  static int n[ENEMY_TYPES]; memset(n, 0, sizeof(n));
  for (int v = 0; v < VAR_COUNT; v++) if (VAR_KEYS[v].counts >= 0) n[VAR_KEYS[v].counts] += c->kills_type[v];
  return n;
}
static int faction_kills(const Counts *c, unsigned facs, unsigned kws) {
  int n = 0;
  for (int t = 0; t < VAR_COUNT; t++)
    if ((!facs || (VAR_KEYS[t].facs & facs)) && (!kws || (VAR_KEYS[t].kws & kws))) n += c->kills_type[t];
  return n;
}
static int relics_found(int s) { int n = 0; for (int i = 0; i < IT_COUNT; i++) n += ITEM_DEFS[i].relic && in_silo(ITEM_DEFS[i].silos, s) && BIT_GET(SV.u[s].item_seen, i); return n; }
static int ach_need(const AchDef *a) { // how far the bar goes
  if (a->manual >= 0 || a->cat == OC_MANUAL) return a->need;
  if (a->cat == OC_COLLECTED || a->cat == OC_REQUIRE_ACHIEVEMENTS) { int n = a->weapons.n + a->items.n + a->pots.n + a->arcanas.n + a->achs.n; return n ? n : 1; }
  if (a->cat == OC_STAGE_COMPLETED || a->cat == OC_TRADE_AGREEMENT) return a->stages.n ? a->stages.n : 1;
  return a->need;
}
static long ach_progress(int i) {
  const AchDef *a = &ACH_DEFS[i];
  if (ach_done(i)) return ach_need(a);
  const Counts *c = a->life ? &U->life : &run_counts;
  int run = run_active();
  if (a->manual >= 0) return a->life || a->need > 1 ? U->life.manual[a->manual] : (U->life.manual[a->manual] ? a->need : 0);
  // within one run: only on the right mission and with the right hero
  int here = run && (!a->stages.n || list_has(a->stages, cur_stage_idx)) && (!a->heroes.n || list_has(a->heroes, P.hero)) &&
             (!a->hero_facs || (HERO_META[P.hero].facs & a->hero_facs));
  if (!a->life && !here) return 0;
  int hero = a->heroes.n ? LISTS[a->heroes.at] : -1;
  switch (a->cat) {
    case OC_DAMAGE_INFLICTED: return hero >= 0 ? c->hero_damage[hero] : c->damage;
    case OC_DAMAGE_TAKEN: return c->taken;
    case OC_DAMAGE_RETALIATED: return hero >= 0 ? c->hero_retal[hero] : c->retaliated;
    case OC_DAMAGE_NEGATED: return c->negated;
    case OC_DEATHS: return c->deaths;
    case OC_ENEMIES_KILLED:
      if (a->life && a->stages.n) { long n = 0; for (int k = 0; k < a->stages.n; k++) n += c->kills_stage[LISTS[a->stages.at + k]]; return n; }
      if (a->weapons.n) { // shared ones count both universes
        long n = 0;
        for (int k = 0; k < a->weapons.n; k++) n += a->silos == 3 ? SV.u[0].life.kills_wep[LISTS[a->weapons.at + k]] + SV.u[1].life.kills_wep[LISTS[a->weapons.at + k]] : c->kills_wep[LISTS[a->weapons.at + k]];
        return n;
      }
      if (a->below_level) {
        for (int k = 0; k < a->enemies.n; k++) { int l = run_boss_level[LISTS[a->enemies.at + k]]; if (l && l < a->below_level) return a->need; }
        return 0;
      }
      if (a->enemies.n) return list_sum(a->enemies, family_kills(c), a->all, a->need);
      if (a->facs || a->kws) return faction_kills(c, a->facs, a->kws);
      return c->kills;
    case OC_APPLY_STATUS: return c->status[a->status];
    case OC_HEALED_AMOUNT: return c->healed;
    case OC_OVERHEALED_AMOUNT: return c->overhealed;
    case OC_PICKUP_AMOUNT: return LISTS[a->items.at] == -2 ? c->chests : list_sum(a->items, c->pickups, a->all, a->need);
    case OC_PAINTPOT_AMOUNT: { long n = 0; for (int k = 0; k < POT_COUNT; k++) n += ((SV.paints >> k) & 1u) && in_silo(a->silos, POT_DEFS[k].silo); return n; }
    case OC_COLLECTED: {
      long n = 0;
      for (int k = 0; k < a->weapons.n; k++) n += equipment_seen(LISTS[a->weapons.at + k]);
      for (int k = 0; k < a->items.n; k++) n += BIT_GET(U->item_seen, LISTS[a->items.at + k]);
      for (int k = 0; k < a->pots.n; k++) n += (SV.paints >> LISTS[a->pots.at + k]) & 1u;
      for (int k = 0; k < a->arcanas.n; k++) n += (U->arc_seen >> LISTS[a->arcanas.at + k]) & 1u;
      return n;
    }
    case OC_RESCUED: return hero >= 0 ? (long)BIT_GET(U->rescued, hero) : (long)bits_set_n(U->rescued, 2);
    case OC_STAGE_COMPLETED: {
      if (!a->life) return run_won ? ach_need(a) : 0;
      long n = 0;
      for (int k = 0; k < a->stages.n; k++) n += (U->wins[hero] >> LISTS[a->stages.at + k]) & 1u;
      return n;
    }
    case OC_TIME_SURVIVED: return a->max_weapons && P.w_count > a->max_weapons ? 0 : (long)elapsed;
    case OC_REACH_CHARACTER_LEVEL: return P.level;
    case OC_REACH_WEAPON_RANK: {
      long m = 99;
      for (int k = 0; k < a->weapons.n; k++) { long l = equipment_level(LISTS[a->weapons.at + k]); if (l < m) m = l; }
      return m == 99 ? 0 : m;
    }
    case OC_FOLLOWERS: return followers_for(0);
    case OC_CURRENCY: return a->life ? c->coins : run_coins;
    case OC_REQUIRE_ACHIEVEMENTS: { long n = 0; for (int k = 0; k < a->achs.n; k++) n += ach_done(LISTS[a->achs.at + k]); return n; }
    case OC_TRADE_AGREEMENT: {
      int m = LISTS[a->items.at] == IT_RELIC_TRADE_AGREEMENT_BARAK_NAR ? 0 : 1; long n = 0;
      for (int k = 0; k < a->stages.n; k++) n += (U->trades[m] >> LISTS[a->stages.at + k]) & 1u;
      return n;
    }
    default: return 0;
  }
}
static int ach_ready(int i) {
  const AchDef *a = &ACH_DEFS[i];
  for (int k = 0; k < a->pre.n; k++) if (!ach_done(LISTS[a->pre.at + k])) return 0;
  return 1;
}
static int ach_visible(int i) { // the Objectives page leaves out secrets and what comes after another one
  const AchDef *a = &ACH_DEFS[i];
  return in_silo(a->silos, silo_sel) && (ach_done(i) || (!a->hidden && (a->req < 0 || ach_done(a->req))));
}
static int hero_state(int i) { // on the Character Select page: 0 not there, 1 a silhouette with a lock, 2 for sale, 3 playable
  if (!HERO_META[i].pc) return 0;
  if (hero_unlocked(i)) return 3;
  if (hero_shown(i)) return 2;
  for (int a = 0; a < ACH_COUNT; a++) if (ach_visible(a)) for (int r = 0; r < ACH_DEFS[a].rewards.n; r += 2)
    if (LISTS[ACH_DEFS[a].rewards.at + r] == RW_HERO && LISTS[ACH_DEFS[a].rewards.at + r + 1] == i) return 1;
  return 0;
}
static int revive_cash(int given) { // what the Redeployments left over are worth at the end (WSGameOverPage.ReviveCashAmount)
  int sum = 0;
  for (int i = 0, n = revivals_left(); i < n; i++) { int k = i + given - 2; sum += k >= 0 && k <= 2 ? 200 + 100 * k : 100; }
  return sum < 0xffff ? sum : 0xffff;
}
#define ACH_NEWS_MAX 16
static short ach_news[ACH_NEWS_MAX];   // done since the last results screen
static int ach_news_n = 0;
static void unlock(int kind, int i) {
  switch (kind) {
    case RW_WEAPON: BIT_SET(U->wep_open, i); break;
    case RW_PASSIVE: U->pas_open |= 1u << i; break;
    case RW_HERO: BIT_SET(U->hero_shown, i); break;
    case RW_STAGE: U->stage_open |= 1u << i; break;
    case RW_HYPER: U->hyper_open |= 1u << i; break;
    case RW_ITEM: if (i >= 0) BIT_SET(U->item_open, i); break;
    case RW_ARCANA: U->arc_open |= 1u << i; break;
    case RW_PAINT: SV.paints |= 1u << i; break;
    case RW_SKIN: SV.skins |= 1u << i; break;
    case RW_GOLD: coins_bank((float)i); break;
  }
}
static void ach_give(int i) {
  for (int r = 0; r < ACH_DEFS[i].rewards.n; r += 2) unlock(LISTS[ACH_DEFS[i].rewards.at + r], LISTS[ACH_DEFS[i].rewards.at + r + 1]);
}
static void ach_complete(int i) {
  if (ach_done(i)) return;
  BIT_SET(SV.ach, i);
  if (ach_news_n < ACH_NEWS_MAX) ach_news[ach_news_n++] = (short)i;
  int was = silo_sel;                       // shared objectives give their reward in both universes
  for (int s = 0; s < 2; s++) if (in_silo(ACH_DEFS[i].silos, s)) { silo_sel = s; ach_give(i); }
  silo_sel = was;
  log_line("objective complete: %s", ACH_DEFS[i].id);
}
static void ach_manual(int m, int n) { // an objective the game's own code counts
  U->life.manual[m] += n; run_counts.manual[m] += n;
}
static void ach_manual_max(int m, int v) { if (U->life.manual[m] < v) U->life.manual[m] = v; }
static void ach_code_checks(void) {      // Get40K/AoS/CrossSiloManualAchievementProgress
  int hyper = 0;
  for (int i = 0; i < STAGE_COUNT_ALL; i++) if (STAGE_DEFS[i].silo == silo_sel) hyper += !STAGE_DEFS[i].hyper_unlocked && stage_hyper_open(i);
  int bosses = 0, killed = 0, evolved = 0, weps = 0;
  for (int i = 0; i < ACH_COUNT; i++) // the three extremis bosses
    if (ACH_DEFS[i].manual == (silo_sel == SILO_40K ? MAN_40K_Encounter_ExtremisBosses : MAN_AOS_Encounter_ExtremisBosses))
      for (int k = 0; k < 3; k++) {
        int e = LISTS[ACH_DEFS[i].enemies.at + k];
        bosses += (int)BIT_GET(SV.boss_met, e); killed += family_kills(&run_counts)[e] > 0;
      }
  for (int i = 0; i < P.w_count; i++) { evolved += WEP_META[P.w_id[i]].evo; weps++; }
  if (silo_sel == SILO_40K) {
    ach_manual_max(MAN_40K_Collect_Relics, relics_found(0));
    ach_manual_max(MAN_40K_Unlock_EavyMetal, hyper);
    ach_manual_max(MAN_40K_Encounter_ExtremisBosses, bosses >= 3);
    if (run_purity && killed) ach_manual_max(MAN_40K_Defeat_ExtremisBoss_WithPurityMode, 1);
    int all = 1;
    for (int i = 0; i < HERO_COUNT_ALL; i++) if (HERO_META[i].pc && HERO_DEFS[i].silo == SILO_40K && !HERO_DEFS[i].secret && !hero_unlocked(i)) all = 0;
    if (all) ach_manual_max(MAN_40K_UnlockAll_StandardCharacters, 1);
  } else {
    ach_manual_max(MAN_AOS_Unlock_EavyMetal, hyper);
    ach_manual_max(MAN_AOS_Encounter_ExtremisBosses, bosses >= 3);
    ach_manual_max(MAN_AOS_Destroy_LightSources, U->life.lights);
    if (run_active()) ach_manual_max(MAN_AOS_Carry_Weapons_Max, weps);
    if (run_purity && killed) ach_manual_max(MAN_AOS_Defeat_ExtremisBoss_WithPurityMode, 1);
    int spells = 0;
    for (int i = 0; i < IT_COUNT; i++) if (ITEM_DEFS[i].spell) spells += U->life.pickups[i];
    ach_manual_max(MAN_AOS_Collect_EndlessSpells, spells);
    for (int m = 0; m < 2; m++) {
      unsigned all = 0;
      for (int i = 0; i < STAGE_COUNT_ALL; i++) if (STAGE_DEFS[i].silo == SILO_AOS && !STAGE_DEFS[i].secret) all |= 1u << i;
      if ((U->trades[m] & all) == all) ach_manual_max(m ? MAN_AOS_Buy_TradeAgreement_Drekki_AllStages : MAN_AOS_Buy_TradeAgreement_Brokk_AllStages, 1);
    }
  }
  for (int i = 0; i < P.w_count && run_active(); i++) { // the secret twins of two objectives
    if (WEP_EVO_FROM[P.w_id[i]] == WEP_STORMCHARGED_HAMMER) ach_manual_max(MAN_AOS_Evolve_StormchargedWarhammer_2, 1);
    if (WEP_EVO_FROM[P.w_id[i]] == WEP_USKAVAR_THE_SUNDERER) ach_manual_max(MAN_AOS_Evolve_UskavarTheSunderer_2, 1);
  }
  if (run_active()) { ach_manual_max(MAN_Shared_Evolve_AnyWeapon, evolved); ach_manual_max(MAN_Shared_Carry_EvolvedWeapons_Max, evolved); }
}
static int ach_check_all(void) { // in the original's order: one objective can open the next
  int n = 0;
  ach_code_checks();
  for (int k = 0; k < ACH_COUNT; k++) {
    int i = ACH_ORDER[k];
    if (ach_done(i) || !in_silo(ACH_DEFS[i].silos, silo_sel) || !ach_ready(i)) continue;
    if (ach_progress(i) >= ach_need(&ACH_DEFS[i])) { ach_complete(i); n++; }
  }
  return n;
}
static int ach_count_done(void) { int n = 0; for (int i = 0; i < ACH_COUNT; i++) n += ach_done(i) && in_silo(ACH_DEFS[i].silos, silo_sel); return n; }
static int ach_count_all(void) { int n = 0; for (int i = 0; i < ACH_COUNT; i++) n += in_silo(ACH_DEFS[i].silos, silo_sel); return n; }

// ---------------------------------------------------------------- loot from light sources
static int item_gate(const ItemDef *d) { // some turn up only for certain heroes
  return !(d->facs | d->kws) || (HERO_META[P.hero].facs & d->facs) || (HERO_META[P.hero].kws & d->kws);
}
static int loot_roll(void) { // LootManager: weight x (2 for a hero's favourites) x (luck for the rare ones)
  float sum = 0, w[IT_COUNT];
  for (int i = 0; i < IT_COUNT; i++) {
    const ItemDef *d = &ITEM_DEFS[i];
    w[i] = d->weight > 0 && in_silo(d->silos, silo_sel) && !d->relic && d->from_level <= P.level && item_gate(d) ? d->weight : 0;
    if (w[i] > 0) w[i] += hero_loot(i);
    if (list_has(HERO_META[P.hero].x2, i)) w[i] *= 2;
    if (d->rare) w[i] *= stat_luck();
    if (arc_n) w[i] *= arcana_loot(i);
    sum += w[i];
  }
  float r = rndf() * sum;
  for (int i = 0; i < IT_COUNT; i++) {
    if ((r -= w[i]) >= 0 || w[i] <= 0) continue;
    return item_open(i) && !BIT_GET(U->sealed_item, i) ? i : IT_CURRENCY;
  }
  return IT_CURRENCY;
}
