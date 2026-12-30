// The Emperor's Tarot and the Celestial Arcana: up to three cards a run, each with rules
// of its own (the original's ArcanaManager and TheEightpoints/TwinTailComet classes), and
// the status effects they put on the hero. The page is drawn by panels.h.
// Included by main.c after the weapons.
#pragma once
static struct {
  unsigned hs;                 // status effects on the hero right now, by bit
  float hs_t[HS_COUNT];        // seconds left of the ones that run out
  int kills_at, tides, final;  // The Tides of the Warp: next number of kills, its place in the list, rounds after it
  int fool_done, low;          // Critical HP was reached in this life; the hero is under 20% now
  float key_t; int key;        // The Silver Key: until the next effect, and which it is
  float coin_t, quake_t, still_t, bleed;
  float poison, poison_next, poison_mul, contagion; // Poisoned: a tick every half second; how strong the Contagion was when it got hold of the hero
  float gal_t;                 // Galaxy: since its last pulse
  float gather_cd;
  unsigned again; int echo;    // Necroquake: item weapons that will come back, and one doing so
} arc;
static struct { float t, dur, x, y, ang; int kind, i; } glides[MAX_THINGS + MAX_DESTR]; static int glide_n = 0;

static int arc_max(void) { return P.hero == 20 ? ARC_SLOTS : ARC_SLOTS - 1; } // Techpriest Manipulus: one more
static int arc_relic(void) { return relic_have(silo_sel == SILO_40K ? IT_RELIC_EMPERORS_TAROT_DECK : IT_RELIC_CELESTIAL_ORRERY); }
static int arc_opened(int a) { return in_silo(ARCANA_DEFS[a].silos, silo_sel) && (ARCANA_DEFS[a].unlocked || ((U->arc_open >> a) & 1u)); }
static int arc_free(void) { int n = 0; for (int a = 0; a < ARC_COUNT; a++) n += arc_opened(a) && !arc_on(a); return n; }
static int arcana_can_add(void) { return mode_arcana && arc_relic() && arc_n < arc_max() && arc_free() > 0; }

// ---------------------------------------------------------------- status effects on the hero
static int hs_immune(int s) { return (s == HS_CURSED || s == HS_CONTAGION || s == HS_BLEEDING || s == HS_WOUND) && (arc_on(ARC_THE_TREE_OF_LIFE) || arc_on(ARC_THE_REALM_OF_GHYRAN)); }
static void hs_give(int s, float sec) { if (!hs_immune(s)) arc.hs_t[s] = fmaxf(arc.hs_t[s], sec); }
static int hero_has(int s) { return (int)((arc.hs >> s) & 1u); }
static void hs_update(float dt) {
  unsigned on = 0;
  if (arc.hs_t[HS_POISONED] > 0 && (arc.poison_next -= dt) <= 0 && P.invul < 1000) { arc.poison_next += 0.5f; { float v = arc.poison * (arc.poison_mul > 1 ? arc.poison_mul : 1); P.hp -= v; COUNT(taken, (long)(v + 0.5f)); } hurt_timer = fmaxf(hurt_timer, 0.15f); }
  for (int s = HS_BURNING; s <= HS_WOUND; s++) if (arc.hs_t[s] > 0 && P.invul < 1000) { // 15 a second, twice a second
    float t = arc.hs_t[s]; if (ceilf(t * 2) != ceilf((t - dt) * 2)) { P.hp -= 7.5f; COUNT(taken, 8); hurt_timer = fmaxf(hurt_timer, 0.15f); }
  }
  for (int s = 0; s < HS_COUNT; s++) if (arc.hs_t[s] > 0) { arc.hs_t[s] -= dt; on |= 1u << s; }
  if (arc_on(ARC_THE_TWIN_TAILED_COMET)) on |= P.hp > P.maxhp * 0.5f ? 1u << HS_CURSED : 1u << HS_BLESSED;
  if (arc_on(ARC_THE_REALM_OF_AZYR) && ((on & (1u << HS_BLESSED | 1u << HS_WARDED)) || wep_blessed > 0)) on |= 1u << HS_BLESSED | 1u << HS_WARDED;
  if (arc_on(ARC_THE_EIGHTPOINTS) && (on || wep_blessed > 0 || wep_haste > 0 || buffs[BUFF_FRENZIED].t > 0 || buffs[BUFF_BERSERK].t > 0)) on |= 1u << HS_FRENZIED;
  if (on != arc.hs) { arc.hs = on; recompute_stats(); }
}
static void arcana_stats(void) { // last step of recompute_stats: what depends on something else
  #define HAS(s) hero_has(s)
  if (arc_on(ARC_THE_YOUNG_WARRIOR)) { P.st[STAT_GROWTH] += 0.1f * (float)follower_n; P.st[STAT_COOLDOWN] -= 0.05f * (float)follower_n; }
  if (arc_on(ARC_THE_REALM_OF_ULGU)) { float k = fmaxf(0, 0.4f - 0.1f * (float)follower_n); P.st[STAT_DURATION] += k; P.st[STAT_POWER] += k; }
  if (arc_on(ARC_THE_EIGHTPOINTS)) P.st[STAT_SPEED] = fmaxf(P.st[STAT_SPEED], 0.1f); // the original lets it go below nothing
  if (HAS(HS_BLESSED)) P.st[STAT_LUCK] += 0.1f;
  if (HAS(HS_CURSED)) { P.st[STAT_CURSE] += 0.1f; P.st[STAT_MAXHP] *= 0.9f; }
  if (HAS(HS_CONTAGION)) { P.st[STAT_CURSE] += arc.contagion; P.st[STAT_MAXHP] *= 1.0f - arc.contagion; }
  if (HAS(HS_POISONED)) P.st[STAT_MOVE] -= 0.2f;
  if (HAS(HS_SLOWED)) P.st[STAT_MOVE] -= 0.5f;
  if (HAS(HS_CHILLED)) P.st[STAT_MOVE] -= 0.3f;
  if (HAS(HS_BURNING)) P.st[STAT_MOVE] += 0.5f;
  if (HAS(HS_FRENZIED)) { P.st[STAT_POWER] += 0.2f; P.st[STAT_MAXHP] *= 1.1f; P.st[STAT_MOVE] += 0.2f; }
  if (HAS(HS_HASTENED)) P.st[STAT_MOVE] += 1.0f;
  if (arc_on(ARC_DAEMON)) { // for every 5% of Corruption
    float n = floorf(roundf((P.st[STAT_CURSE] - 1.0f) * 100.0f) / 5.0f);
    if (n > 0) { P.st[STAT_COOLDOWN] -= 0.05f * n; P.st[STAT_SPEED] += 0.05f * n; P.st[STAT_MOVE] += 0.05f * n; }
  }
  if (arc_on(ARC_THE_TWIN_TAILED_COMET)) P.st[HAS(HS_BLESSED) ? STAT_GROWTH : STAT_GREED] *= 2.0f;
  #undef HAS
}

// ---------------------------------------------------------------- everything comes to the hero
static void arc_gather(void) {
  if (arc.gather_cd > 0) return;
  arc.gather_cd = 5.0f; glide_n = 0;
  for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind != PK_CHEST) gems[i].take = 1;
  int n = 0, m = 0;
  for (int i = 0; i < thing_n; i++) { int k = things[i].o->kind; if (things[i].alive && !things[i].o->guards && (k == OB_ITEM || k == OB_WEAPON || k == OB_PASSIVE)) n++; }
  for (int i = 0; i < destr_top; i++) m += destrs[i].alive;
  int a = 0, b = 0;
  for (int i = 0; i < thing_n; i++) { // map items on one half of a circle round the hero, light sources on the whole of it
    int k = things[i].o->kind;
    if (!things[i].alive || things[i].o->guards || (k != OB_ITEM && k != OB_WEAPON && k != OB_PASSIVE)) continue;
    glides[glide_n].t = -0.1f * (float)a; glides[glide_n].dur = 1.0f; glides[glide_n].x = things[i].x; glides[glide_n].y = things[i].y;
    glides[glide_n].ang = -PI_F / (float)n * ((float)a++ + 0.5f); glides[glide_n].kind = 0; glides[glide_n++].i = i;
  }
  for (int i = 0; i < destr_top; i++) {
    if (!destrs[i].alive) continue;
    glides[glide_n].t = -0.1f * (float)b; glides[glide_n].dur = 0.75f; glides[glide_n].x = destrs[i].x; glides[glide_n].y = destrs[i].y;
    glides[glide_n].ang = TAU_F / (float)m * ((float)b++ + 0.5f); glides[glide_n].kind = 1; glides[glide_n++].i = i;
  }
  log_line("gathered: %d map items, %d light sources", n, m);
}
static void glides_update(float dt) {
  for (int g = 0; g < glide_n; ) {
    int i = glides[g].i, gone = glides[g].kind ? !destrs[i].alive : !things[i].alive;
    glides[g].t += dt;
    if (!gone && glides[g].t > 0) {
      float k = ease_out(glides[g].t / glides[g].dur), x = P.x + cosf(glides[g].ang) * 220.0f, y = P.y + sinf(glides[g].ang) * 220.0f;
      x = glides[g].x + (x - glides[g].x) * k; y = glides[g].y + (y - glides[g].y) * k;
      if (glides[g].kind) { destrs[i].x = x; destrs[i].y = y; } else { things[i].x = x; things[i].y = y; }
      gone = glides[g].t >= glides[g].dur;
    }
    if (gone) glides[g] = glides[--glide_n]; else g++;
  }
}

// ---------------------------------------------------------------- taking a card
static const short TIDES[8] = {500, 1000, 1500, 2000, 3000, 4000, 5000, 10000};
static void tides_next(void) { arc.kills_at = arc.tides < 8 ? TIDES[arc.tides++] : 10000 * (++arc.final + 1); }
static void arc_add(int a) {
  if (arc_on(a) || arc_n >= ARC_SLOTS) return;
  arc_run[arc_n++] = (signed char)a;
  U->arc_seen |= 1u << a;
  #define ADD(s, v) P.bonus[s] += (v)
  switch (a) {
    case ARC_THE_GOD_EMPEROR: case ARC_ANVIL_OF_APOTHEOSIS: ADD(STAT_REVIVALS, (float)((P.level >= 2) + (P.level >= 20) + (P.level >= 40))); break;
    case ARC_THE_WARP: arc.tides = arc.final = 0; do tides_next(); while (arc.kills_at <= kills); break;
    case ARC_THE_YOUNG_WARRIOR: ADD(STAT_REROLLS, 5); break;
    case ARC_DAEMON: case ARC_THE_REALM_OF_ULGU: ADD(STAT_REROLLS, 2); ADD(STAT_BANISH, 2); ADD(STAT_SKIPS, 2); break;
    case ARC_THE_SILVER_KEY: arc.key = 0; arc.key_t = 0; break;
    case ARC_GLIMMERLUST: ADD(STAT_GREED, 0.25f); arc.coin_t = 0; break;
    case ARC_THE_EIGHTPOINTS: ADD(STAT_SPEED, -1.2f); break;
    case ARC_CURSED_SKIES: ADD(STAT_MOVE, 0.01f); break; // its text says 10%, its code 1%
    default: break;
  }
  recompute_stats();
  log_line("arcana: %s", ARCANA_DEFS[a].name);
}
static void arcana_level(void) { // each level gained
  int l = P.level;
  if ((arc_on(ARC_THE_GOD_EMPEROR) || arc_on(ARC_ANVIL_OF_APOTHEOSIS)) && (l == 2 || l == 20 || l == 40)) ADD(STAT_REVIVALS, 1);
  if (arc_on(ARC_DAEMON)) ADD(STAT_CURSE, 0.01f);
  if (arc_on(ARC_THE_HULK)) { ADD(STAT_AREA, 0.02f); ADD(STAT_SPEED, 0.02f); ADD(STAT_MOVE, -0.02f); }
  if (arc_on(ARC_GALAXY)) ADD(STAT_AREA, 0.01f);
  if (arc_on(ARC_THE_EIGHTPOINTS)) { ADD(STAT_POWER, 0.02f); ADD(STAT_CURSE, 0.02f); ADD(STAT_MAXHP, P.maxhp * 0.02f); }
  if (arc_on(ARC_THE_REALM_OF_GHYRAN)) { ADD(STAT_MAXHP, 5); ADD(STAT_REGEN, 0.05f); ADD(STAT_CURSE, 0.05f); }
  if (arc_on(ARC_CURSED_SKIES)) ADD(STAT_CURSE, 0.01f);
}
static void arcana_redeployed(void) {
  arc.fool_done = arc.low = 0;
  if (arc_on(ARC_THE_GOD_EMPEROR)) {
    ADD(STAT_POWER, 0.25f); ADD(STAT_SPEED, 0.25f); ADD(STAT_COOLDOWN, -0.25f); ADD(STAT_MAXHP, P.maxhp * 0.25f); ADD(STAT_MAGNET, P.st[STAT_MAGNET] * 0.25f);
    hs_give(HS_FRENZIED, 10.0f);
  }
  if (arc_on(ARC_ANVIL_OF_APOTHEOSIS)) {
    ADD(STAT_POWER, 0.1f); ADD(STAT_DURATION, 0.1f); ADD(STAT_SPEED, 0.1f); ADD(STAT_GROWTH, 0.1f); ADD(STAT_ARMOR, 1);
    hs_give(HS_BLESSED, 10.0f);
  }
  recompute_stats();
}
#undef ADD

// ---------------------------------------------------------------- hooks in the rules of a run
static float arcana_loot(int it) { // how much more often an item turns up
  if (it == IT_COLLECTATHON) return arc_on(ARC_THE_FOOL) || arc_on(ARC_GLIMMERLUST) ? 2 : 1;
  if (it == IT_LAUD_HAILER) return arc_on(ARC_THE_YOUNG_WARRIOR) ? 2 : 1;
  return ITEM_DEFS[it].spell && arc_on(ARC_THE_NECROQUAKE) ? 2 : 1;
}
static float arcana_damage(const Enemy *e) { // a chance of double damage to an old enemy
  static const unsigned char VS[6][2] = {{ARC_THE_HULK, FAC_TYRANIDS}, {ARC_ASTARTES, FAC_ORKS}, {ARC_ANVIL_OF_APOTHEOSIS, FAC_CHAOS},
    {ARC_THE_NECROQUAKE, FAC_SKAVEN}, {ARC_THE_TWIN_TAILED_COMET, FAC_GLOOMSPITE_GITZ}, {0, 0}};
  for (int i = 0; i < 5; i++)
    if (arc_on(VS[i][0]) && ((ENEMY_META[e->type].facs >> VS[i][1]) & 1u) && rndf() < stat_luck() * 0.2f) return 2.0f;
  return 1.0f;
}
static int arcana_warded(void) { return hero_has(HS_WARDED) && rndf() < 0.5f; }
static float arcana_heal(float amt) { return arc_on(ARC_THE_TREE_OF_LIFE) || arc_on(ARC_THE_REALM_OF_GHYRAN) ? amt * 2 : amt; }
static void arcana_overheal(float over) { if (over > 0 && arc_on(ARC_THE_TREE_OF_LIFE)) hs_give(HS_BLESSED, over); }
static void arcana_coin(void) {
  if (!arc_n) return;
  if (arc_on(ARC_GLIMMERLUST)) { arc.coin_t = 0; heal_player_amt(1); }
  if (arc_on(ARC_THE_FOOL)) { if (rndf() < 0.5f) heal_player_amt(1); else { P.bonus[STAT_CURSE] += 0.01f; recompute_stats(); } }
}
static void arcana_spawned(Enemy *e) {
  if (arc_on(ARC_CURSED_SKIES) && rndf() < 0.5f) { st_dot(e, DOT_POISON, 25.6f * DAMAGE_SCALE, 8.0f, -1); st_slow(e, -0.2f, 8.0f); }
}
static void arcana_spell(int it) { // an Endless Spell was taken: it may come a second time
  if (!arc_on(ARC_THE_NECROQUAKE) || arc.echo || !ITEM_DEFS[it].spell || rndf() >= stat_luck() * 0.3f) return;
  for (int k = 0; k < IW_COUNT; k++) if (ITEM_WEP[k].item == it) arc.again |= 1u << k;
}
static void galaxy_update(float dt) { // a rift as wide as the hero's Aura
  arc.gal_t += dt;
  if (arc.gal_t < 2.0f) return;
  arc.gal_t = 0;
  float r = P.magnet + magnet_boost, dmg = 0.5f * DAMAGE_SCALE * P.might * (float)(1 + amount_bonus());
  for (int i = 0; i < HIT_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (e->alive && dist2f(e->x, e->y, P.x, P.y) < (r + e->radius) * (r + e->radius)) wep_hurt(e, dmg * arcana_damage(e), 0, 0, -1);
  }
}
static void arcana_draw_fx(void) {
  if (!arc_on(ARC_GALAXY)) return;
  float s = (P.magnet + magnet_boost) / 16.0f, t = arc.gal_t;
  s *= 1.0f + 0.2f * (t < 1 ? t : 2 - t);
  q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_Arcana_I_Galaxy_Idle, elapsed, 8, 1), P.x, P.y + FEET - 16, s, s, 1, 0, col_a(0xFFFFFF, 0.75f));
  if (t < fx_time(FX_Arcana_I_Galaxy_Trigger, 16)) q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_Arcana_I_Galaxy_Trigger, t, 16, 0), P.x, P.y + FEET - 16, s, s, 1, 0, 0xFFFFFFFF);
}
static void arcana_update(float dt) {
  if (arc.gather_cd > 0) arc.gather_cd -= dt;
  if (glide_n) glides_update(dt);
  if (!arc_n && !arc.hs) { int any = 0; for (int s = 0; s < HS_COUNT; s++) any |= arc.hs_t[s] > 0; if (!any) return; }
  int low = P.hp < P.maxhp * 0.2f;
  if (low && !arc.low) {
    if (arc_on(ARC_THE_FOOL) && !arc.fool_done) { arc.fool_done = 1; fever_start(10.0f); }
    if (arc_on(ARC_THE_REALM_OF_ULGU)) { hs_give(HS_HASTENED, 10.0f); for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) st_fear(&enemies[i], 10.0f); }
  }
  arc.low = low;
  if (arc_on(ARC_THE_WARP) && kills >= arc.kills_at) { while (arc.kills_at <= kills) tides_next(); arc_gather(); }
  if (arc_on(ARC_THE_SILVER_KEY) && (arc.key_t -= dt) <= 0) {
    static const unsigned char CYCLE[4] = {HS_BLESSED, HS_CURSED, HS_FRENZIED, HS_WARDED};
    hs_give(CYCLE[arc.key++ & 3], 10.0f); arc.key_t += 10.0f;
  }
  if (arc_on(ARC_GLIMMERLUST)) {
    if ((arc.coin_t += dt) >= 60.0f) hs_give(HS_BLEEDING, dt * 1.5f); // until the next coin
    if (hero_has(HS_BLEEDING) && (arc.bleed += dt) >= 0.5f) { arc.bleed -= 0.5f; P.hp -= 0.5f; hurt_timer = fmaxf(hurt_timer, 0.15f); }
  }
  if (arc_on(ARC_THE_NECROQUAKE)) {
    if ((arc.quake_t += dt) >= 60.0f) {
      arc.quake_t -= 60.0f;
      int sp[IT_COUNT], n = 0;
      for (int i = 0; i < IT_COUNT; i++) if (ITEM_DEFS[i].spell && item_open(i)) sp[n++] = i;
      float a = rnd_range(0, TAU_F), d = 0.45f * fminf(cam_w(), cam_h()), x = P.x + cosf(a) * d, y = P.y + sinf(a) * d;
      find_free_pos(&x, &y, 18.0f);
      if (n) drop_item(sp[rnd_int(0, n - 1)], x, y);
      P.bonus[STAT_DURATION] += 0.01f; recompute_stats();
    }
    for (int k = 0; k < IW_COUNT; k++) if (((arc.again >> k) & 1u) && P.w_lvl[W_ITEM + k] <= 0) {
      arc.again &= ~(1u << k); arc.echo = 1;
      item_take(ITEM_WEP[k].item, P.x, P.y); COUNT(pickups[ITEM_WEP[k].item], -1); // the same one, not another
      arc.echo = 0;
    }
  }
  if (arc_on(ARC_THE_REALM_OF_AZYR)) {
    if (!P.moving && (arc.still_t += run_hurry ? dt * 2 : dt) >= 60.0f) { arc.still_t = 0; arc_gather(); }
  }
  if (arc_on(ARC_THE_REALM_OF_GHYRAN))
    for (int i = 0; i < MAX_ENEMIES; i++) { Enemy *e = &enemies[i]; if (e->alive && e->is_boss) e->hp = fminf(e->maxhp, e->hp + e->maxhp * (is_boss_type(e->type) ? 0.0025f : 0.01f) * dt); }
  if (arc_on(ARC_GALAXY)) galaxy_update(dt);
  hs_update(dt);
}

// ---------------------------------------------------------------- the page: all cards of the deck, or a few drawn from it
static int arc_page[ARC_COUNT], arc_page_n = 0, arc_sel = 0, arc_draw = 0; // draw: 0 the whole deck, 1 a few cards
static void arc_shuffle(void) { // WSArcanaGridModule.GenerateSubsetArcanaGrid
  int n = 0, open = 0;
  for (int a = 0; a < ARC_COUNT; a++) { open += arc_opened(a); if (arc_opened(a) && !arc_on(a)) arc_page[n++] = a; }
  for (int i = n - 1; i > 0; i--) { int j = rnd_int(0, i), k = arc_page[i]; arc_page[i] = arc_page[j]; arc_page[j] = k; }
  arc_page_n = n < (open > 22 ? 6 : 4) ? n : open > 22 ? 6 : 4;
  arc_sel = 0;
}
static void arcana_open(int few) {
  arc_draw = few; panel = PANEL_ARCANA; panel_t = 0; arc_sel = 0;
  if (few) { arc_drafts--; arc_shuffle(); }
  else { arc_want = 0; arc_page_n = 0; for (int a = 0; a < ARC_COUNT; a++) if (in_silo(ARCANA_DEFS[a].silos, silo_sel)) arc_page[arc_page_n++] = a; while (arc_sel < arc_page_n - 1 && (!arc_opened(arc_page[arc_sel]) || arc_on(arc_page[arc_sel]))) arc_sel++; }
  sfx_trigger(SFX_LEVELUP);
}
static int arcana_next(void) { // opened between other panels, if there is one to come; 1: it is up
  if (!arcana_can_add()) { arc_want = arc_drafts = 0; return 0; }
  if (arc_want || arc_drafts > 0) { arcana_open(!arc_want); return 1; }
  return 0;
}
static void arcana_pick_open(void) { arc_want = 1; if (shop) shop->t = 3.0f; panel = PANEL_NONE; arcana_next(); }
static void arcana_relic(int it) { // the deck itself was found: its first card, and a choice at once
  if (it != IT_RELIC_EMPERORS_TAROT_DECK && it != IT_RELIC_CELESTIAL_ORRERY) return;
  unlock(RW_ARCANA, it == IT_RELIC_EMPERORS_TAROT_DECK ? ARC_THE_TREE_OF_LIFE : ARC_THE_REALM_OF_GHYRAN);
  arc_want = 1;
}
static int arcana_prize(void) { // a chest's arcana: half the time, while there is room for one
  if (run_purity || !arcana_can_add() || arc_n + arc_drafts >= arc_max() || rndf() >= 0.5f) return 0;
  arc_drafts++;
  return 1;
}
static int arc_pickable(int i) { return i < arc_page_n && arc_opened(arc_page[i]) && !arc_on(arc_page[i]); }
static void arcana_input(unsigned e) {
  int n = arc_page_n;
  if (autotest) { if (panel_t < 1.0f) return; e = SCE_CTRL_CROSS; if (!arc_pickable(arc_sel)) { arc_sel = (arc_sel + 1) % (n ? n : 1); return; } }
  int was = arc_sel;
  if ((e & SCE_CTRL_LEFT) && arc_sel > 0) arc_sel--;
  if ((e & SCE_CTRL_RIGHT) && arc_sel < n - 1) arc_sel++;
  if ((e & SCE_CTRL_UP) && arc_sel >= 3) arc_sel -= 3;
  if ((e & SCE_CTRL_DOWN) && arc_sel + 3 < n) arc_sel += 3; else if ((e & SCE_CTRL_DOWN) && arc_sel / 3 < (n - 1) / 3) arc_sel = n - 1;
  if (arc_sel != was) sfx_trigger(SFX_UI_HOVER);
  if (panel_t < 0.3f) return;
  if ((e & SCE_CTRL_SQUARE) && arc_draw && rerolls_left() > 0) { P.rerolled++; arc_shuffle(); sfx_trigger(SFX_REROLL); return; }
  if (e & SCE_CTRL_CROSS) {
    if (!arc_pickable(arc_sel)) { sfx_trigger(SFX_UI_DENY); return; }
    sfx_trigger(SFX_LV_SELECT); arc_add(arc_page[arc_sel]); ach_check_all(); save_write();
  } else if (!(e & SCE_CTRL_CIRCLE)) return;
  panel = PANEL_NONE; P.invul = fmaxf(P.invul, 0.5f);
}
static void arcana_reset(void) {
  memset(&arc, 0, sizeof(arc)); arc_n = 0; glide_n = 0; arc_want = arc_drafts = 0;
}
