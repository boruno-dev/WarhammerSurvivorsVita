//@@ 073f55b8 Wilson.WaaaghManager$$get_CurrentPhase
int WaaaghManager__get_CurrentPhase(Wilson_WaaaghManager *self,void *a1)
{
  return self->CurrentPhase;
}
//@@ 073f55c0 Wilson.WaaaghManager$$set_CurrentPhase
void WaaaghManager__set_CurrentPhase(Wilson_WaaaghManager *self,int value,void *a2)
{
  self->CurrentPhase = value;
  return;
}
//@@ 073f55c8 Wilson.WaaaghManager$$Initialize
void WaaaghManager__Initialize(Wilson_WaaaghManager *self,void *a1)
{
  return;
}
//@@ 073f55cc Wilson.WaaaghManager$$Dispose
void WaaaghManager__Dispose(Wilson_WaaaghManager *self,void *a1)
{
  return;
}
//@@ 073f55d0 Wilson.WaaaghManager$$ActivateWaaagh
void WaaaghManager__ActivateWaaagh(Wilson_WaaaghManager *self,bool forced,void *a2)
{
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  GameManager *pVVar1;
  a1 = (void *)(ulong)forced;
  if ((bRam000000000864e631 & 1) == 0) {
    bRam000000000864e631 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    if ((pVVar1->WaaaghActive != false) || ((self->_waaaghOnCooldown != false && (!forced)))) {
      return;
    }
    if (self->_waaaghCooldownTimer != NULL) {
      Timer__Complete(self->_waaaghCooldownTimer,false,NULL);
      pVVar1 = GM_TypeInfo->statics->Core;
      a1 = extraout_x1_00;
      if (pVVar1 == NULL) goto LAB_073f5684;
    }
    self->_elapsedWaaaghTime = 0.0;
    pVVar1->WaaaghActive = true;
    WaaaghManager__InitWaaaghPhase1(self,a1);
    return;
  }
LAB_073f5684:
  throw_null();
}
//@@ 073f578c Wilson.WaaaghManager$$UpdateWaaagh
void WaaaghManager__UpdateWaaagh(Wilson_WaaaghManager *self,void *a1)
{
  void *a1_00;
  GameManager *pVVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864e632 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam000000000864e632 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 == NULL) {
    throw_null(auVar4._0_8_,auVar4._8_8_);
  }
  if (pVVar1->WaaaghActive != false) {
    fVar3 = self->_elapsedWaaaghTime;
    fVar2 = PauseSystem__get_DeltaTime(NULL);
    fVar3 = fVar3 + fVar2 * 1000.0;
    self->_elapsedWaaaghTime = fVar3;
    if (self->CurrentPhase == 2) {
      if (30000.0 <= fVar3) {
        WaaaghManager__DeactivateWaaagh(self,a1_00);
        return;
      }
    }
    else if ((self->CurrentPhase == 1) && (20000.0 <= fVar3)) {
      WaaaghManager__InitWaaaghPhase2(self,a1_00);
      return;
    }
  }
  return;
}
//@@ 073f5688 Wilson.WaaaghManager$$InitWaaaghPhase1
void WaaaghManager__InitWaaaghPhase1(Wilson_WaaaghManager *self,void *a1)
{
  UnityEngine_Debug_c *pUVar1;
  Stage *pVVar2;
  GameManager *pVVar3;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (pVVar2 = pVVar3->_stage, pVVar2 != NULL)) {
    pVVar2->BonusFrequencyModifier = 3.0;
    Stage__RecalculateCurseAndCharm(pVVar2,NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (pVVar2 = pVVar3->_stage, pVVar2 != NULL)) {
      pVVar2->_maximum = 500;
      Stage__StartTimers(pVVar2,NULL);
      pUVar1 = Debug_TypeInfo;
      self->CurrentPhase = 1;
      if (*(int *)&pUVar1->field_0xe4 == 0) {
      }
      Debug__Log(_STR__Waaagh_Phase_1_Started_,NULL);
      if (self->_signalBus != NULL) {
        SignalBus__Fire_GameplaySignals_WaaaghPhaseChangedSignal_
                  (self->_signalBus,self->CurrentPhase,
                   _MI_Fire_GameplaySignals_WaaaghPhaseChangedSignal___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073f586c Wilson.WaaaghManager$$InitWaaaghPhase2
void WaaaghManager__InitWaaaghPhase2(Wilson_WaaaghManager *self,void *a1)
{
  UnityEngine_Debug_c *pUVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *in_x2;
  GM_static *pVVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  EnemyController *pVStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  pVVar3 = GM_TypeInfo->statics;
  self->_elapsedWaaaghTime = 0.0;
  pVVar4 = pVVar3->Core;
  if (((pVVar4 != NULL) &&
      (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) &&
     (self_00 = pVVar5->_spawnedEnemies,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_58,_MI_Enumerator_EnemyController__MoveNext__), bVar2) {
      WaaaghManager__ApplyWaaaghFrenzy(self,pVStack_48,in_x2);
    }
    Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_EnemyController__Dispose__);
    pUVar1 = Debug_TypeInfo;
    self->CurrentPhase = 2;
    if (*(int *)&pUVar1->field_0xe4 == 0) {
    }
    Debug__Log(_STR__Waaagh_Phase_2_Started_,NULL);
    if (self->_signalBus != NULL) {
      SignalBus__Fire_GameplaySignals_WaaaghPhaseChangedSignal_
                (self->_signalBus,self->CurrentPhase,
                 _MI_Fire_GameplaySignals_WaaaghPhaseChangedSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 073f5a44 Wilson.WaaaghManager$$DeactivateWaaagh
void WaaaghManager__DeactivateWaaagh(Wilson_WaaaghManager *self,void *a1)
{
  UnityEngine_Debug_c *pUVar1;
  GM_c *pVVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  TimerSystem_Timer *pVVar4;
  System_Action *self_01;
  void *extraout_x1;
  void *in_x2;
  GameManager *pVVar5;
  Stage *pVVar6;
  Phaser_PhaserSprite *exists;
  undefined8 uStack_78;
  undefined8 uStack_70;
  EnemyController *pVStack_68;
  if ((bRam000000000864e635 & 1) == 0) {
    bRam000000000864e635 = 1;
    a1 = extraout_x1;
  }
  exists = self->_fogRays;
  uStack_78 = 0;
  uStack_70 = 0;
  pVStack_68 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (bVar3) {
    if (self->_fogRays == NULL) goto LAB_073f5d18;
    in_x2 = NULL;
    PhaserSprite__setVisible(self->_fogRays,false,NULL);
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != NULL) &&
      (pVVar6 = pVVar5->_stage, pVVar6 != NULL)) &&
     (self_00 = pVVar6->_spawnedEnemies,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
    while (bVar3 = Enumerator_object___MoveNext
                             ((int)&uStack_78,_MI_Enumerator_EnemyController__MoveNext__), bVar3) {
      WaaaghManager__RemoveWaaaghFrenzy(self,pVStack_68,in_x2);
    }
    Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_EnemyController__Dispose__);
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 != NULL) &&
       (pVVar6 = pVVar5->_stage, pVVar6 != NULL)) {
      pVVar6->BonusFrequencyModifier = 1.0;
      Stage__RecalculateCurseAndCharm(pVVar6,NULL);
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != NULL) &&
         (pVVar6 = pVVar5->_stage, pVVar6 != NULL)) {
        pVVar6->_maximum = pVVar6->_lastMaximum;
        Stage__StartTimers(pVVar6,NULL);
        pVVar4 = self->_waaaghCooldownTimer;
        self->_waaaghOnCooldown = true;
        if (pVVar4 != NULL) {
          Timer__Cancel(pVVar4,NULL);
        }
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI__DeactivateWaaagh_b__25_0__,NULL);
        pVVar4 = TimerHelper__RegisterMillis
                           (300000.0,self_01,NULL,false,false,
                            NULL,0,NULL);
        self->_waaaghCooldownTimer = pVVar4;
        pVVar2 = GM_TypeInfo;
        self->_elapsedWaaaghTime = 0.0;
        pUVar1 = Debug_TypeInfo;
        pVVar5 = pVVar2->statics->Core;
        if (pVVar5 != NULL) {
          pVVar5->WaaaghActive = false;
          self->CurrentPhase = 0;
          if (*(int *)&pUVar1->field_0xe4 == 0) {
          }
          Debug__Log(_STR__Waaagh_Ended_,NULL);
          if (self->_signalBus != NULL) {
            SignalBus__Fire_GameplaySignals_WaaaghPhaseChangedSignal_
                      (self->_signalBus,self->CurrentPhase,
                       _MI_Fire_GameplaySignals_WaaaghPhaseChangedSignal___);
            return;
          }
        }
      }
    }
  }
LAB_073f5d18:
  throw_null();
}
//@@ 073f5d70 Wilson.WaaaghManager$$ApplyWaaaghFrenzy
void WaaaghManager__ApplyWaaaghFrenzy
               (Wilson_WaaaghManager *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  void **ppvVar2;
  long *plVar3;
  undefined8 *puVar4;
  EnemyController_c *pVVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  if (enemy != NULL) {
    pVVar5 = enemy->klass;
    uVar7 = (ulong)*(ushort *)&pVVar5->field_0x12e;
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)&pVVar5->field_0xb0 + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IStatusEffectReceptive_TypeInfo) {
          ppvVar2 = &pVVar5->vt_Equals + (long)(*piVar8 + 7) * 2;
          goto LAB_073f5e24;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    ppvVar2 = (void **)func_0x036c1bd8(enemy,_IStatusEffectReceptive_TypeInfo,7);
LAB_073f5e24:
    plVar3 = (long *)(**ppvVar2)(enemy,ppvVar2[1]);
    if (plVar3 == NULL) {
LAB_073f5f4c:
      throw_null();
    }
    lVar6 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
          goto LAB_073f5e90;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDamageable_TypeInfo,2);
LAB_073f5e90:
    uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if ((uVar7 & 1) == 0) {
      if (self->_keywordManager == NULL) goto LAB_073f5f4c;
      bVar1 = KeywordManager__DoesEnemyMatchKeyword
                        (self->_keywordManager,0x10,enemy->_enemyType,false,NULL);
      if ((bVar1) && (enemy->IsProjectile == false)) {
        if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        FrenziedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_40,0.0,0.2,0.2,0.2,
                   NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_60._8_8_ = auStack_40._8_8_;
        auStack_60._0_8_ = auStack_40._0_8_;
        auStack_60._24_8_ = auStack_40._24_8_;
        auStack_60._16_8_ = auStack_40._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (enemy,self,(StatusEffectData *)auStack_60,
                   NULL,false,NULL);
      }
    }
  }
  return;
}
//@@ 073f5f50 Wilson.WaaaghManager$$RemoveWaaaghFrenzy
void WaaaghManager__RemoveWaaaghFrenzy
               (Wilson_WaaaghManager *self,
               EnemyController *enemy,void *a2)
{
  void **ppvVar1;
  undefined8 *puVar2;
  EnemyController_c *pVVar3;
  ulong uVar4;
  int *piVar5;
  if (enemy == NULL) {
    return;
  }
  pVVar3 = enemy->klass;
  uVar4 = (ulong)*(ushort *)&pVVar3->field_0x12e;
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)&pVVar3->field_0xb0 + 8);
    do {
      if (*(long *)(piVar5 + -2) == _IStatusEffectReceptive_TypeInfo) {
        ppvVar1 = &pVVar3->vt_Equals + (long)(*piVar5 + 7) * 2;
        goto LAB_073f5ff4;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  ppvVar1 = (void **)func_0x036c1bd8(enemy,_IStatusEffectReceptive_TypeInfo,7);
LAB_073f5ff4:
  puVar2 = (undefined8 *)(**ppvVar1)(enemy,ppvVar1[1]);
  if (puVar2 != NULL) {
    func_0x07bc55c4(*puVar2);
    return;
  }
  throw_null();
}
//@@ 073f60b4 Wilson.WaaaghManager$$.ctor
void WaaaghManager___ctor(Wilson_WaaaghManager *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073f60bc Wilson.WaaaghManager$$<DeactivateWaaagh>b__25_0
void WaaaghManager___DeactivateWaaagh_b__25_0(Wilson_WaaaghManager *self,void *a1)
{
  self->_waaaghOnCooldown = false;
  return;
}
//@@ 07203898 Wilson.Objects.Skills.Skill$$get_EnemyController
EnemyController *
Skill__get_EnemyController(Skills_Skill *self,void *a1)
{
  return self->ec;
}
//@@ 071fddec Wilson.Objects.Skills.Skill$$.ctor
void Skill___ctor(Skills_Skill *self,
                 EnemyController *enemyController,void *a2)
{
  Object___ctor(self,NULL);
  self->ec = enemyController;
  return;
}
//@@ 071fdf04 Wilson.Objects.Skills.Skill$$Initialise
void Skill__Initialise(Skills_Skill *self,void *a1)
{
  self->isInitialised = true;
  return;
}
//@@ 071fe018 Wilson.Objects.Skills.Skill$$Uninitialise
void Skill__Uninitialise(Skills_Skill *self,void *a1)
{
  self->isInitialised = false;
  return;
}
//@@ 071ffad4 Wilson.Objects.Skills.Skill$$OnPauseAnimations
void Skill__OnPauseAnimations(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 071ffacc Wilson.Objects.Skills.Skill$$OnResumeAnimations
void Skill__OnResumeAnimations(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 071fedc0 Wilson.Objects.Skills.Skill$$OnDeath
void Skill__OnDeath(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 072038a0 Wilson.Objects.Skills.Skill$$OnDestroy
void Skill__OnDestroy(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 0720145c Wilson.Objects.Skills.Skill$$OnDamageInflicted
void Skill__OnDamageInflicted
               (Skills_Skill *self,
               CharacterController *character,void *a2)
{
  return;
}
//@@ 0720131c Wilson.Objects.Skills.Skill$$OnPlayerOverlap
void Skill__OnPlayerOverlap
               (Skills_Skill *self,
               CharacterController *character,void *a2)
{
  return;
}
//@@ 072038a4 Wilson.Objects.Skills.Skill$$Valid
bool Skill__Valid(Skills_Skill *self,void *a1)
{
  return true;
}
//@@ 072038ac Wilson.Objects.Skills.Skill$$StartTimers
void Skill__StartTimers(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 072038b0 Wilson.Objects.Skills.Skill$$PauseTimers
void Skill__PauseTimers(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 072038b4 Wilson.Objects.Skills.Skill$$ResumeTimers
void Skill__ResumeTimers(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 072038b8 Wilson.Objects.Skills.Skill$$CancelTimers
void Skill__CancelTimers(Skills_Skill *self,void *a1)
{
  return;
}
//@@ 072038bc Wilson.Objects.Skills.Skill$$InitialiseTrail
void Skill__InitialiseTrail(Skills_Skill *self,void *a1)
{
  undefined8 uVar1;
  EnemyController *pVVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864ca88 & 1) == 0) {
    auVar3 = init_metadata(&STR__0xFF5733_);
    bRam000000000864ca88 = 1;
  }
  uVar1 = auVar3._0_8_;
  pVVar2 = self->ec;
  if ((pVVar2 != NULL) &&
     (uVar1 = 0, pVVar2->_SpriteTrail != NULL)) {
    SpriteTrail__Initialise
              (pVVar2->_SpriteTrail,pVVar2->_EnemyRenderer,5,_STR__0xFF5733_,0.65,0.13,true,
               NULL);
    self->_isTrailVisible = false;
    return;
  }
  throw_null(uVar1,auVar3._8_8_);
}
//@@ 0720393c Wilson.Objects.Skills.Skill$$UninitialiseTrail
void Skill__UninitialiseTrail(Skills_Skill *self,void *a1)
{
  SpriteTrail *pVVar1;
  (*self->klass->vt_HideTrail)(self,self->klass->mi_HideTrail);
  if ((self->ec != NULL) &&
     (pVVar1 = self->ec->_SpriteTrail, pVVar1 != NULL)) {
    SpriteTrail__Reset(pVVar1,NULL);
    if ((self->ec != NULL) &&
       (pVVar1 = self->ec->_SpriteTrail, pVVar1 != NULL)) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)pVVar1,false,NULL);
      if ((self->ec != NULL) &&
         (pVVar1 = self->ec->_SpriteTrail, pVVar1 != NULL))
      {
        pVVar1->_AutoUpdateDepth = false;
        return;
      }
    }
  }
  throw_null();
}
//@@ 072039a8 Wilson.Objects.Skills.Skill$$ShowTrail
void Skill__ShowTrail(Skills_Skill *self,void *a1)
{
  SpriteTrail *pVVar1;
  if (self->_isTrailVisible != false) {
    return;
  }
  if ((self->ec != NULL) &&
     (pVVar1 = self->ec->_SpriteTrail, pVVar1 != NULL)) {
    SpriteTrail__Reset(pVVar1,NULL);
    if ((self->ec != NULL) &&
       (pVVar1 = self->ec->_SpriteTrail, pVVar1 != NULL)) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)pVVar1,true,NULL);
      if ((self->ec != NULL) &&
         (pVVar1 = self->ec->_SpriteTrail, pVVar1 != NULL))
      {
        SpriteTrail__setVisible(pVVar1,true,0.0,NULL);
        if ((self->ec != NULL) &&
           (pVVar1 = self->ec->_SpriteTrail, pVVar1 != NULL)
           ) {
          SpriteTrail__UpdateDepth(pVVar1,NULL);
          self->_isTrailVisible = true;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07203a38 Wilson.Objects.Skills.Skill$$HideTrail
void Skill__HideTrail(Skills_Skill *self,void *a1)
{
  SpriteTrail *self_00;
  if (self->_isTrailVisible != false) {
    if ((self->ec == NULL) ||
       (self_00 = self->ec->_SpriteTrail, self_00 == NULL))
    {
      throw_null();
    }
    SpriteTrail__setVisible(self_00,false,0.5,NULL);
    self->_isTrailVisible = false;
  }
  return;
}
//@@ 07207160 Wilson.Objects.Skills.WaaaghSkill.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 072071c8 Wilson.Objects.Skills.WaaaghSkill.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072071d0 Wilson.Objects.Skills.WaaaghSkill.<>c$$<Initialise>b__3_0
void __c___Initialise_b__3_0(void *self,void *a1)
{
  Wilson_WaaaghManager *self_00;
  undefined8 uVar1;
  GameManager *pVVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864cab3 & 1) == 0) {
    auVar3 = init_metadata(&GM_TypeInfo);
    bRam000000000864cab3 = 1;
  }
  uVar1 = auVar3._0_8_;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->WaaaghManager, uVar1 = 0, self_00 != NULL)) {
    WaaaghManager__ActivateWaaagh(self_00,false,NULL);
    return;
  }
  throw_null(uVar1,auVar3._8_8_);
}
//@@ 07206f7c Wilson.Objects.Skills.WaaaghSkill$$.ctor
void WaaaghSkill___ctor(Skills_WaaaghSkill *self,
                       EnemyController *enemyController,void *a2
                       )
{
  Object___ctor(self,NULL);
  self->ec = enemyController;
  return;
}
//@@ 07206fac Wilson.Objects.Skills.WaaaghSkill$$Initialise
void WaaaghSkill__Initialise(Skills_WaaaghSkill *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  GameManager *pVVar2;
  undefined8 *puVar3;
  TimerSystem_Timer **ppVVar4;
  System_Action *self_00;
  void *object;
  ppVVar4 = &self->_waaaghTimer;
  if (*ppVVar4 != NULL) {
    Timer__Cancel(*ppVVar4,NULL);
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    if (pVVar2->WaaaghManager != NULL) {
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      self_00 = (System_Action *)puVar3[1];
      if (self_00 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        object = (void *)*puVar3;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,object,(int)_MI___c__Initialise_b__3_0__,NULL);
        puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar3 = self_00;
      }
      pVVar1 = TimerHelper__RegisterMillis
                         (10000.0,self_00,NULL,false,false,NULL,0
                          ,NULL);
      *ppVVar4 = pVVar1;
      return;
    }
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__WaaaghManager_is_null__Are_you_trying_t,NULL);
    return;
  }
  throw_null();
}
//@@ 07207148 Wilson.Objects.Skills.WaaaghSkill$$Execute
void WaaaghSkill__Execute(Skills_WaaaghSkill *self,void *a1)
{
  return;
}
//@@ 0720714c Wilson.Objects.Skills.WaaaghSkill$$Uninitialise
void WaaaghSkill__Uninitialise(Skills_WaaaghSkill *self,void *a1)
{
  if (self->_waaaghTimer != NULL) {
    Timer__Cancel(self->_waaaghTimer,NULL);
    return;
  }
  return;
}
//@@ 073cdba4 Wilson.Objects.Enemies.EnemyGhazghkull$$InitEnemy
void EnemyGhazghkull__InitEnemy(EnemyGhazghkull *self,int enemyType,void *a2)
{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  EnemyWeapons_StunningGroundStrikeAbility *pWVar4;
  EnemyWeapons_GhazghkullGorksKlawSweepAbility *pWVar5;
  EnemyWeapons_BulletHellAbility *pWVar6;
  System_Delegate *pSVar7;
  long lVar8;
  void *a1;
  Zenject_SignalBus *self_00;
  void **ppvVar9;
  undefined8 uVar10;
  System_Delegate *pSVar11;
  float fVar12;
  undefined8 uStack_48;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((EnemyInvulnerableExtremisBoss *)self,enemyType,a2);
  self_00 = self->_signalBus;
  pvVar3 = (void *)object_new(_Action_GameplaySignals_WaaaghPhaseChangedSignal__TypeInfo);
  Action_GameplaySignals_WaaaghPhaseChangedSignal____ctor
            (pvVar3,self,(int)_MI_OnWaaaghPhaseChanged__,NULL);
  if (self_00 != NULL) {
    SignalBus__Subscribe_GameplaySignals_WaaaghPhaseChangedSignal_
              (self_00,pvVar3,_MI_Subscribe_GameplaySignals_WaaaghPhaseChangedSignal___);
    if (self->_ghazghkullGorksClawStrikeAbility ==
        NULL) {
      pWVar4 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self,
                          _MI_GetComponent_StunningGroundStrikeAbility___);
      self->_ghazghkullGorksClawStrikeAbility = pWVar4;
    }
    if (self->_ghazghkullGorksClawSweepAbility ==
        NULL) {
      pWVar5 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self,
                          _MI_GetComponent_GhazghkullGorksKlawSweepAbility___);
      self->_ghazghkullGorksClawSweepAbility = pWVar5;
    }
    if (self->_ghazghkullMorksRoarAbility == NULL) {
      pWVar6 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self,_MI_GetComponent_BulletHellAbility___);
      self->_ghazghkullMorksRoarAbility = pWVar6;
    }
    pWVar4 = self->_ghazghkullGorksClawStrikeAbility;
    if (pWVar4 != NULL) {
      ppvVar9 = &pWVar4->AbilityFiringStateChanged;
      pSVar11 = *ppvVar9;
      pSVar7 = (System_Delegate *)object_new(_Action_bool__TypeInfo);
      Action_bool____ctor(pSVar7,self,(int)_MI_OnAbilityFiringStateChanged__,NULL);
      pSVar7 = Delegate__Combine(pSVar11,pSVar7,NULL);
      uVar10 = _Action_bool__TypeInfo;
      if (pSVar7 == NULL) {
        lVar8 = 0;
        *ppvVar9 = NULL;
      }
      else {
        pvVar3 = (void *)func_0x03688228(pSVar7,_Action_bool__TypeInfo);
        uVar2 = _Action_bool__TypeInfo;
        if (pvVar3 == NULL) {
LAB_073cddbc:
          throw_cast(pSVar7,uVar10);
        }
        *ppvVar9 = pvVar3;
        lVar8 = func_0x03688228(pSVar7,uVar2);
        uVar10 = uVar2;
        if (lVar8 == 0) goto LAB_073cddbc;
      }
      pWVar5 = self->_ghazghkullGorksClawSweepAbility;
      if (pWVar5 != NULL) {
        ppvVar9 = &pWVar5->AbilityFiringStateChanged;
        pSVar11 = *ppvVar9;
        pSVar7 = (System_Delegate *)object_new(_Action_bool__TypeInfo);
        Action_bool____ctor(pSVar7,self,(int)_MI_OnAbilityFiringStateChanged__,NULL);
        pSVar7 = Delegate__Combine(pSVar11,pSVar7,NULL);
        uVar10 = _Action_bool__TypeInfo;
        if (pSVar7 == NULL) {
          lVar8 = 0;
          *ppvVar9 = NULL;
        }
        else {
          pvVar3 = (void *)func_0x03688228(pSVar7,_Action_bool__TypeInfo);
          uVar2 = _Action_bool__TypeInfo;
          if (pvVar3 == NULL) {
LAB_073cde44:
            throw_cast(pSVar7,uVar10);
          }
          *ppvVar9 = pvVar3;
          lVar8 = func_0x03688228(pSVar7,uVar2);
          uVar10 = uVar2;
          if (lVar8 == 0) goto LAB_073cde44;
        }
        pWVar6 = self->_ghazghkullMorksRoarAbility;
        if (pWVar6 != NULL) {
          ppvVar9 = &pWVar6->AbilityFiringStateChanged;
          pSVar11 = *ppvVar9;
          pSVar7 = (System_Delegate *)object_new(_Action_bool__TypeInfo);
          Action_bool____ctor(pSVar7,self,(int)_MI_OnAbilityFiringStateChanged__,NULL);
          pSVar7 = Delegate__Combine(pSVar11,pSVar7,NULL);
          uVar10 = _Action_bool__TypeInfo;
          if (pSVar7 == NULL) {
            lVar8 = 0;
            *ppvVar9 = NULL;
          }
          else {
            pvVar3 = (void *)func_0x03688228(pSVar7,_Action_bool__TypeInfo);
            uVar2 = _Action_bool__TypeInfo;
            if (pvVar3 == NULL) {
LAB_073cdecc:
              throw_cast(pSVar7,uVar10);
            }
            *ppvVar9 = pvVar3;
            lVar8 = func_0x03688228(pSVar7,uVar2);
            uVar10 = uVar2;
            if (lVar8 == 0) goto LAB_073cdecc;
          }
          self->_currentState = 0;
          EnemyGhazghkull__EvaluateEncounterStateTransition(self,a1);
          pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar3,NULL);
          uStack_48 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
          if (pvVar3 != NULL) {
            *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
            fVar12 = Random__get_value(NULL);
            iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
            *(float *)((long)pvVar3 + 0x20) = fVar12 * -100.0;
            if (iVar1 == 0) {
            }
            SoundManager__PlaySound
                      (0x152a,pvVar3,200.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073ce6f0 Wilson.Objects.Enemies.EnemyGhazghkull$$GetRequiredWeaponTypes
void * EnemyGhazghkull__GetRequiredWeaponTypes
                 (EnemyGhazghkull *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar3;
  if ((bRam000000000864e4d3 & 1) == 0) {
    bRam000000000864e4d3 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  lVar2 = _MI_List_WeaponType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x13bb;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x13bb,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 073ce7cc Wilson.Objects.Enemies.EnemyGhazghkull$$OnUpdate
void EnemyGhazghkull__OnUpdate(EnemyGhazghkull *self,void *a1)
{
  byte bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  EnemyInvulnerableExtremisBoss__OnUpdate
            ((EnemyInvulnerableExtremisBoss *)self,a1);
  if ((self->IsEncounterActive != false) && (self->_startedKillAbility == false)) {
    a1_00 = extraout_x1;
    if (self->canBeKilled == false) {
      bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                        (self,self->klass->mi_ValidateKillableCriteria);
      self->canBeKilled = (bool)(bVar1 & 1);
      a1_00 = extraout_x1_00;
      if ((bVar1 & 1) != 0) {
        (*self->klass->vt_OnBecomeKillableAfterInit)(self,self->klass->mi_OnBecomeKillableAfterInit)
        ;
        a1_00 = extraout_x1_01;
      }
    }
    EnemyGhazghkull__EvaluateEncounterStateTransition(self,a1_00);
    return;
  }
  return;
}
//@@ 073cea3c Wilson.Objects.Enemies.EnemyGhazghkull$$ValidateKillableCriteria
bool EnemyGhazghkull__ValidateKillableCriteria
               (EnemyGhazghkull *self,void *a1)
{
  undefined1 uVar1;
  if (self->IsEncounterActive != false) {
    uVar1 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                      (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
    return (bool)uVar1;
  }
  return false;
}
//@@ 073cea5c Wilson.Objects.Enemies.EnemyGhazghkull$$ValidatePlayerLoadoutCriteria
bool EnemyGhazghkull__ValidatePlayerLoadoutCriteria
               (EnemyGhazghkull *self,void *a1)
{
  long lVar1;
  bool bVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Weapon *pVVar4;
  undefined8 uVar5;
  GameManager *pVVar6;
  undefined1 auVar7 [16];
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e4d4 & 1) == 0) {
    auVar7 = init_metadata(&Object_TypeInfo);
    bRam000000000864e4d4 = 1;
  }
  uVar5 = auVar7._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 == NULL) ||
     (self_00 = pVVar6->_characters, uVar5 = 0,
     self_00 == NULL)) {
    throw_null(uVar5,auVar7._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  lStack_50 = lStack_68;
  do {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
    lVar1 = lStack_50;
    if (!bVar2) break;
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(CharacterWeaponsManager **)(lStack_50 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lStack_50 + 0xb8),
                        0x13bb,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
    if (bVar3) break;
    if (*(CharacterWeaponsManager **)(lVar1 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lVar1 + 0xb8),0x13bb,
                        true,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
  } while (!bVar3);
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
  return bVar2;
}
//@@ 073cec70 Wilson.Objects.Enemies.EnemyGhazghkull$$CalculateVelocity
void EnemyGhazghkull__CalculateVelocity
               (EnemyGhazghkull *self,float directionScalar,void *a2)
{
  void *extraout_x1;
  float fVar1;
  UnityEngine_Vector2 velocity;
  fVar1 = directionScalar;
  if ((bRam000000000864e4d5 & 1) == 0) {
    fVar1 = (float)init_metadata(&GameManager_TypeInfo);
    bRam000000000864e4d5 = 1;
    a2 = extraout_x1;
  }
  EnemyInvulnerableExtremisBoss__CalculateVelocity
            ((EnemyInvulnerableExtremisBoss *)self,fVar1,a2);
  if ((self->IsEncounterActive != false) && (self->_allPlayersDead == false)) {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = GameManager__get_EnemySpeed(NULL);
    fVar1 = self->Slow * ((fVar1 * self->Speed) / 100.0) * directionScalar;
    velocity.x = (self->_currentDirection).x * fVar1;
    velocity.y = (self->_currentDirection).y * fVar1;
    ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
    return;
  }
  return;
}
//@@ 073cee30 Wilson.Objects.Enemies.EnemyGhazghkull$$KillAbilityAttack
void EnemyGhazghkull__KillAbilityAttack(EnemyGhazghkull *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  ArcadeTransform *pAVar2;
  EnemyWeapons_BulletHellAbility *pWVar3;
  BaseBody *pBVar4;
  EnemyWeapons_StunningGroundStrikeAbility *pWVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  EnemyInvulnerableExtremisBoss__KillAbilityAttack
            ((EnemyInvulnerableExtremisBoss *)self,a1);
  self->DealsContactDamage = true;
  if (self->_ghazghkullGorksClawSweepAbility !=
      NULL) {
    pWVar3 = self->_ghazghkullMorksRoarAbility;
    self->_ghazghkullGorksClawSweepAbility->ForcePauseCooldown = true;
    if (pWVar3 != NULL) {
      pWVar5 = self->_ghazghkullGorksClawStrikeAbility;
      pWVar3->ForcePauseCooldown = true;
      if (pWVar5 != NULL) {
        pBVar4 = self->body;
        pWVar5->ForcePauseCooldown = false;
        pWVar5->ForceAbilityActive = true;
        if (pBVar4 == NULL) {
          pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
          if (pUVar1 != NULL) {
            UVar8 = Transform__get_position(pUVar1,NULL);
            fVar7 = UVar8.x;
            pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar1 != NULL) {
              UVar8 = Transform__get_position(pUVar1,NULL);
              fVar6 = UVar8.y;
              goto LAB_073ceec4;
            }
          }
        }
        else {
          pAVar2 = pBVar4->_transform;
          if (pAVar2 != NULL) {
            fVar7 = *(float *)(pAVar2 + 0x48);
            fVar6 = *(float *)(pAVar2 + 0x4c);
LAB_073ceec4:
            (*pWVar5->klass->vt_Fire)(fVar7,fVar6,pWVar5,0,pWVar5->klass->mi_Fire);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073cf00c Wilson.Objects.Enemies.EnemyGhazghkull$$Despawn
void EnemyGhazghkull__Despawn(EnemyGhazghkull *self,void *a1)
{
  undefined8 uVar1;
  void *pvVar2;
  System_Delegate *pSVar3;
  long lVar4;
  void *extraout_x1;
  void *a1_00;
  Zenject_SignalBus *self_00;
  void **ppvVar5;
  System_Delegate *pSVar6;
  undefined8 uVar7;
  if ((bRam000000000864e4d6 & 1) == 0) {
    bRam000000000864e4d6 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_signalBus;
  if (self_00 != NULL) {
    pvVar2 = (void *)object_new(_Action_GameplaySignals_WaaaghPhaseChangedSignal__TypeInfo,a1);
    Action_GameplaySignals_WaaaghPhaseChangedSignal____ctor
              (pvVar2,self,(int)_MI_OnWaaaghPhaseChanged__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_WaaaghPhaseChangedSignal_
              (self_00,pvVar2,_MI_TryUnsubscribe_GameplaySignals_WaaaghPhaseChangedSignal___);
  }
  if (self->_ghazghkullGorksClawStrikeAbility !=
      NULL) {
    ppvVar5 = &self->_ghazghkullGorksClawStrikeAbility->AbilityFiringStateChanged;
    pSVar6 = *ppvVar5;
    pSVar3 = (System_Delegate *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(pSVar3,self,(int)_MI_OnAbilityFiringStateChanged__,NULL);
    pSVar3 = Delegate__Remove(pSVar6,pSVar3,NULL);
    uVar7 = _Action_bool__TypeInfo;
    if (pSVar3 == NULL) {
      lVar4 = 0;
      *ppvVar5 = NULL;
    }
    else {
      pvVar2 = (void *)func_0x03688228(pSVar3,_Action_bool__TypeInfo);
      uVar1 = _Action_bool__TypeInfo;
      if (pvVar2 == NULL) goto LAB_073cf238;
      *ppvVar5 = pvVar2;
      lVar4 = func_0x03688228(pSVar3,uVar1);
      uVar7 = uVar1;
      if (lVar4 == 0) goto LAB_073cf238;
    }
    if (self->_ghazghkullGorksClawSweepAbility ==
        NULL) goto LAB_073cf26c;
    ppvVar5 = &self->_ghazghkullGorksClawSweepAbility->AbilityFiringStateChanged;
    pSVar6 = *ppvVar5;
    pSVar3 = (System_Delegate *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(pSVar3,self,(int)_MI_OnAbilityFiringStateChanged__,NULL);
    pSVar3 = Delegate__Remove(pSVar6,pSVar3,NULL);
    uVar7 = _Action_bool__TypeInfo;
    if (pSVar3 == NULL) {
      lVar4 = 0;
      *ppvVar5 = NULL;
    }
    else {
      pvVar2 = (void *)func_0x03688228(pSVar3,_Action_bool__TypeInfo);
      uVar1 = _Action_bool__TypeInfo;
      if (pvVar2 == NULL) goto LAB_073cf238;
      *ppvVar5 = pvVar2;
      lVar4 = func_0x03688228(pSVar3,uVar1);
      uVar7 = uVar1;
      if (lVar4 == 0) goto LAB_073cf238;
    }
    if (self->_ghazghkullMorksRoarAbility != NULL) {
      ppvVar5 = &self->_ghazghkullMorksRoarAbility->AbilityFiringStateChanged;
      pSVar6 = *ppvVar5;
      pSVar3 = (System_Delegate *)object_new(_Action_bool__TypeInfo);
      Action_bool____ctor(pSVar3,self,(int)_MI_OnAbilityFiringStateChanged__,NULL);
      pSVar3 = Delegate__Remove(pSVar6,pSVar3,NULL);
      uVar7 = _Action_bool__TypeInfo;
      if (pSVar3 == NULL) {
        lVar4 = 0;
        *ppvVar5 = NULL;
LAB_073cf24c:
        EnemyInvulnerableExtremisBoss__Despawn
                  ((EnemyInvulnerableExtremisBoss *)self,a1_00);
        return;
      }
      pvVar2 = (void *)func_0x03688228(pSVar3,_Action_bool__TypeInfo);
      uVar1 = _Action_bool__TypeInfo;
      if (pvVar2 != NULL) {
        *ppvVar5 = pvVar2;
        lVar4 = func_0x03688228(pSVar3,uVar1);
        uVar7 = uVar1;
        if (lVar4 != 0) goto LAB_073cf24c;
      }
LAB_073cf238:
      throw_cast(pSVar3,uVar7);
    }
  }
LAB_073cf26c:
  throw_null();
}
//@@ 073cf2b8 Wilson.Objects.Enemies.EnemyGhazghkull$$Die
void EnemyGhazghkull__Die(EnemyGhazghkull *self,void *a1)
{
  void *self_00;
  Wilson_WaaaghManager *self_01;
  void *extraout_x1;
  void *a1_00;
  GameManager *pVVar1;
  Zenject_SignalBus *self_02;
  if ((bRam000000000864e4d7 & 1) == 0) {
    bRam000000000864e4d7 = 1;
    a1 = extraout_x1;
  }
  self_02 = self->_signalBus;
  if (self_02 != NULL) {
    self_00 = (void *)object_new(_Action_GameplaySignals_WaaaghPhaseChangedSignal__TypeInfo,a1);
    Action_GameplaySignals_WaaaghPhaseChangedSignal____ctor
              (self_00,self,(int)_MI_OnWaaaghPhaseChanged__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_WaaaghPhaseChangedSignal_
              (self_02,self_00,_MI_TryUnsubscribe_GameplaySignals_WaaaghPhaseChangedSignal___);
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (self_01 = pVVar1->WaaaghManager, self_01 != NULL)) {
    WaaaghManager__DeactivateWaaagh(self_01,NULL);
    EnemyInvulnerableExtremisBoss__Die
              ((EnemyInvulnerableExtremisBoss *)self,a1_00);
    return;
  }
  throw_null();
}
//@@ 073ce520 Wilson.Objects.Enemies.EnemyGhazghkull$$EvaluateEncounterStateTransition
void EnemyGhazghkull__EvaluateEncounterStateTransition
               (EnemyGhazghkull *self,void *a1)
{
  void *extraout_x1;
  StatusEffectData *effectData;
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  effectData = (StatusEffectData *)auStack_90;
  if ((bRam000000000864e4d8 & 1) == 0) {
    bRam000000000864e4d8 = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_currentState;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      if (self->IsEncounterActive == false) {
        return;
      }
      iVar1 = 1;
      if (self->canBeKilled != false) {
        iVar1 = 2;
      }
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      if (self->canBeKilled == false) {
        return;
      }
      iVar1 = 2;
    }
    self->_currentState = iVar1;
  }
  else {
    if (iVar1 == 2) {
      if (self->_phase2bHpThreshold < self->_hp / self->_maxHp) {
        return;
      }
      self->_currentState = 3;
      fVar2 = self->_frenzyStrength;
      fVar3 = self->_frenzySpeed;
      if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      FrenziedStatusEffect__MakeData
                ((StatusEffectData *)auStack_50,0.0,fVar2,0.0,fVar3,
                 NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      effectData = (StatusEffectData *)auStack_70;
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      if (self->_phase2cHpThreshold < self->_hp / self->_maxHp) {
        return;
      }
      self->_currentState = 4;
      fVar2 = self->_berserkSkill;
      fVar3 = self->_berserkReload;
      if (*(int *)&BerserkStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BerserkStatusEffect__MakeData
                ((StatusEffectData *)auStack_50,0.0,fVar2,fVar3,
                 NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_90._8_8_ = auStack_50._8_8_;
      auStack_90._0_8_ = auStack_50._0_8_;
      auStack_90._24_8_ = auStack_50._24_8_;
      auStack_90._16_8_ = auStack_50._16_8_;
    }
    StatusEffectHelper__AddOrUpdateStatusEffect(self,self,effectData,NULL,false,NULL);
  }
  return;
}
//@@ 073cf588 Wilson.Objects.Enemies.EnemyGhazghkull$$OnWaaaghPhaseChanged
void EnemyGhazghkull__OnWaaaghPhaseChanged
               (EnemyGhazghkull *self,int sig,void *a2)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  NumberTypes_EggFloat *pVVar2;
  Wilson_WaaaghManager *self_01;
  Event *self_02;
  System_String *pSVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  undefined8 *puVar6;
  StageEventManager *self_03;
  System_Enum SStack_68;
  System_Enum_c **ppSStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  System_Enum_c *pSStack_50;
  System_Enum_c **ppSStack_48;
  long lStack_40;
  pSStack_50 = NULL;
  ppSStack_48 = (System_Enum_c **)0x0;
  lStack_40 = 0;
  if (self->IsDead != false) {
    return;
  }
  if (sig == 0) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (self_01 = pVVar4->WaaaghManager, self_01 != NULL)) {
      WaaaghManager__ActivateWaaagh(self_01,true,NULL);
      return;
    }
  }
  else {
    if (sig != 1) {
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (self_00 = pVVar4->_mainCharacters,
       self_00 != NULL)) {
      List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
      lStack_40 = CONCAT44(uStack_54,uStack_58);
      ppSStack_48 = ppSStack_60;
      pSStack_50 = SStack_68.klass;
      SStack_68.klass = NULL;
      ppSStack_60 = &pSStack_50;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&pSStack_50,_MI_Enumerator_CharacterController__MoveNext__),
            bVar1) {
        if (lStack_40 == 0) {
          throw_null();
        }
        if (*(long *)(lStack_40 + 0x2d0) == 0) {
          throw_null();
        }
        puVar6 = (undefined8 *)(*(long *)(lStack_40 + 0x2d0) + 0x90);
        pVVar2 = EggFloat__op_Addition
                           ((NumberTypes_EggFloat *)*puVar6,
                            self->_waaaghPlayerCorruptionIncrement,NULL);
        *puVar6 = pVVar2;
      }
      Enumerator_object___Dispose((int)&pSStack_50,_MI_Enumerator_CharacterController__Dispose__);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
        self_03 = pVVar5->_stageEventManager;
        self_02 = (Event *)object_new(Event_TypeInfo);
        Event___ctor(self_02,NULL);
        SStack_68.klass = _StageEventType_TypeInfo;
        ppSStack_60 = (System_Enum_c **)0xffffffffffffffff;
        uStack_58 = 0x1f5;
        pSVar3 = Enum__ToString(&SStack_68,NULL);
        if (self_02 != NULL) {
          self_02->eventType = pSVar3;
          self_02->moreX = self->_minimumBoyzSpawnedEachWaaagh;
          if (self_03 != NULL) {
            StageEventManager__TriggerEvent(self_03,self_02,false,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073cf82c Wilson.Objects.Enemies.EnemyGhazghkull$$OnAbilityFiringStateChanged
void EnemyGhazghkull__OnAbilityFiringStateChanged
               (EnemyGhazghkull *self,bool abilityFired,void *a2)
{
  long lVar1;
  long lVar2;
  if (self->_startedKillAbility != false) {
    return;
  }
  lVar1 = 0x8e0;
  if (!abilityFired) {
    lVar1 = 0x8f0;
  }
  lVar2 = 0x8d8;
  if (!abilityFired) {
    lVar2 = 0x8e8;
  }
  (**(code **)(&self->klass->field_0x0 + lVar2))
            (self,*(undefined8 *)(&self->klass->field_0x0 + lVar1));
  return;
}
//@@ 073cf864 Wilson.Objects.Enemies.EnemyGhazghkull$$TestStatusEffectResistance
bool EnemyGhazghkull__TestStatusEffectResistance
               (EnemyGhazghkull *self,
               StatusEffect *statusEffect,void *a2)
{
  bool bVar1;
  int iVar2;
  if (self->canBeKilled == false) {
    if (statusEffect == NULL) {
      throw_null();
    }
    iVar2 = (*statusEffect->klass->vt_get_EffectCategory)
                      (statusEffect,statusEffect->klass->mi_get_EffectCategory);
    if (iVar2 == 4) {
      return true;
    }
  }
  bVar1 = EnemyController__TestStatusEffectResistance
                    ((EnemyController *)self,statusEffect,
                     NULL);
  return bVar1;
}
//@@ 073cf8c4 Wilson.Objects.Enemies.EnemyGhazghkull$$PlayDeathSfx
void EnemyGhazghkull__PlayDeathSfx(EnemyGhazghkull *self,void *a1)
{
  int iVar1;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  if ((bRam000000000864e4da & 1) == 0) {
    bRam000000000864e4da = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar2 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x1529,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 073cf9bc Wilson.Objects.Enemies.EnemyGhazghkull$$.ctor
void EnemyGhazghkull___ctor(EnemyGhazghkull *self,void *a1)
{
  self->_frenzySpeed = 0.2;
  self->_phase2cHpThreshold = 0.33;
  self->_phase2bHpThreshold = 0.66;
  self->_frenzyStrength = 0.2;
  self->_berserkSkill = 0.5;
  self->_berserkReload = -0.5;
  self->_waaaghPlayerCorruptionIncrement = 0.1;
  self->_minimumBoyzSpawnedEachWaaagh = 0x32;
  EnemyInvulnerableExtremisBoss___ctor
            ((EnemyInvulnerableExtremisBoss *)self,a1);
  return;
}
//@@ 073cfbf4 Wilson.Objects.Enemies.EnemyGrukk$$InitEnemy
void EnemyGrukk__InitEnemy(EnemyGrukk *self,int enemyType,void *a2)
{
  RokkitWeapon *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  void *a1;
  RokkitWeapon_Data *data;
  float fVar2;
  float fVar3;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  self->dakkaTargetIndex = 0;
  if (self->_rokkitWeapon == NULL) {
    data = self->kombiWeaponData;
    self_00 = (RokkitWeapon *)object_new(RokkitWeapon_TypeInfo);
    RokkitWeapon___ctor(self_00,self,data,NULL);
    self->_rokkitWeapon = self_00;
  }
  fVar2 = self->fireAttackDelay;
  fVar3 = self->AttackCooldownModifier;
  self_01 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_01,self,(int)_MI_ReadyAttack__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 * fVar3,self_01,NULL,false,false,NULL
                      ,0,NULL);
  self->attackTimer = pVVar1;
  Extensions__Shuffle_Vector2_(self->dakkaScatterTargets,_MI_Shuffle_Vector2___);
  if (self->weightedAttacks != NULL) {
    WeightedRandom__Init(self->weightedAttacks,NULL);
    EnemyGrukk__SpawnSquig(self,a1);
    self->IsTeleportOnCull = true;
    return;
  }
  throw_null();
}
//@@ 073cfe3c Wilson.Objects.Enemies.EnemyGrukk$$OnUpdate
void EnemyGrukk__OnUpdate(EnemyGrukk *self,void *a1)
{
  void *a1_00;
  if ((((self->IsDead == false) &&
       (EnemyController__OnUpdate
                  ((EnemyController *)self,NULL),
       self->IsDead == false)) && (self->IsTimeStopped == false)) && (self->readyToFire != false)) {
    EnemyGrukk__Attack(self,a1_00);
    return;
  }
  return;
}
//@@ 073d0020 Wilson.Objects.Enemies.EnemyGrukk$$Despawn
void EnemyGrukk__Despawn(EnemyGrukk *self,void *a1)
{
  bool bVar1;
  EnemyWarbossSquig *pWVar2;
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
  }
  if (self->spawnSquigTimer != NULL) {
    Timer__Cancel(self->spawnSquigTimer,NULL);
  }
  pWVar2 = self->squig;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar2,NULL,NULL);
  if (bVar1) {
    pWVar2 = self->squig;
    if (pWVar2 == NULL) {
      throw_null();
    }
    if (pWVar2->IsDead == false) {
      EnemyWarbossSquig__Attack(pWVar2,NULL);
    }
  }
  EnemyController__Despawn((EnemyController *)self,NULL);
  return;
}
//@@ 073d09f8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_HpBarPizzaSegments
void * EnemyInvulnerableExtremisBoss__get_HpBarPizzaSegments
                 (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return self->hpBarPizzaSegments;
}
//@@ 073d0a00 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_IsEncounterActive
bool EnemyInvulnerableExtremisBoss__get_IsEncounterActive
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return self->IsEncounterActive;
}
//@@ 073d0a08 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$set_IsEncounterActive
void EnemyInvulnerableExtremisBoss__set_IsEncounterActive
               (EnemyInvulnerableExtremisBoss *self,bool value,void *a2)
{
  self->IsEncounterActive = value;
  return;
}
//@@ 073d0a10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_CanBeKilled
bool EnemyInvulnerableExtremisBoss__get_CanBeKilled
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return self->canBeKilled;
}
//@@ 073d0a18 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_IntroSequenceFinished
bool EnemyInvulnerableExtremisBoss__get_IntroSequenceFinished
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return self->_introCameraSequenceFinished;
}
//@@ 073d0a20 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_BossAbilities
void * EnemyInvulnerableExtremisBoss__get_BossAbilities
                 (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return self->BossAbilities;
}
//@@ 073d0a28 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$set_BossAbilities
void EnemyInvulnerableExtremisBoss__set_BossAbilities
               (EnemyInvulnerableExtremisBoss *self,void *value,void *a2)
{
  self->BossAbilities = value;
  return;
}
//@@ 073d0a38 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_RunIntroOnInit
bool EnemyInvulnerableExtremisBoss__get_RunIntroOnInit
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return true;
}
//@@ 073d0a40 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_ForceUnlockHealthBarState
bool EnemyInvulnerableExtremisBoss__get_ForceUnlockHealthBarState
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return false;
}
//@@ 073d0a48 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_ShowBlockedDamageEffectsWhileUnkillable
bool EnemyInvulnerableExtremisBoss__get_ShowBlockedDamageEffectsWhileUnkillable
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return true;
}
//@@ 073d0a50 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_PerformanceMode
bool EnemyInvulnerableExtremisBoss__get_PerformanceMode
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return false;
}
//@@ 073cdfb0 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$InitEnemy
void EnemyInvulnerableExtremisBoss__InitEnemy
               (EnemyInvulnerableExtremisBoss *self,int enemyType,void *a2)
{
  int iVar1;
  uint uVar2;
  GM_c *pVVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  PlayerOptionsData *pVVar7;
  List_int *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *pUVar8;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar9;
  void *arg0;
  System_String *pSVar10;
  ulong uVar11;
  Array_int *pAVar12;
  GM_static *pVVar13;
  Objects_StageModifiers *pVVar14;
  GameManager *pVVar15;
  Stage *pVVar16;
  Zenject_SignalBus *self_02;
  EnemyWeapons_EnemyBossAbility *self_03;
  uint uVar17;
  float fVar18;
  int aiStack_6c [3];
  undefined4 uStack_60;
  EnemyInvulnerableExtremisBoss *pWStack_58;
  void *pvStack_50;
  Nullable_float NStack_48;
  pvStack_50 = NULL;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  pWStack_58 = NULL;
  uStack_60 = 0;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  if (((self->_playerOptions == NULL) ||
      (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar7 == NULL)) ||
     (pVVar7->ExtremisBossesEncountered == NULL)) goto LAB_073ce444;
  bVar5 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar7->ExtremisBossesEncountered,
                     enemyType,_MI_List_EnemyType__Contains__);
  if (!bVar5) {
    if (((self->_playerOptions == NULL) ||
        (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        lVar4 = _MI_List_EnemyType__Add__, pVVar7 == NULL)
        ) || (self_00 = pVVar7->ExtremisBossesEncountered, self_00 == NULL))
    goto LAB_073ce444;
    pAVar12 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar12 == NULL) goto LAB_073ce444;
    uVar2 = self_00->_size;
    if (uVar2 < (uint)pAVar12->length) {
      self_00->_size = uVar2 + 1;
      pAVar12->items[(int)uVar2] = enemyType;
    }
    else {
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_00,enemyType,
                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
    }
  }
  self->_minDistanceToPursueTarget = 0.1;
  pVVar13 = GM_TypeInfo->statics;
  pVVar15 = pVVar13->Core;
  if ((pVVar15 == NULL) ||
     (pVVar16 = pVVar15->_stage, pVVar16 == NULL))
  goto LAB_073ce444;
  pVVar16->StopSpawningBosses = true;
  if (pVVar16->StageMods == NULL) {
    throw_null();
  }
  NStack_48 = pVVar16->StageMods->TimeLimit;
  if (((ulong)NStack_48 & 0xff) == 0) {
    fVar18 = 1800.0;
  }
  else {
    pVVar15 = pVVar13->Core;
    if (pVVar15 == NULL) {
      throw_null();
    }
    pVVar16 = pVVar15->_stage;
    if (pVVar16 == NULL) {
      throw_null();
    }
    pVVar14 = pVVar16->StageMods;
    if (pVVar14 == NULL) {
      throw_null();
    }
    NStack_48 = pVVar14->TimeLimit;
    fVar18 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  }
  pVVar15 = GM_TypeInfo->statics->Core;
  self->_killAbilityTimeThreshold = fVar18 + self->unkillableTimeLimitSeconds;
  if ((pVVar15 == NULL) ||
     (self_01 = GameManager__get_Player(pVVar15,NULL),
     self_01 == NULL)) goto LAB_073ce444;
  pUVar8 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
  self->_targetTransform = pUVar8;
  bVar6 = (*self->klass->vt_ValidateKillableCriteria)(self,self->klass->mi_ValidateKillableCriteria)
  ;
  pVVar3 = GM_TypeInfo;
  self->canBeKilled = (bool)(bVar6 & 1);
  pVVar15 = pVVar3->statics->Core;
  if (pVVar15 == NULL) goto LAB_073ce444;
  self_02 = self->_signalBus;
  pvStack_50 = NULL;
  pVVar15->HasDiedInExtremisPhaseOne = (bool)((bVar6 ^ 0xff) & 1);
  pWStack_58 = self;
  pvStack_50 = (void *)CONCAT71(pvStack_50._1_7_,self->canBeKilled);
  if (self_02 == NULL) goto LAB_073ce444;
  SignalBus__Fire_GameplaySignals_FinalBossSpawnedSignal_(self_02,(int)pWStack_58,pvStack_50);
  pAVar9 = Component__GetComponents_object_
                     ((UnityEngine_Component *)self,_MI_GetComponents_EnemyBossAbility___);
  self->BossAbilities = pAVar9;
  if (self->BossAbilities == NULL) {
LAB_073ce2f4:
    pSVar10 = Object__get_name((UnityEngine_Object *)self,NULL);
    pSVar10 = String__Concat(_STR__BossAbilities___Failed_to_acquire_Enemy,pSVar10,NULL);
  }
  else {
    iVar1 = self->BossAbilities->length;
    if (iVar1 < 1) goto LAB_073ce2f4;
    aiStack_6c[0] = iVar1;
    arg0 = (void *)func_0x0368822c(uRam0000000008653270,aiStack_6c);
    pSVar10 = Object__get_name((UnityEngine_Object *)self,NULL);
    pSVar10 = String__Format(_STR__BossAbilities___Acquired__0__EnemyBossA,arg0,pSVar10,NULL)
    ;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(pSVar10,NULL);
  pAVar9 = self->BossAbilities;
  if (pAVar9 != NULL) {
    uVar2 = pAVar9->length;
    if (0 < (int)uVar2) {
      uVar17 = 0;
      do {
        if (uVar2 <= uVar17) {
          throw_range();
        }
        self_03 = pAVar9->items[(int)uVar17];
        if (self_03 == NULL) goto LAB_073ce444;
        pSVar10 = Object__get_name((UnityEngine_Object *)self_03,NULL);
        pSVar10 = String__Concat(_STR__BossAbilities___Initialising__,pSVar10,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__Log(pSVar10,NULL);
        (*self_03->klass->vt_Initialise)(self_03,self_03->klass->mi_Initialise);
        uVar2 = pAVar9->length;
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)uVar2);
    }
    self->IsEncounterActive = false;
    if (self->body != NULL) {
      self->body->_pushable = false;
      self->IsCullable = false;
      (*self->klass->vt_SetupCustomCollision)(self,self->klass->mi_SetupCustomCollision);
      uVar11 = (*self->klass->vt_get_RunIntroOnInit)(self,self->klass->mi_get_RunIntroOnInit);
      if ((uVar11 & 1) != 0) {
        (*self->klass->vt_StartIntroSequence)(self,self->klass->mi_StartIntroSequence);
      }
      return;
    }
  }
LAB_073ce444:
  throw_null();
}
//@@ 073d0a58 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SetupCustomCollision
void EnemyInvulnerableExtremisBoss__SetupCustomCollision
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  GameManager *pVVar1;
  Group *pGVar2;
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar1,NULL),
     pGVar2 != NULL)) {
    Group__remove(pGVar2,(PhaserGameObject *)self,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 != NULL) &&
       (pGVar2 = (Group *)GameManager__get_EnemyGroupPassThroughWalls(pVVar1,NULL),
       pGVar2 != NULL)) {
      Group__remove(pGVar2,(PhaserGameObject *)self,NULL);
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 != NULL) &&
         (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar1,NULL),
         pGVar2 != NULL)) {
        Group__add(pGVar2,(PhaserGameObject *)self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073d0b10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CleanupCustomCollision
void EnemyInvulnerableExtremisBoss__CleanupCustomCollision
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  GameManager *self_00;
  Group *self_01;
  self_00 = GM_TypeInfo->statics->Core;
  if ((self_00 != NULL) &&
     (self_01 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(self_00,NULL),
     self_01 != NULL)) {
    Group__remove(self_01,(PhaserGameObject *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 073d0b78 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$StartIntroSequence
void EnemyInvulnerableExtremisBoss__StartIntroSequence
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  CharacterController *self_00;
  bool bVar1;
  GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_Transform *targetTransform;
  System_Action *self_02;
  TimerSystem_Timer *pVVar4;
  float duration;
  undefined8 uStack_98;
  undefined8 uStack_90;
  CharacterController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  CharacterController *pVStack_70;
  Nullable_float NStack_58;
  uStack_80 = 0;
  uStack_78 = 0;
  self->_introSequenceStarted = true;
  pVStack_70 = NULL;
  self->_defaultContactDamage = self->DealsContactDamage;
  self->DealsContactDamage = false;
  (*self->klass->vt_SetIntroSpawnPos)(self,self->klass->mi_SetIntroSpawnPos);
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    GameManager__SetAllPlayersWeaponsActive(pVVar2,false,NULL);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (self_01 = pVVar2->_mainCharacters,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      pVStack_70 = pVStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_70;
        if (!bVar1) break;
        if (pVStack_70 == NULL) {
          throw_null();
        }
        Behaviour__set_enabled((UnityEngine_Behaviour *)pVStack_70,false,NULL);
        if (self_00->_spriteAnimation == NULL) {
          throw_null();
        }
        BaseSpriteAnimation__Pause
                  ((BaseSpriteAnimation *)self_00->_spriteAnimation,
                   NULL);
        NStack_58.hasValue = false;
        NStack_58._1_3_ = 0;
        NStack_58.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_58,0.0,_MI_Nullable_float___ctor__);
        ArcadeSprite__setVelocity((ArcadeSprite *)self_00,0.0,NStack_58,NULL);
        CharacterController__SetPermanentInvulnerability(self_00,true,NULL);
        ArcadeSprite__setFlipX
                  ((ArcadeSprite *)self_00,self->_spawningFromRight == false,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      }
      pCVar3 = ProCamera2D__get_Instance(NULL);
      if (pCVar3 != NULL) {
        ProCamera2D__RemoveAllCameraTargets
                  (pCVar3,self->_introCameraTransitionBossDurationMs * 0.001,NULL);
        pCVar3 = ProCamera2D__get_Instance(NULL);
        targetTransform = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pCVar3 != NULL) {
          ProCamera2D__AddCameraTarget
                    (pCVar3,targetTransform,1.0,1.0,
                     self->_introCameraTransitionBossDurationMs * 0.001,(UnityEngine_Vector2)0x0,
                     NULL);
          if (self->_introCameraFocusTimer != NULL) {
            Timer__Cancel(self->_introCameraFocusTimer,NULL);
          }
          duration = self->_introPreDialogueSequenceDurationMs;
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI_OnIntroCameraBossFocus__,NULL);
          pVVar4 = TimerHelper__RegisterMillis
                             (duration,self_02,NULL,false,false,
                              NULL,0,NULL);
          self->_introCameraFocusTimer = pVVar4;
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__FadeMusic(0.3,350.0,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073d0f28 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CanEnemyTeleport
bool EnemyInvulnerableExtremisBoss__CanEnemyTeleport
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  if (self->_introSequenceStarted != false) {
    return self->_introCameraSequenceFinished != false;
  }
  return false;
}
//@@ 073d0f48 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SetIntroSpawnPos
void EnemyInvulnerableExtremisBoss__SetIntroSpawnPos
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  bool bVar1;
  PhaserScene *pPVar2;
  void *in_x2;
  PhaserScene_Renderer *pPVar3;
  UnityEngine_Transform *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 v;
  Unity_Mathematics_float2 v_00;
  Unity_Mathematics_float2 v_01;
  Unity_Mathematics_float2 v_02;
  Unity_Mathematics_float2 v_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar8;
  if (((self->_gameManager == NULL) ||
      (pPVar2 = GameManager__get_scene(self->_gameManager,NULL), pPVar2 == NULL
      )) || (pPVar3 = pPVar2->_renderer, pPVar3 == NULL)) goto LAB_073d10a4;
  fVar4 = *(float *)(pPVar3 + 0x10);
  fVar7 = *(float *)(pPVar3 + 0x34);
  fVar5 = *(float *)(pPVar3 + 0x38);
  fVar6 = fVar7 + fVar4 * 0.5 + self->_extraSpawnOffscreenOffsetPx * 0.01;
  v.y = fVar5;
  v.x = fVar6;
  UVar8 = float2__op_Implicit(v,NULL);
  bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                    (self,UVar8,true,self->_safeBoundsCheckDistancePx,in_x2);
  if (!bVar1) {
    v_00.y = fVar5;
    v_00.x = fVar6;
    UVar8 = float2__op_Implicit(v_00,NULL);
    bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                      (self,UVar8,false,self->_safeBoundsCheckDistancePx * 0.5,in_x2);
    if (!bVar1) {
      fVar7 = fVar7 - (fVar4 * 0.5 + self->_extraSpawnOffscreenOffsetPx * 0.01);
      v_01.y = fVar5;
      v_01.x = fVar7;
      UVar8 = float2__op_Implicit(v_01,NULL);
      bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                        (self,UVar8,true,self->_safeBoundsCheckDistancePx,in_x2);
      if (!bVar1) {
        v_02.y = fVar5;
        v_02.x = fVar7;
        UVar8 = float2__op_Implicit(v_02,NULL);
        bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                          (self,UVar8,false,self->_safeBoundsCheckDistancePx * 0.5,in_x2);
        if (!bVar1) goto LAB_073d1058;
      }
      self->_spawningFromRight = false;
      fVar6 = fVar7;
    }
  }
LAB_073d1058:
  self_00 = self->_cachedTransform;
  v_03.y = fVar5;
  v_03.x = fVar6;
  value = VectorUtils__ToVector3(v_03,NULL);
  if (self_00 != NULL) {
    Transform__set_position(self_00,value,NULL);
    func_0x06ec0df0(fVar6,fVar5,self,0);
    return;
  }
LAB_073d10a4:
  throw_null();
}
//@@ 073d10a8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$IsSpawnPosSafeEnough
bool EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
               (EnemyInvulnerableExtremisBoss *self,UnityEngine_Vector2 pos,
               bool checkCenter,float increment,void *a4)
{
  float fVar1;
  UnityEngine_Vector2 spawnPoint;
  UnityEngine_Vector2 spawnPoint_00;
  bool bVar2;
  Stage *self_00;
  float fVar3;
  UnityEngine_Vector2 spawnPoint_01;
  UnityEngine_Vector2 spawnPoint_02;
  spawnPoint_01.y = pos.y;
  if ((self->_gameManager == NULL) ||
     (self_00 = self->_gameManager->_stage, self_00 == NULL)) {
    throw_null();
  }
  if (self_00->_hasTileSet != false) {
    fVar1 = pos.x;
    if ((!checkCenter) ||
       (bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,pos,NULL), !bVar2)) {
      fVar3 = increment * 0.01;
      spawnPoint_01.x = fVar1 - fVar3;
      bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_01,NULL);
      if ((!bVar2) &&
         ((spawnPoint.y = spawnPoint_01.y + fVar3, spawnPoint.x = fVar1,
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint,NULL), !bVar2 &&
          (spawnPoint_00.y = spawnPoint_01.y - fVar3, spawnPoint_00.x = fVar1,
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_00,NULL), !bVar2)))) {
        spawnPoint_02.x = fVar1 + fVar3;
        spawnPoint_02.y = spawnPoint_01.y;
        bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_02,NULL);
        return bVar2;
      }
    }
  }
  return true;
}
//@@ 073d1180 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetIntroEndTargetPos
UnityEngine_Vector3
EnemyInvulnerableExtremisBoss__GetIntroEndTargetPos
          (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  if (self->_targetTransform != NULL) {
    UVar6 = Transform__get_position(self->_targetTransform,NULL);
    if (self->_spawningFromRight == false) {
      if (cRam000000000862f7cd == '\0') {
        cRam000000000862f7cd = '\x01';
      }
      lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
      pfVar1 = (float *)(lVar3 + 0x30);
      pfVar2 = (float *)(lVar3 + 0x34);
      pfVar4 = (float *)(lVar3 + 0x38);
    }
    else {
      if (cRam000000000862ed0f == '\0') {
        cRam000000000862ed0f = '\x01';
      }
      lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
      pfVar1 = (float *)(lVar3 + 0x3c);
      pfVar2 = (float *)(lVar3 + 0x40);
      pfVar4 = (float *)(lVar3 + 0x44);
    }
    fVar5 = self->_introEndPositionOffsetFromPlayerPx * 0.01;
    UVar7.x = UVar6.x + *pfVar1 * fVar5;
    UVar7.y = UVar6.y + *pfVar2 * fVar5;
    UVar7.z = UVar6.z + *pfVar4 * fVar5;
    return UVar7;
  }
  throw_null();
}
//@@ 073d1280 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnIntroCameraBossFocus
void EnemyInvulnerableExtremisBoss__OnIntroCameraBossFocus
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  if (self->hasBasicDialogue != false) {
    EnemyInvulnerableExtremisBoss__ShowBossDialogue(self,a1);
    return;
  }
  EnemyInvulnerableExtremisBoss__IntroFocusPlayer(self,a1);
  return;
}
//@@ 073d1290 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ShowBossDialogue
void EnemyInvulnerableExtremisBoss__ShowBossDialogue
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  int sfxType;
  SoundManager_c *pVVar1;
  UnityEngine_Sprite *sprite;
  ulong uVar2;
  CharacterController *pVVar3;
  System_String *newValue;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  GameManager *pVVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  CharacterData *self_02;
  System_Enum SStack_80;
  undefined8 uStack_78;
  int iStack_70;
  System_Enum SStack_68;
  undefined8 uStack_60;
  int iStack_58;
  if ((bRam000000000864e4ea & 1) == 0) {
    bRam000000000864e4ea = 1;
    a1 = extraout_x1;
  }
  pSVar5 = self->dialogueSpriteFrame;
  pSVar6 = self->dialogueSpriteTexture;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(pSVar5,pSVar6,true,NULL);
  SStack_68.klass = _EnemyType_TypeInfo;
  iStack_58 = self->_enemyType;
  uStack_60 = 0xffffffffffffffff;
  pSVar5 = Enum__ToString(&SStack_68,NULL);
  pSVar5 = String__Concat(_STR__dialogue___,pSVar5,_STR___description_,NULL);
  SStack_80.klass = _EnemyType_TypeInfo;
  iStack_70 = self->_enemyType;
  uStack_78 = 0xffffffffffffffff;
  pSVar6 = Enum__ToString(&SStack_80,NULL);
  pSVar6 = String__Concat(_STR__dialogue___,pSVar6,_STR___button_,NULL);
  uVar2 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                    (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
  if ((uVar2 & 1) == 0) {
    pSVar5 = String__Concat(pSVar5,_STR__Invulnerable_,NULL);
    pSVar6 = String__Concat(pSVar6,_STR__Invulnerable_,NULL);
  }
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar5 = LocalizationManager__GetTranslation
                     (pSVar5,true,0,true,false,NULL,NULL,
                      true,NULL);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (pVVar3 = GameManager__get_Player(pVVar4,NULL),
      pVVar3 != NULL)) &&
     (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 != NULL))
  {
    self_02 = pVVar3->_currentCharacterData;
    pVVar3 = GameManager__get_Player(pVVar4,NULL);
    if (((pVVar3 != NULL) &&
        (self_02 != NULL)) &&
       (newValue = CharacterData__GetFullName(self_02,pVVar3->_characterType,false,true,NULL)
       , pSVar5 != NULL)) {
      pSVar5 = String__Replace(pSVar5,_STR___0_,newValue,NULL);
      pSVar6 = LocalizationManager__GetTranslation
                         (pSVar6,true,0,true,false,NULL,
                          NULL,true,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_IntroFocusPlayer__,NULL);
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
      }
      PopupManager__CreateDialoguePopup
                (_STR__dialogue_boss_,sprite,pSVar5,pSVar6,self_00,NULL);
      sfxType = self->bossDialogueSFX;
      if (sfxType != 0) {
        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_01,NULL);
        SStack_68.klass = NULL;
        Nullable_float____ctor((Nullable_float)&SStack_68,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (self_01 == NULL) goto LAB_073d16a4;
        *(System_Enum_c **)((long)self_01 + 0x14) = SStack_68.klass;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (sfxType,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
      }
      return;
    }
  }
LAB_073d16a4:
  throw_null();
}
//@@ 073d16a8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$IntroFocusPlayer
void EnemyInvulnerableExtremisBoss__IntroFocusPlayer
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  char cVar1;
  bool bVar2;
  GameManager *self_00;
  CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_Transform *targetTransform;
  System_Action *self_02;
  TimerSystem_Timer *pVVar4;
  PlayerOptionsData *pVVar5;
  void *self_03;
  SoundManager_c *pVVar6;
  SoundManager_SoundConfig *pSVar7;
  long lVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_04;
  float fVar9;
  long lStack_38;
  lStack_38 = 0;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    self_01 = GameManager__get_Player(self_00,NULL);
    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
    }
    pCVar3 = ProCamera2D__get_Instance(NULL);
    if (pCVar3 != NULL) {
      ProCamera2D__RemoveAllCameraTargets
                (pCVar3,self->_introCameraTransitionPlayerDurationMs * 0.001,NULL);
      pCVar3 = ProCamera2D__get_Instance(NULL);
      if ((self_01 != NULL) &&
         (targetTransform = Component__get_transform((UnityEngine_Component *)self_01,NULL),
         pCVar3 != NULL)) {
        ProCamera2D__AddCameraTarget
                  (pCVar3,targetTransform,1.0,1.0,
                   self->_introCameraTransitionPlayerDurationMs * 0.001,(UnityEngine_Vector2)0x0,
                   NULL);
        if (self->_introCameraFocusTimer != NULL) {
          Timer__Cancel(self->_introCameraFocusTimer,NULL);
        }
        fVar9 = self->_introCameraTransitionPlayerDurationMs;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_OnIntroCameraPlayerFocus__,NULL);
        pVVar4 = TimerHelper__RegisterMillis
                           (fVar9,self_02,NULL,false,false,NULL,0
                            ,NULL);
        self->_introCameraFocusTimer = pVVar4;
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        fVar9 = SoundManager__get_NormalMusicVolume(NULL);
        SoundManager__FadeMusic(fVar9,350.0,NULL);
        if ((self->_playerOptions != NULL) &&
           (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar5 != NULL)) {
          if (pVVar5->SelectedBGMMod != 0) {
            return;
          }
          if (self->_dataManager != NULL) {
            self_04 = self->_dataManager->AllMusicData;
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            if (cRam00000000086474b1 == '\0') {
              cRam00000000086474b1 = '\x01';
            }
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            if (self_04 != NULL) {
              bVar2 = Dictionary_Int32Enum__object___TryGetValue
                                (self_04,SoundManager_TypeInfo->statics->CurrentBgm,&lStack_38,
                                 _MI_Dictionary_BgmType__MusicData__TryGetValue__);
              if (!bVar2) {
                return;
              }
              self_03 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_03,NULL);
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              }
              if (cRam0000000008647963 == '\0') {
                cRam0000000008647963 = '\x01';
              }
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              }
              cVar1 = cRam0000000008647963;
              pVVar6 = SoundManager_TypeInfo;
              pSVar7 = SoundManager_TypeInfo->statics->CurrentMusicSoundConfig;
              if ((pSVar7 != NULL) && (self_03 != NULL)) {
                *(bool *)((long)self_03 + 0x10) = pSVar7->Mute;
                if (cVar1 == '\0') {
                  cRam0000000008647963 = '\x01';
                  pVVar6 = SoundManager_TypeInfo;
                }
                if (*(int *)&pVVar6->field_0xe4 == 0) {
                  pVVar6 = SoundManager_TypeInfo;
                }
                pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                if (((pSVar7 != NULL) &&
                    (*(Nullable_float *)((long)self_03 + 0x14) = pSVar7->Volume, lStack_38 != 0)) &&
                   (lVar8 = *(long *)(lStack_38 + 0x68), lVar8 != 0)) {
                  *(undefined4 *)((long)self_03 + 0x1c) = *(undefined4 *)(lVar8 + 0x10);
                  cVar1 = cRam0000000008647963;
                  *(float *)((long)self_03 + 0x20) = (float)*(int *)(lVar8 + 0x14);
                  if (cVar1 == '\0') {
                    cRam0000000008647963 = '\x01';
                    pVVar6 = SoundManager_TypeInfo;
                  }
                  if (*(int *)&pVVar6->field_0xe4 == 0) {
                    pVVar6 = SoundManager_TypeInfo;
                  }
                  cVar1 = cRam0000000008647963;
                  pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                  if (pSVar7 != NULL) {
                    *(float *)((long)self_03 + 0x24) = pSVar7->Seek;
                    if (cVar1 == '\0') {
                      cRam0000000008647963 = '\x01';
                      pVVar6 = SoundManager_TypeInfo;
                    }
                    if (*(int *)&pVVar6->field_0xe4 == 0) {
                      pVVar6 = SoundManager_TypeInfo;
                    }
                    cVar1 = cRam0000000008647963;
                    pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                    if (pSVar7 != NULL) {
                      *(bool *)((long)self_03 + 0x28) = pSVar7->Loop;
                      if (cVar1 == '\0') {
                        cRam0000000008647963 = '\x01';
                        pVVar6 = SoundManager_TypeInfo;
                      }
                      if (*(int *)&pVVar6->field_0xe4 == 0) {
                        pVVar6 = SoundManager_TypeInfo;
                      }
                      cVar1 = cRam0000000008647963;
                      pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                      if (pSVar7 != NULL) {
                        *(float *)((long)self_03 + 0x2c) = pSVar7->Delay;
                        if (cVar1 == '\0') {
                          cRam0000000008647963 = '\x01';
                          pVVar6 = SoundManager_TypeInfo;
                        }
                        if (*(int *)&pVVar6->field_0xe4 == 0) {
                          pVVar6 = SoundManager_TypeInfo;
                        }
                        pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                        if (pSVar7 != NULL) {
                          *(float *)((long)self_03 + 0x30) = pSVar7->Pan;
                          SoundManager__UpdateCurrentMusicWithConfig(self_03,NULL);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073d1b0c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnIntroCameraPlayerFocus
void EnemyInvulnerableExtremisBoss__OnIntroCameraPlayerFocus
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  long lVar1;
  CharacterController *self_00;
  bool bVar2;
  GameManager *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  SpriteAnimation *self_02;
  System_Action *self_03;
  TimerSystem_Timer *pVVar4;
  float fVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    GameManager__SetAllPlayersWeaponsActive(pVVar3,true,NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (self_01 = pVVar3->_mainCharacters,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_48;
        if (!bVar2) break;
        if (pVStack_48 == NULL) {
          throw_null();
        }
        Behaviour__set_enabled((UnityEngine_Behaviour *)pVStack_48,true,NULL);
        self_02 = self_00->_spriteAnimation;
        if (self_02 == NULL) {
          throw_null();
        }
        BaseSpriteAnimation__Resume
                  ((BaseSpriteAnimation *)self_02,NULL);
        CharacterController__SetPermanentInvulnerability(self_00,false,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
      if (self != NULL) {
        lVar1 = 0x3f0;
        if (self->canBeKilled != false) {
          lVar1 = 0x3f4;
        }
        self->_defaultSpeed = *(float *)((long)&self->klass + lVar1);
        fVar5 = EnemyController__get_ModifiedSpeed
                          ((EnemyController *)self,NULL);
        self->Speed = fVar5;
        if (self->_introCameraFocusTimer != NULL) {
          Timer__Cancel(self->_introCameraFocusTimer,NULL);
        }
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self,(int)_MI__OnIntroCameraPlayerFocus_b__61_0__,NULL);
        pVVar4 = TimerHelper__RegisterMillis
                           (1000.0,self_03,NULL,false,false,NULL,
                            0,NULL);
        self->_introCameraFocusTimer = pVVar4;
        return;
      }
    }
  }
  throw_null();
}
//@@ 073d1d74 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ValidateKillableCriteria
bool EnemyInvulnerableExtremisBoss__ValidateKillableCriteria
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return self->IsEncounterActive;
}
//@@ 073d1d7c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ValidatePlayerLoadoutCriteria
bool EnemyInvulnerableExtremisBoss__ValidatePlayerLoadoutCriteria
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return false;
}
//@@ 073d1d84 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnBecomeKillableAfterInit
void EnemyInvulnerableExtremisBoss__OnBecomeKillableAfterInit
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  GM_c *pVVar1;
  uint uVar2;
  GameManager *pVVar3;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  Zenject_SignalBus *self_00;
  long lVar5;
  float fVar6;
  EnemyInvulnerableExtremisBoss *pWStack_28;
  pWStack_28 = NULL;
  self->_defaultSpeed = self->DamageableMoveSpeed;
  fVar6 = EnemyController__get_ModifiedSpeed
                    ((EnemyController *)self,NULL);
  pVVar1 = GM_TypeInfo;
  self->Speed = fVar6;
  pVVar3 = pVVar1->statics->Core;
  if (pVVar3 != NULL) {
    pAVar4 = self->BossAbilities;
    pVVar3->HasDiedInExtremisPhaseOne = false;
    if (pAVar4 != NULL) {
      uVar2 = pAVar4->length;
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if (uVar2 <= (uint)lVar5) {
            throw_range();
          }
          if (pAVar4->items[lVar5] == NULL)
          goto LAB_073d1e8c;
          fVar6 = self->_hp / self->_maxHp;
          EnemyBossAbility__EncounterProgressionHealthChanged
                    (pAVar4->items[lVar5],fVar6,fVar6,NULL);
          uVar2 = pAVar4->length;
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar2);
      }
      self_00 = self->_signalBus;
      pWStack_28 = self;
      if (self_00 != NULL) {
        SignalBus__Fire_GameplaySignals_FinalBossCanBeKilledSignal_
                  (self_00,(int)pWStack_28,_MI_Fire_GameplaySignals_FinalBossCanBeKilledSignal___);
        return;
      }
    }
  }
LAB_073d1e8c:
  throw_null();
}
//@@ 073d1e94 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetDamaged
void EnemyInvulnerableExtremisBoss__GetDamaged
               (EnemyInvulnerableExtremisBoss *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  ulong uVar1;
  uVar1 = (*self->klass->vt_get_ShowBlockedDamageEffectsWhileUnkillable)
                    (self,self->klass->mi_get_ShowBlockedDamageEffectsWhileUnkillable);
  if (((uVar1 & 1) != 0) && (self->canBeKilled == false)) {
    if (self->IsEncounterActive != false) {
      (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
    }
    self->lastDamageTaken = 0.0;
    return;
  }
  EnemyController__GetDamaged
            ((EnemyController *)self,value,showHitVfx,damageKb,
             weaponType,hasKb,damageType,NULL);
  return;
}
//@@ 073d1f44 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnDamageBlocked
void EnemyInvulnerableExtremisBoss__OnDamageBlocked
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  GameManager *self_00;
  UnityEngine_Vector2 pos;
  self_00 = GM_TypeInfo->statics->Core;
  pos = EnemyController__get_CurrentPos
                  ((EnemyController *)self,NULL);
  if (self_00 != NULL) {
    GameManager__ShowHitVfxAt(self_00,pos,9,NULL);
    (*self->klass->vt_PlayBlockedSfx)(self,self->klass->mi_PlayBlockedSfx);
    return;
  }
  throw_null();
}
//@@ 073d1fc4 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnGetDamaged
void EnemyInvulnerableExtremisBoss__OnGetDamaged
               (EnemyInvulnerableExtremisBoss *self,int showHitVfx,bool hasKb
               ,void *a3)
{
  void *a2;
  a2 = (void *)(ulong)hasKb;
  EnemyController__OnGetDamaged
            ((EnemyController *)self,showHitVfx,hasKb,
             NULL);
  if (self->_signalBus != NULL) {
    SignalBus__Fire_GameplaySignals_FinalBossHPChangedSignal_
              (self->_signalBus,(int)_MI_Fire_GameplaySignals_FinalBossHPChangedSignal___,a2);
    return;
  }
  throw_null();
}
//@@ 073ce838 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnUpdate
void EnemyInvulnerableExtremisBoss__OnUpdate
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  ulong uVar3;
  GameManager *pVVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_40 = 0;
  uStack_48 = 0;
  lStack_38 = 0;
  EnemyController__OnUpdate((EnemyController *)self,NULL)
  ;
  if (((self->_startedKillAbility == false) && (self->IsEncounterActive != false)) &&
     (uVar3 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                        (self,self->klass->mi_ValidatePlayerLoadoutCriteria), (uVar3 & 1) == 0)) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) goto LAB_073ce9e4;
    if (self->_killAbilityTimeThreshold <= pVVar4->SurvivedSeconds) {
      (*self->klass->vt_KillAbilityAttack)(self,self->klass->mi_KillAbilityAttack);
    }
  }
  pVVar1 = GM_TypeInfo;
  self->_allPlayersDead = true;
  pVVar4 = pVVar1->statics->Core;
  if ((pVVar4 != NULL) &&
     (self_00 = pVVar4->_characters,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
        if ((self->_allPlayersDead != false) || (self->IsDead != false)) {
          ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
        }
        return;
      }
      if (lStack_38 == 0) break;
      self->_allPlayersDead = self->_allPlayersDead != false && *(char *)(lStack_38 + 0x341) != '\0'
      ;
    }
    throw_null();
  }
LAB_073ce9e4:
  throw_null();
}
//@@ 073d2040 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayBlockedSfx
void EnemyInvulnerableExtremisBoss__PlayBlockedSfx
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  float fVar1;
  Nullable_float NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  fVar1 = Random__get_value(NULL);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__PlaySoundNonAlloc
            (0x1b5c,150.0,2,0.0,NStack_28,1.0,fVar1 * 10.0,false,0.0,(Nullable_int)0x0,
             NULL,NULL);
  return;
}
//@@ 073d2108 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$EnableEncounter
void EnemyInvulnerableExtremisBoss__EnableEncounter
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  uint uVar1;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar2;
  long lVar3;
  float previousHpPercentage;
  pAVar2 = self->BossAbilities;
  self->IsEncounterActive = true;
  if (pAVar2 != NULL) {
    uVar1 = pAVar2->length;
    if (0 < (int)uVar1) {
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
          throw_range();
        }
        if (pAVar2->items[lVar3] == NULL)
        goto LAB_073d2184;
        previousHpPercentage = self->_hp / self->_maxHp;
        EnemyBossAbility__EncounterProgressionHealthChanged
                  (pAVar2->items[lVar3],previousHpPercentage,previousHpPercentage,NULL);
        uVar1 = pAVar2->length;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
    return;
  }
LAB_073d2184:
  throw_null();
}
//@@ 073ced34 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CalculateVelocity
void EnemyInvulnerableExtremisBoss__CalculateVelocity
               (EnemyInvulnerableExtremisBoss *self,float directionScalar,
               void *a2)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  float in_s1;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector3 UVar3;
  if ((self->_introSequenceStarted != false) && (self->_introCameraSequenceFinished == false)) {
    self->_defaultSpeed = self->ImmuneMoveSpeed;
    fVar1 = EnemyController__get_ModifiedSpeed
                      ((EnemyController *)self,NULL);
    self->Speed = fVar1;
    fVar1 = (float)(*self->klass->vt_GetIntroEndTargetPos)
                             (self,self->klass->mi_GetIntroEndTargetPos);
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      fVar2 = GameManager__get_EnemySpeed(NULL);
      fVar2 = (fVar2 * self->Speed) / 100.0;
      velocity.x = (fVar1 - UVar3.x) * fVar2;
      velocity.y = (in_s1 - UVar3.y) * fVar2;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 073ceef0 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$KillAbilityAttack
void EnemyInvulnerableExtremisBoss__KillAbilityAttack
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_00;
  UnityEngine_Transform *targetTransform;
  GameManager *self_01;
  self->_startedKillAbility = true;
  self->DealsContactDamage = false;
  EnemyController__ResumeFromTimeStop
            ((EnemyController *)self,NULL);
  EnemyController__ResumeFromSlow
            ((EnemyController *)self,NULL);
  if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = ProCamera2D__get_Instance(NULL);
  targetTransform = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    ProCamera2D__AddCameraTarget
              (self_00,targetTransform,0.5,0.5,0.5,(UnityEngine_Vector2)0x0,NULL);
    self_01 = GM_TypeInfo->statics->Core;
    if (self_01 != NULL) {
      GameManager__SetAllPlayersWeaponsActive(self_01,false,NULL);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__FadeMusic(0.0,1000.0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 073d218c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$DealDamage
void EnemyInvulnerableExtremisBoss__DealDamage
               (EnemyInvulnerableExtremisBoss *self,float damage,void *a2)
{
  uint uVar1;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  if (self->canBeKilled != false) {
    fVar6 = self->_hp;
    fVar7 = self->_maxHp;
    EnemyController__DealDamage
              ((EnemyController *)self,damage,NULL);
    pAVar2 = self->BossAbilities;
    if (pAVar2 == NULL) {
LAB_073d2220:
      throw_null();
    }
    uVar1 = pAVar2->length;
    if (0 < (int)uVar1) {
      fVar4 = self->_hp;
      fVar5 = self->_maxHp;
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
          throw_range();
        }
        if (pAVar2->items[lVar3] == NULL)
        goto LAB_073d2220;
        EnemyBossAbility__EncounterProgressionHealthChanged
                  (pAVar2->items[lVar3],fVar6 / fVar7,fVar4 / fVar5,NULL);
        uVar1 = pAVar2->length;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
  }
  return;
}
//@@ 073cf398 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$Die
void EnemyInvulnerableExtremisBoss__Die
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  EnemyWeapons_EnemyBossAbility *pWVar3;
  GameManager *self_01;
  void *a1_00;
  void *a1_01;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  long lVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  if (self->IsDead != false) {
    return;
  }
  if ((self->_gameManager != NULL) &&
     (self_00 = self->_gameManager->_characters,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__), bVar2
          ) {
      if (pVStack_38 == NULL) {
        throw_null();
      }
      CharacterController__SetPermanentInvulnerability(pVStack_38,true,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    pAVar4 = self->BossAbilities;
    if (pAVar4 != NULL) {
      uVar1 = pAVar4->length;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        do {
          if (uVar1 <= (uint)lVar5) {
            throw_range();
          }
          pWVar3 = pAVar4->items[lVar5];
          if (pWVar3 == NULL) goto LAB_073cf520;
          (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
          uVar1 = pAVar4->length;
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar1);
      }
      EnemyController__Die((EnemyController *)self,NULL);
      EnemyInvulnerableExtremisBoss__EndRun(self,a1_00);
      self_01 = GM_TypeInfo->statics->Core;
      if (self_01 != NULL) {
        GameManager__SetAllPlayersWeaponsActive(self_01,false,NULL);
        EnemyInvulnerableExtremisBoss__PlayDeathSequence(self,a1_01);
        return;
      }
    }
  }
LAB_073cf520:
  throw_null();
}
//@@ 073d2228 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$EndRun
void EnemyInvulnerableExtremisBoss__EndRun
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  undefined8 uVar1;
  undefined8 uVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  Objects_StageModifiers *pVVar5;
  float fVar6;
  undefined1 auVar7 [16];
  Nullable_float NStack_28;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e4f5 & 1) == 0) {
    auVar7 = init_metadata(&MI_Nullable_float__get_Value__);
    bRam000000000864e4f5 = 1;
  }
  uVar2 = auVar7._8_8_;
  uVar1 = auVar7._0_8_;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 == NULL) {
    throw_null(uVar1,uVar2);
  }
  pVVar4 = pVVar3->_stage;
  if (pVVar4 == NULL) {
    throw_null(uVar1,uVar2);
  }
  pVVar5 = pVVar4->StageMods;
  if (pVVar5 != NULL) {
    NStack_28 = pVVar5->TimeLimit;
    if (((ulong)NStack_28 & 0xff) == 0) {
      fVar6 = 1800.0;
    }
    else {
      fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != NULL) {
      if (pVVar3->SurvivedSeconds < fVar6 + 60.0) {
        pVVar3->SurvivedSeconds = fVar6 + 60.0;
      }
      if (self->_gameManager != NULL) {
        GameManager__RemoveTickerTimer(self->_gameManager,NULL);
        if (self->_gameManager != NULL) {
          GameManager__SummonStageEndEvent(self->_gameManager,false,NULL);
          pVVar3 = GM_TypeInfo->statics->Core;
          if ((pVVar3 != NULL) &&
             (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
            Stage__CancelSpawnTimer(pVVar4,NULL);
            return;
          }
        }
      }
    }
    throw_null();
  }
  throw_null(uVar1,uVar2);
}
//@@ 073d242c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayDeathSequence
void EnemyInvulnerableExtremisBoss__PlayDeathSequence
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  int length;
  bool bVar1;
  List_void *self_00;
  System_String *spriteName;
  UnityEngine_Sprite *pUVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_SpriteRenderer *self_02;
  UnityEngine_Transform *targetTransform;
  System_Action *self_03;
  TimerSystem_Timer *pVVar4;
  void *a1_00;
  List_VampireSurvivors_CameraTarget *self_04;
  System_String *textureName;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 targetOffset;
  UnityEngine_Rect UVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (self->_SpriteAnimation != NULL) {
    BaseSpriteAnimation__Pause
              ((BaseSpriteAnimation *)self->_SpriteAnimation,NULL);
    if ((self->_currentEnemyData != NULL) &&
       (self_00 = self->_currentEnemyData->frameNames, self_00 != NULL)) {
      spriteName = List_object___get_Item(self_00,0,_MI_List_string__get_Item__);
      if (self->_currentEnemyData != NULL) {
        textureName = self->_currentEnemyData->textureName;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        if (cRam00000000086474b0 == '\0') {
          cRam00000000086474b0 = '\x01';
        }
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar2 = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar2,NULL,NULL);
        if (bVar1) {
          ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar2,NULL);
        }
        if ((self->_gameManager != NULL) &&
           (self_01 = self->_gameManager->_characters,
           self_01 != NULL)) {
          List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
          lStack_70 = lStack_88;
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          while( true ) {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
            if (!bVar1) break;
            if (lStack_70 == 0) {
              throw_null();
            }
            *(undefined1 *)(lStack_70 + 0x419) = 1;
          }
          Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__)
          ;
          self_04 = self->_previousCamTargets;
          if (self_04 != NULL) {
            length = self_04->_size;
            self_04->_size = 0;
            self_04->_version = self_04->_version + 1;
            if (0 < length) {
              Array__Clear((System_Array *)self_04->_items,0,length,NULL);
              self_04 = self->_previousCamTargets;
            }
            if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
            }
            pCVar3 = ProCamera2D__get_Instance(NULL);
            if ((pCVar3 != NULL) &&
               (self_04 != NULL)) {
              List_object___AddRange
                        (self_04,pCVar3->CameraTargets,_MI_List_CameraTarget__AddRange__);
              pCVar3 = ProCamera2D__get_Instance(NULL);
              if (pCVar3 != NULL) {
                ProCamera2D__RemoveAllCameraTargets(pCVar3,0.5,NULL);
                self_02 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
                if ((self_02 != NULL) &&
                   (pUVar2 = SpriteRenderer__get_sprite(self_02,NULL),
                   pUVar2 != NULL)) {
                  UVar8 = Sprite__get_textureRect(pUVar2,NULL);
                  if (cRam000000000862ed8f == '\0') {
                    cRam000000000862ed8f = '\x01';
                  }
                  fVar6 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
                  fVar7 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
                  pCVar3 = ProCamera2D__get_Instance(NULL);
                  targetTransform =
                       Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (pCVar3 != NULL) {
                    fVar5 = UVar8.m_Height * 0.005;
                    targetOffset.y = fVar5 * fVar7;
                    targetOffset.x = fVar5 * fVar6;
                    ProCamera2D__AddCameraTarget
                              (pCVar3,targetTransform,1.0,1.0,0.5,targetOffset,NULL);
                    EnemyInvulnerableExtremisBoss__DoScreenShake(self,a1_00);
                    self_03 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_03,self,(int)_MI__PlayDeathSequence_b__76_0__,NULL);
                    pVVar4 = TimerHelper__RegisterSecs
                                       (2.0,self_03,NULL,false,false,
                                        NULL,0,NULL);
                    self->_deathAnimationTimer = pVVar4;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073d2874 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$DoScreenShake
void EnemyInvulnerableExtremisBoss__DoScreenShake
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  int iVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  PhaserTweens_MultiTargetTween *pVVar5;
  undefined8 uVar6;
  GameManager *pVVar7;
  long lVar8;
  undefined8 *puVar9;
  DG_Tweening_TweenCallback *pDVar10;
  void *pvVar11;
  Nullable_float NStack_38;
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != NULL) &&
      (self_00 = pVVar7->_playerOptions, self_00 != NULL))
     && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
        pVVar2 != NULL)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,NULL);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar7 = GM_TypeInfo->statics->Core;
    if (((pVVar7 != NULL) &&
        (pPVar4 = GameManager__get_scene(pVVar7,NULL), pPVar4 != NULL)) &&
       ((pPVar4->cameras != NULL &&
        ((lVar8 = *(long *)(pPVar4->cameras + 0x10), lVar8 != 0 && (pAVar3 != NULL)))))
       ) {
      pvVar11 = *(void **)(lVar8 + 0x20);
      if ((pvVar11 != NULL) &&
         (lVar8 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar8 == 0)) {
        uVar6 = func_0x03688374();
        throw_exc(uVar6,0);
      }
      if (pAVar3->length == 0) {
        throw_range();
      }
      pAVar3->items[0] = pvVar11;
      if (self_01 != NULL) {
        self_01->targets = pAVar3;
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
        lVar8 = ___c_TypeInfo;
        self_01->x = NStack_38;
        self_01->duration = 40.0;
        iVar1 = *(int *)(lVar8 + 0xe4);
        self_01->yoyo = true;
        self_01->repeat = -1;
        if (iVar1 == 0) {
          lVar8 = ___c_TypeInfo;
        }
        puVar9 = *(undefined8 **)(lVar8 + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[1];
        if (pDVar10 == NULL) {
          if (*(int *)(lVar8 + 0xe4) == 0) {
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__77_0__,NULL);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar9 = pDVar10;
        }
        self_01->onStart = pDVar10;
        puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[2];
        if (pDVar10 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__77_1__,NULL);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
          *puVar9 = pDVar10;
        }
        self_01->onComplete = pDVar10;
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
        }
        pVVar5 = Tweens__Add(self_01,NULL);
        if (self != NULL) {
          self->_shakeTween = pVVar5;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073d2ba4 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayDeathSfx
void EnemyInvulnerableExtremisBoss__PlayDeathSfx
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  return;
}
//@@ 073d2ba8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SpawnKillReward
void EnemyInvulnerableExtremisBoss__SpawnKillReward
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  GameManager *self_00;
  int iVar1;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector3 UVar2;
  float fStack_48;
  float fStack_44;
  if (self->_cachedTransform != NULL) {
    UVar2 = Transform__get_position(self->_cachedTransform,NULL);
    iVar1 = 0;
    while (self_00 = self->_gameManager, self_00 != NULL) {
      func_0x07bc5c80((float)iVar1 * 1.2566371,&fStack_44,&fStack_48);
      pos.y = UVar2.y + fStack_48 * 0.6;
      pos.x = UVar2.x + fStack_44 * 0.6;
      GameManager__MakeStagePickup(self_00,pos,5,0,0.0,0,true,NULL);
      iVar1 = iVar1 + 1;
      if (iVar1 == 5) {
        return;
      }
    }
  }
  throw_null();
}
//@@ 073cf270 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$Despawn
void EnemyInvulnerableExtremisBoss__Despawn
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  (*self->klass->vt_CleanupCustomCollision)(self,self->klass->mi_CleanupCustomCollision);
  if (self->_deathAnimationTimer != NULL) {
    Timer__Cancel(self->_deathAnimationTimer,NULL);
  }
  if (self->_shakeTween != NULL) {
    MultiTargetTween__Kill(self->_shakeTween,NULL);
  }
  EnemyController__Despawn((EnemyController *)self,NULL);
  return;
}
//@@ 073d2c64 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PauseAllAbilities
void EnemyInvulnerableExtremisBoss__PauseAllAbilities
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  long lVar1;
  uint uVar2;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar3;
  uint uVar4;
  pAVar3 = self->BossAbilities;
  if (pAVar3 != NULL) {
    uVar2 = pAVar3->length;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
        if (uVar2 == uVar4) {
          throw_range();
        }
        lVar1 = (long)(int)uVar4;
        if (pAVar3->items[lVar1] == NULL)
        goto LAB_073d2cb4;
        uVar4 = uVar4 + 1;
        pAVar3->items[lVar1]->ForcePauseCooldown = true;
      } while ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) != uVar4);
    }
    return;
  }
LAB_073d2cb4:
  throw_null();
}
//@@ 073d2cbc Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ResumeAllAbilities
void EnemyInvulnerableExtremisBoss__ResumeAllAbilities
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  long lVar1;
  uint uVar2;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar3;
  uint uVar4;
  pAVar3 = self->BossAbilities;
  if (pAVar3 != NULL) {
    uVar2 = pAVar3->length;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
        if (uVar2 == uVar4) {
          throw_range();
        }
        lVar1 = (long)(int)uVar4;
        if (pAVar3->items[lVar1] == NULL)
        goto LAB_073d2d08;
        uVar4 = uVar4 + 1;
        pAVar3->items[lVar1]->ForcePauseCooldown = false;
      } while ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) != uVar4);
    }
    return;
  }
LAB_073d2d08:
  throw_null();
}
//@@ 073d2d10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetRequiredWeaponTypes
void * EnemyInvulnerableExtremisBoss__GetRequiredWeaponTypes
                 (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  if ((bRam000000000864e4f8 & 1) == 0) {
    bRam000000000864e4f8 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  return self_00;
}
//@@ 073cf9e8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$.ctor
void EnemyInvulnerableExtremisBoss___ctor
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_CameraTarget *self_00;
  void *extraout_x1;
  if ((bRam000000000864e4f9 & 1) == 0) {
    bRam000000000864e4f9 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_CameraTarget__TypeInfo;
  self->unkillableTimeLimitSeconds = 60.0;
  self->_introCameraTransitionPlayerDurationMs = 1000.0;
  self->_extraSpawnOffscreenOffsetPx = 300.0;
  self->_introPreDialogueSequenceDurationMs = 4000.0;
  self->_introCameraTransitionBossDurationMs = 1500.0;
  self->ImmuneMoveSpeed = 400.0;
  self->DamageableMoveSpeed = 180.0;
  self->_introEndPositionOffsetFromPlayerPx = 300.0;
  self->_safeBoundsCheckDistancePx = 200.0;
  self->_spawningFromRight = true;
  self_00 = (List_VampireSurvivors_CameraTarget *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_CameraTarget___ctor__);
  self->_previousCamTargets = self_00;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 073d2d78 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<OnIntroCameraPlayerFocus>b__61_0
void EnemyInvulnerableExtremisBoss___OnIntroCameraPlayerFocus_b__61_0
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  self->_introCameraSequenceFinished = true;
  pvVar1 = self->klass->mi_EnableEncounter;
  UNRECOVERED_JUMPTABLE = self->klass->vt_EnableEncounter;
  self->DealsContactDamage = self->_defaultContactDamage;
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}
//@@ 073d2d98 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<PlayDeathSequence>b__76_0
void EnemyInvulnerableExtremisBoss___PlayDeathSequence_b__76_0
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  FrameAnimationData *self_00;
  System_String *key;
  bool bVar1;
  void *self_01;
  UnityEngine_Object *x;
  System_Action *self_02;
  Stage *pVVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  int iVar4;
  SpriteAnimation *pVVar5;
  FrameAnimationData *pVStack_38;
  if (self->_shakeTween != NULL) {
    MultiTargetTween__Kill(self->_shakeTween,NULL);
  }
  EnemyController__HideOutline
            ((EnemyController *)self,NULL);
  key = _STR__die_;
  pVVar5 = self->_SpriteAnimation;
  if (pVVar5 != NULL) {
    if (cRam0000000008647435 == '\0') {
      cRam0000000008647435 = '\x01';
    }
    self_01 = pVVar5->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      self_00 = pVStack_38;
      if (!bVar1) {
        self_00 = NULL;
      }
      if (((self->_SpriteAnimation != NULL) &&
          (BaseSpriteAnimation__set_IsPaused
                     ((BaseSpriteAnimation *)self->_SpriteAnimation,false,
                      NULL), self_00 != NULL))
         && (self->_SpriteAnimation != NULL)) {
        iVar4 = self_00->_fps;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 1;
        }
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_SpriteAnimation,
                   _STR__die_,iVar4 >> 1,NULL);
        (*self->klass->vt_PlayDeathSfx)(self,self->klass->mi_PlayDeathSfx);
        if (((self->_gameManager != NULL) &&
            (pVVar2 = self->_gameManager->_stage, pVVar2 != NULL))
           && (pLVar3 = pVVar2->_spawnedEnemies,
              pLVar3 != NULL)) {
          iVar4 = pLVar3->_size;
          if (-1 < iVar4 + -1) {
            do {
              if (((self->_gameManager == NULL) ||
                  (pVVar2 = self->_gameManager->_stage,
                  pVVar2 == NULL)) ||
                 (pLVar3 = pVVar2->_spawnedEnemies,
                 pLVar3 == NULL))
              goto LAB_073d2fd4;
              iVar4 = iVar4 + -1;
              x = List_object___get_Item(pLVar3,iVar4,_MI_List_EnemyController__get_Item__);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar1 = Object__op_Equality(x,(UnityEngine_Object *)self,NULL);
              if (!bVar1) {
                if (x == NULL) goto LAB_073d2fd4;
                (**(code **)&x->klass[3].field_0xf0)(x,*(undefined8 *)&x->klass[3].field_0xf8);
              }
            } while (0 < iVar4);
          }
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI__PlayDeathSequence_b__76_1__,NULL);
          FrameAnimationData__AddCompletionCallback(self_00,self_02,NULL);
          return;
        }
      }
    }
  }
LAB_073d2fd4:
  throw_null();
}
//@@ 073d2fd8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<PlayDeathSequence>b__76_1
void EnemyInvulnerableExtremisBoss___PlayDeathSequence_b__76_1
               (EnemyInvulnerableExtremisBoss *self,void *a1)
{
  long lVar1;
  bool bVar2;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  UnityEngine_Object *x;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  if ((bRam000000000864e4fb & 1) == 0) {
    bRam000000000864e4fb = 1;
    a1 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if ((self->_previousCamTargets != NULL) &&
     (0 < self->_previousCamTargets->_size)) {
    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
    }
    pCVar3 = ProCamera2D__get_Instance(NULL);
    if (pCVar3 != NULL) {
      ProCamera2D__RemoveAllCameraTargets(pCVar3,0.5,NULL);
      if (self->_previousCamTargets != NULL) {
        List_object___GetEnumerator
                  (self->_previousCamTargets,_MI_List_CameraTarget__GetEnumerator__);
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        lStack_50 = lStack_68;
        while( true ) {
          bVar2 = Enumerator_object___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_CameraTarget__MoveNext__);
          lVar1 = lStack_50;
          if (!bVar2) break;
          if (lStack_50 == 0) {
            throw_null();
          }
          x = *(UnityEngine_Object **)(lStack_50 + 0x10);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Equality(x,NULL,NULL);
          if (!bVar2) {
            if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
            }
            pCVar3 = ProCamera2D__get_Instance(NULL);
            if (pCVar3 == NULL) {
              throw_null();
            }
            ProCamera2D__AddCameraTarget
                      (pCVar3,*(UnityEngine_Transform **)(lVar1 + 0x10),1.0,1.0,0.5,
                       (UnityEngine_Vector2)0x0,NULL);
          }
        }
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CameraTarget__Dispose__);
        a1 = extraout_x1_00;
        goto LAB_073d317c;
      }
    }
    throw_null();
  }
LAB_073d317c:
  EnemyInvulnerableExtremisBoss__SpawnKillReward(self,a1);
  return;
}
//@@ 07632440 VampireSurvivors.UI.WSWaaaghUIManager$$Construct
void WSWaaaghUIManager__Construct
               (VampireSurvivors_UI_WSWaaaghUIManager *self,Zenject_SignalBus *signalBus,
               GameManager *gameManager,
               DataManager *dataManager,
               PlayerOptions *playerOptions,void *a5)
{
  self->_signalBus = signalBus;
  self->_gameManager = gameManager;
  self->_dataManager = dataManager;
  self->_playerOptions = playerOptions;
  return;
}
//@@ 076324a0 VampireSurvivors.UI.WSWaaaghUIManager$$OnEnable
void WSWaaaghUIManager__OnEnable(VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864f80f & 1) == 0) {
    bRam000000000864f80f = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_WaaaghPhaseChangedSignal__TypeInfo,a1);
  Action_GameplaySignals_WaaaghPhaseChangedSignal____ctor
            (self_00,self,(int)_MI_OnWaaaghPhaseChanged__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_GameplaySignals_WaaaghPhaseChangedSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_WaaaghPhaseChangedSignal___);
    return;
  }
  throw_null();
}
//@@ 07632544 VampireSurvivors.UI.WSWaaaghUIManager$$OnDisable
void WSWaaaghUIManager__OnDisable(VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  void *a2;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864f810 & 1) == 0) {
    bRam000000000864f810 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_WaaaghPhaseChangedSignal__TypeInfo,a1);
  Action_GameplaySignals_WaaaghPhaseChangedSignal____ctor
            (self_00,self,(int)_MI_OnWaaaghPhaseChanged__,NULL);
  if (self_01 != NULL) {
    a2 = _MI_TryUnsubscribe_GameplaySignals_WaaaghPhaseChangedSignal___;
    SignalBus__TryUnsubscribe_GameplaySignals_WaaaghPhaseChangedSignal_
              (self_01,self_00,_MI_TryUnsubscribe_GameplaySignals_WaaaghPhaseChangedSignal___);
    WSWaaaghUIManager__ResetWaaaghUI(self,false,a2);
    return;
  }
  throw_null();
}
//@@ 0763288c VampireSurvivors.UI.WSWaaaghUIManager$$OnWaaaghPhaseChanged
void WSWaaaghUIManager__OnWaaaghPhaseChanged
               (VampireSurvivors_UI_WSWaaaghUIManager *self,int signal,void *a2)
{
  System_ArgumentOutOfRangeException *self_00;
  undefined8 uVar1;
  if (signal == 2) {
    WSWaaaghUIManager__StartWaaaghPhase2(self,&UNK_00000002);
    return;
  }
  if (signal != 1) {
    if (signal == 0) {
      WSWaaaghUIManager__ResetWaaaghUI(self,true,a2);
      return;
    }
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self_00 = (System_ArgumentOutOfRangeException *)object_new();
    ArgumentOutOfRangeException___ctor(self_00,NULL);
    uVar1 = init_method_metadata(&MI_OnWaaaghPhaseChanged__);
    throw_exc(self_00,uVar1);
  }
  WSWaaaghUIManager__StartWaaaghPhase1(self,&UNK_00000001);
  return;
}
//@@ 076328e8 VampireSurvivors.UI.WSWaaaghUIManager$$StartWaaaghPhase1
void WSWaaaghUIManager__StartWaaaghPhase1(VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  UnityEngine_Vector2 endValue;
  DG_Tweening_Sequence *pDVar1;
  void *pvVar2;
  void *self_00;
  DG_Tweening_Tween *pDVar3;
  UnityEngine_Transform *pUVar4;
  DG_Tweening_Tweener *t;
  void *in_x2;
  DG_Tweening_Sequence **ppDVar5;
  float duration;
  WSWaaaghUIManager__ResetWaaaghUI(self,true,in_x2);
  if (self->_Container != NULL) {
    GameObject__SetActive(self->_Container,true,NULL);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pDVar1 = DOTween__Sequence(NULL);
    ppDVar5 = &self->_phase1Sequence;
    *ppDVar5 = pDVar1;
    pDVar1 = *ppDVar5;
    pvVar2 = (void *)object_new(_DOGetter_Vector2__TypeInfo);
    DOGetter_Vector2____ctor(pvVar2,self,(int)_MI__StartWaaaghPhase1_b__31_0__,NULL);
    self_00 = (void *)object_new(_DOSetter_Vector2__TypeInfo);
    DOSetter_Vector2____ctor(self_00,self,(int)_MI__StartWaaaghPhase1_b__31_1__,NULL);
    endValue.x = (self->_EreWeGoTextFinalPosition).x;
    endValue.y = (self->_EreWeGoTextFinalPosition).y;
    pvVar2 = DOTween__To(pvVar2,self_00,endValue,self->_EreWeGoTextIntroDuration,NULL);
    pDVar3 = TweenSettingsExtensions__SetEase_object_
                       (pvVar2,10,_MI_SetEase_TweenerCore_Vector2__Vector2__VectorOptions____);
    TweenSettingsExtensions__Append(pDVar1,pDVar3,NULL);
    pDVar1 = *ppDVar5;
    pDVar3 = DOTweenModuleUI__DOFade
                       ((UnityEngine_UI_Graphic *)self->_EreWeGoText,1.0,
                        self->_EreWeGoTextIntroDuration,NULL);
    TweenSettingsExtensions__Join(pDVar1,pDVar3,NULL);
    if (self->_EreWeGoText != NULL) {
      pDVar1 = self->_phase1Sequence;
      pUVar4 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_EreWeGoText,NULL);
      pDVar3 = ShortcutExtensions__DOScale
                         (pUVar4,self->_EreWeGoTextFinalScale,20.0 - self->_EreWeGoTextExitDuration,
                          NULL);
      TweenSettingsExtensions__Join(pDVar1,pDVar3,NULL);
      pDVar1 = self->_phase1Sequence;
      duration = 20.0 - self->_EreWeGoTextExitDuration;
      pDVar3 = DOTweenModuleUI__DOFade
                         ((UnityEngine_UI_Image *)self->_Vignette,self->_VignettePhase1FinalAlpha,
                          duration,NULL);
      TweenSettingsExtensions__Join(pDVar1,pDVar3,NULL);
      if (self->_EreWeGoText != NULL) {
        pDVar1 = self->_phase1Sequence;
        pUVar4 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_EreWeGoText,NULL);
        t = ShortcutExtensions__DOShakeRotation
                      (pUVar4,duration,self->_WaaaghTextGroupShakeStrength,10,90.0,false,NULL
                      );
        TweenSettingsExtensions__Join(pDVar1,(DG_Tweening_Tween *)t,NULL);
        pDVar1 = self->_phase1Sequence;
        pDVar3 = DOTweenModuleUI__DOFade
                           ((UnityEngine_UI_Graphic *)self->_EreWeGoText,0.0,
                            self->_EreWeGoTextExitDuration,NULL);
        TweenSettingsExtensions__Append(pDVar1,pDVar3,NULL);
        TweenExtensions__SetGameId(self->_phase1Sequence,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07632b74 VampireSurvivors.UI.WSWaaaghUIManager$$StartWaaaghPhase2
void WSWaaaghUIManager__StartWaaaghPhase2(VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  UnityEngine_Vector2 endValue;
  SoundManager_c *pVVar1;
  void *pvVar2;
  DG_Tweening_Sequence *pDVar3;
  DG_Tweening_Tween *pDVar4;
  void *self_00;
  UnityEngine_Transform *pUVar5;
  DG_Tweening_TweenCallback *pDVar6;
  DG_Tweening_Tweener *t;
  void *in_x2;
  DG_Tweening_Sequence **ppDVar7;
  float duration;
  undefined8 uStack_58;
  WSWaaaghUIManager__PlaySoundTrack(self,true,in_x2);
  pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar2,NULL);
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (pvVar2 != NULL) {
    *(undefined8 *)((long)pvVar2 + 0x14) = uStack_58;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x153b,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    if (self->_WaaaghTextImageAnimation != NULL) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_WaaaghTextImageAnimation,
                 _STR__intro_,NULL);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      }
      pDVar3 = DOTween__Sequence(NULL);
      ppDVar7 = &self->_phase2Sequence;
      *ppDVar7 = pDVar3;
      pDVar3 = *ppDVar7;
      pDVar4 = DOTweenModuleUI__DOFade
                         ((UnityEngine_UI_Image *)self->_Vignette,self->_VignettePhase2FinalAlpha,
                          self->_WaaaghTextGroupIntroDuration,NULL);
      TweenSettingsExtensions__Join(pDVar3,pDVar4,NULL);
      pDVar3 = *ppDVar7;
      pvVar2 = (void *)object_new(_DOGetter_Vector2__TypeInfo);
      DOGetter_Vector2____ctor(pvVar2,self,(int)_MI__StartWaaaghPhase2_b__32_0__,NULL);
      self_00 = (void *)object_new(_DOSetter_Vector2__TypeInfo);
      DOSetter_Vector2____ctor(self_00,self,(int)_MI__StartWaaaghPhase2_b__32_1__,NULL);
      endValue.x = (self->_WaaaghTextGroupFinalPosition).x;
      endValue.y = (self->_WaaaghTextGroupFinalPosition).y;
      pvVar2 = DOTween__To(pvVar2,self_00,endValue,self->_WaaaghTextGroupIntroDuration,NULL);
      pDVar4 = TweenSettingsExtensions__SetEase_object_
                         (pvVar2,9,_MI_SetEase_TweenerCore_Vector2__Vector2__VectorOptions____);
      TweenSettingsExtensions__Join(pDVar3,pDVar4,NULL);
      pDVar3 = *ppDVar7;
      pDVar4 = DOTweenModuleUI__DOFade
                         ((UnityEngine_UI_Image *)self->_WaaaghTextImage,1.0,
                          self->_WaaaghTextGroupIntroDuration,NULL);
      TweenSettingsExtensions__Join(pDVar3,pDVar4,NULL);
      if (self->_WaaaghTextImage != NULL) {
        pDVar3 = self->_phase2Sequence;
        pUVar5 = Component__get_transform
                           ((UnityEngine_Component *)self->_WaaaghTextImage,NULL);
        pDVar4 = ShortcutExtensions__DOScale
                           (pUVar5,self->_WaaaghTextGroupPostMoveScale,
                            self->_WaaaghTextGroupIntroDuration,NULL);
        TweenSettingsExtensions__Join(pDVar3,pDVar4,NULL);
        pDVar3 = self->_phase2Sequence;
        pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(pDVar6,self,(int)_MI__StartWaaaghPhase2_b__32_2__,NULL);
        TweenSettingsExtensions__AppendCallback(pDVar3,pDVar6,NULL);
        if (self->_WaaaghTextImage != NULL) {
          pDVar3 = self->_phase2Sequence;
          duration = ((30.000002 - self->_WaaaghTextGroupIntroDuration) -
                     self->_WaaaghTextGroupExitDuration) + -0.5;
          pUVar5 = Component__get_transform
                             ((UnityEngine_Component *)self->_WaaaghTextImage,NULL);
          pDVar4 = ShortcutExtensions__DOScale(pUVar5,1.0,duration,NULL);
          TweenSettingsExtensions__Append(pDVar3,pDVar4,NULL);
          if (self->_WaaaghTextImage != NULL) {
            pDVar3 = self->_phase2Sequence;
            pUVar5 = Component__get_transform
                               ((UnityEngine_Component *)self->_WaaaghTextImage,NULL);
            t = ShortcutExtensions__DOShakeRotation
                          (pUVar5,duration,self->_WaaaghTextGroupShakeStrength,10,90.0,false,
                           NULL);
            TweenSettingsExtensions__Join(pDVar3,(DG_Tweening_Tween *)t,NULL);
            pDVar3 = self->_phase2Sequence;
            pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(pDVar6,self,(int)_MI__StartWaaaghPhase2_b__32_3__,NULL);
            TweenSettingsExtensions__AppendCallback(pDVar3,pDVar6,NULL);
            pDVar3 = self->_phase2Sequence;
            pDVar4 = DOTweenModuleUI__DOFade
                               ((UnityEngine_UI_Image *)self->_WaaaghTextImage,0.0,
                                self->_WaaaghTextGroupExitDuration,NULL);
            TweenSettingsExtensions__Append(pDVar3,pDVar4,NULL);
            pDVar3 = self->_phase2Sequence;
            pDVar4 = DOTweenModuleUI__DOFade
                               ((UnityEngine_UI_Image *)self->_Vignette,0.0,
                                self->_WaaaghTextGroupExitDuration,NULL);
            TweenSettingsExtensions__Join(pDVar3,pDVar4,NULL);
            pDVar3 = self->_phase2Sequence;
            pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(pDVar6,self,(int)_MI__StartWaaaghPhase2_b__32_4__,NULL);
            TweenSettingsExtensions__AppendCallback(pDVar3,pDVar6,NULL);
            TweenExtensions__SetGameId(self->_phase2Sequence,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 076325f4 VampireSurvivors.UI.WSWaaaghUIManager$$ResetWaaaghUI
void WSWaaaghUIManager__ResetWaaaghUI
               (VampireSurvivors_UI_WSWaaaghUIManager *self,bool resetAudio,void *a2)
{
  DG_Tweening_Sequence *pDVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_RectTransform *pUVar4;
  void *a2_00;
  UnityEngine_UIElements_Image *pUVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  UnityEngine_Vector2 value;
  UnityEngine_Vector2 value_00;
  UnityEngine_Vector3 value_01;
  if (self->_Container != NULL) {
    GameObject__SetActive(self->_Container,false,NULL);
    pDVar1 = self->_phase1Sequence;
    if (pDVar1 != NULL) {
      TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
    }
    self->_phase1Sequence = NULL;
    pUVar5 = self->_Vignette;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)pUVar5,0.0,NULL);
    if ((self->_Vignette != NULL) &&
       (pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->_Vignette,NULL),
       pUVar2 != NULL)) {
      GameObject__SetActive(pUVar2,true,NULL);
      if (self->_EreWeGoText != NULL) {
        pUVar3 = (UnityEngine_Transform *)
                 TMP_Text__get_rectTransform((TMPro_TMP_Text *)self->_EreWeGoText,NULL);
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        if (pUVar3 != NULL) {
          Transform__set_localScale
                    (pUVar3,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                     NULL);
          if ((self->_EreWeGoText != NULL) &&
             (pUVar4 = TMP_Text__get_rectTransform((TMPro_TMP_Text *)self->_EreWeGoText,NULL)
             , pUVar4 != NULL)) {
            uVar6 = (self->_EreWeGoTextFinalPosition).x;
            uVar8 = (self->_EreWeGoTextFinalPosition).y;
            uVar10 = (self->_EreWeGoTextStartOffset).x;
            uVar12 = (self->_EreWeGoTextStartOffset).y;
            value.x = (float)uVar6 + (float)uVar10;
            value.y = (float)uVar8 + (float)uVar12;
            RectTransform__set_anchoredPosition(pUVar4,value,NULL);
            RenderingExtensions__SetAlpha(self->_EreWeGoText,0.0,NULL);
            if ((self->_EreWeGoText != NULL) &&
               (pUVar2 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_EreWeGoText,NULL),
               pUVar2 != NULL)) {
              GameObject__SetActive(pUVar2,true,NULL);
              pDVar1 = self->_phase2Sequence;
              if (pDVar1 != NULL) {
                TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
              }
              self->_phase2Sequence = NULL;
              if ((self->_WaaaghTextImage != NULL) &&
                 (pUVar3 = (UnityEngine_Transform *)
                           Graphic__get_rectTransform
                                     ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
                 pUVar3 != NULL)) {
                value_01.x = self->_WaaaghTextGroupStartScale;
                value_01.y = value_01.x;
                value_01.z = 1.0;
                Transform__set_localScale(pUVar3,value_01,NULL);
                if ((self->_WaaaghTextImage != NULL) &&
                   (pUVar4 = Graphic__get_rectTransform
                                       ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL
                                       ), pUVar4 != NULL)) {
                  uVar7 = (self->_WaaaghTextGroupFinalPosition).x;
                  uVar9 = (self->_WaaaghTextGroupFinalPosition).y;
                  uVar11 = (self->_WaaaghTextGroupStartOffset).x;
                  uVar13 = (self->_WaaaghTextGroupStartOffset).y;
                  value_00.x = (float)uVar7 + (float)uVar11;
                  value_00.y = (float)uVar9 + (float)uVar13;
                  RectTransform__set_anchoredPosition(pUVar4,value_00,NULL);
                  pUVar5 = self->_WaaaghTextImage;
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)pUVar5,0.0,NULL);
                  if ((self->_WaaaghTextImage != NULL) &&
                     (pUVar2 = Component__get_gameObject
                                         ((UnityEngine_Component *)self->_WaaaghTextImage,
                                          NULL), pUVar2 != NULL)) {
                    a2_00 = NULL;
                    GameObject__SetActive(pUVar2,true,NULL);
                    if ((self->_WaaaghTextImage != NULL) &&
                       (pUVar4 = Graphic__get_rectTransform
                                           ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,
                                            NULL), pUVar4 != NULL
                       )) {
                      RectTransform__set_pivot(pUVar4,(UnityEngine_Vector2)0x0,NULL);
                      if (self->_WaaaghTextImageAnimation !=
                          NULL) {
                        BaseSpriteAnimation__Stop
                                  ((BaseSpriteAnimation *)
                                   self->_WaaaghTextImageAnimation,NULL);
                        if (resetAudio) {
                          WSWaaaghUIManager__PlaySoundTrack(self,false,a2_00);
                          return;
                        }
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0763300c VampireSurvivors.UI.WSWaaaghUIManager$$PlaySoundTrack
void WSWaaaghUIManager__PlaySoundTrack
               (VampireSurvivors_UI_WSWaaaghUIManager *self,bool forceHyper,void *a2)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  void *in_x3;
  long lVar4;
  SoundManager_SoundConfig *config;
  float fVar5;
  MusicData_c *pVStack_38;
  pVStack_38 = NULL;
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647963 == '\0') {
    cRam0000000008647963 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  config = SoundManager_TypeInfo->statics->CurrentMusicSoundConfig;
  if (config == NULL) {
    return;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam00000000086474b1 == '\0') {
    cRam00000000086474b1 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = WSWaaaghUIManager__GetMusicData
                    (self,SoundManager_TypeInfo->statics->CurrentBgm,
                     (MusicData *)&stack0xffffffffffffffc8,in_x3);
  if (!bVar2) {
    return;
  }
  if (forceHyper) {
LAB_0763311c:
    if (pVStack_38 == NULL) goto LAB_076331a0;
    lVar4 = *(long *)&pVStack_38->field_0x68;
  }
  else {
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_076331a0;
    if (pVVar3->SelectedBGMMod == 1) goto LAB_0763311c;
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_076331a0;
    if (pVVar3->SelectedBGMMod != 2) {
      fVar5 = 0.0;
      config->Rate = 1.0;
      goto LAB_0763313c;
    }
    if (pVStack_38 == NULL) goto LAB_076331a0;
    lVar4 = *(long *)&pVStack_38->field_0x70;
  }
  if (lVar4 != 0) {
    config->Rate = *(float *)(lVar4 + 0x10);
    fVar5 = (float)*(int *)(lVar4 + 0x14);
LAB_0763313c:
    pVVar1 = SoundManager_TypeInfo;
    config->Detune = fVar5;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__UpdateCurrentMusicWithConfig(config,NULL);
    return;
  }
LAB_076331a0:
  throw_null();
}
//@@ 076331b4 VampireSurvivors.UI.WSWaaaghUIManager$$GetMusicData
bool WSWaaaghUIManager__GetMusicData
               (VampireSurvivors_UI_WSWaaaghUIManager *self,int bgmType,
               MusicData *musicData,void *a3)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  MusicData_c *pVVar3;
  musicData->klass = NULL;
  if ((self->_dataManager != NULL) &&
     (pSVar2 = self->_dataManager->AllMusicData,
     pSVar2 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (pSVar2,bgmType,_MI_Dictionary_BgmType__MusicData__ContainsKey__);
    if (bVar1) {
      if ((self->_dataManager == NULL) ||
         (pSVar2 = self->_dataManager->AllMusicData,
         pSVar2 == NULL)) goto LAB_0763327c;
      pVVar3 = Dictionary_Int32Enum__object___get_Item
                         (pSVar2,bgmType,_MI_Dictionary_BgmType__MusicData__get_Item__);
      musicData->klass = pVVar3;
    }
    return bVar1;
  }
LAB_0763327c:
  throw_null();
}
//@@ 07633280 VampireSurvivors.UI.WSWaaaghUIManager$$.ctor
void WSWaaaghUIManager___ctor(VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  self->_EreWeGoTextFinalScale = 1.4;
  self->_EreWeGoTextShakeStrength = 1.0;
  self->_WaaaghTextGroupStartScale = 3.0;
  self->_WaaaghTextGroupPostMoveScale = 1.5;
  self->_WaaaghTextGroupShakeStrength = 1.0;
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 076332ac VampireSurvivors.UI.WSWaaaghUIManager$$<StartWaaaghPhase1>b__31_0
UnityEngine_Vector2
WSWaaaghUIManager___StartWaaaghPhase1_b__31_0(VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  UnityEngine_RectTransform *self_00;
  UnityEngine_Vector2 UVar1;
  if ((self->_EreWeGoText != NULL) &&
     (self_00 = TMP_Text__get_rectTransform((TMPro_TMP_Text *)self->_EreWeGoText,NULL),
     self_00 != NULL)) {
    UVar1 = RectTransform__get_anchoredPosition(self_00,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 076332d4 VampireSurvivors.UI.WSWaaaghUIManager$$<StartWaaaghPhase1>b__31_1
void WSWaaaghUIManager___StartWaaaghPhase1_b__31_1
               (VampireSurvivors_UI_WSWaaaghUIManager *self,UnityEngine_Vector2 x,void *a2)
{
  UnityEngine_RectTransform *self_00;
  if ((self->_EreWeGoText != NULL) &&
     (self_00 = TMP_Text__get_rectTransform((TMPro_TMP_Text *)self->_EreWeGoText,NULL),
     self_00 != NULL)) {
    RectTransform__set_anchoredPosition(self_00,x,NULL);
    return;
  }
  throw_null();
}
//@@ 07633314 VampireSurvivors.UI.WSWaaaghUIManager$$<StartWaaaghPhase2>b__32_0
UnityEngine_Vector2
WSWaaaghUIManager___StartWaaaghPhase2_b__32_0(VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  UnityEngine_RectTransform *self_00;
  UnityEngine_Vector2 UVar1;
  if ((self->_WaaaghTextImage != NULL) &&
     (self_00 = Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
     self_00 != NULL)) {
    UVar1 = RectTransform__get_anchoredPosition(self_00,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 0763333c VampireSurvivors.UI.WSWaaaghUIManager$$<StartWaaaghPhase2>b__32_1
void WSWaaaghUIManager___StartWaaaghPhase2_b__32_1
               (VampireSurvivors_UI_WSWaaaghUIManager *self,UnityEngine_Vector2 x,void *a2)
{
  UnityEngine_RectTransform *self_00;
  if ((self->_WaaaghTextImage != NULL) &&
     (self_00 = Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
     self_00 != NULL)) {
    RectTransform__set_anchoredPosition(self_00,x,NULL);
    return;
  }
  throw_null();
}
//@@ 0763337c VampireSurvivors.UI.WSWaaaghUIManager$$<StartWaaaghPhase2>b__32_2
void WSWaaaghUIManager___StartWaaaghPhase2_b__32_2
               (VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  UnityEngine_RectTransform *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Rect UVar6;
  UnityEngine_Rect UVar7;
  if ((self->_WaaaghTextImage != NULL) &&
     (pUVar1 = Graphic__get_rectTransform
                         ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
     pUVar1 != NULL)) {
    RectTransform__set_pivot(pUVar1,(UnityEngine_Vector2)0x3f0000003f000000,NULL);
    if ((self->_WaaaghTextImage != NULL) &&
       (pUVar2 = (UnityEngine_Transform *)
                 Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
       pUVar2 != NULL)) {
      UVar3 = Transform__get_localPosition(pUVar2,NULL);
      if ((self->_WaaaghTextImage != NULL) &&
         (pUVar1 = Graphic__get_rectTransform
                             ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
         pUVar1 != NULL)) {
        UVar6 = RectTransform__get_rect(pUVar1,NULL);
        if ((self->_WaaaghTextImage != NULL) &&
           (pUVar2 = (UnityEngine_Transform *)
                     Graphic__get_rectTransform
                               ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
           pUVar2 != NULL)) {
          UVar4 = Transform__get_localScale(pUVar2,NULL);
          if ((self->_WaaaghTextImage != NULL) &&
             (pUVar1 = Graphic__get_rectTransform
                                 ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
             pUVar1 != NULL)) {
            UVar7 = RectTransform__get_rect(pUVar1,NULL);
            if ((self->_WaaaghTextImage != NULL) &&
               (pUVar2 = (UnityEngine_Transform *)
                         Graphic__get_rectTransform
                                   ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
               pUVar2 != NULL)) {
              UVar5 = Transform__get_localScale(pUVar2,NULL);
              if ((self->_WaaaghTextImage != NULL) &&
                 (pUVar2 = (UnityEngine_Transform *)
                           Graphic__get_rectTransform
                                     ((UnityEngine_UI_Graphic *)self->_WaaaghTextImage,NULL),
                 pUVar2 != NULL)) {
                UVar5.y = UVar3.y + UVar7.m_Height * UVar5.y * 0.5;
                UVar5.x = UVar3.x + UVar6.m_Width * UVar4.x * 0.5;
                UVar5.z = 0.0;
                Transform__set_localPosition(pUVar2,UVar5,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 076334a8 VampireSurvivors.UI.WSWaaaghUIManager$$<StartWaaaghPhase2>b__32_3
void WSWaaaghUIManager___StartWaaaghPhase2_b__32_3
               (VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864f816 & 1) == 0) {
    bRam000000000864f816 = 1;
    a1 = extraout_x1;
  }
  if (self->_WaaaghTextImageAnimation != NULL) {
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->_WaaaghTextImageAnimation,
               _STR__outro_,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 076334fc VampireSurvivors.UI.WSWaaaghUIManager$$<StartWaaaghPhase2>b__32_4
void WSWaaaghUIManager___StartWaaaghPhase2_b__32_4
               (VampireSurvivors_UI_WSWaaaghUIManager *self,void *a1)
{
  void *in_x2;
  WSWaaaghUIManager__PlaySoundTrack(self,false,in_x2);
  return;
}
//@@ 03e12bb0 VampireSurvivors.Objects.Stage$$SpawnEnemy<object>
void * Stage__SpawnEnemy_object_
                 (Stage *self,int enemyType,UnityEngine_Vector2 spawnPos,
                 void *a3)
{
  uint uVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  QFSW_MOP2_ObjectPool *pool;
  EnemyController *pVVar3;
  Wilson_WaaaghManager *self_01;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_02;
  long lVar4;
  GameManager *pVVar5;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar6;
  Zenject_SignalBus *self_03;
  EnemyController *pVStack_38;
  if (*(long *)((long)a3 + 0x38) == 0) {
    if (*(long *)((long)a3 + 0x38) == 0) {
      func_0x036c1900(a3);
    }
  }
  pVStack_38 = NULL;
  if (self->_dataManager == NULL) {
    return NULL;
  }
  self_00 = DataManager__GetConvertedEnemyData(self->_dataManager,NULL);
  if (self_00 != NULL) {
    bVar2 = Dictionary_Int32Enum__object___ContainsKey
                      (self_00,enemyType,_MI_Dictionary_EnemyType__List_EnemyData___ContainsKey__);
    if (!bVar2) {
      return NULL;
    }
    if (self->_enemyFactory != NULL) {
      pool = EnemyFactory__GetEnemyPool(self->_enemyFactory,enemyType,NULL);
      pVVar3 = Stage__SpawnEnemyUnit(self,pool,enemyType,spawnPos,NULL);
      lVar4 = **(long **)((long)a3 + 0x38);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = get_generic_class(lVar4);
      }
      pVVar3 = (EnemyController *)func_0x03688228(pVVar3,lVar4);
      pVVar5 = self->_gameManager;
      if (pVVar5 != NULL) {
        if (pVVar5->IsTimeStopped != false) {
          if (pVVar3 == NULL)
          goto LAB_03e12df8;
          EnemyController__TimeStop(pVVar3,pVVar5->IgnoreMovementFreezeFromTimeStop,NULL);
          pVVar5 = self->_gameManager;
          if (pVVar5 == NULL) goto LAB_03e12df8;
        }
        if (pVVar5->IsAllDefanged != false) {
          if (pVVar3 == NULL)
          goto LAB_03e12df8;
          EnemyController__DoDefang(pVVar3,-1.0,NULL);
          pVVar5 = self->_gameManager;
          if (pVVar5 == NULL) goto LAB_03e12df8;
        }
        if (pVVar5->WaaaghActive != false) {
          self_01 = pVVar5->WaaaghManager;
          if (self_01 == NULL) goto LAB_03e12df8;
          if (self_01->CurrentPhase == 2) {
            WaaaghManager__ApplyWaaaghFrenzy(self_01,pVVar3,NULL);
            pVVar5 = self->_gameManager;
            if (pVVar5 == NULL) goto LAB_03e12df8;
          }
        }
        if (pVVar5->MalevolentMoonActive != false) {
          if (pVVar5->_malevolentMoonManager == NULL)
          goto LAB_03e12df8;
          MalevolentMoonManager__ApplyMalevolentMoonEffects
                    (pVVar5->_malevolentMoonManager,pVVar3,NULL);
        }
        lVar4 = _MI_List_EnemyController__Add__;
        self_02 = self->_spawnedEnemies;
        if (self_02 != NULL) {
          pAVar6 = self_02->_items;
          self_02->_version = self_02->_version + 1;
          if (pAVar6 != NULL) {
            uVar1 = self_02->_size;
            if (uVar1 < (uint)pAVar6->length) {
              self_02->_size = uVar1 + 1;
              pAVar6->items[(int)uVar1] = pVVar3;
            }
            else {
              List_object___AddWithResize
                        (self_02,pVVar3,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                        );
            }
            self_03 = self->_signalBus;
            pVStack_38 = pVVar3;
            if (self_03 != NULL) {
              SignalBus__Fire_GameplaySignals_EnemySpawnedSignal_
                        (self_03,(int)pVStack_38,_MI_Fire_GameplaySignals_EnemySpawnedSignal___);
              return pVVar3;
            }
          }
        }
      }
    }
  }
LAB_03e12df8:
  throw_null();
}
//@@ 07673cd8 VampireSurvivors.Objects.Stage$$CalculateEnemySpeed
void Stage__CalculateEnemySpeed(Stage *self,void *a1)
{
  GameManager *self_00;
  float fVar1;
  float fVar2;
  float fVar3;
  Nullable_float NStack_38;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  if (self->StageMods != NULL) {
    NStack_38 = self->StageMods->EnemySpeed;
    if (((ulong)NStack_38 & 0xff) == 0) {
      fVar1 = 0.231;
    }
    else {
      fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__)
      ;
      fVar1 = fVar1 * 0.231;
    }
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      fVar2 = GameManager__AveragePlayerCurse(self_00,NULL);
      fVar3 = self->EnemySpeedMultiplier;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam000000000864fa79 == '\0') {
        cRam000000000864fa79 = '\x01';
      }
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      GameManager_TypeInfo->statics->_enemySpeed = fVar1 * fVar2 * fVar3;
      return;
    }
  }
  throw_null();
}
//@@ 07696580 VampireSurvivors.Objects.StageEventManager$$GhazghkullWaaaghBoyz
void StageEventManager__GhazghkullWaaaghBoyz
               (StageEventManager *self,Nullable_float duration,int amount,
               void *a3)
{
  uint uVar1;
  long lVar2;
  void *arg0;
  System_String *message;
  GameManager *pVVar3;
  Stage *pVVar4;
  Array_Nullable_int *pAVar5;
  StageData *pVVar6;
  List_Nullable_int *pLVar7;
  int iStack_34;
  Nullable_int NStack_28;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
    pLVar7 = pVVar4->_enemyTypes;
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_28,0x13d1,_MI_Nullable_EnemyType___ctor__);
    lVar2 = _MI_List_Nullable_EnemyType___Add__;
    if (pLVar7 != NULL) {
      pAVar5 = pLVar7->_items;
      pLVar7->_version = pLVar7->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = pLVar7->_size;
        if (uVar1 < (uint)pAVar5->length) {
          pLVar7->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = NStack_28;
        }
        else {
          List_Nullable_Int32Enum____AddWithResize
                    ((System_Collections_Generic_List_T_ *)pLVar7,NStack_28,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pVVar3 = GM_TypeInfo->statics->Core;
        if (((pVVar3 != NULL) &&
            (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
           (pVVar6 = pVVar4->_stageData, pVVar6 != NULL)) {
          iStack_34 = pVVar6->minimum;
          arg0 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_34);
          message = String__Format(_STR__Stage_Minimum_at_GhazBoyz___0__,arg0,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(message,NULL);
          pVVar3 = GM_TypeInfo->statics->Core;
          if (((pVVar3 != NULL) &&
              (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
             (pVVar4->_stageData != NULL)) {
            pLVar7 = pVVar4->_enemyTypes;
            pVVar4->_stageData->minimum = amount;
            Stage__UpdateNormalEnemyPoolsOnly(pVVar4,pLVar7,NULL);
            pVVar3 = GM_TypeInfo->statics->Core;
            if ((pVVar3 != NULL) &&
               (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
              Stage__StartTimers(pVVar4,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
