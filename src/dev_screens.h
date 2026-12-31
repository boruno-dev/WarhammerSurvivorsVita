// Dev hook: every line of ux0:data/WSURV/tour is "page universe frames keys". Each page or
// panel is opened straight away and filled with something to look at, the keys are pressed
// one by one (U D L R, X O S T for the shapes, l r, s start, . nothing), and after that many
// frames the game stops until the file tack_<line> appears, so that a script on the PC can
// take the picture. The save is put back between the lines. Included by main.c.
#pragma once
static const struct { const char *name; int state; } DEV_SCREENS[] = {
  {"shop", ST_SHOP}, {"paintpots", ST_PAINTPOTS}, {"options", ST_OPTIONS},
  {"collection", ST_COLLECTION}, {"bestiary", ST_BESTIARY}, {"objectives", ST_OBJECTIVES},
  {"credits", ST_CREDITS}, {"recap", ST_RECAP}, {"heroselect", ST_HEROSEL},
  {"stageselect", ST_STAGESEL}, {"silo", ST_SILO}, {"menu", ST_TITLE}, {"gameplay", ST_PLAY},
  {"pause", ST_PAUSE}, {"pausestats", ST_PAUSE}, {"pauseoptions", ST_PAUSE}, {"popup", ST_SHOP}, {"splash", ST_SPLASHART}, {"warning", ST_WARNING}, {"logo", ST_LOGO}, {"credlogo", ST_CREDITS}, {"credfinal", ST_CREDITS}, {"splashin", ST_SPLASH}, {"loading", ST_LOADING},
  {"levelup", ST_LEVELUP}, {"banish", ST_LEVELUP}, {"gameover", ST_GAMEOVER}, {"redeploy", ST_GAMEOVER}, {"victory", ST_GAMEOVER}, {"unlocks", ST_RECAP},
  {"arcana", ST_PLAY}, {"hits", ST_PLAY}, {"walls", ST_PLAY}, {"lines", ST_PLAY}, {"linesb", ST_PLAY}, {"wallcheck", ST_PLAY}, {"mechcheck", ST_PLAY}, {"follow", ST_PLAY}, {"arccheck", ST_PLAY}, {"herocheck", ST_PLAY}, {"wavecheck", ST_PLAY}, {"runcheck", ST_PLAY}, {"waaaghcheck", ST_PLAY}, {"bulletcheck", ST_PLAY}, {"bullets", ST_PLAY}, {"skillcheck", ST_PLAY}, {"makaricheck", ST_PLAY}, {"fever", ST_PLAY}, {"feverend", ST_PLAY}, {"fevercheck", ST_PLAY}, {"spcheck", ST_PLAY}, {"look1", ST_PLAY}, {"look2", ST_PLAY}, {"look3", ST_PLAY}, {"lookdie", ST_PLAY}, {"skills", ST_PLAY}, {"ghazcheck", ST_PLAY}, {"bosscheck", ST_PLAY}, {"rescheck", ST_PLAY}, {"soundcheck", ST_PLAY}, {"musiccheck", ST_PLAY}, {"status", ST_PLAY}, {"squish", ST_PLAY}, {"arcdraft", ST_PLAY}, {"arcpause", ST_PAUSE}, {"arcrecap", ST_RECAP}, {"chest", ST_PLAY}, {"chestopen", ST_PLAY}, {"chestl0", ST_PLAY}, {"chestl1", ST_PLAY}, {"chestl2", ST_PLAY}, {"chestl3", ST_PLAY}, {"merchant", ST_PLAY}, {"relic", ST_PLAY}, {"weapon", ST_PLAY}, {"pot", ST_PLAY}, {"rescue", ST_PLAY}, {"armoury", ST_PAUSE}, {"markers", ST_PLAY}, {"evocheck", ST_PLAY},
};
static struct { char name[20], keys[32]; int silo, frames, stage; } tour[120];
static int tour_n = 0, tour_at = -1, tour_t = 0;
static const char *screen_force_name = "";
static void dev_screens_load(void) {
  FILE *f = fopen(DATA_DIR "/tour", "r");
  if (!f) return;
  while (tour_n < 120 && fscanf(f, "%19s %d %d %d %31s", tour[tour_n].name, &tour[tour_n].silo, &tour[tour_n].stage, &tour[tour_n].frames, tour[tour_n].keys) == 5) tour_n++;
  fclose(f);
}
static void dev_need(Ref r, int full) { for (int i = 0; i < r.n; i++) { int w = LISTS[r.at + i]; for (int l = 0; l < (full ? 9 : 1); l++) if (w >= 1000) passive_give(w - 1000); else weapon_give(w); } }
static void dev_evocheck(void) { // every evolution there is: its recipe, then a chest; and that the chest does nothing one level short
  static const BossSpawn b = {.prize = {CP_EVOLUTION}};
  int ok = 0, all = 0;
  for (int w = 0; w < WEP_COUNT; w++) {
    int e = WEP_META[w].evo_into;
    if (!WEP_META[w].pc || e < 0 || !WEP_META[e].evo) continue;
    all++;
    P.w_count = P.pas_n = 0; memset(P.pas_lvl, 0, sizeof(P.pas_lvl)); recompute_stats();
    weapon_give(w); dev_need(WEP_META[e].need, 0); dev_need(WEP_META[e].need_max, 1);
    P.w_lvl[0] = WEAPON_DEFS[w].max_level - 1; int early = slot_evolves(0);
    P.w_lvl[0]++; chest_open(&b, 1); panel = PANEL_NONE;
    int good = early < 0 && P.w_id[0] == e; ok += good;
    if (!good) log_line("EVO BAD %s -> %s (early %d, now %s)", WEAPON_DEFS[w].name, WEAPON_DEFS[e].name, early, WEAPON_DEFS[P.w_id[0]].name);
  }
  log_line("EVO %d of %d evolutions happen", ok, all);
}
static void dev_rescue(int i) { // Calgar and Celestine, or Ulgromthier and Gotrek
  static const char *const WHO[2][2] = {{"WS_40K_CALGAR", "WS_40K_SAINT_CELESTINE"}, {"WS_AOS_ULGROMTHIER", "WS_AOS_GOTREK"}};
  for (int h = 0; h < HERO_COUNT_ALL; h++) if (!strcmp(HERO_DEFS[h].id, WHO[silo_sel == SILO_AOS][i])) { follow_add(h, P.x + 60 + 40 * (float)i, P.y + 20); follower_own(follower_n - 1); }
}
static void dev_mechcheck(void) { // cards, chests, regeneration, the pull on gems, lights and rescued heroes, in numbers
  int at = autotest; autotest = 0;
  for (int t = 0; t < 3; t++) { // cards by level
    static const int LV[3] = {2, 3, 20};
    reset_game(0); panel = PANEL_NONE; arc_want = 0; P.level = LV[t];
    for (int i = 0, p = 0; t == 2 && i < 3; p++) i += passive_give(p);
    P.st[STAT_LUCK] = 1.25f;
    int four = 0, held_n = 0, wargear = 0, back = 0, twice = 0, last = 0;
    for (int k = 0; k < 2000; k++) {
      build_choices(0); four += choice_count == 4;
      Choice was[4]; memcpy(was, levelup_choices, sizeof(was)); int n = choice_count;
      for (int i = 0; i < n; i++) { int e = choice_equipment(&was[i]), h = equipment_level(e) > 0; held_n += h; wargear += e >= 1000; last += h && i == n - 1; for (int j = 0; j < i; j++) twice += choice_equipment(&was[j]) == e; }
      build_choices(1);
      for (int i = 0; i < choice_count; i++) back += offer_taken(&levelup_choices[i], was, n);
    }
    log_line("MECH cards, level %d luck 1.25: four %.3f, held %.3f a hand (last %.3f), wargear %.3f, shown again after a reroll %.3f, doubles %d", LV[t], four / 2000.0f, held_n / 2000.0f, last / 2000.0f, wargear / 2000.0f, back / 2000.0f, twice);
  }
  reset_game(0); panel = PANEL_NONE; arc_want = 0;
  for (int t = 0; t < 2; t++) {
    BossSpawn b = {.chest = 1, .five = t ? 0 : 3, .three = t ? 30 : 10, .one = t ? 70 : 50}; int n[4] = {0};
    for (int k = 0; k < 10000; k++) { chest_minute = -1; n[chest_roll(&b)]++; }
    int again = 0; for (int k = 0; k < 100; k++) again += chest_roll(&b) > 0;
    log_line("MECH chest %d/%d/%d at luck %.2f: none %d, 1 %d, 3 %d, 5 %d of 10000; the same minute %d more", b.five, b.three, b.one, stat_luck(), n[0], n[1], n[2], n[3], again);
  }
  memset(enemies, 0, sizeof(enemies)); P.hp = 10; P.regen = 0.5f; regen_t = 0;
  for (int f = 0; f < 600; f++) regenerate(1 / 60.0f);
  log_line("MECH 10 s of 0.5 regeneration: %.2f -> %.2f; a heal of 10 then gives", 10.0f, P.hp); { float h = P.hp; heal_item(10); log_line("MECH   %.2f", P.hp - h); }
  recompute_stats();
  for (int t = 0; t < 4; t++) { // gems at 38, 42, and a coin of each kind of pull
    memset(gems, 0, sizeof(gems)); gem_lo = 0;
    Gem *g = pickup_new(t < 2 ? PK_XP : PK_COIN, t < 2 ? 0 : IT_CURRENCY, P.x + (t == 0 ? 38 : t == 1 ? 42 : 100), P.y + 3, 1); g->take = (unsigned char)(t < 2 ? 0 : t - 1);
    int f = 0; float far = 0; for (; f < 180 && g->alive; f++) { far = fmaxf(far, g->x - P.x); destr_spawn_timer = 9; items_update(1 / 60.0f); }
    log_line("MECH pull %d: magnet %.0f, %s after %.2f s, furthest %.0f px", t, P.magnet, g->alive ? "still there" : "taken", (float)f / 60, far);
  }
  memset(gems, 0, sizeof(gems)); gem_lo = 0; gem_xp_n = 0;
  for (int i = 0; i < 700; i++) pickup_new(PK_XP, 0, P.x + 200 + (float)i, P.y, 10);
  { int n = 0; float v = 0; for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive) { n++; v += gems[i].val; } log_line("MECH 700 gems: %d lie there, worth %.0f of 7000", n, v); }
  memset(gems, 0, sizeof(gems)); gem_lo = 0;
  memset(destrs, 0, sizeof(destrs)); destr_top = 0;
  { int most = 0, seen = 0, n = 0; float near = 1e9f;
    for (int f = 0; f < 60 * 300; f++) { int was = destr_alive_count(); destr_update(1 / 60.0f); int c = destr_alive_count(); if (c > most) most = c; n += c != was; }
    for (int i = 0; i < destr_top; i++) if (destrs[i].alive) { float d = sqrtf(dist2f(destrs[i].x, destrs[i].y, P.x, P.y)); if (d < near) near = d; seen += on_camera(destrs[i].x, destrs[i].y, 0); }
    log_line("MECH lights after 5 min standing: %d (most %d of %d), nearest %.0f px, %d in sight", destr_alive_count(), most, STAGE_DEFS[cur_stage_idx].destr_max, near, seen); }
  for (int i = 0; i < 2; i++) dev_rescue(i);
  for (int k = 0; k <= 24; k++) {
    if (k == 0 || k == 1 || k == 8 || k == 13 || k == 24) for (int f = 0; f < follower_n; f++) {
      int s = SLOT_SECOND(f); const float *v = followers[f].st;
      log_line("MECH %s after %d levels: weapon %s %d, second %s %d; power %.2f reload %.2f attacks %.0f area %.2f speed %.2f move %.0f px/s", HERO_DEFS[followers[f].hero].name, k, WEAPON_DEFS[P.w_id[W_HELD + f]].name, P.w_lvl[W_HELD + f],
        P.w_lvl[s] > 0 ? WEAPON_DEFS[P.w_id[s]].name : "-", P.w_lvl[s], v[STAT_POWER], v[STAT_COOLDOWN], v[STAT_AMOUNT], v[STAT_AREA], v[STAT_SPEED], followers[f].speed);
    }
    followers_level();
  }
  for (int k = 0; k < 2; k++) { // two rescues, at level 1 and at level 40: the same characteristics, then as many more levels each
    int f = follower_n - 1; float at[2]; followers[f].step = 0; followers[f].from = k ? 40 : 1; follower_own(f); at[0] = followers[f].st[STAT_POWER] + followers[f].st[STAT_AREA];
    followers[f].step = 5; follower_own(f); at[1] = followers[f].st[STAT_POWER] + followers[f].st[STAT_AREA];
    log_line("MECH rescued at level %d: power and area %.3f, five levels on %.3f", k ? 40 : 1, at[0], at[1]);
    followers[f].step = 25; followers[f].from = P.level; follower_own(f);
  }
  { // what fire and poison do to an enemy's pace: x1.5, x0.8, both x1.3
    static Enemy b; float v[3]; int w = P.w_id[0]; P.w_id[0] = WEP_FLAMER;
    for (int k = 0; k < 3; k++) { memset(&b, 0, sizeof(b)); b.alive = 1; b.hp = b.maxhp = 1000; if (k != 1) st_dot(&b, DOT_BURN, 1, 5, 0); if (k) st_dot(&b, DOT_POISON, 1, 5, 0); v[k] = pace(&b); }
    P.w_id[0] = w; log_line("MECH pace burning %.2f poisoned %.2f both %.2f", v[0], v[1], v[2]);
  }
  log_line("MECH their wargear for evolutions: strength %d reload %d attacks %d range %d skill %d wounds %d", followers_wargear(PAS_STRENGTH), followers_wargear(PAS_RELOAD), followers_wargear(PAS_ATTACKS), followers_wargear(PAS_RANGE), followers_wargear(PAS_SKILL), followers_wargear(PAS_WOUNDS));
  float st[STAT_COUNT]; memcpy(st, P.st, sizeof(st)); float might = P.might;
  for (int t = 0; t < 3; t++) { // he walks right, stands, walks left: how far off are they
    for (int f = 0; f < 240; f++) { if (t != 1) P.x += (t ? -1 : 1) * P.speed / 60; followers_update(1 / 60.0f); }
    log_line("MECH followers, hero %s: %.0f,%.0f and %.0f,%.0f px off him", t == 1 ? "standing" : "walking", followers[0].x - P.x, followers[0].y - P.y, followers[1].x - P.x, followers[1].y - P.y);
  }
  slot_enter(W_HELD); slot_leave(); slot_enter(SLOT_SECOND(0)); slot_leave();
  log_line("MECH the hero's own numbers are %s after a rescued hero's turn", !memcmp(st, P.st, sizeof(st)) && might == P.might ? "unchanged" : "SPOILT");
  autotest = at; reset_game(0); state = ST_PLAY; panel = PANEL_NONE; note_n = 0; arc_want = 0;
}
static void dev_arccheck(void) { // every card of this universe in a run of its own: its numbers, then half a minute of play
  static const char *const SN[] = {"pow", "area", "spd", "dur", "cd", "amt", "move", "grow", "luck", "arm", "hp", "reg", "greed", "reviv", "reroll", "skip", "ban", "mag", "curse"};
  int film = film_mode, at = autotest;
  for (int a = 0; a < ARC_COUNT; a++) {
    if (!in_silo(ARCANA_DEFS[a].silos, silo_sel)) continue;
    reset_game(0); panel = PANEL_NONE; arc_want = 0;
    float was[STAT_COUNT]; memcpy(was, P.st, sizeof(was));
    char b[400]; size_t k = 0; b[0] = 0;
    #define CHANGES(what) do { k = 0; b[0] = 0; for (int s = 0; s < 19 && k + 24 < sizeof(b); s++) if (fabsf(P.st[s] - was[s]) > 0.0005f) k += (size_t)snprintf(b + k, sizeof(b) - k, " %s%+.3f", SN[s], P.st[s] - was[s]); log_line("ARC %s %s:%s hs=%x", ARCANA_DEFS[a].id, what, b, arc.hs); memcpy(was, P.st, sizeof(was)); } while (0)
    arc_add(a); CHANGES("taken");
    P.level++; arcana_level(); recompute_stats(); CHANGES("level");
    follow_add(P.hero + 1, P.x, P.y); CHANGES("follower");
    kills = 499; coin_take(IT_CURRENCY, 1);
    autotest = 1;
    for (int f = 0; f < 1800; f++) { if (state == ST_PLAY && !panel) { if (f == 300) kills += 600; if (f == 900) P.hp = P.maxhp * 0.15f; update_play(1.0f / 60.0f); } else if (state == ST_PLAY) panel_update(1.0f / 60.0f, 0); else if (state == ST_LEVELUP) update_levelup(1.0f / 60.0f); else break; if (f == 600) CHANGES("10 s"); if (f == 905) CHANGES("critical"); }
    CHANGES("30 s"); log_line("ARC   level %d kills %d hp %.0f/%.0f fever %.1f damage %ld", P.level, kills, P.hp, P.maxhp, fever_t, (long)run_counts.damage);
    panel = PANEL_NONE; state = ST_PLAY; redeploy(); CHANGES("redeployed");
  }
  film_mode = film; autotest = at; state = ST_PLAY; panel = PANEL_NONE; note_n = 0;
}
static void dev_step(void);
// "wavecheck": 9 seconds of every minute of every mission of this universe. "runcheck": this mission from start to end.
// "wallcheck": the hero and an enemy run against walls in every map from all sides; neither may end up inside or off the walkable ground.
static void dev_wallcheck(void) {
  int sel = cur_stage_idx, at = autotest;
  for (int s = 0; s < STAGE_COUNT_ALL; s++) {
    cur_stage_idx = selected_stage_idx = s; reset_game(0); panel = PANEL_NONE;
    int in = 0, off = 0, foe = 0, held = 0, slid = 0, n = 0, flips = 0; float dist = 0, a = 0;
    for (int f = 0; f < 6000; f++) {
      if (f % 90 == 0) a = rndf() * TAU_F;
      float ox = P.x, oy = P.y, step = 2.5f; P.x += cosf(a) * step; P.y += sinf(a) * step; hero_walls(1 / 60.0f);
      float d = sqrtf(dist2f(ox, oy, P.x, P.y)); dist += d; n++;
      if (d < 0.2f) held++; else if (d < step * 0.95f) slid++;
      if ((P.x - ox) * cosf(a) + (P.y - oy) * sinf(a) < -0.5f) flips++;
      in += wall_at(P.x, HERO_Y, HERO_R - 1.5f, WALL_HERO); off += !floor_at(P.x, P.y, 1);
    }
    float x = P.x, y = HERO_Y; uint64_t t0 = sceKernelGetProcessTimeWide();
    for (int f = 0; f < 20000; f++) { if (f % 90 == 0) a = rndf() * TAU_F; float ox = x, oy = y; x += cosf(a) * 1.5f; y += sinf(a) * 1.5f; wall_push(&x, &y, ox, oy, 14, WALL_FOE); foe += wall_at(x, y, 12, WALL_FOE); }
    log_line("WALLCHECK %d: hero walked %.0f px, slid %d held %d pushed back %d of %d, inside %d off the ground %d; enemy inside %d of 20000, %.2f us each", s, dist, slid, held, flips, n, in, off, foe, (double)(sceKernelGetProcessTimeWide() - t0) / 20000.0);
  }
  cur_stage_idx = selected_stage_idx = sel; reset_game(0); autotest = at; panel = PANEL_NONE; note_n = 0;
}
static void dev_waves(int whole) {
  int film = film_mode, at = autotest, sel = cur_stage_idx, per = whole ? 3600 : 540; autotest = 1; film_mode = 0;
  for (int s = 0; s < STAGE_COUNT_ALL; s++) {
    const StageDef *sd = &STAGE_DEFS[s];
    if (whole ? s != sel : sd->silo != silo_sel || s == 13 || s == 15) continue; // those two are "fincheck"
    cur_stage_idx = selected_stage_idx = s; reset_game(0); panel = PANEL_NONE; arc_want = 0; note_n = 0;
    uint64_t t0 = sceKernelGetProcessTimeWide(); int downs = 0, bad = 0;
    for (int m = 0; (m < cur_timelimit / 60 || (whole && s == 2 && m < 60 && state != ST_GAMEOVER)) && state != ST_CREDITS; m++) { // Ork Stronghold goes on after the end of the clock
      if (!whole) { elapsed = m * 60.0f; P.level = 1 + m * 2; }
      int most = 0, timed = 0, eb = 0, k0 = kills, up = 0; float fast = 0, hurt = 0;
      for (int f = 0; f < per && state != ST_CREDITS; f++) {
        static int still; float ox = P.x, oy = P.y;
        float h = P.hp; dev_step(); still = P.x == ox && P.y == oy && state == ST_PLAY && !panel && !player_dying ? still + 1 : 0;
        if (still == 240) { int c = 0; float cd = 1e9f; for (int i = 0; i < destr_top; i++) if (destrs[i].alive && dist2f(destrs[i].x, destrs[i].y, P.x, P.y) < cd) { cd = dist2f(destrs[i].x, destrs[i].y, P.x, P.y); c = i; }
          log_line("STUCK %d at %.1f,%.1f t=%.0f: speed %.0f move %.2f hs %x state %d panel %d, blocked %d, l %d r %d u %d d %d, prop %d at %.1f,%.1f", s, P.x, P.y, elapsed, P.speed, P.st[STAT_MOVE], arc.hs, state, panel, circle_blocked(P.x, HERO_Y, HERO_R), circle_blocked(P.x - 2, HERO_Y, HERO_R), circle_blocked(P.x + 2, HERO_Y, HERO_R), circle_blocked(P.x, HERO_Y - 2, HERO_R), circle_blocked(P.x, HERO_Y + 2, HERO_R), c, destrs[c].x, destrs[c].y); } if (P.hp < h) hurt += h - P.hp;
        if (P.hp < P.maxhp * 0.3f && P.hp > 0 && !gz_lost()) { P.hp = P.maxhp; downs++; }
        if (state == ST_LEVELUP) up++;
        if (f % 30) continue;
        int n = 0, ev = 0, b = 0;
        for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) {
          Enemy *e = &enemies[i]; n++; ev += e->evt_t > 0; fast = fmaxf(fast, e->speed);
          if (!(e->hp > 0) || !(e->maxhp > 0) || (!e->guard && e->evt_t <= 0 && !(fabsf(e->x - P.x) + fabsf(e->y - P.y) < 8000))) { if (bad++ < 12) log_line("BADONE %d var %d %s sk %x ph %d hp %g/%g at %.0f,%.0f hero %.0f,%.0f boss %d run %.2f spd %.2f speed %.0f evt %.1f", s, e->var, ENEMY_NAMES[e->type], e->sk, e->sk_ph, e->hp, e->maxhp, e->x, e->y, P.x, P.y, e->is_boss, e->run, e->spd_more, e->speed, e->evt_t); }
        }
        for (int i = 0; i < MAX_EPROJ; i++) b += eprojs[i].alive;
        if (n > most) most = n; if (ev > timed) timed = ev; if (b > eb) eb = b;
      }
      const SpawnMinute *r = &STAGE_DEFS[sp.stage].spawns[sp.row];
      log_line("WAVE %d m%d: min %d kinds %d, most %d timed %d waiting %d bullets %d, fastest %.0f, level %d kills +%d hurt %.0f downs %d bad %d; weapon %.0f, at %.0f,%.0f, nearest %.0f, panel %d state %d", s, m, r->min, r->ntypes, most, timed, sp.nq, eb, fast, P.level, kills - k0, hurt, downs, bad, (double)P.w_dmg[0], P.x, P.y, nearest_enemy(P.x, P.y, 1e12f) ? sqrtf(dist2f(P.x, P.y, nearest_enemy(P.x, P.y, 1e12f)->x, nearest_enemy(P.x, P.y, 1e12f)->y)) : -1, panel, state);
    }
    log_line("WAVES %d %s: state=%d victory=%d level=%d kills=%d downs=%d bad=%d (%u ms)", s, sd->name, state, victory, P.level, kills, downs, bad, (unsigned)((sceKernelGetProcessTimeWide() - t0) / 1000));
    state = ST_PLAY;
  }
  film_mode = film; autotest = at; cur_stage_idx = selected_stage_idx = sel; reset_game(0); state = ST_PLAY; panel = PANEL_NONE; note_n = 0;
}
static void dev_herocheck(void) { // every hero of this universe: what each event changes, then half a minute of play
  static const char *const SN[] = {"pow", "area", "spd", "dur", "cd", "amt", "move", "grow", "luck", "arm", "hp", "reg", "greed", "reviv", "reroll", "skip", "ban", "mag", "curse"};
  int film = film_mode, at = autotest, sel = hero_sel;
  for (int h = 0; h < HERO_COUNT_ALL; h++) {
    if (HERO_DEFS[h].silo != silo_sel) continue;
    hero_sel = h; reset_game(0); panel = PANEL_NONE; arc_want = 0; note_n = 0;
    float was[STAT_COUNT]; memcpy(was, P.st, sizeof(was));
    char b[400]; size_t k = 0;
    #define STEP(what) do { update_play(1.0f / 60.0f); state = ST_PLAY; panel = PANEL_NONE; k = 0; b[0] = 0; for (int s = 0; s < 19 && k + 24 < sizeof(b); s++) if (fabsf(P.st[s] - was[s]) > 0.0005f) k += (size_t)snprintf(b + k, sizeof(b) - k, " %s%+.3f", SN[s], P.st[s] - was[s]); \
      if (b[0] || arc.hs || buffs[BUFF_BERSERK].t > 0) log_line("HERO %d %s, %s:%s hs=%x berserk=%.0f", h, HERO_DEFS[h].name, what, b, arc.hs, buffs[BUFF_BERSERK].t); memcpy(was, P.st, sizeof(was)); } while (0)
    autotest = 1; STEP("standing or walking");
    P.level = 13; heroes_level(); recompute_stats(); STEP("level 13");
    P.level = 33; heroes_level(); recompute_stats(); STEP("level 33");
    follow_add(h ? 0 : 1, P.x, P.y); STEP("follower");
    P.hp = P.maxhp * 0.45f; STEP("45% hp"); P.hp = P.maxhp * 0.08f; STEP("8% hp"); P.hp = P.maxhp;
    kills = 1000; STEP("1000 kills");
    { Enemy *e = spawn_enemy_ex(silo_sel == SILO_40K ? E_ORK : E_GAUNT, P.x + 300, P.y, 0, 0, 0, 1); if (e) damage_enemy(e, 1e9f, 0, 0, 0, 0, 0); } STEP("boss slain");
    P.rerolled++; STEP("reroll"); coin_take(IT_CURRENCY, 250); STEP("250 coins"); item_take(IT_URGOLD, P.x, P.y); STEP("ur-gold");
    redeploy(); STEP("redeployed");
    for (int f = 0; f < 900; f++) { if (state == ST_PLAY && !panel) update_play(1.0f / 60.0f); else if (state == ST_PLAY) panel_update(1.0f / 60.0f, 0); else if (state == ST_LEVELUP) update_levelup(1.0f / 60.0f); else break; }
    log_line("HERO %d done: level %d kills %d hp %.0f/%.0f weapons %d damage %ld", h, P.level, kills, P.hp, P.maxhp, P.w_count, (long)run_counts.damage);
  }
  film_mode = film; autotest = at; hero_sel = sel; state = ST_PLAY; panel = PANEL_NONE; note_n = 0;
}
static void dev_step(void) { // one step of play, whatever page is up
  if (state == ST_PLAY && !panel) update_play(1.0f / 60.0f); else if (state == ST_PLAY) panel_update(1.0f / 60.0f, 0); else if (state == ST_LEVELUP) update_levelup(1.0f / 60.0f);
}
// "late<hero>_<seconds>": the end of a run for the pictures: that hero of the universe at level 70 with six evolved weapons, everything at its
// highest level and two rescued heroes, 80% into the mission, played for so many seconds.
static void dev_late(const char *n) {
  int h = 0, sec = 10, film = film_mode, at = autotest; sscanf(n + 4, "%d_%d", &h, &sec);
  hero_sel = h; reset_game(0); panel = PANEL_NONE; arc_want = 0; film_mode = 0; autotest = 1;
  P.w_count = P.pas_n = 0; memset(P.pas_lvl, 0, sizeof(P.pas_lvl));
  for (int k = 0; k < WEP_COUNT && P.w_count < 6; k++) { // starting at another weapon for every hero
    int w = (k + h * 7) % WEP_COUNT, e = WEP_META[w].evo_into;
    if (!WEP_META[w].pc || e < 0 || !WEP_META[e].evo || !in_silo(WEP_META[w].silos, silo_sel) || weapon_owned(w) >= 0 || weapon_owned(e) >= 0 || !weapon_give(w)) continue;
    P.w_id[P.w_count - 1] = e; P.w_lvl[P.w_count - 1] = WEAPON_DEFS[e].max_level;
  }
  for (int p = 0, k = 0; p < PAS_COUNT && k < 6; p++) if (in_silo(PASSIVE_DEFS[p].silos, silo_sel) && passive_give(p)) { for (int i = 0; i < 9; i++) passive_give(p); k++; }
  for (int i = 0; i < 2; i++) dev_rescue(i);
  for (int k = 0; k < 12; k++) followers_level();
  P.level = 70; P.xp = 0; P.xp_next = 1000000000; elapsed = 0.8f * (float)cur_timelimit; kills = 9000; heroes_level(); recompute_stats(); P.hp = P.maxhp;
  for (int f = 0; f < sec * 60; f++) { dev_step(); P.hp = fmaxf(P.hp, P.maxhp * 0.7f); }
  int alive = 0; for (int i = 0; i < MAX_ENEMIES; i++) alive += enemies[i].alive != 0;
  log_line("LATE %s: weapons %d kills %d enemies %d damage %ld state %d panel %d", HERO_DEFS[h].name, P.w_count, kills, alive, (long)run_counts.damage, state, panel);
  film_mode = film; autotest = at; state = ST_PLAY; panel = PANEL_NONE; note_n = 0;
}
// "fin<phase>_<seconds>": a last battle that far on. "fincheck": all of it, played by the machine with a strong hero.
static void dev_finale(const char *n) {
  int at = autotest, film = film_mode, last = strcmp(n, "finlast") == 0, ph = last ? FIN_FIGHT + 1 : n[3] - '0', /* finlast: the hero falls for good */ sec = strlen(n) > 5 ? atoi(n + 5) : 0, all = strcmp(n, "fincheck") == 0;
  cur_stage_idx = selected_stage_idx = silo_sel == SILO_AOS ? 15 : 13; autotest = 1; film_mode = 0;
  reset_game(0); panel = PANEL_NONE; arc_want = 0; note_n = 0;
  uint64_t t0 = sceKernelGetProcessTimeWide(); int f = 0, seen = -1;
  if (all) {
    P.st[STAT_REVIVALS] = 1;
    for (; f < 60 * 1500 && (state == ST_PLAY || state == ST_LEVELUP); f++) {
      if (state == ST_PLAY && !panel && fin_fight() && f % 60 == 0) { if (P.level < 24) gain_xp((float)P.xp_next); if (fin_kind == 1 && fin.ph == 5 && fin.t > 50) P.revived = 99; }
      if (P.hp < P.maxhp * 0.5f && P.hp > 0 && fin.beam_t >= 0) P.hp = P.maxhp;
      if (fin_killable() && f % 60 == 0) { Enemy *e = &enemies[fin.slot]; damage_enemy(e, e->maxhp / 40, 0, 0, 0, 0, -1); }
      dev_step();
      if (fin.ph != seen) { seen = fin.ph; log_line("FIN phase %d after %.0f s", seen, (float)f / 60); }
    }
    log_line("FINCHECK %d: %s after %.0f s of play, victory=%d coins=%d followers=%d enemies=%d (%u ms)", fin_kind, state == ST_CREDITS ? "WON" : "NOT WON", (float)f / 60, victory, run_coins, follower_n, live_enemies(), (unsigned)((sceKernelGetProcessTimeWide() - t0) / 1000));
  } else {
    if (ph >= FIN_INTRO) { // next to him, with a few things in hand
      if (fin_kind == 1) { P.x = 3533 - 420; P.y = 872; } else { P.x = 3728; P.y = 2012; }
      dev_step();
    }
    if (ph >= FIN_FIGHT) {
      if (fin_kind == 2) { memset(enemies, 0, sizeof(enemies)); fin.cx = cam_x; fin.cy = cam_y; fin_boss(cam_x + fin_vw() - 100, cam_y + fin_vh() * 0.78f, 2000); }
      else { fin.x = P.x + 260; fin.y = P.y; }
      fin.said = 1; destr_spawn_timer = 2;
      if (fin_kind == 2) for (int i = 0; i < 3; i++) weapon_give(RETINUE_OF[i].wep);
      int to = ph > 6 ? (fin_kind == 1 ? WARP_LAST : NAG_BLACKTALONS) : ph;
      for (int p = FIN_FIGHT; p <= to; p++) fin_phase(p);
      fin.lantern_cd = 1; fin.silence_cd = 3; fin.reaper_cd = 2; fin.hell_cd = 1; fin.act_cd = 0.5f;
      if (ph > 6) { fin.t = 4; Enemy *e = &enemies[fin.slot]; for (int i = 0; i < 9; i++) damage_enemy(e, e->maxhp * 0.25f, 0, 0, 0, 0, -1); }
    }
    for (; f < sec * 6 && state == ST_PLAY; f++) { if (ph > 1 && P.hp < P.maxhp * 0.5f && !player_dying) P.hp = P.maxhp; if (panel == PANEL_TALK) break; dev_step(); while (state == ST_LEVELUP) dev_step(); } // seconds are tenths
    if (last) { P.revived = 99; for (f = 0; f < 900 && panel != PANEL_TALK && state == ST_PLAY; f++) { P.hp = 0; P.invul = 0; dev_step(); } log_line("FIN last words %s", panel == PANEL_TALK && state == ST_PLAY ? "OK" : "WRONG"); }
    log_line("FIN %s: phase %d t=%.1f hp=%.0f followers=%d enemies=%d boss=%.0f,%.0f hero=%.0f,%.0f", n, fin.ph, fin.t, P.hp, follower_n, live_enemies(), fin.x, fin.y, P.x, P.y);
  }
  autotest = at; film_mode = film;
}
// "waaagh_<s>": so many seconds after Grukk Face-Rippa turned up. "waaaghcheck": all of it, with its rules checked:
// 0 he falls before he can call it, 1 a normal fight, 2 without weapons, so that the crowd grows to its limit.
static void dev_waaagh(const char *n) {
  int at = autotest, all = n[6] != '_', sec = all ? 90 : atoi(n + 7);
  cur_stage_idx = selected_stage_idx = 2; autotest = 1;
  for (int pass = all ? 0 : 1; pass < (all ? 3 : 2); pass++) {
    reset_game(0); panel = PANEL_NONE; arc_want = 0; note_n = 0;
    elapsed = 899.99f; P.level = 25; if (pass == 2) P.w_count = 0;
    int bad = 0, was = 0, most[3] = {0}, starts = 0; uint32_t uid0 = 0, uid = 0; float since = elapsed;
    for (int f = 0; f < sec * 60; f++) {
      P.hp = P.maxhp; dev_step();
      if (state != ST_PLAY && state != ST_LEVELUP) { log_line("WAAAGH stopped, state %d", state); bad++; break; }
      int live = 0, waves = 0;
      for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) {
        Enemy *e = &enemies[i]; int ork = (ENEMY_META[e->type].facs >> FAC_ORKS & 1) || e->var == VAR_BOMB_SQUIG;
        live++; waves += e->evt_t <= 0; if (e->uid > uid) uid = e->uid;
        bad += e->frenzied != (ork && wg.phase == 2) || !(e->hp > 0) || e->hp > e->maxhp * 1.001f || waves > 520;
        if (pass == 0 && f == 300 && e->type == E_GRUKK) e->alive = 0;
        if (f == 120 && ork) { float m = e->maxhp, h = e->hp; frenzy(e, 1); bad += fabsf(e->maxhp / m - 1.2f) > 1e-4f || fabsf(e->hp - h - m * 0.2f) > m * 1e-3f || power_of(e) != 1.2f; frenzy(e, 0); bad += fabsf(e->maxhp / m - 1) > 1e-4f || fabsf(e->hp - h) > m * 1e-3f; }
      }
      if (live > most[wg.phase]) most[wg.phase] = live;
      if (wg.phase != was || f == sec * 60 - 1) {
        log_line("WAAAGH pass %d: phase %d for %.2f s, then %d; %.1f enemies came a second, most at once %d, now %d, music +%d/16", pass, was, elapsed - since, wg.phase, (float)(uid - uid0) / (elapsed - since), most[was], live, music_fast);
        starts += wg.phase == 1; was = wg.phase; since = elapsed; uid0 = uid;
      }
      if (f == 80 * 60) { waaagh_start(); bad += wg.phase && pass; if (!pass) waaagh_phase(0); } // too soon after the last
    }
    if (all) log_line("WAAAGH pass %d %s: %d called, %d bad, %d effects lost", pass, starts == (pass > 0) && !bad ? "OK" : "WRONG", starts, bad, q_lost);
  }
  autotest = at;
}
// "bullets": every kind of enemy bullet around the hero. "bulletcheck": what they do to him and what weapons do to them.
static void dev_bullets(const char *n) {
  int at = autotest, kinds = (int)(sizeof(ENEMY_BULLETS) / sizeof(ENEMY_BULLETS[0])) - 1; autotest = 1; // the last is the spore mine, an enemy
  for (int k = 0; k < kinds && n[6] == 's'; k++) for (int i = 0; i < 4; i++) { float a = TAU_F * (float)k / (float)kinds; bullet_spawn(k, P.x + cosf(a) * (float)(90 + 45 * i), P.y + sinf(a) * (float)(60 + 30 * i), a + 1.5f * (float)i, 1); }
  for (int k = 0; k < kinds && n[6] == 'c'; k++) {
    const EnemyBullet *b = &ENEMY_BULLETS[k]; int bad = 0;
    #define FRESH(d) memset(enemies, 0, sizeof(enemies)); memset(eprojs, 0, sizeof(eprojs)); P.w_count = 0; P.hp = P.maxhp; P.invul = 0; film_mode = 1; \
      p = bullet_spawn(k, P.x + (d), HERO_FEET, PI_F, 1); e = &enemies[MAX_ENEMIES + (p - eprojs)]; es_sync()
    EProj *p; Enemy *e; int kills0 = kills;
    FRESH(150); float hp0 = P.hp; int f = 0;
    while (f < 600 && P.hp == hp0) { dev_step(); f++; }
    if (b->fl & EB_LOB) hp0 += 1; // where the missile lands is chance: below
    bad += P.hp >= hp0 || (!(b->fl & EB_LOB) && p->alive == ((b->fl & EB_DIES) != 0)); int hit = f; float hurt = hp0 - P.hp; // hurts, and only some end there
    for (; f < hit + 60; f++) dev_step();
    if (!(b->fl & (EB_DIES | EB_LOB))) bad += p->x > P.x - 20; // through him
    FRESH(150); St st; memset(&st, 0, sizeof(st)); st.crit_mul = 1;
    bad += es_nearest(P.x, P.y, 1e6f) != e;
    st.dmg = e->hp * 0.5f; wep_blast(0, &st, p->x, p->y, 10, 1); bad += !p->alive || fabsf(e->hp - e->maxhp * 0.5f) > e->maxhp * 0.01f;
    st_dot(e, 0, 1e6f, 5, 0); st_stun(e, 0.5f); float x = p->x; for (int i = 0; i < 20; i++) dev_step(); bad += !p->alive || p->x != x; // burning does nothing, a stun holds it
    for (int i = 0; i < 20; i++) dev_step(); bad += p->x >= x;
    if (b->fl & EB_LOB) for (int i = 0; i < 240 && p->alive; i++) { dev_step(); if (!p->alive) { int found = 0; for (int q = 0; q < MAX_HAZARD; q++) found += hazards[q].kind == ((b->fl & EB_GLOBE) ? HZ_CLOUD : HZ_BOOM); bad += !found; } }
    if (b->fl & EB_LOB) { log_line("BULLET %d %s: lands and bursts", k, bad ? "WRONG" : "OK"); continue; }
    es_sync(); st.dmg = e->hp + 1; wep_blast(0, &st, p->x + 200, p->y, 10, 1); bad += !p->alive; wep_blast(0, &st, p->x, p->y, 10, 1); bad += p->alive || e->alive || kills != kills0;
    log_line("BULLET %d %s: Wounds %.0f, hurt %.0f after %d frames, %d bad", k, bad ? "WRONG" : "OK", e->maxhp, hurt, hit, bad);
  }
  autotest = at; if (n[6] == 'c') film_mode = 0;
}
// "look1".."look3": every look of this universe, 36 at a time; "lookdie": the new ones dying. The log says which frames of the missions' enemies are not in memory.
static int look_missing(int fx) { int bad = 0; if (fx >= 0) for (int i = 0; i < FX_SEQ[fx].n; i++) bad += !fx_tex[FX_SEQ[fx].first + i].data; return bad; }
static void dev_looks(const char *n) {
  const int kinds = (int)(sizeof(ENEMY_VARS) / sizeof(ENEMY_VARS[0])), die = n[4] == 'd', page = die ? 0 : n[4] - '1';
  static unsigned char done[sizeof(LOOKS) / sizeof(LOOKS[0])]; memset(done, 0, sizeof(done));
  memset(enemies, 0, sizeof(enemies)); memset(corpses, 0, sizeof(corpses)); P.w_count = 0; int k = 0, bad = 0;
  for (int v = 0; v < kinds; v++) for (int i = 0; i < ENEMY_VARS[v].looks; i++) {
    int id = LOOK_LIST[ENEMY_VARS[v].look + i]; const Look *l = &LOOKS[id];
    if (done[id] || (l->type >= 16 && l->type <= 21) + (l->type >= 25 && l->type <= 27) + (l->type >= 33) != (silo_sel == SILO_AOS) || (die && l->death < 0)) continue;
    done[id] = 1;
    int miss = look_missing(l->idle) + look_missing(l->death) + look_missing(ENEMY_VARS[v].line ? l->line : -1) + look_missing(l->alt);
    if (miss) { bad++; log_line("LOOK %d kind %d: %d frames missing WRONG", id, v, miss); }
    int at = k++ - page * 36; if (at < 0 || at >= 36) continue;
    float x = P.x - 735 + 134 * (float)(at % 12), y = P.y - 220 + 270 * (float)(at / 12);
    if (die) { corpses[at] = (Corpse){.alive = 1, .type = l->type, .look = id, .var = v, .facing = 1, .x = x, .y = y, .timer = corpse_time(&(Corpse){.look = id}) * 0.3f}; continue; }
    Enemy *e = spawn_var(v, x, y); if (!e) continue;
    e->x = x; e->y = y - e->feet; e->look = (short)id; e->facing = 1; e->hp = e->maxhp = 1e6f;
  }
  log_line("LOOKS universe %d: %d, %d with missing frames %s", silo_sel, k, bad, bad ? "WRONG" : "OK");
}
// "skills": one of each kind with a skill around the hero, a while later. "skillcheck": each skill against the numbers of the original.
static int dev_var(int sk, int not_sk) { for (int i = 0; i < (int)(sizeof(ENEMY_VARS) / sizeof(ENEMY_VARS[0])); i++) if ((ENEMY_VARS[i].sk & SK(sk)) && !(not_sk >= 0 && (ENEMY_VARS[i].sk & SK(not_sk))) && ENEMY_VARS[i].speed > 0) return i; return -1; }
static Enemy *dev_put(int var, float dx, float dy) { Enemy *e = spawn_var(var, P.x + dx, P.y + dy); if (e) { e->x = P.x + dx; e->y = HERO_FEET - e->feet + dy; e->maxhp = e->hp = 1e6f; e->hp_seen = 1e6f; } return e; }
#define STILL() (dev_step(), P.x = X, P.y = Y) // the hero stays where he is
static void dev_skills(const char *n) {
  static const unsigned char ALL[] = {SK_BOOM, SK_EMIT, SK_POUNCE, SK_FURY, SK_TOLL, SK_HEAL, SK_CHARGE, SK_GIFT, SK_CONTAGION, SK_ROAR, SK_BOUNCE, SK_MONK};
  int at = autotest, film = film_mode; const float X = P.x, Y = P.y; autotest = 1; film_mode = 1;
  if (n[5] == 's') {
    P.w_count = 0; memset(enemies, 0, sizeof(enemies)); int k = 0;
    for (int i = 0; i < (int)sizeof(ALL); i++) { int v = dev_var(ALL[i], -1); if (v < 0) continue; float a = TAU_F * (float)k++ / 12; Enemy *e = dev_put(v, cosf(a) * 260, sinf(a) * 150); if (e && ALL[i] == SK_FURY) e->hp *= 0.4f; if (e && ALL[i] == SK_HEAL) e->hp *= 0.5f; }
    for (int i = 0; i < 6; i++) { int v = dev_var(i & 1 ? SK_LINKED : SK_BOUNCED, -1); if (v >= 0) dev_put(v, (float)(i * 60 - 150), 190); }
    for (int f = 0; f < 225; f++) { P.hp = P.maxhp; STILL(); }
    autotest = at; film_mode = film; return;
  }
  for (int i = 0; i < (int)sizeof(ALL); i++) {
    int s = ALL[i], v = dev_var(s, -1), bad = 0; char say[96] = "";
    if (v < 0) continue;
    memset(enemies, 0, sizeof(enemies)); memset(eprojs, 0, sizeof(eprojs)); sk_reset(); memset(arc.hs_t, 0, sizeof(arc.hs_t)); hs_update(0); P.w_count = 0; P.hp = P.maxhp; P.invul = 0; elapsed = 60;
    float dist = s == SK_BOOM ? 100 : 150; Enemy *e = dev_put(v, dist, 0), *o = NULL; float hp0 = P.hp, base = e->speed;
    if (s == SK_BOOM) { int f = 0; while (e->alive && f < 600) { dev_step(); f++; } for (int q = 0; q < 30; q++) dev_step(); P.x = X; P.y = Y; snprintf(say, sizeof(say), "gone after %.2f s, hurt %.0f", (float)f / 60, hp0 - P.hp); bad = f > 245 || hp0 - P.hp < 20; }
    else if (s == SK_EMIT || s == SK_BOUNCE) {
      o = dev_put(dev_var(s == SK_EMIT ? SK_LINKED : SK_BOUNCED, -1), dist + 100, 0); for (int q = 0; q < 6; q++) STILL();
      float w = s == SK_EMIT ? 0.5f : 0.2f; bad = fabsf(power_of(o) - 1 - w) > 1e-3f || fabsf(pace(o) - 1.2f) > 1e-3f || fabsf(o->maxhp / 1e6f - 1 - w) > 1e-3f;
      e->alive = 0; for (int q = 0; q < 6; q++) STILL(); bad += fabsf(power_of(o) - 1) > 1e-3f || fabsf(o->maxhp / 1e6f - 1) > 1e-3f || (o->stun_timer > 1.5f) != (s == SK_EMIT);
      snprintf(say, sizeof(say), "%+.1f and back, held %.1f s", w, o->stun_timer);
    } else if (s == SK_POUNCE) {
      float x = e->x; for (int q = 0; q < 80; q++) STILL(); bad = e->x != x || !e->hold; for (int q = 0; q < 20; q++) STILL(); bad += fabsf(pace(e) - 4.75f) > 1e-3f || fabsf(power_of(e) - 1.1f) > 1e-3f;
      for (int q = 0; q < 125; q++) STILL(); bad += fabsf(pace(e) - 1) > 1e-3f || e->sk_ph; snprintf(say, sizeof(say), "still, then 4.75 x its speed, then as before");
    } else if (s == SK_CHARGE) {
      float x = e->x, top = 0; for (int q = 0; q < 110; q++) STILL(); bad = e->x <= x; float x1 = e->x;
      for (int q = 0; q < 330 && e->sk_ph != 3; q++) { STILL(); top = fmaxf(top, e->run); } bad += e->x > P.x - dist * 0.7f || top < 3; for (int q = 0; q < 190; q++) STILL(); bad += e->charging && e->sk_ph == 3;
      snprintf(say, sizeof(say), "back by %.0f, then to %.0f beyond the hero, up to %.1f x", x1 - x, P.x - e->x, top);
    } else if (s == SK_FURY) { e->hp = 4e5f; for (int q = 0; q < 5; q++) STILL(); bad = fabsf(pace(e) - 3) > 1e-3f || fabsf(power_of(e) - 1.25f) > 1e-3f; for (int q = 0; q < 1810; q++) { P.hp = P.maxhp; STILL(); } bad += fabsf(pace(e) - 1) > 1e-3f; snprintf(say, sizeof(say), "3 x its speed for 30 s"); }
    else if (s == SK_TOLL) {
      o = dev_put(dev_var(SK_TOLLED, SK_TOLL), dist + 60, 0); o->stun_timer = 20; for (int q = 0; q < 165; q++) { o->x = e->x + 60; o->y = e->y; STILL(); }
      int hit = 0; for (int q = 0; q < 2000; q++) { float h = o->hp; damage_enemy(o, 1, 0, 0, 0, 0, -1); hit += o->hp < h; o->hp = o->maxhp; } bad = hit < 1500 || hit > 1700; snprintf(say, sizeof(say), "%d of 2000 blows went through", hit);
    } else if (s == SK_HEAL) { e->hp = 5e5f; STILL(); for (int q = 0; q < 60; q++) STILL(); float h = (e->hp - 5e5f) / 1e6f, r = ENEMY_VARS[v].heal; bad = fabsf(h - r) > r * 0.05f || fabsf(pace(e) - 0.3f) > 1e-3f; damage_enemy(e, 100, 0, 0, 0, 0, -1); STILL(); bad += e->healing; snprintf(say, sizeof(say), "%.3f of its Wounds in a second", h); }
    else if (s == SK_GIFT || s == SK_MONK) { sk_touch(e); for (int q = 0; q < 20 && arc.hs_t[HS_POISONED] <= 0; q++) sk_touch(e); e->alive = 0; hp0 = P.hp; float reg = P.regen; P.regen = 0; for (int q = 0; q < 160; q++) STILL(); P.regen = reg; bad = fabsf(hp0 - P.hp - 5) > 0.05f; snprintf(say, sizeof(say), "poison took %.2f", hp0 - P.hp); }
    else if (s == SK_CONTAGION) { e->stun_timer = 9; e->x = P.x + 40; e->y += HERO_FEET - mid_y(e); STILL(); STILL(); bad = !hero_has(HS_CONTAGION) || arc.contagion != 0.025f; float c = arc.contagion, h = HERO_FEET - mid_y(e); e->x = P.x + 170; e->stun_timer = 9; for (int q = 0; q < 6; q++) STILL(); bad += hero_has(HS_CONTAGION); snprintf(say, sizeof(say), "within 100 only: %.3f, %.0f below its middle", c, h); }
    else if (s == SK_ROAR) { e->stun_timer = 9; e->x = P.x + 60; e->sk &= ~SK(SK_HEAL); int slow = 0; e->sk_t = e->sk_len - 3; e->touch_cd = 1e9f; for (int q = 0; q < 235; q++) { STILL(); e->x = P.x + 60; e->y = HERO_FEET - e->feet; slow |= arc.hs_t[HS_SLOWED] > 0; } float a = hp0 - P.hp; bad = a < 1 || a > 5 || !slow; snprintf(say, sizeof(say), "hurt %.0f after %d frames, slow %d", a, 235, slow); }
    log_line("SKILL %2d %s: %s (%s, speed %.0f), %d bad", s, bad ? "WRONG" : "OK", say, ENEMY_NAMES[ENEMY_VARS[v].type], base, bad);
  }
  autotest = at; film_mode = film;
}
// "fever": in the middle of a Collectathon; "feverend": its results. "fevercheck": what is banked, and when.
static void dev_fever(const char *n) {
  int bad = 0; memset(enemies, 0, sizeof(enemies)); P.w_count = 0; int had = run_coins;
  item_take(IT_COLLECTATHON, P.x, P.y); bad += fabsf(fever_t - 10 * hero_fever()) > 0.01f;
  for (int i = 0; i < 620; i++) { Enemy *e = spawn_var(0, P.x + 400, P.y); if (e) damage_enemy(e, 1e9f, 0, 0, 0, 0, -1); for (int k = 0; k < MAX_GEMS; k++) gems[k].alive = 0; }
  coin_take(IT_CURRENCY, 1000); float want = fever_total * 1.5f; bad += run_coins != had || fever_kills != 620 || fever_mul() != 1.5f;
  if (n[5] == 0) { fever_update(2); return; }
  if (n[5] == 'e') { fever_update(11 * hero_fever()); fever_update(1.5f); return; }
  float t = 0; while (fever_t > 0 && t < 60) { fever_update(1.0f / 60); t += 1.0f / 60; } bad += run_coins != had || t < 9.5f * hero_fever();
  float t1 = 0, first = 0; while (fever_out >= 0 && t1 < 20) { fever_update(1.0f / 60); t1 += 1.0f / 60; if (!first && run_coins != had) first = t1; }
  bad += fabsf((float)(run_coins - had) - want) > 2 || first < 3.9f || first > 4.3f;
  int got = run_coins - had; had = run_coins; fever_start(10); coin_take(IT_CURRENCY, 100); want = fever_total * 1.25f; fever_end(); bad += fabsf((float)(run_coins - had) - want) > 2 || fever_t > 0 || fever_out >= 0;
  log_line("FEVER %s: %.1f s, %d coins at once out of %.0f x 1.5, from %.1f s after its end; %d when the run ends, %d bad", bad ? "WRONG" : "OK", t, got, (float)got / 1.5f, first, run_coins - had, bad);
}
// "spNN_t": kind NN of SP_ (generated_stages.h) t tenths of a second after it came, with the hero standing still. "spcheck": what every one of them does in half a minute.
static int dev_kind(int who) { int first = -1; for (int i = 0; i < VAR_COUNT; i++) if (ENEMY_VARS[i].who == who) { if (first < 0) first = i; if ((ENEMY_VARS[i].fl & EV_HP_LEVEL) || who == SP_GUN) return i; } return first; }
static void dev_specials(const char *n) {
  int at = autotest, film = film_mode, all = n[2] == 'c', one = all ? 0 : atoi(n + 2), len = all ? 1800 : 6; const float X = P.x, Y = P.y; const char *u = strchr(n, '_'); if (!all && u) len = atoi(u + 1) * 6;
  // least and most: harm to the hero (0, 0: none), the phases it must have been in, one bit each
  static const struct { short who, dist, lo, hi, ph; } WANT[] = {{SP_GRUKK, 150, 20, 9999, 7}, {SP_WEIRDBOY, 200, 20, 9999, 1}, {SP_MEK, 180, 40, 9999, 7}, {SP_CLAWLORD, 100, 20, 9999, 31}, {SP_STOKER, 60, 10, 9999, 7}, {SP_AXE, 200, 20, 9999, 7}, {SP_MOON, 150, 0, 9999, 1},
    {SP_MANGLER, 150, 10, 9999, 1}, {SP_GUN, 200, 20, 9999, 1}, {SP_MUSHROOM, 80, 1, 9999, 3}, {SP_FANATIC, 60, 4, 9999, 1}, {SP_FURNACE, 150, 1, 9999, 1}, {SP_CANNON, 200, 1, 9999, 1}, {SP_BIOVORE, 180, 10, 9999, 1}, {SP_LOOTA, 200, 25, 9999, 1}, {SP_FELLWATER, 120, 10, 9999, 7}, {SP_BEAST, 60, 5, 9999, 2}};
  autotest = 1; film_mode = 1;
  for (int i = 0; i < (int)(sizeof(WANT) / sizeof(WANT[0])); i++) {
    int who = WANT[i].who, v = dev_kind(who); if (v < 0 || (!all && who != one)) continue;
    memset(enemies, 0, sizeof(enemies)); memset(eprojs, 0, sizeof(eprojs)); sk_reset(); sp_reset(); memset(arc.hs_t, 0, sizeof(arc.hs_t)); hs_update(0); P.w_count = 0; P.hp = P.maxhp; P.invul = 0; elapsed = 60;
    Enemy *e = dev_put(v, WANT[i].dist, 0); if (!e) continue;
    if (who == SP_MOON) for (int k = 0; k < 8; k++) dev_put(dev_kind(k & 1 ? SP_BOINGROT : SP_FANATIC), (float)(k * 60 - 210), 170);
    if (who == SP_STOKER) dev_put(dev_kind(SP_CANNON), WANT[i].dist + 70, 20);
    if (who == SP_WEIRDBOY) for (int k = 0; k < 3; k++) dev_put(VAR_GRETCHIN, WANT[i].dist + 30, (float)(k * 30 - 30));
    if (who == SP_CLAWLORD) { STILL(); e->hp -= 10; }
    if (who == SP_BEAST) { e->hp = 1; damage_enemy(e, 100, 0, 0, 0, 0, -1); }
    int ph = 0, most = 0, haz = 0, crowd = 0, moons = 0, bad = 0, shots = 0; uint32_t uid = e->uid, last = 0; float hurt = 0, was = P.hp;
    for (int f = 0; f < len && state == ST_PLAY; f++) {
      if (e->alive && e->uid == uid) { ph |= 1 << e->sp_ph; bad += !(e->hp > 0) || !(fabsf(e->x) < 1e6f) || !(fabsf(e->y) < 1e6f); }
      STILL(); if (P.hp < was) hurt += was - P.hp; was = P.hp = P.maxhp; if (!all) hurt_timer = 0;
      int b = 0, c = 0; for (int k = 0; k < MAX_EPROJ; k++) if (eprojs[k].alive) { b++; if (eprojs[k].uid > last) { shots++; last = eprojs[k].uid; } }
      for (int k = 0; k < MAX_ENEMIES; k++) c += enemies[k].alive;
      for (int k = 0; k < hz_top; k++) haz |= 1 << hazards[k].kind;
      if (b > most) most = b; if (c > crowd) crowd = c; if (moon_now) moons |= 1 << moon_now;
    }
    if (!all) break;
    bad += hurt < WANT[i].lo || (ph & WANT[i].ph) != WANT[i].ph || (who == SP_MOON && !(moons & (moons - 1)));
    log_line("SPECIAL %2d %s: %s kind %d, harm %.0f, phases %x, dangers %x, shots %d (most %d), crowd %d, moons %x, alive %d, %d lost", who, bad ? "WRONG" : "OK", ENEMY_NAMES[e->type], v, hurt, ph, haz, shots, most, crowd, moons, e->alive && e->uid == uid, q_lost);
  }
  autotest = at; film_mode = film;
}
// "ghazk_<s>": so many tenths of a second after Ghazghkull came, the Bale Eye in hand; "ghazn_": without it; "ghazl_": and as soon as he can
// be hurt he has 30% left; "ghazd_": after his fall; "ghazt_0": he speaks. "ghazcheck": the whole fight, with its rules checked:
// 0 he falls, 1 without the Bale Eye, 2 the hero falls, is sent back, falls again.
static void dev_ghaz(const char *n) {
  int at = autotest, all = strcmp(n, "ghazcheck") == 0, mode = all ? 0 : n[4], left = all ? 60 * 400 : atoi(n + 6) * 6;
  cur_stage_idx = selected_stage_idx = 2; autotest = 1;
  for (int pass = 0; pass < (all ? 3 : 1); pass++) {
    reset_game(0); panel = PANEL_NONE; arc_want = 0; note_n = 0;
    elapsed = 1499.99f; P.level = 60;
    if (all ? pass != 1 : mode != 'n') weapon_give(WEP_BALE_EYE);
    P.bonus[STAT_REVIVALS] += 1; recompute_stats();
    dev_step();
    Enemy *e = &enemies[gz.slot]; int bad = gz_ph != GZ_INTRO, was = 0, sweeps = 0, sw = 0, waves = 0, wp = wg.phase, most = 0, shot = 0, sent = 0, low = 0; float curse = P.bonus[STAT_CURSE], hurt = 0;
    log_line("GHAZ pass %d: he comes at %.2f s, %.0f px away, Wounds %.0f, view %.0f by %.0f", pass, elapsed, gz.x - P.x, e->maxhp / DAMAGE_SCALE, view_w(), view_h());
    for (int f = 0; f < left && (state == ST_PLAY || state == ST_LEVELUP); f++) {
      if (gz_ph != GZ_KILL && P.hp > 0 && !player_dying) { hurt += P.maxhp - P.hp; P.hp = P.maxhp; }
      if (!all) {
        if (panel == PANEL_TALK) { if (mode == 't') break; panel = PANEL_NONE; }
        if (mode == 't') f = 0;
        if (gz_ph == GZ_FIGHT && gz.can_die && !low && (mode == 'l' || mode == 'd')) { low = 1; if (mode == 'l') e->hp = e->maxhp * 0.3f; else { damage_enemy(e, 1e9f, 0, 0, 0, 0, -1); f = 0; } }
        if (mode == 'd' && gz_ph != GZ_DEAD) f = 0;
        dev_step(); while (state == ST_LEVELUP) dev_step();
        continue;
      }
      if (gz_ph < GZ_FIGHT) { float h = e->hp; damage_enemy(e, 1000, 0, 0, 0, 0, -1); bad += e->hp != h; } // nothing hurts him yet
      if (pass == 0 && gz_ph == GZ_FIGHT && f % 60 == 0) damage_enemy(e, e->maxhp / 130, 0, 0, 0, 0, -1);
      if (pass == 2 && gz_ph == GZ_FIGHT && gz.t > 5 && !player_dying && P.invul < 1) { autotest = 0; P.hp = 0; }
      dev_step();
      if (state == ST_GAMEOVER && pass == 2 && !sent) { // the page: won, and a Redeployment left
        sent = 1; bad += !victory || run_over || revivals_left() != 1;
        redeploy(); autotest = 1; bad += state != ST_PLAY || victory || gz_ph != GZ_FIGHT;
      }
      if (gz_ph != was) { log_line("GHAZ pass %d: phase %d at %.2f s, he is at %.0f,%.0f from the hero, music %.2f +%d/16", pass, gz_ph, elapsed, gz.x - P.x, gz.y - P.y, music_duck, music_fast); was = gz_ph; }
      if (wg.phase == 1 && wp != 1) { waves++; bad += gz.boys != (waves < 13 ? waves : 13) || fabsf(P.bonus[STAT_CURSE] - curse - 0.1f * (float)waves) > 1e-3f; }
      if (waves && gz_ph != GZ_DEAD) bad += !wg.phase;
      wp = wg.phase; if (gz.sweep && !sw) sweeps++; sw = gz.sweep;
      int live = live_enemies(), b = 0; for (int i = 0; i < MAX_EPROJ; i++) b += eprojs[i].alive;
      if (live > most) most = live; if (b > shot) shot = b;
      if (gz_ph && gz_ph != GZ_DEAD) bad += !e->alive || e->x != gz.x || e->y != gz.y;
    }
    bad += pass == 0 && !gz.coins; bad += pass == 1 && (gz_ph != GZ_KILL || elapsed < 1510 || elapsed > 1530); bad += pass == 2 && !sent;
    if (all) log_line("GHAZ pass %d %s: state %d victory %d over %d at %.1f s, %d bad; %d Waaaghs, %d sweeps, most enemies %d, most bullets %d, hurt %.0f, %d kills, bonus %d, %d effects lost",
      pass, !bad && state == ST_GAMEOVER && victory && run_over ? "OK" : "WRONG", state, victory, run_over, elapsed, bad, waves, sweeps, most, shot, hurt, kills, run_bonus, q_lost);
    else log_line("GHAZ %s: phase %d t=%.2f, %d enemies, he is at %.0f,%.0f from the hero, sweep %d fire %d", n, gz_ph, gz.t, live_enemies(), gz.x - P.x, gz.y - P.y, gz.sweep, gz.fire);
  }
  autotest = at;
}
// The other five last bosses. "bosscheck": every one of this universe, killed and not killable ("bosscheck3": only the third of LASTS, 6 two at once); "bossNc_s": boss N (LASTS) after s
// tenths of a second of the fight: f can be hurt, l at 25% of the Wounds, n without the weapon, d after the fall, t speaks.
static int boss_stage(int who, int two) { // the first mission it ends, or the one with two of them
  for (int s = 0; s < STAGE_COUNT_ALL; s++) if (STAGE_DEFS[s].silo == silo_sel) {
    int has = 0, n = 0;
    for (int i = 0; i < STAGE_DEFS[s].nbosses; i++) { int w = gz_who(STAGE_DEFS[s].bosses[i].var); if (STAGE_DEFS[s].bosses[i].sec == 1500 && w >= 0) { n++; has |= w == who; } }
    if (has && (n > 1) == two) return s;
  }
  return -1;
}
static void dev_boss(const char *n) {
  int at = autotest, all = strncmp(n, "bosscheck", 9) == 0, only = all ? atoi(n + 9) : 0, one = all ? 0 : n[4] - '0', mode = all ? 0 : n[5], left = all ? 60 * 240 : atoi(n + 7) * 6;
  autotest = 1;
  for (int who = all ? only ? only : 1 : one; who <= (only ? only : all ? LB_N : one); who++) for (int pass = 0; pass < (all ? 2 : 1); pass++) {
    int two = who == LB_N, st = boss_stage(two ? LB_SKAR : who, two); // LB_N: two at once
    if (st < 0) continue;
    cur_stage_idx = selected_stage_idx = st; reset_game(0); panel = PANEL_NONE; arc_want = 0; note_n = 0;
    elapsed = 1499.99f; P.level = 60;
    if (all ? pass == 0 : mode != 'n') { weapon_give(LASTS[two ? LB_SKAR : who].wep[0]); if (two) weapon_give(LASTS[LB_VIZZIK].wep[0]); }
    recompute_stats(); dev_step(); dev_step();
    int bad = gz_n != 1 + two || gz_ph != GZ_INTRO, was = 0, most = 0, bul = 0, thr = 0, low = 0, spoke = 0, kinds = 0, f = 0; float hurt = 0;
    for (; f < left && (state == ST_PLAY || state == ST_LEVELUP); f++) {
      if (gz_ph != GZ_KILL && P.hp > 0 && !player_dying) { hurt += P.maxhp - P.hp; P.hp = P.maxhp; }
      Enemy *e = &enemies[gz.slot];
      if (panel == PANEL_TALK) { spoke++; if (mode == 't') break; panel = PANEL_NONE; }
      if (!all) {
        if (mode == 't') f = 0;
        if (gz_ph == GZ_FIGHT && gz.can_die && !low && (mode == 'l' || mode == 'd')) { low = 1; if (mode == 'l') e->hp = e->maxhp * 0.25f; else damage_enemy(e, 1e9f, 0, 0, 0, 0, -1); f = 0; }
        if (mode == 'n' ? gz_ph != GZ_KILL : mode == 'd' ? gz_ph != GZ_DEAD : gz_ph != GZ_FIGHT) f = 0;
        dev_step(); while (state == ST_LEVELUP) dev_step();
        continue;
      }
      if (gz_ph < GZ_FIGHT || pass) { float h = e->hp; damage_enemy(e, 1000, 0, 0, 0, 0, -1); bad += e->hp < h; } // nothing hurts it
      else if (gz_ph == GZ_FIGHT && f % 30 == 0) damage_enemy(e, e->maxhp / (who == LB_TRUGG ? 60 : 160), 0, 0, 0, 0, -1);
      dev_step(); e = &enemies[gz.slot];
      if (gz_ph != was) { log_line("BOSS %d pass %d: phase %d at %.2f s, %.0f,%.0f from the hero", who, pass, gz_ph, elapsed, gz.x - P.x, gz.y - P.y); was = gz_ph; }
      int live = live_enemies(), b = 0; for (int i = 0; i < MAX_EPROJ; i++) b += eprojs[i].alive;
      if (live > most) most = live;
      if (b > bul) bul = b;
      if (bat_n > thr) thr = bat_n;
      for (int i = 0; i < bat_n; i++) kinds |= 1 << bats[i].kind;
      if (gz_ph && gz_ph != GZ_DEAD) bad += !e->alive || e->x != gz.x || e->y != gz.y || gz.x != gz.x;
    }
    if (all) log_line("BOSS %d pass %d %s: %s, state %d victory %d over %d at %.1f s (%d frames), %d bad, spoke %d; most enemies %d, bullets %d, thrown %d, kinds %x, hurt %.0f, %d effects lost", who, pass,
      !bad && spoke == 1 + two && state == ST_GAMEOVER && victory && run_over && (pass ? gz_ph == GZ_KILL : gz_ph == GZ_DEAD && gz.coins) ? "OK" : "WRONG", STAGE_DEFS[st].name, state, victory, run_over, elapsed, f, bad, spoke, most, bul, thr, kinds, hurt, q_lost);
    else log_line("BOSS %s: phase %d t=%.2f, %d enemies, %.0f,%.0f from the hero, %d thrown", n, gz_ph, gz.t, live_enemies(), gz.x - P.x, gz.y - P.y, bat_n);
  }
  autotest = at;
}
static void dev_sounds(void) { // "soundcheck": which sounds each pickup plays, and weapons whose sounds are rare. The log has an "SFX" line for each
  static const short W[] = {WEP_GRANDBLADE, WEP_TWIN_TAILED_CAT, WEP_ENCHANTED_GLOVE, WEP_FIDELIS};
  int film = film_mode, relic = 0; film_mode = 1;
  for (int it = 0; it < IT_COUNT; it++) {
    if (ITEM_DEFS[it].relic && it != IT_MUTAGEN && it != IT_VARANITE && relic++) continue;
    reset_game(0); panel = PANEL_NONE; arc_want = 0; log_line("SND item %s", ITEM_DEFS[it].name);
    drop_item(it, P.x, P.y);
    for (int f = 0; f < 480; f++) { panel = PANEL_NONE; note_n = 0; state = ST_PLAY; update_play(1.0f / 60.0f); }
  }
  reset_game(0); panel = PANEL_NONE; log_line("SND skulls");
  for (int k = 0; k < 10; k++) { P.xp = P.xp_next * k / 9; pickup_new(PK_XP, 0, P.x, P.y, 0); for (int f = 0; f < 10; f++) update_play(1.0f / 60.0f); }
  log_line("SND redeploy"); redeploy();
  for (int w = 0; w < 4; w++) {
    reset_game(0); panel = PANEL_NONE; arc_want = 0; P.w_count = 0; weapon_give(W[w]); P.w_lvl[0] = 8; log_line("SND weapon %s", WEAPON_DEFS[W[w]].name);
    for (int f = 0, n = W[w] == WEP_TWIN_TAILED_CAT ? 36000 : 5400; f < n; f++) {   // its cats seldom do anything
      if (f % 60 == 0) { float a = rnd_range(0, TAU_F); for (int k = 0; k < MAX_ENEMIES; k++) if (dist2f(P.x, P.y, enemies[k].x, enemies[k].y) > 350 * 350) enemies[k].alive = 0;   // left behind
        for (int k = 0; k < 6 && live_enemies() < 60; k++) spawn_var(0, P.x + rnd_range(90, 300) * cosf(a + k), P.y + rnd_range(90, 250) * sinf(a + k)); pickup_new(PK_XP, 0, P.x - 120 * cosf(a), P.y - 120 * sinf(a), 1); }
      P.hp = P.maxhp; panel = PANEL_NONE; state = ST_PLAY; update_play(1.0f / 60.0f);
    }
  }
  static const unsigned char SEEN[] = {0, 1, 2, 3, 5, 6};
  for (int b = 0; b < 12; b++) { // each explosion of an enemy: by itself, then killed
    int v = 0, look = SEEN[b % 6], own = b < 6; const int n = (int)(sizeof(ENEMY_VARS) / sizeof(ENEMY_VARS[0]));
    while (v < n && !(ENEMY_VARS[v].boom_look == look && (look >= 5 || (ENEMY_VARS[v].sk & SK(SK_BOOM))))) v++;
    if (v == n) continue;
    reset_game(0); panel = PANEL_NONE; arc_want = 0; P.w_count = 0; memset(enemies, 0, sizeof(enemies)); Enemy *e = spawn_var(v, P.x + 60, P.y);
    log_line("SND %s %d", own ? "explodes" : "is killed", look); if (!e) continue;
    if (!own) damage_enemy(e, 1e9f, 0, 0, 0, 0, -1);
    for (int f = 0; f < 330; f++) { P.hp = P.maxhp; panel = PANEL_NONE; state = ST_PLAY; update_play(1.0f / 60.0f); }
  }
  log_line("SND missile"); { EnemyBullet m = {0}; EProj p = {.x = P.x, .y = P.y}; lob_end(&p, &m); }
  film_mode = film; reset_game(0); state = ST_PLAY; panel = PANEL_NONE; note_n = 0; log_line("SND done");
}
static void dev_resists(void) { // "rescheck": every kind against each status effect and each kind of damage
  int bad = 0, n = 0; reset_game(0); panel = PANEL_NONE;
  for (int v = 0; v < (int)(sizeof(ENEMY_VARS) / sizeof(ENEMY_VARS[0])); v++) {
    memset(enemies, 0, sizeof(enemies)); Enemy *e = spawn_var(v, P.x + 300, P.y); if (!e) { bad++; continue; }
    e->aura = 0; e->is_boss = e->ghosted = 0;
    for (int s = 0; s < RS_COUNT; s++, n++) {
      int took = 0, r = RESISTS[ENEMY_VARS[v].resist].status[s];
      for (int i = 0; i < 400; i++) {
        e->slow_t = e->stun_timer = e->weak_t = e->fear_t = e->dot[0].t = e->dot[1].t = e->dot[2].t = 0;
        if (s == RS_SLOWED) st_slow(e, -0.1f, 1); else if (s == RS_STUNNED) st_stun(e, 1); else if (s == RS_STASIS) st_hold(e, 1, s); else if (s == RS_VULNERABLE) st_weak(e, 0.1f, 1);
        else if (s == RS_BATTLE_SHOCKED) st_fear(e, 1); else if (s >= RS_BURNING) st_dot(e, s - RS_BURNING, 1, 1, -1); else break;
        took += e->slow_t > 0 || e->stun_timer > 0 || e->weak_t > 0 || e->fear_t > 0 || e->dot[0].t > 0 || e->dot[1].t > 0 || e->dot[2].t > 0;
      }
      if (s != RS_OILED && fabsf((float)took - 4.0f * (100 - (float)r)) > 45) { bad++; log_line("RESIST kind %d status %d: took %d of 400, resists %d%%", v, s, took, r); }
    }
    for (int t = 0; t < DT_COUNT; t++, n++) {
      float r = 0.01f * (float)RESISTS[ENEMY_VARS[v].resist].damage[t], want = t == DT_INSTANT_KILL && r > 0 ? 1e6f * (1 - r) : r >= 1 ? 0 : 100 * (1 - r);
      e->maxhp = e->hp = 1e6f; e->alive = 1; e->weak_t = e->oil_t = 0; dot_type = t; damage_enemy(e, 100, 0, 0, 0, 0, -1); dot_type = -1;
      if (fabsf(1e6f - e->hp - want * heroes_damage(e)) > 1 + 0.01f * want) { bad++; log_line("RESIST kind %d damage %d: %.1f, not %.1f", v, t, 1e6f - e->hp, want); }
    }
  }
  log_line("RESIST %s: %d tried, %d bad", bad ? "WRONG" : "OK", n, bad); reset_game(0);
}
#include <malloc.h>
static void dev_music(void) { // "musiccheck": every piece unpacked to the end; tools/dev/musiccheck.py compares it with ffmpeg's
  for (int s = 0; s < 16; s++) {
    set_music_track(s); music_suspend = 1; sceKernelDelayThread(40 * 1000);
    for (int k = -1; k < 4; k++) {
      const SfxClip *c = k < 0 ? &music_clip : &fin_clips[k]; if (!c->samples) continue;
      uint32_t h = 0; uint64_t t = sceKernelGetProcessTimeWide(); int n = c->frames; ImaState st; int16_t o[256][2];
      for (int i = 0; i < n; i += 256) { int m = n - i < 256 ? n - i : 256; ima_read(c, &st, i, o[0], m); for (int j = 0; j < m; j++) h = (h * 31 + (uint16_t)o[j][0]) * 31 + (uint16_t)o[j][1]; }
      log_line("MUSIC %d_%d: %d samples, %08x, %.1f us for a grain; heap %d KB", s, k, n, (unsigned)h, (float)(sceKernelGetProcessTimeWide() - t) / (float)n * 512, (int)(mallinfo().uordblks / 1024));
    }
    music_suspend = 0; music_at = -1; music_pos = 0;
  }
  set_music_track(cur_stage_idx);
}
static void dev_screen(void) {
  const char *n = screen_force_name;
  #define IS(s) (strcmp(n, s) == 0)
  int aos = silo_sel == SILO_AOS, run = state == ST_PAUSE || state == ST_LEVELUP || state == ST_RECAP || state == ST_GAMEOVER || (state == ST_PLAY && !IS("gameplay"));
  if (run) { // a run that has been going for a while
    int left = 4;
    for (int w = 0; w < WEP_COUNT && left; w += 3) if (WEP_META[w].pc && !WEP_META[w].evo && !WEP_META[w].special && !WEP_META[w].gift && in_silo(WEP_META[w].silos, silo_sel) && weapon_give(w)) { P.w_lvl[P.w_count - 1] = left * 2; P.w_dmg[P.w_count - 1] = 1234.0f * (float)left; left--; }
    for (int p = 0, k = 0; p < PAS_COUNT && k < 4; p++) if (in_silo(PASSIVE_DEFS[p].silos, silo_sel) && passive_give(p)) { for (int i = 0; i < k; i++) passive_give(p); k++; }
    for (int s = 0; s < P.w_count; s++) { int e = WEP_META[P.w_id[s]].evo_into; if (e >= 0 && WEP_META[e].evo) { P.w_id[s] = e; P.w_lvl[s] = 1; break; } }
    elapsed = 212; kills = 148; P.level = 9; P.xp = P.xp_next / 3; run_coins = last_run_gold = 325;
    run_counts.pickups[IT_CURRENCY] = 40; run_counts.pickups[IT_LUCKY_DIE] = 2; run_counts.pickups[IT_MAGNET] = 1;
    U->up[0] = 3; U->up[3] = 9; U->up[UP_REROLL] = 2; U->up[UP_SKIP] = 1; U->up[UP_BANISH] = 2;
    BIT_SET(U->item_seen, aos ? IT_RELIC_WARSCROLL : IT_RELIC_MUNITORUM_DATASLATE);
    recompute_stats();
    P.st[STAT_REROLLS] = 3; P.st[STAT_SKIPS] = 2; P.st[STAT_BANISH] = 2;
  }
  if (IS("evocheck")) dev_evocheck();
  show_walls = IS("walls");
  { float off = IS("lines") ? 0.6f : IS("linesb") ? -0.6f : 0; if (off != map_uv_off) { map_uv_off = off; map_mesh.stage = -1; map_mesh_build(cur_stage_idx, coll_open); } }
  if (IS("wallcheck")) dev_wallcheck();
  if (strncmp(n, "fin", 3) == 0) dev_finale(n);
  if (strncmp(n, "late", 4) == 0) dev_late(n);
  if (strncmp(n, "waaagh", 6) == 0) dev_waaagh(n);
  if (strncmp(n, "bullet", 6) == 0) dev_bullets(n);
  if (strncmp(n, "skill", 5) == 0) dev_skills(n);
  if (strncmp(n, "fever", 5) == 0) dev_fever(n);
  if (IS("makaricheck")) {
    memset(enemies, 0, sizeof(enemies)); memset(P.pas_lvl, 0, sizeof(P.pas_lvl)); P.pas_n = 0; int had = 0, had2 = 0; float x = P.x + 900, y = P.y;
    Enemy *e = spawn_enemy_ex(E_MAKARI, x, y, 0, 0, -1, 1); if (e) { x = e->x; y = e->y; damage_enemy(e, 1e9f, 0, 0, 0, 0, -1); }
    for (int i = 0; i < thing_n; i++) if (things[i].alive && things[i].o->kind == OB_PASSIVE && things[i].o->what == PAS_DA_LUCKY_STIKK) had = 1;
    P.x = x; P.y = y; for (int i = 0; i < 30; i++) dev_step();
    had2 = P.pas_lvl[PAS_DA_LUCKY_STIKK];
    log_line("MAKARI %s: dropped %d, carried %d", had && had2 ? "OK" : "WRONG", had, had2);
  }
  if (strncmp(n, "fall", 4) == 0) { // "fallN_t": hero N, t tenths of a second after his death
    int t = 0; memset(enemies, 0, sizeof(enemies)); sscanf(n + 4, "%d_%d", &P.hero, &t); char b[48]; snprintf(b, sizeof(b), "app0:hdeath%d.lzt", P.hero); load_single_tex(&hero_death_tex, &hero_death_page, b, 1);
    P.hp = 0; P.invul = 0; P.st[STAT_REVIVALS] = 0; for (int i = 0; i < t * 6 && state == ST_PLAY; i++) dev_step(); log_line("FALL hero %d state %d after %.1f s", P.hero, state, player_death_timer);
  }
  if (n[0] == 's' && n[1] == 'p' && (IS("spcheck") || (n[2] >= '0' && n[2] <= '9'))) dev_specials(n);
  if (strncmp(n, "look", 4) == 0) dev_looks(n);
  if (strncmp(n, "ghaz", 4) == 0) dev_ghaz(n);
  if (strncmp(n, "boss", 4) == 0) dev_boss(n);
  if (IS("rescheck")) dev_resists();
  if (IS("soundcheck")) dev_sounds();
  if (IS("musiccheck")) dev_music();
  if (IS("mechcheck")) dev_mechcheck();
  if (IS("follow")) for (int i = 0; i < 2; i++) { dev_rescue(i); for (int k = 0; k < 9; k++) followers_level(); }
  if (IS("arccheck")) dev_arccheck();
  if (IS("herocheck")) dev_herocheck();
  if (IS("wavecheck") || IS("runcheck")) dev_waves(IS("runcheck"));
  if (IS("hits")) {
    for (int i = 0; i < 2; i++) pickup_new(PK_CHEST, 0, P.x + (i ? 900 : 200), P.y + (i ? 500 : 30), 1); // every kind of hit, held still; the hero hurt; a light source being hit
    static const unsigned char K[] = {1, 3, 4, 5, 6, 9, 10, 11, 12, 16, 17, 18};
    memset(enemies, 0, sizeof(enemies)); SV.flashing_vfx = 0;
    for (int i = 0; i < 24; i++) {
      Enemy *e = spawn_enemy_ex(i & 1 ? E_GAUNT : E_ORK, P.x - 340 + 62 * (float)(i % 12), P.y + (i < 12 ? -110 : 100), 0, 1, 0, 0);
      if (!e) continue;
      e->hp = e->maxhp = 1e6f; e->touch_cd = 1e9f; st_stun(e, 1e6f);
      if (i < 12) hit_show(e, K[i]); else hit_pic(e->x, e->y + e->feet, K[i - 12]);
      hit_pic_new = 0; e->hitflash = i < 12 ? 1e6f : 0;
    }
    for (int i = 0; i < hit_pic_n; i++) hit_pics[i].t = -1e9f;
    Destr *d = destr_spawn_at(P.x + 120, P.y); if (d) d->lit = 1e6f;
    P.invul = hurt_timer = 1e6f;
  }
  if (IS("status") || IS("squish")) { // each status effect on two enemies and all of them on the hero; Pask among a crowd
    if (IS("squish")) { hero_sel = aos ? 22 : 13; reset_game(0); panel = PANEL_NONE; arc_want = 0; pl_dx = 2; }
    memset(enemies, 0, sizeof(enemies));
    for (int i = 0; i < 16; i++) {
      Enemy *e = spawn_enemy_ex(i & 1 ? E_GAUNT : E_ORK, P.x - 260 + 75 * (float)(i % 8), P.y + (i < 8 ? -90 : 80), 0, 1, 0, 0);
      if (!e) continue;
      e->hp = e->maxhp = 1e6f; e->touch_cd = 1e9f;
      if (IS("squish")) { e->x = P.x + 12 * (float)(i - 4); e->y = P.y - 8; continue; }
      int k = i % 8;
      if (k < 3) st_dot(e, k, 1, 60, 0); else if (k == 3) st_slow(e, -0.2f, 60); else if (k == 4) st_stun(e, 60); else if (k == 5) st_weak(e, 0.1f, 60); else if (k == 6) st_fear(e, 60); else e->oil_t = 60;
    }
    if (IS("squish")) { P.moving = 1; hr.rage = 20; hr.psyo[0].t = 0.2f; hr.psyo[0].x = P.x + 220; hr.psyo[0].y = P.y; hero_squish(0.01f); }
    else { hs_give(HS_BLESSED, 60); hs_give(HS_FRENZIED, 60); hs_give(HS_BLEEDING, 60); hs_update(0.01f); if (aos) { hs_give(HS_WARDED, 60); hs_update(0.01f); } else buff_start(BUFF_BERSERK, 60, 0, NULL); }
  }
  if (strncmp(n, "arc", 3) == 0 && !IS("arccheck")) { // two cards held, all but two of the deck unlocked
    BIT_SET(U->item_seen, aos ? IT_RELIC_CELESTIAL_ORRERY : IT_RELIC_EMPERORS_TAROT_DECK);
    int first = aos ? ARC_GLIMMERLUST : 0; U->arc_open |= 0xFFu << first;
    arc_add(first + 7); arc_add(first + 3);
    if (IS("arcana")) arcana_open(0);
    if (IS("arcdraft")) { arc_drafts = 1; arcana_open(1); }
    if (IS("arcpause")) pause_tab = 3;
    if (IS("arcrecap")) { run_over = 1; recap_sel = 6; }
  }
  if (IS("pausestats")) pause_tab = 1;
  if (IS("pauseoptions")) { pause_tab = 2; options_tab = 0; }
  if (IS("armoury")) armoury = 1;
  if (IS("popup")) popup_open(PU_REFUND);
  if (state == ST_LEVELUP) { state = ST_PLAY; open_levelup(); levelup_banish = IS("banish"); }
  if (state == ST_GAMEOVER) { victory = IS("victory"); run_over = !IS("redeploy"); run_bonus = 500; if (IS("redeploy")) P.st[STAT_REVIVALS] = 2; }
  if (IS("recap")) run_over = 1;
  if (IS("unlocks")) for (int i = 0; i < ACH_COUNT && ach_news_n < 7; i += 9) if (in_silo(ACH_DEFS[i].silos, silo_sel)) ach_news[ach_news_n++] = (short)i;
  if (IS("chest") || IS("chestopen")) { static const BossSpawn b = {.five = 100, .three = 100, .prize = {CP_EXISTING_ANY, CP_EXISTING_WEAPON, CP_EXISTING_ANY, CP_NEW_ANY, CP_EXISTING_ANY}}; P.st[STAT_LUCK] = 5; chest_open(&b, 3); chest_begin(); chest_phase = IS("chest") ? 2 : 1; if (IS("chest")) chest_t = 17.5f; }
  if (!strncmp(screen_force_name, "chestl", 6)) { // a chest of 1, 3 or 5 prizes so many tenths of a second after it is opened (the number of the stage); chestl0: closed
    int l = screen_force_name[6] - '0'; BossSpawn b = {.five = l == 3 ? 100 : 0, .three = l == 2 ? 100 : 0, .prize = {CP_EXISTING_ANY, CP_EXISTING_WEAPON, CP_EXISTING_ANY, CP_NEW_ANY, CP_EXISTING_ANY}};
    P.st[STAT_LUCK] = 5; chest_open(&b, l ? l : 1); prize_coins = l == 1 ? 97 : l == 2 ? 640 : 1200;
    if (l) { chest_begin(); chest_phase = 1; }
    for (int i = tour[tour_at].stage * 6 - 10; i > 0; i--) { panel_t += 1 / 60.0f; ui_t += 1 / 60.0f; chest_step(1 / 60.0f, 0); }
    if (l) tour[tour_at].frames = 10; else U->life.chests = 9; // so that it can be skipped
  }
  if (IS("merchant")) { static MapObject o; static Thing t; o.what = (short)(aos ? 2 : 0); t.o = &o; U->coins = 777; U->trades[0] |= 1u << cur_stage_idx; merchant_open_shop(&t); }
  if (IS("relic")) note_add(ITEM_DEFS[aos ? IT_RELIC_WARSCROLL : IT_RELIC_MUNITORUM_DATASLATE].name, ITEM_DEFS[aos ? IT_RELIC_WARSCROLL : IT_RELIC_MUNITORUM_DATASLATE].desc, -1, aos ? IT_RELIC_WARSCROLL : IT_RELIC_MUNITORUM_DATASLATE);
  if (IS("weapon")) note_add(WEAPON_DEFS[P.w_id[0]].name, WEAPON_DEFS[P.w_id[0]].desc, -1, 1000 + P.w_id[0]);
  if (IS("pot")) note_add(POT_DEFS[3].name, "Used for painting Warhammer miniatures.", -1, 2003);
  if (IS("rescue")) note_add(HERO_DEFS[P.hero + 1].name, "", P.hero + 1, -1);
  if (note_n) { panel = PANEL_NOTE; panel_t = 0; }
}
static void tour_next(void) {
  static SaveData was;
  if (tour_at < 0) was = SV; else SV = was;
  if (++tour_at >= tour_n) { app_quit = 1; return; }
  screen_force_name = tour[tour_at].name; tour_t = 0; rng_state = 0xC0FFEE11u;
  silo_sel = tour[tour_at].silo; selected_stage_idx = strncmp(screen_force_name, "chestl", 6) ? tour[tour_at].stage : silo_sel ? 6 : 0;
  rebuild_hero_filter(); hero_sel = hero_filtered_n ? hero_filtered[0] : 0;
  panel = PANEL_NONE; note_n = 0; popup = 0; armoury = 0; victory = 0; run_over = 0; ach_news_n = 0; levelup_banish = 0; pause_tab = pause_sel = over_sel = recap_sel = recap_page = 0; over_t = 0;
  options_tab = options_sel = objectives_sel = collection_sel = 0; chest_phase = 0;
  reset_game(0); panel = PANEL_NONE; arc_want = arc_drafts = 0;
  for (unsigned i = 0; i < sizeof(DEV_SCREENS) / sizeof(DEV_SCREENS[0]); i++) if (!strcmp(DEV_SCREENS[i].name, screen_force_name)) state = DEV_SCREENS[i].state;
  splash_t = credits_scroll = credits_t = 0; credits_return = !strcmp(screen_force_name, "credfinal") ? ST_GAMEOVER : ST_TITLE;
  if (!strcmp(screen_force_name, "credlogo")) { // the credits at the logo with the number of the stage
    credits_lay(); credits_t = 2.3f;
    for (int i = 0; i < CREDIT_LINE_COUNT; i++) if (CREDIT_LINES[i].style == 5 + tour[tour_at].stage) credits_scroll = credits_y[i] - 100;
  }
  dev_screen();
}
static void tour_keys(void) {
  static const char K[] = "UDLRXOSTlrs";
  static const unsigned B[] = {SCE_CTRL_UP, SCE_CTRL_DOWN, SCE_CTRL_LEFT, SCE_CTRL_RIGHT, SCE_CTRL_CROSS, SCE_CTRL_CIRCLE, SCE_CTRL_SQUARE, SCE_CTRL_TRIANGLE, SCE_CTRL_L1, SCE_CTRL_R1, SCE_CTRL_START};
  int k = (tour_t - 30) / 8; const char *p = tour_t >= 30 && k < (int)strlen(tour[tour_at].keys) && (tour_t - 30) % 8 < 2 ? strchr(K, tour[tour_at].keys[k]) : NULL;
  memset(&pad, 0, sizeof(pad)); pad.lx = pad.ly = pad.rx = pad.ry = 128;
  if (p && *p) pad.buttons = B[p - K];
}
static void tour_frame(void) { // after each presented frame
  if (++tour_t < tour[tour_at].frames) return;
  char p[64]; SceIoStat st;
  snprintf(p, sizeof(p), DATA_DIR "/tack_%d", tour_at);
  log_line("TOUR %d %s state=%d", tour_at, screen_force_name, state);
  for (uint64_t until = sceKernelGetProcessTimeWide() + 6000000; sceKernelGetProcessTimeWide() < until && sceIoGetstat(p, &st) < 0; ) {
    gfx_begin(RGBA8(22, 20, 20, 255)); render_scene(); gfx_end(); gfx_present();
  }
  tour_next();
}
