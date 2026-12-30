// Everything a hero can pick up or walk into: XP gems, coins, items from light
// sources, chests of bosses, and what lies on the maps (items, wargear, relics,
// merchants, prisoners, paint pots, teleporters). Rules of the original's Pickup,
// LootManager, TreasureFactory, GoldFeverController and TilingTileset classes.
// Included by main.c after damage_player(); the panels are drawn by items_ui.h.
#pragma once
#define ONSLAUGHT_S 5.0f

static void st_dot(Enemy *e, int kind, float total, float dur, int slot);
static void st_fear(Enemy *e, float dur);
static int on_camera(float x, float y, float m);
static int item_weapon(int it);              // weapons_items.h: items that act as a weapon for a while

// ---------------------------------------------------------------- temporary effects of items
enum { BUFF_FRENZON, BUFF_ONSLAUGHT, BUFF_FRENZIED, BUFF_BERSERK, BUFF_COG, BUFF_HEAL, BUFF_COUNT };
static struct { float t; int n; StatMod m[3]; } buffs[BUFF_COUNT];
static float hellfire_t[8];                  // each one: +10% damage, and hits poison
static float buff_heal = 0;                  // Wounds per second of BUFF_HEAL
static void buff_apply(int b, float sign) { for (int i = 0; i < buffs[b].n; i++) P.bonus[buffs[b].m[i].stat] += sign * buffs[b].m[i].v; recompute_stats(); }
static void buff_start(int b, float dur, int n, const StatMod *m) {
  if (buffs[b].t <= 0) { buffs[b].n = n; memcpy(buffs[b].m, m, (size_t)n * sizeof(*m)); buffs[b].t = dur; buff_apply(b, 1); }
  else if (buffs[b].t < dur) buffs[b].t = dur;
}
static float ramp(float t, float a, float b) { return clampf((t - a) / (b - a), 0, 1); }
static float enemy_time(void) {              // Onslaught stops them (2 s in, 1 s out), a Chronomantic Cog slows them
  float k = 1.0f;
  if (buffs[BUFF_ONSLAUGHT].t > 0) { float t = buffs[BUFF_ONSLAUGHT].t; k = fmaxf(1.0f - ramp(ONSLAUGHT_S - t, 0, 2.0f), 1.0f - ramp(t, 0, 1.0f)); }
  if (buffs[BUFF_COG].t > 0) k *= 0.2f;
  return k;
}
static int hellfire_count(void) { int n = 0; for (int i = 0; i < 8; i++) n += hellfire_t[i] > 0; return n; }
static void buffs_update(float dt) {
  if (buffs[BUFF_HEAL].t > 0) { P.hp = fminf(P.maxhp, P.hp + buff_heal * dt); COUNT(healed, 0); }
  if (buffs[BUFF_ONSLAUGHT].t > 0.75f && buffs[BUFF_ONSLAUGHT].t - dt <= 0.75f) sfx_trigger(SFX_ONS_START);   // time runs again
  if (buffs[BUFF_ONSLAUGHT].t > ONSLAUGHT_S - 2 && buffs[BUFF_ONSLAUGHT].t - dt <= ONSLAUGHT_S - 2) sfx_trigger(SFX_ONS_STOP);   // stands still
  if (buffs[BUFF_COG].t > 1 && buffs[BUFF_COG].t - dt <= 1) sfx_trigger(SFX_COG_END);
  for (int b = 0; b < BUFF_COUNT; b++) if (buffs[b].t > 0 && (buffs[b].t -= dt) <= 0) buff_apply(b, -1);
  for (int i = 0; i < 8; i++) if (hellfire_t[i] > 0) hellfire_t[i] -= dt;
}

// ---------------------------------------------------------------- things on the ground
enum { PK_XP, PK_COIN, PK_ITEM, PK_ORB, PK_DNA, PK_CHEST };   // val: tenths of XP, coins, -, Wounds, -, -
static Gem *pickup_new(int kind, int what, float x, float y, float val) {
  for (int i = gem_lo; i < MAX_GEMS; i++) {
    if (gems[i].alive) continue;
    gem_lo = i + 1;
    gems[i] = (Gem){.alive = 1, .kind = (unsigned char)kind, .what = (short)what, .x = x, .y = y, .val = val};
    return &gems[i];
  }
  if (kind != PK_XP) return NULL;            // full: the XP goes into a gem that is out of sight
  for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind == PK_XP && !on_camera(gems[i].x, gems[i].y, 0)) { gems[i].val += val; return &gems[i]; }
  return NULL;
}
static void drop_xp(float x, float y, float xp10) { if (xp10 > 0) pickup_new(PK_XP, 0, x, y - 12, 10.0f * fmaxf(1.0f, floorf((rndf() + 0.5f) * xp10 * 0.1f))); }
static void drop_item(int it, float x, float y) {
  if (it == IT_CURRENCY || it == IT_CURRENCY_SMALL || it == IT_CURRENCY_MEDIUM || it == IT_CURRENCY_LARGE) pickup_new(PK_COIN, it, x, y, ITEM_DEFS[it].value);
  else if (it == IT_SKULLGEM) pickup_new(PK_XP, 0, x, y, 10);
  else pickup_new(PK_ITEM, it, x, y, 0);
}
static void heal_orb(float x, float y, float hp) { pickup_new(PK_ORB, 0, x + rnd_range(-12, 12), y + rnd_range(-12, 12), hp); }

static void heal_player_amt(float amt) {
  if (arc_n) amt = arcana_heal(amt);
  float room = P.maxhp - P.hp, got = amt < room ? amt : room;
  if (got < 0) got = 0;
  P.hp += got;
  if (arc_n) arcana_overheal(amt - got);
  COUNT(healed, (long)(got + 0.5f)); COUNT(overhealed, (long)(amt - got + 0.5f));
  if (run_hyper && silo_sel == SILO_40K) ach_manual(MAN_40K_RecoverWounds_EavyMetal, (int)(got + 0.5f));
  if (amt >= 1) pop_wounds(P.x, HERO_FEET, -amt); // GameManager.ShowRecoveryAt
}

// ---- Collectathon (gold fever): coins from everything, for as long as coins keep coming
// WSCollectathonController: what is picked up meanwhile counts for nothing until it is over; then all of it comes, times 1.25 to 2.25 by the
// number of kills. fever_t: seconds left. fever_dur, fever_at: how long it lasts by now, and how far along it is; coins push one up and the other back.
static float fever_t = 0, fever_total = 0, fever_age = 0, fever_dur = 0, fever_at = 0, fever_out = -1, fever_left = 0, fever_flow = 0; // fever_out: seconds since it ended, -1: none ended
static int fever_kills = 0, fever_step = 0;
#define FEVER_CAP 10.0f
static int fever_steps(void) { static const short K[8] = {250, 500, 750, 1000, 1250, 1500, 1750, 2000}; int i = 0; while (i < 8 && fever_kills >= K[i]) i++; return i; }
static float fever_mul(void) { return 1.25f + 0.125f * (float)fever_steps(); }
static void fever_bank(void) { // the count at the end is cut short
  if (fever_out >= 0) { if (fever_out < 4) fever_left = fever_total * fever_mul(); coins_bank(fever_left); sfx_fade(SFX_COL_LOOP); }
  fever_out = -1; fever_left = fever_flow = 0;
}
static void fever_end(void) { if (fever_t > 0) { fever_t = 0; fever_out = 0; } fever_bank(); } // the run is over
static void fever_push(float by, float back) { fever_dur = fminf(FEVER_CAP * hero_fever(), fever_dur + by); fever_at = fmaxf(0, fever_at - back); fever_t = fever_dur - fever_at; }
static void fever_start(float sec) {
  if (fever_t <= 0) { fever_bank(); fever_total = fever_age = fever_dur = fever_at = 0; fever_kills = fever_step = 0; fever_push(sec * hero_fever(), 0); }
  else fever_push(sec, sec);
  log_line("gold fever %.1fs", fever_t);
}
static void fever_update(float dt) {
  if (fever_t > 0) {
    fever_age += dt;
    fever_at += dt * (buffs[BUFF_ONSLAUGHT].t > 0 ? 0.5f : 1) * (fever_total > 20000.0f ? 1.0f + 0.15f * floorf(fever_total / 10000.0f) : 1.0f);
    fever_t = fever_dur - fever_at;
    if (fever_steps() != fever_step) { fever_step = fever_steps(); sfx_rate = 1 + 0.125f * (float)fever_step; sfx_trigger(SFX_COL_MUL); }
    if (fever_t <= 0) { fever_t = 0; fever_out = 0; sfx_trigger(SFX_COL_OVER); log_line("gold fever over: %.0f coins x %.3f in %.0fs, %d kills", fever_total, fever_mul(), fever_age, fever_kills); }
    return;
  }
  if (fever_out < 0) return;
  float was = fever_out; fever_out += dt; // WSCollectathonUIManager.ExitTween
#define PAST(s) (was < (s) && fever_out >= (s))
  if (PAST(1)) sfx_trigger(SFX_COL_RESULT);
  if (PAST(2)) sfx_trigger(SFX_COL_ADD);
  if (PAST(4)) { fever_left = fever_total * fever_mul(); fever_flow = 2; sfx_trigger(SFX_COL_START); sfx_trigger(SFX_COL_LOOP); }
  if (fever_flow > 0) { float v = fminf(fever_left, fever_left / fever_flow * dt); fever_flow -= dt; if (fever_flow <= 0) v = fever_left; fever_left -= v; coins_bank(v); }
  if (PAST(6)) { sfx_fade(SFX_COL_LOOP); sfx_trigger(SFX_COL_END); }
  if (fever_out > 7.25f && fever_left <= 0) fever_out = -1;
#undef PAST
}
static void coin_take(int it, float val) {
  float v = val * cur_gold_mul * P.st[STAT_GREED];
  wep_coins += v;
  if (fever_t > 0) { float more = it >= 0 ? (float)ITEM_DEFS[it].fever_ms * 0.001f : 0; fever_total += v; fever_push(more, more); } else coins_bank(v);
  arcana_coin();
  heroes_coin(v);
}

// ---- panels that stop the game until a button is pressed
enum { PANEL_NONE, PANEL_CHEST, PANEL_MERCHANT, PANEL_NOTE, PANEL_ARCANA, PANEL_TALK };
static int panel = PANEL_NONE;
static float panel_t = 0;
static int armoury_input(unsigned int e);                    // panels.h: the list of evolutions, over any panel
static struct { const char *title; char text[220]; int hero, item; } note_q[8]; // item: 1000 + a weapon, 2000 + a paint pot; hero -1: none
static int note_n = 0;
static void note_add(const char *title, const char *text, int hero, int item) {
  if (note_n >= 8) return;
  note_q[note_n].title = title; snprintf(note_q[note_n].text, sizeof(note_q[0].text), "%s", text);
  note_q[note_n].hero = hero; note_q[note_n++].item = item;
}

// ---- items
static void item_seen(int it) { BIT_SET(U->item_seen, it); COUNT(pickups[it], 1); }
static void relic_take(int it) {
  if (!relic_have(it)) { item_seen(it); note_add(ITEM_DEFS[it].name, ITEM_DEFS[it].desc, -1, it); log_line("relic found: %s", ITEM_DEFS[it].name); arcana_relic(it); }
  ach_check_all(); save_write();
}
static void screen_kill(float x, float y, float r) { // everything within r (0: on screen) dies
  for (int i = 0; i < HIT_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || !(r > 0 ? dist2f(x, y, e->x, e->y) < (r + e->radius) * (r + e->radius) : on_camera(e->x, e->y, 0))) continue;
    damage_enemy(e, e->hp > 1 ? e->hp : 1, 0, 0, 1, 0, -1);
  }
}
static struct { float t, x, y; int it; } blasts[4];         // Blast Template, Everblaze Comet: they take a moment to land
static void blast_later(int it, float t, float x, float y) { for (int i = 0; i < 4; i++) if (blasts[i].t <= 0) { blasts[i].t = t; blasts[i].x = x; blasts[i].y = y; blasts[i].it = it; return; } }
static void blasts_update(float dt) {
  for (int i = 0; i < 4; i++) {
    if (blasts[i].t <= 0 || (blasts[i].t -= dt) > 0) continue;
    if (blasts[i].it == IT_BLAST_TEMPLATE) sfx_trigger(SFX_BLAST_BOOM);
    nova_flash = SV.flashing_vfx ? 0 : 0.125f;
    screen_kill(blasts[i].x, blasts[i].y, blasts[i].it == IT_BLAST_TEMPLATE ? 131.0f : 0);
  }
}
static void heal_item(float v) { if (arc_on(ARC_GLIMMERLUST)) coin_take(IT_CURRENCY, v); else heal_player_amt(v); } // that card turns them into money
static int item_sfx(int it) {   // -1: its weapon has a sound of its own
  const ItemDef *d = &ITEM_DEFS[it];
  if (d->relic && it != IT_MUTAGEN && it != IT_VARANITE) return SFX_RELIC;
  switch (it) {
    case IT_MAGNET: return SFX_MAGNET;
    case IT_LUCKY_DIE: return SFX_LUCKY;
    case IT_COLLECTATHON: return SFX_COLLECT;
    case IT_CURRENCY: case IT_CURRENCY_SMALL: case IT_CURRENCY_MEDIUM: case IT_CURRENCY_LARGE: case IT_ALWAYS_CURRENCY: return SFX_COIN;
    case IT_BLOOD_DROP: case IT_MEDIPACK: case IT_ALWAYS_MEDIPACK: case IT_SIGNUM: case IT_DRAKESBREATH_CANNISTER: return SFX_MEDIPACK;
    case IT_MEDICAE_BAG: return SFX_MEDIBAG;
    case IT_AQUA_GHYRANIS: case IT_ALWAYS_AQUA_GHYRANIS: return SFX_AQUA;
    case IT_AQUA_GHYRANIS_VESSEL: return SFX_AQUA_VESSEL;
    case IT_FRENZON: return SFX_FRENZON;
    case IT_ONSLAUGHT: return SFX_ONSLAUGHT;
    case IT_HELLFIRE_AMMO: return SFX_HELLFIRE;
    case IT_LAUD_HAILER: return SFX_LAUD;
    case IT_BLAST_TEMPLATE: return SFX_BLAST_PICK;
    case IT_FRAG_GRENADE: return SFX_FRAG_PICK;
    case IT_KRAK_GRENADE: return SFX_KRAK_PICK;
    case IT_MELTA_BOMB: return SFX_MELTA_PICK;
    case IT_MUTAGEN: return SFX_MUTAGEN;
    case IT_PURITY_SEAL: return SFX_PURITY;
    case IT_RECAFF: return SFX_RECAF;
    case IT_CHRONOMANTIC_COG: return SFX_COG;
    case IT_CINDERBLAST_BOMB: return SFX_CINDER_PICK;
    case IT_EMERALD_LIFESWARM: return SFX_LIFESWARM;
    case IT_GNASHING_JAWS: return SFX_JAWS_PICK;
    case IT_PRISMATIC_PALISADE: return SFX_PALISADE;
    case IT_QUICKSILVER_BLADES: return SFX_SWORDS;
    case IT_SUFFOCATING_GRAVETIDE: return SFX_GRAVETIDE;
    case IT_URGOLD: return SFX_URGOLD;
    case IT_VARANITE: return SFX_VARANITE;
    case IT_EVERBLAZE_COMET: case IT_MALEVOLENT_MAELSTROM: case IT_PURPLE_SUN_OF_SHYISH: case IT_PROMETHIUM_CANISTER: return -1;
    default: return SFX_PICKUP;
  }
}
static void item_take(int it, float x, float y) {
  const ItemDef *d = &ITEM_DEFS[it];
  item_seen(it);
  if (d->relic && it != IT_MUTAGEN && it != IT_VARANITE) { U->item_seen[it >> 5] &= ~(1u << (it & 31)); relic_take(it); return; }
  switch (it) {
    case IT_MAGNET: for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind == PK_XP) gems[i].take = 1; break;
    case IT_COLLECTATHON: for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind == PK_COIN) gems[i].take = 1; fever_start(10.0f); break;
    case IT_LUCKY_DIE: P.bonus[STAT_LUCK] += d->value; recompute_stats(); break;
    case IT_CURRENCY: case IT_CURRENCY_SMALL: case IT_CURRENCY_MEDIUM: case IT_CURRENCY_LARGE: case IT_ALWAYS_CURRENCY: coin_take(it, d->value); break;
    case IT_BLOOD_DROP: heal_item(d->value); break;
    case IT_MEDIPACK: case IT_ALWAYS_MEDIPACK: case IT_MEDICAE_BAG: case IT_AQUA_GHYRANIS: case IT_ALWAYS_AQUA_GHYRANIS: case IT_AQUA_GHYRANIS_VESSEL:
      heal_item(d->value); P.invul = fmaxf(P.invul, 0.3f); break;
    case IT_FRENZON: buff_start(BUFF_FRENZON, 10.0f, 2, (StatMod[]){{STAT_MOVE, 1.0f}, {STAT_COOLDOWN, -0.5f}}); break;
    case IT_ONSLAUGHT: buff_start(BUFF_ONSLAUGHT, ONSLAUGHT_S, 1, (StatMod[]){{STAT_MOVE, 1.0f}}); break;
    case IT_URGOLD:
      heroes_urgold();
      coin_take(it, d->value);
      buff_start(BUFF_FRENZIED, 5.0f, 3, (StatMod[]){{STAT_POWER, 0.2f}, {STAT_MAXHP, 10.0f}, {STAT_MOVE, 0.2f}});
      buff_start(BUFF_BERSERK, 5.0f, 2, (StatMod[]){{STAT_SPEED, 1.0f}, {STAT_COOLDOWN, -0.5f}}); break;
    case IT_HELLFIRE_AMMO: for (int i = 0; i < 8; i++) if (hellfire_t[i] <= 0) { hellfire_t[i] = 10.0f; break; } break;
    case IT_RECAFF: P.bonus[STAT_MAXHP] += P.maxhp * 0.1f; P.bonus[STAT_REGEN] += 0.1f; recompute_stats(); break;
    case IT_PURITY_SEAL: P.bonus[STAT_GROWTH] += d->value; recompute_stats(); break;
    case IT_LAUD_HAILER: laud_t = 5.0f; for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) st_fear(&enemies[i], 5.0f); break;
    case IT_BLAST_TEMPLATE: blast_later(it, 0.2f, x, y); break;
    case IT_EVERBLAZE_COMET: blast_later(it, 0.8f, x, y); item_weapon(it); break;
    case IT_EMERALD_LIFESWARM: heal_item(d->value); buff_heal = 90.0f / 15.0f; buff_start(BUFF_HEAL, 15.0f, 0, NULL); item_weapon(it); break;
    case IT_CHRONOMANTIC_COG: buff_start(BUFF_COG, 8.0f, 1, (StatMod[]){{STAT_MOVE, 0.8f}}); item_weapon(it); break;
    case IT_DUMMY_REROLL: P.rerolled--; break;
    case IT_DUMMY_SKIP: P.skipped--; break;
    case IT_DUMMY_BANISH: P.banished--; break;
    case IT_DUMMY_REVIVE: P.revived--; break;
    case IT_MUTAGEN: case IT_VARANITE: { // a small gain of one characteristic, at random
      static const StatMod G[] = {{STAT_POWER, 0.01f}, {STAT_AREA, 0.01f}, {STAT_SPEED, 0.01f}, {STAT_DURATION, 0.01f}, {STAT_COOLDOWN, -0.005f}, {STAT_MOVE, 0.01f}, {STAT_GROWTH, 0.01f}, {STAT_LUCK, 0.01f}, {STAT_MAXHP, 1.0f}};
      const StatMod *m = &G[rnd_int(0, (int)(sizeof(G) / sizeof(*G)) - 1)];
      P.bonus[m->stat] += m->v; recompute_stats(); break;
    }
    case IT_CHARBUY_VAULK:
      ach_manual(MAN_40K_Buy_BalphamusVaulk, 1);
      break;
    default: item_weapon(it); break;
  }
  if (d->spell) arcana_spell(it);
  ach_check_all();
}

// ---------------------------------------------------------------- chests
typedef struct { int kind, index, level; } Prize;           // kind as in Choice, or -1: just coins, -2: a hand of arcana cards
static Prize prizes[5]; static int prize_n = 0; static float prize_coins = 0;
#define CHEST_SPIN 2.2f                                     // seconds the reels run
static int chest_phase = 0, prize_at = 0;                   // 0 closed, 1 the reels run, 2 all shown; the prize described
static int prize_existing(Prize *p, int wargear) {
  Choice c, pool[W_HELD + PAS_COUNT]; float w[W_HELD + PAS_COUNT], sum = 0; int np = 0;
  for (int s = 0; s < P.w_count; s++) if (P.w_lvl[s] < WEAPON_DEFS[P.w_id[s]].max_level) { pool[np] = (Choice){CH_UPGRADE, s}; sum += w[np++] = fmaxf(1.0f, offer_weight(P.w_id[s])); }
  if (wargear) for (int i = 0; i < PAS_COUNT; i++) if (P.pas_lvl[i] && offer(1000 + i, &c)) { pool[np] = c; sum += w[np++] = fmaxf(1.0f, offer_weight(1000 + i)); }
  float r = rndf() * sum;
  for (int i = 0; i < np; i++) if ((r -= w[i]) < 0 || i == np - 1) {
    if (pool[i].kind == CH_UPGRADE) { *p = (Prize){CH_UPGRADE, P.w_id[pool[i].index], P.w_lvl[pool[i].index] + 1}; weapon_give(p->index); }
    else { *p = (Prize){CH_PASSIVE, pool[i].index, P.pas_lvl[pool[i].index] + 1}; passive_give(p->index); }
    return 1;
  }
  return 0;
}
static int prize_make(Prize *p, int kind) {
  if (kind == CP_EVOLUTION || kind == CP_EVO_ARCANA) {
    int at[W_HELD], n = 0;
    for (int s = 0; s < P.w_count; s++) if (slot_evolves(s) >= 0) at[n++] = s;
    if (n) { int s = at[rnd_int(0, n - 1)], e = slot_evolves(s); weapon_evolve(s, e); *p = (Prize){CH_NEW_WEAPON, e, 1}; return 1; }
  }
  if ((kind == CP_EVO_ARCANA || kind == CP_ARCANA) && arcana_prize()) { *p = (Prize){-2, 0, 0}; return 1; }
  if (kind == CP_NEW_ANY) {
    Choice c;
    if (offer_any(&c, 0)) {
      if (c.kind == CH_PASSIVE) { *p = (Prize){CH_PASSIVE, c.index, P.pas_lvl[c.index] + 1}; passive_give(c.index); return 1; }
      int w = c.kind == CH_UPGRADE ? P.w_id[c.index] : c.index, s = weapon_owned(w);
      *p = (Prize){c.kind, w, s >= 0 ? P.w_lvl[s] + 1 : 1}; weapon_give(w); return 1;
    }
  }
  if (prize_existing(p, kind != CP_EXISTING_WEAPON)) return 1;
  *p = (Prize){-1, 0, 0};
  return 0;
}
#define CHEST_AT(k) (&STAGE_DEFS[(k) >> 6].bosses[(k) & 63]) // chests are known by mission * 64 + boss
static void chest_open(const BossSpawn *b) {
  float luck = stat_luck();
  int lvl = rndf() * 100.0f <= luck * (float)b->five ? 3 : rndf() * 100.0f <= luck * (float)b->three ? 2 : 1;
  float base = lvl == 3 ? 300.0f : lvl == 2 ? 150.0f : 65.0f;
  prize_n = lvl * 2 - 1;
  prize_coins = floorf(rndf() * base + base) * cur_gold_mul * P.st[STAT_GREED];
  coins_bank(prize_coins);
  for (int i = 0; i < prize_n; i++) prize_make(&prizes[i], b->prize[i]);
  COUNT(chests, 1);
  item_seen(silo_sel == SILO_40K ? IT_40K_TREASURE_DEFAULT : IT_AOS_TREASURE_DEFAULT);
  panel = PANEL_CHEST; panel_t = 0; chest_phase = prize_at = 0;
  sfx_trigger(SFX_CHEST);
  log_line("chest: %d prizes, %.0f coins, first %s", prize_n, prize_coins, prizes[0].kind == -2 ? "an arcana" : prizes[0].kind < 0 ? "-" : prizes[0].kind == CH_PASSIVE ? PASSIVE_DEFS[prizes[0].index].name : WEAPON_DEFS[prizes[0].index].name);
  ach_check_all();
}

// ---------------------------------------------------------------- followers
static struct { int hero; float x, y, fx, phase, ox, oy, t, mx, my; } followers[MAX_FOLLOW]; static int follower_n = 0;
static int followers_for(unsigned facs) { int n = 0; for (int i = 0; i < follower_n; i++) n += !facs || (HERO_META[followers[i].hero].facs & facs); return n; }
static void follow_add(int hero, float x, float y) {
  if (follower_n >= MAX_FOLLOW) return;
  int f = follower_n++, s = W_HELD + f, w = HERO_META[hero].weapon;
  memset(&followers[f], 0, sizeof(followers[f]));
  followers[f].hero = hero; followers[f].x = x; followers[f].y = y; followers[f].fx = 1;
  P.w_id[s] = w; P.w_lvl[s] = 1 + HERO_META[hero].ex_levels; P.w_dmg[s] = 0; P.w_since[s] = elapsed;
  if (P.w_lvl[s] > WEAPON_DEFS[w].max_level) P.w_lvl[s] = WEAPON_DEFS[w].max_level;
  heroes_follower();
  recompute_stats();
  log_line("%s follows with %s", HERO_DEFS[hero].name, WEAPON_DEFS[w].name);
}
static void followers_update(float dt) {
  for (int i = 0; i < follower_n; i++) {
    if ((followers[i].t -= dt) <= 0) { // a new place to stand, now and then
      float a = rnd_range(0, TAU_F), d = rnd_range(40.0f, 110.0f);
      followers[i].ox = cosf(a) * d; followers[i].oy = sinf(a) * d; followers[i].t = rnd_range(1.0f, 3.0f);
    }
    float dx = P.x + followers[i].ox - followers[i].x, dy = P.y + followers[i].oy - followers[i].y;
    followers[i].mx = followers[i].my = 0;
    if (dx * dx + dy * dy > 1500.0f * 1500.0f) { followers[i].x += dx; followers[i].y += dy; continue; } // through a teleporter
    float k = fminf(1.0f, 4.0f * dt), mx = dx * k, my = dy * k, lim = P.speed * 1.3f * dt, l = sqrtf(mx * mx + my * my);
    if (l > lim && l > 0) { mx *= lim / l; my *= lim / l; l = lim; }
    followers[i].x += mx; followers[i].y += my; followers[i].mx = mx; followers[i].my = my;
    followers[i].phase += l / (fmaxf(20.0f, (float)HERO_WALK_DIMS[followers[i].hero][1]) * 0.5f);
    if (mx < -0.05f) followers[i].fx = -1; else if (mx > 0.05f) followers[i].fx = 1;
  }
}

// ---------------------------------------------------------------- what lies on the map
static int brokk_done(void) { for (int i = 0; i < STAGE_COUNT_ALL; i++) if (STAGE_DEFS[i].silo == SILO_AOS && !STAGE_DEFS[i].secret && !((U->trades[0] >> i) & 1u)) return 0; return 1; }
static int thing_present(const MapObject *o) { // is it there in this run?
  if (o->need >= 0 && !relic_have(o->need)) return 0;
  if (o->ach >= 0 && !ach_done(o->ach)) return 0;
  switch (o->kind) {
    case OB_ITEM: if (o->open_only && !item_open(o->what)) return 0; break;
    case OB_WEAPON: if (!WEP_META[o->what].pc || (o->open_only && !weapon_open(o->what))) return 0; break;
    case OB_PASSIVE: if (o->open_only && !passive_open(o->what)) return 0; break;
    case OB_RELIC:
      if (relic_have(o->what) || (o->what == IT_RELIC_ATMOSPHERIC_ANATOMISER && !(relic_have(IT_RELIC_ARCANOSCOPE) && brokk_done()))) return 0;
      break;
    case OB_MERCHANT: {
      static const signed char RELAY[STAGE_COUNT_ALL] = {IT_RELIC_RELAY_IMPERIAL_BASTION_1, IT_RELIC_RELAY_GALLOWDARK_1, IT_RELIC_RELAY_ORK_STRONGHOLD_1, IT_RELIC_RELAY_IMPERIAL_SHIPYARD_1,
        IT_RELIC_RELAY_DEATH_WORLD_1, -1, -1, -1, -1, -1, -1, -1, IT_RELIC_RELAY_HOBBY_TABLE_1, -1, -1, -1};
      if (o->what == 0 && RELAY[cur_stage_idx] >= 0 && !relic_have(RELAY[cur_stage_idx])) return 0;
      if (o->what == 1 && !relic_have(IT_RELIC_FERROSANCTIC_ORRERY)) return 0;
      if (o->what == 2 && strcmp(STAGE_DEFS[cur_stage_idx].id, "WS_AOS_GNARLWOOD") && !relic_have(IT_RELIC_TRADE_AGREEMENT_BARAK_NAR)) return 0;
      if (o->what == 3 && (!relic_have(IT_RELIC_ATMOSPHERIC_ANATOMISER) || (strcmp(STAGE_DEFS[cur_stage_idx].id, "WS_AOS_BLOODWIND_SPOIL") && !relic_have(IT_RELIC_TRADE_AGREEMENT_BARAK_MHORNAR)))) return 0;
      break;
    }
    case OB_RESCUE:
      if (BIT_GET(U->rescued, o->what) || BIT_GET(U->hero_open, o->what) || (STAGE_DEFS[cur_stage_idx].rescues[0] != o->what && STAGE_DEFS[cur_stage_idx].rescues[1] != o->what)) return 0;
      break;
    case OB_POT: if ((SV.paints >> o->what) & 1u) return 0; break;
    default: break;
  }
  return o->chance >= 100 || rndf() * 100.0f <= (float)o->chance * stat_luck();
}
static void things_init(void) {
  thing_n = 0;
  const MapObject *o = MAP_OBJECTS[cur_stage_idx].o; int makari = 0;
  for (int i = 0; i < MAP_OBJECTS[cur_stage_idx].n; i++) makari += o[i].kind == OB_MAKARI;
  makari = makari ? rnd_int(0, makari - 1) : -1;
  for (int i = 0; i < MAP_OBJECTS[cur_stage_idx].n && thing_n < MAX_THINGS; i++) {
    if (o[i].kind == OB_MAKARI && makari-- != 0) continue;
    if (!thing_present(&o[i])) continue;
    things[thing_n] = (Thing){.alive = 1, .o = &o[i], .x = (float)o[i].x, .y = (float)o[i].y};
    thing_n++;
  }
  log_line("map objects: %d of %d", thing_n, MAP_OBJECTS[cur_stage_idx].n);
}
static void stikk_drop(float x, float y) { // EnemyMakari.Die
  static const MapObject STIKK = {.kind = OB_PASSIVE, .what = PAS_DA_LUCKY_STIKK, .chance = 100};
  int k = 0; while (k < thing_n && things[k].alive) k++;
  if (k == MAX_THINGS) return;
  if (k == thing_n) thing_n++;
  things[k] = (Thing){.alive = 1, .o = &STIKK, .x = x, .y = y}; log_line("Makari dropped Da Lucky Stikk");
}
static int guards_alive(int k) { int n = 0; for (int i = 0; i < MAX_ENEMIES; i++) n += enemies[i].alive && enemies[i].guard == k + 1; return n; }
static void merchant_open_shop(Thing *t);
static void thing_take(int k) {
  Thing *t = &things[k];
  const MapObject *o = t->o;
  switch (o->kind) {
    case OB_ITEM: item_take(o->what, t->x, t->y); break;
    case OB_RELIC: relic_take(o->what); break;
    case OB_WEAPON: if (!weapon_give(o->what)) return; note_add(WEAPON_DEFS[o->what].name, WEAPON_DEFS[o->what].desc, -1, 1000 + o->what); break;
    case OB_PASSIVE: if (!passive_give(o->what)) return; spawn_popup(P.x, P.y - 52, PASSIVE_DEFS[o->what].name); break;
    case OB_POT:
      SV.paints |= 1u << o->what; item_seen(IT_PAINTPOT);
      note_add(POT_DEFS[o->what].name, "Used for painting Warhammer miniatures.", -1, 2000 + o->what); ach_check_all(); save_write(); break;
    case OB_RESCUE: t->state = 2; t->t = 0; sfx_trigger(SFX_RESCUE); return; // flies up first, see things_update
    default: return;
  }
  t->alive = 0;
  sfx_trigger(o->kind == OB_ITEM ? item_sfx(o->what) : o->kind == OB_RELIC ? SFX_RELIC : SFX_PICKUP);
  log_line("map object taken: kind %d, %d", o->kind, o->what);
}
static void things_update(float dt) {
  for (int k = 0; k < thing_n; k++) {
    Thing *t = &things[k];
    if (!t->alive) continue;
    const MapObject *o = t->o;
    float d2 = dist2f(P.x, P.y, t->x, t->y);
    if (t->state == 2) { // a freed hero: stretches, leaves the screen upwards, comes back as a follower
      if ((t->t += dt) < 0.4f) continue;
      t->alive = 0;
      BIT_SET(U->rescued, o->what); item_seen(IT_RESCUE);
      follow_add(o->what, t->x, t->y);
      note_add(HERO_DEFS[o->what].name, HERO_DEFS[o->what].desc, o->what, -1);
      ach_check_all(); save_write();
      log_line("rescued: %s", HERO_DEFS[o->what].name);
      continue;
    }
    if (d2 > 1500.0f * 1500.0f) { t->inside = 0; continue; }
    if (o->guards && t->state == 0) {
      t->state = 1;
      for (int i = 0; i < o->guards; i++) {
        float a = TAU_F * (float)i / (float)o->guards;
        Enemy *e = spawn_enemy(o->guard, t->x + cosf(a) * 130.0f, t->y + sinf(a) * 130.0f);
        if (e) { e->guard = (short)(k + 1); if (o->kind == OB_MERCHANT) e->guard = 0; }
      }
      log_line("%d guards at map object %d", o->guards, k);
    }
    if (fin_kind && (o->kind == OB_NAGASH || o->kind == OB_MORTARION)) continue; // finales.h
    if (o->kind == OB_NAGASH || o->kind == OB_MORTARION || o->kind == OB_MAKARI) {
      t->alive = 0;
      int type = o->kind == OB_NAGASH ? E_NAGASH : o->kind == OB_MORTARION ? E_MORTY : E_MAKARI;
      spawn_enemy_ex(type, t->x, t->y, 0, 0, -1, 1);
      continue;
    }
    if (o->kind == OB_AMBUSH) {
      if (d2 > 160.0f * 160.0f) continue;
      t->alive = 0;
      if (STAGE_DEFS[cur_stage_idx].silo == SILO_40K && cur_stage_idx == 2) // Ork Stronghold: two gangs of bikers
        for (int g = 0; g < 2; g++) for (int i = 0; i < 3; i++) spawn_enemy(E_WARBIKER, P.x + (float)(i - 1) * 70.0f, P.y + (g ? -1.0f : 1.0f) * ((float)SCREEN_H / cam_scale_cur * 0.5f + 60.0f));
      continue;
    }
    if (o->kind == OB_TELEPORT) {
      if (d2 > 60.0f * 60.0f) { t->inside = 0; continue; }
      if (t->inside || d2 > 36.0f * 36.0f) continue;
      for (int j = 0; j < thing_n; j++) if (j != k && things[j].o->kind == OB_TELEPORT && things[j].o->what == o->what) {
        things[j].inside = 1; P.x = things[j].x; P.y = things[j].y; sfx_trigger(SFX_HAM_PORTAL);
        break;
      }
      return;
    }
    if (o->kind == OB_MERCHANT) {
      if (t->t > 0) t->t -= dt;
      if (d2 > 90.0f * 90.0f) t->inside = 0;
      else if (!t->inside && d2 < 54.0f * 54.0f && t->t <= 0) { t->inside = 1; merchant_open_shop(t); return; }
      continue;
    }
    if (d2 < 42.0f * 42.0f && !(o->guards && guards_alive(k))) thing_take(k);
  }
}

// ---------------------------------------------------------------- merchants
static Thing *shop = NULL; static int shop_sel_i = 0, shop_n = 0;
static struct { int what, price, at; } shop_rows[16];       // what: a weapon, or 1000 + an item; at: place in the merchant's stock
static unsigned char shop_sold[MERCHANT_COUNT][16];
static int shop_agreement(int m) { return m == 2 ? IT_RELIC_TRADE_AGREEMENT_BARAK_NAR : m == 3 ? IT_RELIC_TRADE_AGREEMENT_BARAK_MHORNAR : -1; }
static void shop_fill(void) {
  int m = shop->o->what; const MerchantDef *d = &MERCHANT_DEFS[m];
  int need = shop_agreement(m), signed_here = need < 0 || ((U->trades[m - 2] >> cur_stage_idx) & 1u);
  shop_n = 0;
  if (!signed_here) { shop_rows[shop_n].what = 1000 + need; shop_rows[shop_n].price = ITEM_DEFS[need].cost; shop_rows[shop_n++].at = 15; }
  else for (int i = 0; i < d->stock.n && shop_n < 15; i++) {
    int w = LISTS[d->stock.at + i], lim = LISTS[d->limit.at + i];
    if (w < 0 || (lim > 0 && shop_sold[m][i] >= lim)) continue;
    if (w < 1000) { if (shop_sold[m][i] || !WEP_META[w].pc || !weapon_open(w) || weapon_owned(w) >= 0 || !weapon_fits(w)) continue; }
    else {
      int it = w - 1000;
      if (it == need || (ITEM_DEFS[it].relic && relic_have(it) && it != IT_MUTAGEN && it != IT_VARANITE)) continue;
      if ((it == IT_DUMMY_REROLL && rerolls_left() >= 20) || (it == IT_DUMMY_SKIP && skips_left() >= 20) || (it == IT_DUMMY_BANISH && banishes_left() >= 20)) continue;
      if (it == IT_40K_DUMMY_ARCANA || it == IT_AOS_DUMMY_ARCANA) { if (!arcana_can_add()) continue; }
      if (it == IT_CHARBUY_VAULK && U->life.manual[MAN_40K_Buy_BalphamusVaulk]) continue;
    }
    shop_rows[shop_n].what = w; shop_rows[shop_n].price = w < 1000 ? WEP_META[w].price : ITEM_DEFS[w - 1000].cost; shop_rows[shop_n++].at = i;
  }
  if (shop_sel_i >= shop_n) shop_sel_i = shop_n ? shop_n - 1 : 0;
}
static void merchant_open_shop(Thing *t) {
  shop = t; shop_sel_i = 0; panel = PANEL_MERCHANT; panel_t = 0;
  shop_fill();
  if (silo_sel == SILO_40K) ach_manual_max(MAN_40K_Encounter_Merchant, 1); else ach_manual_max(MAN_AOS_Encounter_Merchant, 1);
  COUNT(merchants, 1);
  sfx_trigger(SFX_POPUP_SHOW);
  log_line("merchant %s: %d offers, %d coins", MERCHANT_DEFS[t->o->what].id, shop_n, U->coins);
}
static void shop_buy(void) {
  if (shop_sel_i >= shop_n) return;
  int w = shop_rows[shop_sel_i].what, m = shop->o->what;
  if (U->coins < shop_rows[shop_sel_i].price) { sfx_trigger(SFX_UI_DENY); return; }
  U->coins -= shop_rows[shop_sel_i].price;
  if (shop_rows[shop_sel_i].at < 15) shop_sold[m][shop_rows[shop_sel_i].at]++;
  if (w < 1000) weapon_give(w);
  else if (w - 1000 == shop_agreement(m)) { U->trades[m - 2] |= 1u << cur_stage_idx; item_seen(w - 1000); }
  else if (w - 1000 == IT_40K_DUMMY_ARCANA || w - 1000 == IT_AOS_DUMMY_ARCANA) arcana_pick_open();
  else if (ITEM_DEFS[w - 1000].relic && w - 1000 != IT_MUTAGEN && w - 1000 != IT_VARANITE) { item_seen(w - 1000); note_add(ITEM_DEFS[w - 1000].name, ITEM_DEFS[w - 1000].desc, -1, w - 1000); }
  else item_take(w - 1000, P.x, P.y);
  for (int k = 0; k < thing_n; k++) if (things[k].o->kind == OB_MERCHANT && &things[k] != shop) things[k].alive = 0; // the other one packs up
  sfx_trigger(SFX_UI_BUY);
  ach_check_all(); save_write();
  log_line("bought %s for %d (%d coins left)", w < 1000 ? WEAPON_DEFS[w].name : ITEM_DEFS[w - 1000].name, shop_rows[shop_sel_i].price, U->coins);
  shop_fill();
}
static void panel_update(float dt, unsigned int edge) { // 1 step while a panel is up
  panel_t += dt;
  if (panel != PANEL_CHEST && armoury_input(edge)) return;
  if (panel == PANEL_CHEST) {
    unsigned int go = edge & (SCE_CTRL_CROSS | SCE_CTRL_CIRCLE);
    if (autotest && panel_t > 0.5f) go = 1;
    if (chest_phase == 0) { if (go && panel_t > 0.3f) { chest_phase = 1; panel_t = 0; sfx_trigger(silo_sel == SILO_AOS ? SFX_CHEST_BODY_AOS : SFX_CHEST_BODY_40K); } }
    else if (chest_phase == 1) { if (panel_t > CHEST_SPIN + 0.3f || (go && panel_t > 0.3f)) { chest_phase = 2; panel_t = 0; } }
    else {
      if ((edge & SCE_CTRL_LEFT) && prize_at > 0) prize_at--;
      if ((edge & SCE_CTRL_RIGHT) && prize_at < prize_n - 1) prize_at++;
      if (go && panel_t > 0.25f) { panel = PANEL_NONE; sfx_fade(SFX_CHEST_BODY_AOS); sfx_fade(SFX_CHEST_BODY_40K); sfx_trigger(SFX_UI_CONFIRM); P.invul = fmaxf(P.invul, 0.5f); }
    }
  } else if (panel == PANEL_MERCHANT) {
    if (shop_n > 1 && (edge & (SCE_CTRL_UP | SCE_CTRL_DOWN))) sfx_trigger(SFX_UI_HOVER);
    if (shop_n && (edge & SCE_CTRL_UP)) shop_sel_i = (shop_sel_i + shop_n - 1) % shop_n;
    if (shop_n && (edge & SCE_CTRL_DOWN)) shop_sel_i = (shop_sel_i + 1) % shop_n;
    if (edge & SCE_CTRL_CROSS) shop_buy();
    if ((edge & SCE_CTRL_CIRCLE) || (autotest && panel_t > 1.0f)) { shop->t = 3.0f; panel = PANEL_NONE; sfx_trigger(SFX_UI_BACK); }
  } else if (panel == PANEL_ARCANA) arcana_input(edge);
  else if (panel == PANEL_TALK) { if (panel_t > 0.6f && ((edge & (SCE_CTRL_CROSS | SCE_CTRL_CIRCLE)) || (autotest && panel_t > 1.5f))) panel = PANEL_NONE; }
  else if (panel_t > 0.4f && ((edge & (SCE_CTRL_CROSS | SCE_CTRL_CIRCLE)) || (autotest && panel_t > 1.5f))) {
    { note_n--; memmove(note_q, note_q + 1, (size_t)note_n * sizeof(note_q[0])); }
    panel = PANEL_NONE;
    P.invul = fmaxf(P.invul, 0.5f);
  }
  if (panel == PANEL_NONE && arcana_next()) return;
  if (panel == PANEL_NONE && note_n) { panel = PANEL_NOTE; panel_t = 0; sfx_trigger(note_q[0].hero < 0 ? SFX_ITEM_FOUND : silo_sel == SILO_AOS ? SFX_FOUND_AOS : SFX_FOUND_40K); }
}

// ---------------------------------------------------------------- light sources
static int destr_alive_count(void) { int n = 0; for (int i = 0; i < MAX_DESTR; i++) n += destrs[i].alive; return n; }
static void fin_extra_time(void);
static void destr_destroy(Destr *d) {
  d->alive = 0;
  COUNT(lights, 1);
  if (fin_kind == 2) { fin_extra_time(); pickup_new(PK_COIN, IT_CURRENCY, d->x, d->y - 10, ITEM_DEFS[IT_CURRENCY].value); }
  drop_item(loot_roll(), d->x, d->y);
}
static void destr_damage_inst(Destr *d, float dmg) {
  if (!d->alive) return;
  d->hp -= dmg;
  d->lit = 0.12f;
  if (d->hp <= 0.0f) destr_destroy(d);
}
static void destr_hit_radius(float cx, float cy, float rr, float dmg) {
  for (int i = 0; i < destr_top; i++) if (destrs[i].alive && dist2f(cx, cy, destrs[i].x, destrs[i].y) < (rr + 20.0f) * (rr + 20.0f)) destr_damage_inst(&destrs[i], dmg);
}
static Destr *destr_spawn_at(float x, float y) {
  for (int i = 0; i < MAX_DESTR; i++) {
    if (destrs[i].alive) continue;
    destrs[i] = (Destr){.alive = 1, .type = STAGE_DEFS[cur_stage_idx].destr_type, .point_idx = -1, .hp = DAMAGE_SCALE, .x = x, .y = y}; // PROPS_DATA maxHp 1
    find_free_pos(&destrs[i].x, &destrs[i].y, 18.0f);
    if (destr_top <= i) destr_top = i + 1;
    return &destrs[i];
  }
  return NULL;
}
static void destr_update(float dt) {
  const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
  while (destr_top > 0 && !destrs[destr_top - 1].alive) destr_top--;
  for (int i = 0; i < destr_top; i++) destrs[i].lit -= dt;
  for (int i = 0; i < destr_top; i++)
    if (destrs[i].alive && dist2f(destrs[i].x, destrs[i].y, P.x, P.y) > 1700.0f * 1700.0f) destrs[i].alive = 0; // left far behind
  if (HERO_META[P.hero].breaks_lights)
    for (int i = 0; i < destr_top; i++) if (destrs[i].alive && dist2f(destrs[i].x, destrs[i].y, P.x, P.y) < 40.0f * 40.0f) destr_destroy(&destrs[i]);
  if ((destr_spawn_timer -= dt) > 0) return;
  destr_spawn_timer = fmaxf(0.2f, sd->destr_freq_s);
  if (destr_alive_count() >= sd->destr_max) return;
  if (rndf() * 100.0f > fminf(sd->destr_chance_max, sd->destr_chance * stat_luck())) return;
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  int pick = -1; float bestd = 1100.0f * 1100.0f, bx = 0, by = 0;
  for (int pi = 0; pi < m->ndpoints / 2; pi++) { // the nearest free place the map gives, in whichever repeat of it
    int used = 0;
    for (int i = 0; i < MAX_DESTR; i++) used |= destrs[i].alive && destrs[i].point_idx == pi;
    if (used) continue;
    float px = (float)m->dpoints[pi * 2], py = (float)m->dpoints[pi * 2 + 1];
    if (coll_open) { px += roundf((P.x - px) / (float)cur_world_w) * (float)cur_world_w; py += roundf((P.y - py) / (float)cur_world_h) * (float)cur_world_h; }
    float dd = dist2f(px, py, P.x, P.y);
    if (dd < bestd) { bestd = dd; pick = pi; bx = px; by = py; }
  }
  if (pick < 0) { float a = rnd_range(0, TAU_F), dist = rnd_range(340, 720); bx = P.x + cosf(a) * dist; by = P.y + sinf(a) * dist; }
  Destr *d = destr_spawn_at(bx, by);
  if (d) d->point_idx = pick;
}

// ---------------------------------------------------------------- each frame
static void items_reset(void) {
  memset(buffs, 0, sizeof(buffs)); memset(hellfire_t, 0, sizeof(hellfire_t)); memset(blasts, 0, sizeof(blasts)); memset(shop_sold, 0, sizeof(shop_sold));
  fever_t = fever_total = laud_t = 0; fever_out = -1; fever_left = fever_flow = 0; panel = PANEL_NONE; note_n = 0; follower_n = 0; shop = NULL;
  memset(destrs, 0, sizeof(destrs)); destr_spawn_timer = 2.0f; destr_top = 0;
}
static void items_kill(const Enemy *e) { // what a dead enemy leaves
  heroes_kill(e);
  if (!heroes_drop(e)) drop_xp(e->x, e->y, e->xp);
  if (e->tagged) pickup_new(PK_DNA, 0, e->x + rnd_range(-12, 12), e->y + rnd_range(-12, 12), 1);
  if (e->chest) pickup_new(PK_CHEST, e->chest - 1, e->x, e->y, 0);
  if (fever_t > 0) { fever_kills++; int ur = silo_sel == SILO_AOS && hero_fyre() && rndf() < 0.1f;
    Gem *g = pickup_new(ur ? PK_ITEM : PK_COIN, ur ? IT_URGOLD : IT_CURRENCY, e->x, e->y, 0.5f); if (g) g->take = 1; }
}
static void items_update(float dt) {
  buffs_update(dt); blasts_update(dt); followers_update(dt); destr_update(dt);
  if (laud_t > 0) laud_t -= dt;
  fever_update(dt);
  float reach = P.magnet + magnet_boost;
  for (int i = 0; i < MAX_GEMS && state == ST_PLAY; i++) {
    Gem *g = &gems[i];
    if (!g->alive) continue;
    float dx = P.x - g->x, dy = P.y - g->y, d2 = dx * dx + dy * dy;
    if (d2 < reach * reach && g->kind != PK_CHEST) g->take = 1;
    if (g->take) {
      g->age += dt;
      float len = sqrtf(d2) + 0.001f, sp = 300.0f + 900.0f * g->age, k = fminf(1.0f, sp * dt / len);
      g->x += dx * k; g->y += dy * k;
    }
    if (d2 > 30.0f * 30.0f) continue;
    Gem got = *g;
    g->alive = 0; SLOT_FREED(gem_lo, i);
    sfx_trigger(got.kind == PK_XP ? SFX_GEM_01 + (int)(9 * clampf(P.xp / fmaxf(P.xp_next, 1), 0, 1)) : got.kind == PK_COIN || got.kind == PK_ITEM ? item_sfx(got.what)
              : got.kind == PK_ORB ? SFX_MEDIPACK : SFX_PICKUP);   // skulls sound higher the closer the next level is
    switch (got.kind) {
      case PK_XP:
        if (got.blessed) heal_player_amt(got.val < 30 ? 1 : got.val < 100 ? 2 : 5); // brought by the Enchanted Glove
        COUNT(pickups[IT_SKULLGEM], 1);
        gain_xp(got.val); break;
      case PK_COIN: item_seen(got.what); coin_take(got.what, got.val); break;
      case PK_ITEM: item_take(got.what, got.x, got.y); break;
      case PK_ORB: heal_player_amt(got.val); break;
      case PK_DNA: wep_dna_take(); spawn_popup(P.x, P.y - 40, "DNA CAPSULE"); break;
      case PK_CHEST: chest_open(CHEST_AT(got.what)); return;
    }
  }
  if (state == ST_PLAY) things_update(dt);
  if (panel == PANEL_NONE && (arc_want || arc_drafts) && arcana_next()) return;
  if (panel == PANEL_NONE && note_n) { panel = PANEL_NOTE; panel_t = 0; sfx_trigger(note_q[0].hero < 0 ? SFX_ITEM_FOUND : silo_sel == SILO_AOS ? SFX_FOUND_AOS : SFX_FOUND_40K); }
}
