// What a hero carries, and what a level offers (LevelUpFactory). Included by
// main.c after meta.h.
#pragma once
#define SLOTS_MAX 6   // weapons, and as many pieces of wargear; gifts of the game take no slot

// ---------------------------------------------------------------- carried equipment
static int weapon_owned(int wid) {
  for (int i = 0; i < P.w_count; i++) if (P.w_id[i] == wid) return i;
  return -1;
}
static int weapons_held(void) { int n = 0; for (int i = 0; i < P.w_count; i++) n += !WEP_META[P.w_id[i]].gift; return n; }
static int passive_distinct_count(void) { int n = 0; for (int i = 0; i < PAS_COUNT; i++) n += P.pas_lvl[i] > 0; return n; }
static int weapon_fits(int w) { return weapon_owned(w) >= 0 || (P.w_count < W_HELD && (WEP_META[w].gift || weapons_held() < SLOTS_MAX)); }
static int weapon_give(int w) { // one more level, or the weapon itself
  int s = weapon_owned(w);
  if (s >= 0) { if (P.w_lvl[s] >= WEAPON_DEFS[w].max_level) return 0; P.w_lvl[s]++; }
  else {
    if (!weapon_fits(w)) return 0;
    s = P.w_count++;
    P.w_id[s] = w; P.w_lvl[s] = 1; P.w_dmg[s] = 0; P.w_since[s] = elapsed;
    if (fin_kind) fin_weapon_new(w);
  }
  weapon_seen(w, P.w_lvl[s]);
  recompute_stats();
  return 1;
}
static int passive_give(int p) {
  if (P.pas_lvl[p] >= PASSIVE_DEFS[p].max_rank || (!P.pas_lvl[p] && passive_distinct_count() >= SLOTS_MAX)) return 0;
  if (!P.pas_lvl[p]++) P.pas_list[P.pas_n++] = (unsigned char)p;
  passive_seen(p);
  recompute_stats();
  return 1;
}
static int followers_wargear(int p); // items.h
static int need_met(Ref r, int full) { // what a rescued hero has counts too (GetAvailableEquipmentForEvolution)
  for (int i = 0; i < r.n; i++) {
    int w = LISTS[r.at + i], l = equipment_level(w);
    if (w >= 1000) { int f = followers_wargear(w - 1000); if (f > l) l = f; }
    if (l < (full ? w >= 1000 ? PASSIVE_DEFS[w - 1000].max_rank : WEAPON_DEFS[w].max_level : 1)) return 0;
  }
  return 1;
}
static int slot_evolves(int s) { // into what, or -1: the weapon at its last level and everything it asks for held
  int e = WEP_META[P.w_id[s]].evo_into;
  if (e < 0 || !WEP_META[e].evo || P.w_lvl[s] < WEAPON_DEFS[P.w_id[s]].max_level) return -1;
  return need_met(WEP_META[e].need, 0) && need_met(WEP_META[e].need_max, 1) ? e : -1;
}
static void weapon_evolve(int s, int e) {
  log_line("evolved: %s -> %s", WEAPON_DEFS[P.w_id[s]].name, WEAPON_DEFS[e].name);
  P.w_id[s] = e; P.w_lvl[s] = 1; P.w_since[s] = elapsed;
  weapon_seen(e, 1);
  COUNT(evolved, 1);
  recompute_stats();
}

// ---------------------------------------------------------------- what a level offers
enum { CH_NEW_WEAPON = 0, CH_UPGRADE, CH_PASSIVE, CH_ITEM };  // index: weapon, slot, passive, item
typedef struct { int kind, index; } Choice;
static Choice levelup_choices[4];
static int choice_count = 3, levelup_sel = 0, levelup_banish = 0;
static float levelup_wait = 0.0f;

static int xp_needed_for(int level) { // tenths; the original compares min(8, 5 + 1.5 per 20 levels) x level^2 with all XP so far
  #define XP_TOTAL(l) (fminf(8.0f, 5.0f + 1.5f * (float)((l) / 20)) * (float)((l) * (l)))
  return (int)(10.0f * (XP_TOTAL(level) - (level > 1 ? XP_TOTAL(level - 1) : 0)) + 0.5f);
}
static int choice_equipment(const Choice *c) { return c->kind == CH_PASSIVE ? 1000 + c->index : c->kind == CH_UPGRADE ? P.w_id[c->index] : c->kind == CH_NEW_WEAPON ? c->index : -1; }
static void choice_label(const Choice *c, char *buf, size_t n) {
  switch (c->kind) {
    case CH_NEW_WEAPON: snprintf(buf, n, "%s", WEAPON_DEFS[c->index].name); break;
    case CH_UPGRADE: snprintf(buf, n, "%s", WEAPON_DEFS[P.w_id[c->index]].name); break;
    case CH_PASSIVE: snprintf(buf, n, "%s", PASSIVE_DEFS[c->index].name); break;
    default: snprintf(buf, n, "%s", ITEM_DEFS[c->index].name); break;
  }
}
static void weapon_level_text(int w, int lvl, char *buf, size_t n) { // what level lvl of a weapon (or 1000 + wargear) adds
  const char *t = lvl >= 2 && lvl <= 10 ? LEVEL_TEXT[w >= 1000 ? WEP_COUNT + w - 1000 : w][lvl - 2] : NULL;
  snprintf(buf, n, "%s", t ? t : w >= 1000 ? PASSIVE_DEFS[w - 1000].desc : WEAPON_DEFS[w].desc);
}
static void choice_desc(const Choice *c, char *buf, size_t n) {
  if (c->kind == CH_PASSIVE) weapon_level_text(1000 + c->index, P.pas_lvl[c->index] + 1, buf, n);
  else if (c->kind == CH_ITEM) snprintf(buf, n, "%s", ITEM_DEFS[c->index].desc);
  else if (c->kind == CH_NEW_WEAPON) snprintf(buf, n, "%s", WEAPON_DEFS[c->index].desc);
  else weapon_level_text(P.w_id[c->index], P.w_lvl[c->index] + 1, buf, n);
}
static int banished(int w) { return w >= 1000 ? (int)((P.ban_pas >> (w - 1000)) & 1u) : (int)BIT_GET(P.ban_wep, w); }
// Equipment w as a card: a level more of something held, or something new that has a free slot.
static int offer(int w, Choice *c) {
  if (banished(w)) return 0;
  if (w >= 1000) {
    int p = w - 1000, have = P.pas_lvl[p];
    *c = (Choice){CH_PASSIVE, p};
    return have < PASSIVE_DEFS[p].max_rank && (have || (passive_open(p) && !((U->sealed_pas >> p) & 1u) && in_silo(PASSIVE_DEFS[p].silos, silo_sel) && passive_distinct_count() < SLOTS_MAX));
  }
  int s = weapon_owned(w);
  *c = s >= 0 ? (Choice){CH_UPGRADE, s} : (Choice){CH_NEW_WEAPON, w};
  if (s >= 0) return P.w_lvl[s] < WEAPON_DEFS[w].max_level;
  const WepMeta *m = &WEP_META[w];
  if (fin_kind == 2) return fin_offers(w) > 0 && weapon_fits(w);
  return m->pc && !m->evo && !m->special && !m->hidden && in_silo(m->silos, silo_sel) && weapon_open(w) && !BIT_GET(U->sealed_wep, w) && weapon_fits(w);
}
static float offer_weight(int w) { return w >= 1000 ? (float)PASSIVE_DEFS[w - 1000].rarity : WEP_META[w].rarity * (WEP_META[w].luck ? floorf(stat_luck()) : 1.0f); }
static Choice shown[4]; static int shown_n = 0; // the cards a reroll takes away: they don't come straight back
static int offer_taken(const Choice *c, const Choice *in, int n) { for (int i = 0; i < n; i++) if (in[i].kind == c->kind && in[i].index == c->index) return 1; return 0; }
static int offer_held(Choice *c) { // LevelUpFactory.GetRandomExistingWeapon: something held that lags behind the hero's level, every other time the oldest
  int id[W_HELD + PAS_COUNT], n = 0;
  for (int s = 0; s < P.w_count; s++) id[n++] = P.w_id[s];
  for (int i = 0; i < P.pas_n; i++) id[n++] = 1000 + P.pas_list[i];
  while (n) {
    int k = rndf() < 0.5f ? 0 : rnd_int(0, n - 1), w = id[k];
    if ((float)(equipment_level(w) + 1) * 2.5f <= (float)P.level && offer(w, c)) return 1;
    for (n--; k < n; k++) id[k] = id[k + 1];
  }
  return 0;
}
enum { OF_ANY, OF_WEAPON, OF_NEW_WEAPON };
static int offer_any(Choice *c, int what, int n) { // by weight, but none of the first n cards nor of those a reroll took away; n -1: whatever there is
  Choice pool[WEP_COUNT + PAS_COUNT]; float w[WEP_COUNT + PAS_COUNT], sum = 0; int np = 0;
  for (int i = 0; i < WEP_COUNT + (what ? 0 : PAS_COUNT); i++) {
    int id = i < WEP_COUNT ? i : 1000 + i - WEP_COUNT;
    float k = offer_weight(id);
    if (k <= 0 || !offer(id, c) || (what == OF_NEW_WEAPON && c->kind != CH_NEW_WEAPON)) continue;
    if (n >= 0 && (offer_taken(c, levelup_choices, n) || offer_taken(c, shown, shown_n))) continue;
    pool[np] = *c; w[np++] = k; sum += k;
  }
  float r = rndf() * sum;
  for (int i = 0; i < np; i++) if ((r -= w[i]) < 0 || i == np - 1) { *c = pool[i]; return 1; }
  return 0;
}
static int weapon_first(void) { return P.level < 4 && weapons_held() < SLOTS_MAX; }
static void build_choices(int again) { // GetLevelUpWeapons, or RerollLevelUpPowerUps
  float luck = fmaxf(stat_luck(), 0.01f), owned = 1.0f + 0.3f * (P.level % 2 ? 1.0f : 2.0f) - 1.0f / luck;
  int want = P.hero == 19 || rndf() > 1.0f / luck ? 4 : 3, n = 0; // Magos Daedalosus: always four
  Choice c, *out = levelup_choices;
  shown_n = 0;
  if (again) { memcpy(shown, out, sizeof(shown)); shown_n = choice_count; }
  if (again) { if (rndf() < owned && offer_held(&c)) out[n++] = c; }
  else for (int k = 0; k < 2; k++) if (rndf() < owned && offer_held(&c) && !offer_taken(&c, out, n)) out[n++] = c;
  if (!again && fin_kind == 2 && offer_any(&c, OF_NEW_WEAPON, n)) out[n++] = c; // Necropolis: there is always one more who would join
  while (n < want) {
    if (!again && weapon_first() && offer_any(&c, OF_WEAPON, -1) && !offer_taken(&c, out, n)) { out[n++] = c; continue; }
    if (!offer_any(&c, OF_ANY, n)) { if (n || !shown_n) break; shown_n = 0; continue; } // nothing but what was there: the same again
    out[n++] = c;
  }
  for (int i = 0; i < n / 2; i++) { c = out[i]; out[i] = out[n - 1 - i]; out[n - 1 - i] = c; } // what is held comes last
  choice_count = n;
  if (!choice_count) { // everything is at its last level
    for (int i = 0; i < IT_COUNT && choice_count < 2; i++)
      if (strncmp(ITEM_DEFS[i].name, "[Always]", 8) == 0 && in_silo(ITEM_DEFS[i].silos, silo_sel)) levelup_choices[choice_count++] = (Choice){CH_ITEM, i};
    if (!choice_count) levelup_choices[choice_count++] = (Choice){CH_ITEM, IT_ALWAYS_CURRENCY};
  }
  if (levelup_sel >= choice_count) levelup_sel = choice_count - 1;
}
static void item_take(int it, float x, float y); // items.h
static void apply_choice(const Choice *c) {
  char lab[64]; choice_label(c, lab, sizeof(lab));
  switch (c->kind) {
    case CH_NEW_WEAPON: weapon_give(c->index); break;
    case CH_UPGRADE: weapon_give(P.w_id[c->index]); break;
    case CH_PASSIVE: passive_give(c->index); break;
    case CH_ITEM: item_take(c->index, P.x, P.y); P.invul = 0.5f; break;
  }
  log_line("choice applied: %s (weapons=%d hp=%.0f/%.0f might=%.2f)", lab, P.w_count, P.hp, P.maxhp, P.might);
}
static void open_levelup(void) {
  sfx_trigger(SFX_LEVELUP);
  levelup_sel = 0; levelup_wait = 0.0f; levelup_banish = 0;
  build_choices(0);
  state = ST_LEVELUP;
  char a[4][48] = {{0}};
  for (int i = 0; i < choice_count; i++) choice_label(&levelup_choices[i], a[i], sizeof(a[i]));
  log_line("LEVEL UP -> level %d, choices: %s | %s | %s | %s", P.level, a[0], a[1], a[2], a[3]);
}
static void followers_level(void); // items.h
static int level_ready(void) { // one level per screen
  if (P.xp < P.xp_next) return 0;
  P.xp -= P.xp_next;
  P.level++;
  P.xp_next = xp_needed_for(P.level);
  if (arc_n) arcana_level();
  heroes_level();
  recompute_stats();
  followers_level();
  return 1;
}
static void gain_xp(float tenths) {
  P.xp += (int)(tenths * cur_xp_mul * P.st[STAT_GROWTH] + 0.5f);
  if (state == ST_PLAY && level_ready()) open_levelup();
}
static void levelup_done(void) { state = ST_PLAY; if (level_ready()) open_levelup(); }
static void levelup_skip(void) { // a fifth of the way to the next level, and a moment of safety
  if (skips_left() <= 0) return;
  P.skipped++;
  P.xp += (P.xp_next - P.xp) / 5;
  P.invul = 0.5f; sfx_trigger(SFX_SKIP);
  log_line("level skipped (%d left)", skips_left());
  levelup_done();
}
static void levelup_reroll(void) {
  if (rerolls_left() <= 0) return;
  P.rerolled++;
  build_choices(1);
  sfx_trigger(SFX_REROLL);
  log_line("rerolled (%d left)", rerolls_left());
}
static void levelup_banish_pick(void) { // this card's equipment never comes back in this run
  int w = choice_equipment(&levelup_choices[levelup_sel]);
  if (banishes_left() <= 0 || w < 0) return;
  P.banished++;
  if (w >= 1000) P.ban_pas |= 1u << (w - 1000); else BIT_SET(P.ban_wep, w);
  log_line("banished %s (%d left)", w >= 1000 ? PASSIVE_DEFS[w - 1000].name : WEAPON_DEFS[w].name, banishes_left());
  levelup_banish = 0; sfx_trigger(SFX_BANISH);
  P.invul = 0.5f;
  levelup_done();
}
