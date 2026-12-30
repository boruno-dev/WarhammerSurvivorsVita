//@@ 073f3370 Wilson.MalevolentMoonManager$$get_CurrentPhase

int MalevolentMoonManager__get_CurrentPhase(Wilson_MalevolentMoonManager *self,void *a1)

{
  return self->CurrentPhase;
}


//@@ 073f3378 Wilson.MalevolentMoonManager$$set_CurrentPhase

void MalevolentMoonManager__set_CurrentPhase(Wilson_MalevolentMoonManager *self,int value,void *a2)

{
  self->CurrentPhase = value;
  return;
}


//@@ 073f3380 Wilson.MalevolentMoonManager$$get_CurrentMoonCount

int MalevolentMoonManager__get_CurrentMoonCount(Wilson_MalevolentMoonManager *self,void *a1)

{
  return self->_currentMoonCount;
}


//@@ 073f3388 Wilson.MalevolentMoonManager$$Initialize

void MalevolentMoonManager__Initialize(Wilson_MalevolentMoonManager *self,void *a1)

{
  self->_frenzySpeed = 0.2;
  self->_berserkReloadChange = -0.25;
  self->_frenzyStrength = 0.2;
  self->_frenzyWounds = 0.1;
  self->_bleedingDurationMs = 2000.0;
  self->_wardChance = 0.25;
  self->_berserkSkill = 1.0;
  self->_bleedingDamage = 10.0;
  self->_phaseDurationMs = 10000.0;
  return;
}


//@@ 073f33b0 Wilson.MalevolentMoonManager$$Dispose

void MalevolentMoonManager__Dispose(Wilson_MalevolentMoonManager *self,void *a1)

{
  if (self->_phaseTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_phaseTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073f33c4 Wilson.MalevolentMoonManager$$OnMoonSpawned

void MalevolentMoonManager__OnMoonSpawned
               (Wilson_MalevolentMoonManager *self,Wilson_Objects_Enemies_EnemyMalevolentMoon *moon,
               void *a2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  
  self->_currentMoonCount = self->_currentMoonCount + 1;
  if (moon == (Wilson_Objects_Enemies_EnemyMalevolentMoon *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  self->_phaseDurationMs = moon->_phaseDurationMs;
  fVar11 = moon->_berserkReloadChange;
  fVar12 = moon->_frenzyStrength;
  fVar13 = moon->_frenzyWounds;
  self->_frenzySpeed = moon->_frenzySpeed;
  self->_berserkReloadChange = fVar11;
  self->_frenzyStrength = fVar12;
  self->_frenzyWounds = fVar13;
  uVar2 = moon->_bleedingDurationMs;
  uVar9 = moon->_berserkSkill;
  uVar10 = moon->_bleedingDamage;
  uVar6 = moon->_berserkSkill;
  uVar7 = moon->_wardChance;
  uVar8 = moon->_bleedingDamage;
  auVar1._8_4_ = uVar8;
  auVar1._4_4_ = uVar7;
  auVar1._0_4_ = uVar6;
  uVar3 = moon->_berserkSkill;
  uVar4 = moon->_wardChance;
  uVar5 = moon->_bleedingDamage;
  auVar14._8_4_ = uVar5;
  auVar14._4_4_ = uVar4;
  auVar14._0_4_ = uVar3;
  auVar14._12_4_ = uVar2;
  auVar1._12_4_ = uVar2;
  auVar14 = NEON_ext(auVar14,auVar1,0xc,1);
  self->_bleedingDurationMs = (float)auVar14._0_4_;
  self->_wardChance = (float)auVar14._8_4_;
  self->_berserkSkill = (float)uVar9;
  self->_bleedingDamage = (float)uVar10;
  if (self->_eventActive != false) {
    return;
  }
  MalevolentMoonManager__ActivateMalevolentMoonEvent(self,moon);
  return;
}


//@@ 073f34b4 Wilson.MalevolentMoonManager$$OnMoonDied

void MalevolentMoonManager__OnMoonDied(Wilson_MalevolentMoonManager *self,void *a1)

{
  int iVar1;
  
  iVar1 = self->_currentMoonCount + -1;
  self->_currentMoonCount = iVar1;
  if ((self->_eventActive != false) && (iVar1 < 1)) {
    self->_currentMoonCount = 0;
    MalevolentMoonManager__DeactivateMalevolentMoonEvent(self,a1);
    return;
  }
  return;
}


//@@ 073f3410 Wilson.MalevolentMoonManager$$ActivateMalevolentMoonEvent

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__ActivateMalevolentMoonEvent(Wilson_MalevolentMoonManager *self,void *a1)

{
  Zenject_SignalBus *self_00;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam000000000864e615 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_GameplaySignals_MalevolentMoonStartSignal___);
    bRam000000000864e615 = 1;
    a1 = extraout_x1;
  }
  if (self->_eventActive != false) {
    return;
  }
  self->_elapsedPhaseTime = 0.0;
  self->_eventActive = true;
  MalevolentMoonManager__InitMoonEventFirstPhase(self,a1);
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_00 = self->_signalBus;
    pVVar1->MalevolentMoonActive = true;
    if (self_00 != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_GameplaySignals_MalevolentMoonStartSignal_
                (self_00,0,_MI_Fire_GameplaySignals_MalevolentMoonStartSignal___);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f36ec Wilson.MalevolentMoonManager$$UpdateEvent

void MalevolentMoonManager__UpdateEvent(Wilson_MalevolentMoonManager *self,void *a1)

{
  void *a1_00;
  float fVar1;
  float fVar2;
  
  if (self->_eventActive != false) {
    fVar2 = self->_elapsedPhaseTime;
    fVar1 = PauseSystem__get_DeltaTime((void *)0x0);
    fVar2 = fVar2 + fVar1 * 1000.0;
    self->_elapsedPhaseTime = fVar2;
    if (self->_phaseDurationMs <= fVar2) {
      MalevolentMoonManager__SetPhaseComplete(self,a1_00);
      return;
    }
  }
  return;
}


//@@ 073f3680 Wilson.MalevolentMoonManager$$InitMoonEventFirstPhase

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__InitMoonEventFirstPhase(Wilson_MalevolentMoonManager *self,void *a1)

{
  int phase;
  void *in_x2;
  void *a2;
  
  if ((bRam000000000864e616 & 1) == 0) {
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__);
    bRam000000000864e616 = 1;
  }
  MalevolentMoonManager__PopulateRandomPhaseList(self,false,in_x2);
  if (self->_remainingPhaseOrder != (List_int *)0x0) {
    a2 = _MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__;
    phase = List_Int32Enum___get_Item
                      ((System_Collections_Generic_List_T_ *)self->_remainingPhaseOrder,0,
                       _MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__);
    MalevolentMoonManager__SetPhaseActive(self,phase,a2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f37d0 Wilson.MalevolentMoonManager$$PopulateRandomPhaseList

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__PopulateRandomPhaseList
               (Wilson_MalevolentMoonManager *self,bool firstPhaseCantRepeat,void *a2)

{
  void *a2_00;
  int iVar1;
  List_int *self_00;
  List_int *collection;
  
  if ((bRam000000000864e617 & 1) == 0) {
    init_metadata(&MI_Shuffle_MalevolentMoonManager_MalevolentMoonPhase___);
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__AddRange__);
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__Clear__);
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__);
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__set_Item__);
    bRam000000000864e617 = 1;
  }
  a2_00 = _MI_List_MalevolentMoonManager_MalevolentMoonPhase__AddRange__;
  self_00 = self->_remainingPhaseOrder;
  if (self_00 != (List_int *)0x0) {
    collection = self->_allMoonPhasesCollection;
    self_00->_size = 0;
    self_00->_version = self_00->_version + 1;
    List_Int32Enum___AddRange((System_Collections_Generic_List_T_ *)self_00,collection,a2_00);
    Extensions__Shuffle_Int32Enum_
              (self->_remainingPhaseOrder,_MI_Shuffle_MalevolentMoonManager_MalevolentMoonPhase___);
    if (!firstPhaseCantRepeat) {
      return;
    }
    if (self->_remainingPhaseOrder != (List_int *)0x0) {
      iVar1 = List_Int32Enum___get_Item
                        ((System_Collections_Generic_List_T_ *)self->_remainingPhaseOrder,0,
                         _MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__);
      if (iVar1 != self->_lastActivePhase) {
        return;
      }
      if (self->_remainingPhaseOrder != (List_int *)0x0) {
        iVar1 = List_Int32Enum___get_Item
                          ((System_Collections_Generic_List_T_ *)self->_remainingPhaseOrder,3,
                           _MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__);
        if (self->_remainingPhaseOrder != (List_int *)0x0) {
          List_Int32Enum___set_Item
                    ((System_Collections_Generic_List_T_ *)self->_remainingPhaseOrder,3,
                     self->_lastActivePhase,
                     _MI_List_MalevolentMoonManager_MalevolentMoonPhase__set_Item__);
          if (self->_remainingPhaseOrder != (List_int *)0x0) {
            List_Int32Enum___set_Item
                      ((System_Collections_Generic_List_T_ *)self->_remainingPhaseOrder,0,iVar1,
                       _MI_List_MalevolentMoonManager_MalevolentMoonPhase__set_Item__);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f3904 Wilson.MalevolentMoonManager$$SetPhaseActive

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__SetPhaseActive(Wilson_MalevolentMoonManager *self,int phase,void *a2)

{
  Nullable_float NStack_28;
  
  if ((bRam000000000864e618 & 1) == 0) {
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__Remove__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Fire_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e618 = 1;
  }
  self->_elapsedPhaseTime = 0.0;
  self->_lastActivePhase = phase;
  self->CurrentPhase = phase;
  if (self->_remainingPhaseOrder != (List_int *)0x0) {
    List_Int32Enum___Remove
              ((System_Collections_Generic_List_T_ *)self->_remainingPhaseOrder,phase,
               _MI_List_MalevolentMoonManager_MalevolentMoonPhase__Remove__);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySoundNonAlloc
              (0x18ca,0.0,10,0.0,NStack_28,1.0,0.0,false,0.0,(Nullable_int)0x0,
               (UnityEngine_Transform *)0x0,(void *)0x0);
    if (self->_signalBus != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_GameplaySignals_MalevolentMoonPhaseChangedSignal_
                (self->_signalBus,self->CurrentPhase,
                 _MI_Fire_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f3748 Wilson.MalevolentMoonManager$$SetPhaseComplete

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__SetPhaseComplete(Wilson_MalevolentMoonManager *self,void *a1)

{
  int phase;
  List_int *self_00;
  void *in_x2;
  void *a2;
  
  if ((bRam000000000864e619 & 1) == 0) {
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Count__);
    init_metadata(&MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__);
    bRam000000000864e619 = 1;
  }
  self_00 = self->_remainingPhaseOrder;
  if (self_00 != (List_int *)0x0) {
    if (self_00->_size == 0) {
      MalevolentMoonManager__PopulateRandomPhaseList(self,true,in_x2);
      self_00 = self->_remainingPhaseOrder;
      if (self_00 == (List_int *)0x0) goto LAB_073f37cc;
    }
    a2 = _MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__;
    phase = List_Int32Enum___get_Item
                      ((System_Collections_Generic_List_T_ *)self_00,0,
                       _MI_List_MalevolentMoonManager_MalevolentMoonPhase__get_Item__);
    MalevolentMoonManager__SetPhaseActive(self,phase,a2);
    return;
  }
LAB_073f37cc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f34dc Wilson.MalevolentMoonManager$$DeactivateMalevolentMoonEvent

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__DeactivateMalevolentMoonEvent
               (Wilson_MalevolentMoonManager *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  void *self_00;
  Zenject_SignalBus *self_01;
  void *in_x2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  VampireSurvivors_Objects_Characters_EnemyController *pVStack_48;
  
  if ((bRam000000000864e61a & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyController__Dispose__);
    init_metadata(&MI_Enumerator_EnemyController__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyController__GetEnumerator__);
    init_metadata(&MI_Fire_GameplaySignals_MalevolentMoonEndSignal___);
    bRam000000000864e61a = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = (VampireSurvivors_Objects_Characters_EnemyController *)0x0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self_00 = *(void **)(pVVar4 + 400), self_00 != (void *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_58,_MI_Enumerator_EnemyController__MoveNext__), bVar2) {
      MalevolentMoonManager__RemoveMalevolentMoonEffects(self,pVStack_48,in_x2);
    }
    Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_EnemyController__Dispose__);
    pVVar1 = GM_TypeInfo;
    self->_elapsedPhaseTime = 0.0;
    self->_eventActive = false;
    pVVar3 = pVVar1->statics->Core;
    if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
      self_01 = self->_signalBus;
      pVVar3->MalevolentMoonActive = false;
      if (self_01 != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_GameplaySignals_MalevolentMoonEndSignal_
                  (self_01,0,_MI_Fire_GameplaySignals_MalevolentMoonEndSignal___);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f3b84 Wilson.MalevolentMoonManager$$ApplyMalevolentMoonEffects

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__ApplyMalevolentMoonEffects
               (Wilson_MalevolentMoonManager *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined *a2_00;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000864e61b & 1) == 0) {
    init_metadata(&IDamageable_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e61b = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a2_00 = (undefined *)0x0;
  bVar2 = Object__op_Equality((UnityEngine_Object *)enemy,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    if ((enemy == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) ||
       (plVar3 = EnemyController__get_Damageable(enemy,(void *)0x0), plVar3 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    lVar5 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_073f3c60;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    a2_00 = &UNK_00000002;
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3);
LAB_073f3c60:
    uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if (((((uVar6 & 1) == 0) && (enemy->IsProjectile == false)) && (enemy->_isGloomspite != false))
       && (enemy->_enemyType != 0x1840)) {
      iVar1 = self->CurrentPhase;
      if (iVar1 < 2) {
        if (iVar1 == 0) {
          MalevolentMoonManager__ApplyGrinninPhaseEffects(self,enemy,a2_00);
          return;
        }
        if (iVar1 == 1) {
          enemy->_doMoonMeleeBleed = true;
          enemy->_moonErratic = true;
        }
      }
      else {
        if (iVar1 == 2) {
          MalevolentMoonManager__ApplySulkinPhaseEffects(self,enemy,a2_00);
          return;
        }
        if (iVar1 == 3) {
          MalevolentMoonManager__ApplyCacklinPhaseEffects(self,enemy,a2_00);
          return;
        }
      }
    }
  }
  return;
}


//@@ 073f3d24 Wilson.MalevolentMoonManager$$ApplyGrinninPhaseEffects

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__ApplyGrinninPhaseEffects
               (Wilson_MalevolentMoonManager *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  bool bVar1;
  Wilson_Objects_StatusEffects_StatusEffectData *effectData;
  float fVar2;
  float fVar3;
  float speedChange;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  effectData = (Wilson_Objects_StatusEffects_StatusEffectData *)auStack_a0;
  if ((bRam000000000864e61c & 1) == 0) {
    init_metadata(&BerserkStatusEffect_TypeInfo);
    init_metadata(&FrenziedStatusEffect_TypeInfo);
    init_metadata(&MI_HashSet_EnemyType__Contains__);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e61c = 1;
  }
  if ((enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) &&
     (self->_rangedEnemyTypesToCheck != (System_Collections_Generic_HashSet_T_ *)0x0)) {
    bVar1 = HashSet_Int32Enum___Contains
                      (self->_rangedEnemyTypesToCheck,enemy->_enemyType,
                       _MI_HashSet_EnemyType__Contains__);
    if (bVar1) {
      fVar3 = self->_berserkReloadChange;
      fVar2 = self->_berserkSkill;
      if (*(int *)&BerserkStatusEffect_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      BerserkStatusEffect__MakeData
                ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_60,0.0,fVar2,fVar3,
                 (void *)0x0);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      effectData = (Wilson_Objects_StatusEffects_StatusEffectData *)auStack_80;
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
    }
    else {
      fVar2 = self->_frenzyStrength;
      fVar3 = self->_frenzyWounds;
      speedChange = self->_frenzySpeed;
      if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      FrenziedStatusEffect__MakeData
                ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_60,0.0,fVar2,fVar3,
                 speedChange,(void *)0x0);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      auStack_a0._8_8_ = auStack_60._8_8_;
      auStack_a0._0_8_ = auStack_60._0_8_;
      auStack_a0._24_8_ = auStack_60._24_8_;
      auStack_a0._16_8_ = auStack_60._16_8_;
    }
    StatusEffectHelper__AddOrUpdateStatusEffect(enemy,self,effectData,(void *)0x0,false,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f3e98 Wilson.MalevolentMoonManager$$ApplyScowlinPhaseEffects

void MalevolentMoonManager__ApplyScowlinPhaseEffects
               (Wilson_MalevolentMoonManager *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  if (enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    enemy->_doMoonMeleeBleed = true;
    enemy->_moonErratic = true;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f3eb4 Wilson.MalevolentMoonManager$$ApplySulkinPhaseEffects

void MalevolentMoonManager__ApplySulkinPhaseEffects
               (Wilson_MalevolentMoonManager *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  float wardChance;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam000000000864e61d & 1) == 0) {
    init_metadata(&StatusEffectHelper_TypeInfo);
    init_metadata(&WardedStatusEffect_TypeInfo);
    bRam000000000864e61d = 1;
  }
  wardChance = self->_wardChance;
  if (*(int *)&WardedStatusEffect_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  WardedStatusEffect__MakeData
            ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,0.0,wardChance,(void *)0x0)
  ;
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  auStack_70._8_8_ = auStack_50._8_8_;
  auStack_70._0_8_ = auStack_50._0_8_;
  auStack_70._24_8_ = auStack_50._24_8_;
  auStack_70._16_8_ = auStack_50._16_8_;
  StatusEffectHelper__AddOrUpdateStatusEffect
            (enemy,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,(void *)0x0,
             false,(void *)0x0);
  return;
}


//@@ 073f3f80 Wilson.MalevolentMoonManager$$ApplyCacklinPhaseEffects

void MalevolentMoonManager__ApplyCacklinPhaseEffects
               (Wilson_MalevolentMoonManager *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  float strengthChange;
  float woundsChange;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  if ((bRam000000000864e61e & 1) == 0) {
    init_metadata(&FrenziedStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e61e = 1;
  }
  if (enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    if (enemy->_enemyType == 0x1846) {
      strengthChange = self->_frenzyStrength;
      woundsChange = self->_frenzyWounds;
      speedChange = self->_frenzySpeed;
      enemy->_fixedDirection = false;
      if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      FrenziedStatusEffect__MakeData
                ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_60,0.0,strengthChange,
                 woundsChange,speedChange,(void *)0x0);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (enemy,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_80,(void *)0x0,
                 false,(void *)0x0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073f3a1c Wilson.MalevolentMoonManager$$RemoveMalevolentMoonEffects

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MalevolentMoonManager__RemoveMalevolentMoonEffects
               (Wilson_MalevolentMoonManager *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000864e61f & 1) == 0) {
    init_metadata(&IDamageable_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e61f = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)enemy,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if ((enemy == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) ||
       (plVar2 = EnemyController__get_Damageable(enemy,(void *)0x0), plVar2 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_073f3b04;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_073f3b04:
    uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((uVar5 & 1) == 0) {
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      StatusEffectHelper__RemoveAllStatusEffectsOfType(enemy,3,self,(void *)0x0);
      StatusEffectHelper__RemoveAllStatusEffectsOfType(enemy,4,self,(void *)0x0);
      StatusEffectHelper__RemoveAllStatusEffectsOfType(enemy,0xf,self,(void *)0x0);
      enemy->_doMoonMeleeBleed = false;
      enemy->_moonErratic = false;
    }
  }
  return;
}


//@@ 073f4074 Wilson.MalevolentMoonManager$$MalevolentBleedOnPlayer

void MalevolentMoonManager__MalevolentBleedOnPlayer
               (Wilson_MalevolentMoonManager *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  float duration;
  float totalDotDamage;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  if ((bRam000000000864e620 & 1) == 0) {
    init_metadata(&BleedingStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e620 = 1;
  }
  totalDotDamage = self->_bleedingDamage;
  duration = self->_bleedingDurationMs;
  if (*(int *)&BleedingStatusEffect_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  BleedingStatusEffect__MakeData
            ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_60,duration,totalDotDamage,
             (VampireSurvivors_Objects_Weapons_Weapon *)0x0,(void *)0x0);
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  auStack_80._8_8_ = auStack_60._8_8_;
  auStack_80._0_8_ = auStack_60._0_8_;
  auStack_80._24_8_ = auStack_60._24_8_;
  auStack_80._16_8_ = auStack_60._16_8_;
  StatusEffectHelper__AddOrUpdateStatusEffect
            (player,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_80,(void *)0x0,
             false,(void *)0x0);
  return;
}


//@@ 073d60a4 Wilson.Objects.Enemies.EnemyMalevolentMoon.MoonPhaseVfxColourData$$get_Phase

int MoonPhaseVfxColourData__get_Phase(void *self,void *a1)

{
  return *(int *)((long)self + 0x10);
}


//@@ 073d60ac Wilson.Objects.Enemies.EnemyMalevolentMoon.MoonPhaseVfxColourData$$set_Phase

void MoonPhaseVfxColourData__set_Phase(void *self,int value,void *a2)

{
  *(int *)((long)self + 0x10) = value;
  return;
}


//@@ 073d60b4 Wilson.Objects.Enemies.EnemyMalevolentMoon.MoonPhaseVfxColourData$$get_ColorTint

UnityEngine_Color MoonPhaseVfxColourData__get_ColorTint(void *self,void *a1)

{
  return *(UnityEngine_Color *)((long)self + 0x14);
}


//@@ 073d60c0 Wilson.Objects.Enemies.EnemyMalevolentMoon.MoonPhaseVfxColourData$$set_ColorTint

void MoonPhaseVfxColourData__set_ColorTint(void *self,UnityEngine_Color value,void *a2)

{
  *(float *)((long)self + 0x14) = value.r;
  *(float *)((long)self + 0x18) = value.g;
  *(float *)((long)self + 0x1c) = value.b;
  *(float *)((long)self + 0x20) = value.a;
  return;
}


//@@ 073d5710 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_PhaseDuration

float EnemyMalevolentMoon__get_PhaseDuration
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_phaseDurationMs;
}


//@@ 073d5718 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_FrenzyStrength

float EnemyMalevolentMoon__get_FrenzyStrength
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_frenzyStrength;
}


//@@ 073d5720 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_FrenzyWounds

float EnemyMalevolentMoon__get_FrenzyWounds
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_frenzyWounds;
}


//@@ 073d5728 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_FrenzySpeed

float EnemyMalevolentMoon__get_FrenzySpeed
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_frenzySpeed;
}


//@@ 073d5730 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_BerserkReloadChange

float EnemyMalevolentMoon__get_BerserkReloadChange
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_berserkReloadChange;
}


//@@ 073d5738 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_BerserkSkill

float EnemyMalevolentMoon__get_BerserkSkill
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_berserkSkill;
}


//@@ 073d5740 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_WardChance

float EnemyMalevolentMoon__get_WardChance(Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_wardChance;
}


//@@ 073d5748 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_BleedingDamage

float EnemyMalevolentMoon__get_BleedingDamage
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_bleedingDamage;
}


//@@ 073d5750 Wilson.Objects.Enemies.EnemyMalevolentMoon$$get_BleedingDurationMs

float EnemyMalevolentMoon__get_BleedingDurationMs
                (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  return self->_bleedingDurationMs;
}


//@@ 073d5758 Wilson.Objects.Enemies.EnemyMalevolentMoon$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMalevolentMoon__InitEnemy
               (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,int enemyType,void *a2)

{
  bool bVar1;
  Wilson_MalevolentMoonManager *self_00;
  UnityEngine_Transform *self_01;
  System_Action *self_02;
  UnityEngine_SpriteRenderer *pUVar2;
  Zenject_SignalBus *self_03;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector2 pos;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam000000000864e518 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Dictionary_MalevolentMoonManager_MalevolentMoonPhase__Color__Clear__);
    init_metadata(&MI_Dictionary_MalevolentMoonManager_MalevolentMoonPhase__Color__set_Item__);
    init_metadata(&MI_EmitVisualAura__);
    init_metadata(&MI_Enumerator_EnemyMalevolentMoon_MoonPhaseVfxColourData__Dispose__);
    init_metadata(&MI_Enumerator_EnemyMalevolentMoon_MoonPhaseVfxColourData__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyMalevolentMoon_MoonPhaseVfxColourData__get_Current__);
    init_metadata(&MI_List_EnemyMalevolentMoon_MoonPhaseVfxColourData__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&MI_Subscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
    init_metadata(&STR__VFX_BellOfDoom_Attack_TollOfDoom_);
    init_metadata(&STR__AOS_Enemies_VFX_);
    bRam000000000864e518 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  EnemyFixedDistanceWS__InitEnemy
            ((VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *)self,enemyType
             ,(void *)0x0);
  self->IsTeleportOnCull = true;
  if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = self->_gameManager->_malevolentMoonManager,
     self_00 == (Wilson_MalevolentMoonManager *)0x0)) goto LAB_073d5a44;
  MalevolentMoonManager__OnMoonSpawned(self_00,self,(void *)0x0);
  pUVar2 = self->_phaseChangeVfx;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    self_01 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_01 == (UnityEngine_Transform *)0x0) goto LAB_073d5a44;
    UVar4 = Transform__get_position(self_01,(void *)0x0);
    fVar3 = self->_visualFxYOffset;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pos.y = UVar4.y + fVar3;
    pos.x = UVar4.x + 0.0;
    pUVar2 = RenderingExtensions__AddSprite
                       ((UnityEngine_MonoBehaviour *)self,pos,_STR__AOS_Enemies_VFX_,
                        _STR__VFX_BellOfDoom_Attack_TollOfDoom_,(void *)0x0);
    self->_phaseChangeVfx = pUVar2;
    write_barrier(&self->_phaseChangeVfx,pUVar2);
    RenderingExtensions__SetDepth(self->_phaseChangeVfx,1000,(void *)0x0);
    RenderingExtensions__SetScale_object_(self->_phaseChangeVfx,0.0,_MI_SetScale_SpriteRenderer___);
    if (self->_moonPhaseVfxColourMap == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
    goto LAB_073d5a44;
    Dictionary_Int32Enum__Color___Clear
              (self->_moonPhaseVfxColourMap,
               _MI_Dictionary_MalevolentMoonManager_MalevolentMoonPhase__Color__Clear__);
    if (self->_moonPhaseVfxColourTints == (List_EnemyMalevolentMoon_MoonPhaseVfxColourData *)0x0)
    goto LAB_073d5a44;
    List_object___GetEnumerator
              (self->_moonPhaseVfxColourTints,
               _MI_List_EnemyMalevolentMoon_MoonPhaseVfxColourData__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_58,
                         _MI_Enumerator_EnemyMalevolentMoon_MoonPhaseVfxColourData__MoveNext__);
      if (!bVar1) break;
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (self->_moonPhaseVfxColourMap == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0
         ) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Dictionary_Int32Enum__Color___set_Item
                (self->_moonPhaseVfxColourMap,*(int *)(lStack_48 + 0x10),
                 *(UnityEngine_Color *)(lStack_48 + 0x14),
                 _MI_Dictionary_MalevolentMoonManager_MalevolentMoonPhase__Color__set_Item__);
    }
    Enumerator_object___Dispose
              ((int)&uStack_58,_MI_Enumerator_EnemyMalevolentMoon_MoonPhaseVfxColourData__Dispose__)
    ;
  }
  self_03 = self->_signalBus;
  self_02 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_02,self,(int)_MI_EmitVisualAura__,(void *)0x0);
  if (self_03 != (Zenject_SignalBus *)0x0) {
    SignalBus__Subscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal_
              (self_03,self_02,_MI_Subscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
    return;
  }
LAB_073d5a44:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d5aac Wilson.Objects.Enemies.EnemyMalevolentMoon$$EmitVisualAura

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMalevolentMoon__EmitVisualAura(Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  int key;
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *target;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_00;
  Wilson_MalevolentMoonManager *pWVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Color value;
  UnityEngine_Color UStack_50;
  
  if ((bRam000000000864e519 & 1) == 0) {
    init_metadata(&MI_Dictionary_MalevolentMoonManager_MalevolentMoonPhase__Color__TryGetValue__);
    init_metadata(&MI__EmitVisualAura_b__39_0__);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e519 = 1;
  }
  UStack_50.r = 0.0;
  UStack_50.g = 0.0;
  UStack_50.b = 0.0;
  UStack_50.a = 0.0;
  if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pWVar4 = self->_gameManager->_malevolentMoonManager,
     pWVar4 != (Wilson_MalevolentMoonManager *)0x0)) {
    pDVar2 = self->_scaleTween;
    key = pWVar4->CurrentPhase;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
    }
    pDVar2 = self->_fadeTween;
    if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
      TweenExtensions__Kill(pDVar2,false,(void *)0x0);
    }
    spriteRenderer = self->_phaseChangeVfx;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetAlpha(spriteRenderer,1.0,(void *)0x0);
    RenderingExtensions__SetScale_object_(self->_phaseChangeVfx,0.0,_MI_SetScale_SpriteRenderer___);
    if (self->_moonPhaseVfxColourMap != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
    {
      bVar1 = Dictionary_Int32Enum__Color___TryGetValue
                        (self->_moonPhaseVfxColourMap,key,&UStack_50,
                         _MI_Dictionary_MalevolentMoonManager_MalevolentMoonPhase__Color__TryGetValue__
                        );
      fVar6 = 1.0;
      fVar7 = 1.0;
      fVar8 = 1.0;
      fVar5 = 1.0;
      if (bVar1) {
        fVar6 = UStack_50.g;
        fVar7 = UStack_50.b;
        fVar8 = UStack_50.a;
        fVar5 = UStack_50.r;
      }
      if (self->_phaseChangeVfx != (UnityEngine_SpriteRenderer *)0x0) {
        value.g = fVar6;
        value.r = fVar5;
        value.a = fVar8;
        value.b = fVar7;
        SpriteRenderer__set_color(self->_phaseChangeVfx,value,(void *)0x0);
        if (self->_phaseChangeVfx != (UnityEngine_SpriteRenderer *)0x0) {
          target = Component__get_transform
                             ((UnityEngine_Component *)self->_phaseChangeVfx,(void *)0x0);
          pvVar3 = ShortcutExtensions__DOScale
                             (target,self->_visualFxScale,self->_visualFxScaleDurationMs * 0.001,
                              (void *)0x0);
          pDVar2 = TweenSettingsExtensions__SetEase_object_
                             (pvVar3,self->_visualFxScaleCurve,
                              _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
          self->_scaleTween = pDVar2;
          write_barrier(&self->_scaleTween,pDVar2);
          pvVar3 = DOTweenModuleSprite__DOFade
                             (self->_phaseChangeVfx,0.0,self->_visualFxFadeDurationMs * 0.001,
                              (void *)0x0);
          pvVar3 = TweenSettingsExtensions__SetDelay_object_
                             (pvVar3,self->_visualFxScaleDurationMs * 0.001 * 0.5,
                              _MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
          self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_00,self,(int)_MI__EmitVisualAura_b__39_0__,(void *)0x0);
          pDVar2 = TweenSettingsExtensions__OnComplete_object_
                             (pvVar3,self_00,
                              _MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
          self->_fadeTween = pDVar2;
          write_barrier(&self->_fadeTween,pDVar2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d5d34 Wilson.Objects.Enemies.EnemyMalevolentMoon$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMalevolentMoon__Die(Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  Wilson_MalevolentMoonManager *self_00;
  System_Action *self_01;
  Zenject_SignalBus *self_02;
  
  if ((bRam000000000864e51a & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_EmitVisualAura__);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
    bRam000000000864e51a = 1;
  }
  if (self->IsDead != false) {
    return;
  }
  if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = self->_gameManager->_malevolentMoonManager,
     self_00 != (Wilson_MalevolentMoonManager *)0x0)) {
    MalevolentMoonManager__OnMoonDied(self_00,(void *)0x0);
    self_02 = self->_signalBus;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_EmitVisualAura__,(void *)0x0);
    if (self_02 != (Zenject_SignalBus *)0x0) {
      SignalBus__TryUnsubscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal_
                (self_02,self_01,
                 _MI_TryUnsubscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
      EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d5e08 Wilson.Objects.Enemies.EnemyMalevolentMoon$$Despawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMalevolentMoon__Despawn(Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  System_Action *self_00;
  Zenject_SignalBus *self_01;
  
  if ((bRam000000000864e51b & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_EmitVisualAura__);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
    bRam000000000864e51b = 1;
  }
  pDVar1 = self->_scaleTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  self_01 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_EmitVisualAura__,(void *)0x0);
  if (self_01 != (Zenject_SignalBus *)0x0) {
    SignalBus__TryUnsubscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal_
              (self_01,self_00,
               _MI_TryUnsubscribe_GameplaySignals_MalevolentMoonPhaseChangedSignal___);
    EnemyController__Despawn
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d6004 Wilson.Objects.Enemies.EnemyMalevolentMoon$$<EmitVisualAura>b__39_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMalevolentMoon___EmitVisualAura_b__39_0
               (Wilson_Objects_Enemies_EnemyMalevolentMoon *self,void *a1)

{
  DG_Tweening_Tween *t;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e51d & 1) == 0) {
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e51d = 1;
  }
  t = self->_scaleTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
  }
  spriteRenderer = self->_phaseChangeVfx;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,(void *)0x0);
  RenderingExtensions__SetScale_object_(self->_phaseChangeVfx,0.0,_MI_SetScale_SpriteRenderer___);
  return;
}


//@@ 07403d2c Wilson.Objects.Enemies.EnemyWrathAxe$$get_MovementTarget

UnityEngine_Transform *
EnemyWrathAxe__get_MovementTarget(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  UnityEngine_Transform *pUVar2;
  
  if ((bRam000000000864e6ce & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6ce = 1;
    a1 = extraout_x1;
  }
  pUVar2 = self->_targetTransform;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return self->_targetTransform;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = GameManager__get_Player(self_00,(void *)0x0),
     self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0);
    return pUVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07403ddc Wilson.Objects.Enemies.EnemyWrathAxe$$get_ShouldMove

bool EnemyWrathAxe__get_ShouldMove(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  return self->ShouldMove;
}


//@@ 07403de4 Wilson.Objects.Enemies.EnemyWrathAxe$$set_ShouldMove

void EnemyWrathAxe__set_ShouldMove(Wilson_Objects_Enemies_EnemyWrathAxe *self,bool value,void *a2)

{
  self->ShouldMove = value;
  return;
}


//@@ 07403dec Wilson.Objects.Enemies.EnemyWrathAxe$$get_FlipX

bool EnemyWrathAxe__get_FlipX(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  return self->FlipX;
}


//@@ 07403df4 Wilson.Objects.Enemies.EnemyWrathAxe$$set_FlipX

void EnemyWrathAxe__set_FlipX(Wilson_Objects_Enemies_EnemyWrathAxe *self,bool value,void *a2)

{
  self->FlipX = value;
  return;
}


//@@ 07403dfc Wilson.Objects.Enemies.EnemyWrathAxe$$get_RendererTransform

UnityEngine_Transform *
EnemyWrathAxe__get_RendererTransform(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  return self->_enemyRendererTransform;
}


//@@ 07403e04 Wilson.Objects.Enemies.EnemyWrathAxe$$get_SlashDistance

float EnemyWrathAxe__get_SlashDistance(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  return self->SlashDistance;
}


//@@ 07403e0c Wilson.Objects.Enemies.EnemyWrathAxe$$set_SlashDistance

void EnemyWrathAxe__set_SlashDistance
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,float value,void *a2)

{
  self->SlashDistance = value;
  return;
}


//@@ 07403e14 Wilson.Objects.Enemies.EnemyWrathAxe$$get_SlashSpeed

float EnemyWrathAxe__get_SlashSpeed(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  return self->SlashSpeed;
}


//@@ 07403e1c Wilson.Objects.Enemies.EnemyWrathAxe$$set_SlashSpeed

void EnemyWrathAxe__set_SlashSpeed(Wilson_Objects_Enemies_EnemyWrathAxe *self,float value,void *a2)

{
  self->SlashSpeed = value;
  return;
}


//@@ 07403e24 Wilson.Objects.Enemies.EnemyWrathAxe$$get_AttackPower

float EnemyWrathAxe__get_AttackPower(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  float fVar1;
  
  fVar1 = EnemyController__get_AttackPower
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return fVar1 * self->_attackPowerMultiplier;
}


//@@ 07403e44 Wilson.Objects.Enemies.EnemyWrathAxe$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__InitEnemy(Wilson_Objects_Enemies_EnemyWrathAxe *self,int enemyType,void *a2)

{
  System_String *pSVar1;
  int iVar2;
  void *pvVar3;
  void *a1;
  VampireSurvivors_Data_Enemies_EnemyData *pVVar4;
  code *pcVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  
  if ((bRam000000000864e6cf & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&STR__ResetAttack_);
    init_metadata(&STR__IsFlipped_);
    init_metadata(&STR__IsDead_);
    init_metadata(&STR__Idle_);
    init_metadata(&STR__BeginAttack_);
    bRam000000000864e6cf = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self->_attackPowerMultiplier = 1.0;
  pcVar5 = self->klass->vt_OnSpeedModifierChanged;
  pvVar3 = self->klass->mi_OnSpeedModifierChanged;
  self->IsTeleportOnCull = true;
  self->_isAttacking = false;
  self->ShouldMove = true;
  (*pcVar5)(self,pvVar3);
  pVVar4 = self->_currentEnemyData;
  (self->_spritePivot).x = 0.0;
  pSVar1 = _STR__BeginAttack_;
  (self->_spritePivot).y = 0.0;
  if (pVVar4 != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
    fVar6 = 10000.0;
    if ((pVVar4->fireDelay).hasValue != false) {
      fVar6 = (pVVar4->fireDelay).value;
    }
    self->_slashAttackCooldown = fVar6;
    iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
    pSVar1 = _STR__ResetAttack_;
    self->_animationTrigger_BeginAttack = iVar2;
    iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
    pSVar1 = _STR__IsDead_;
    self->_animationTrigger_ResetAttack = iVar2;
    iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
    pSVar1 = _STR__IsFlipped_;
    self->_animationParameter_IsDead = iVar2;
    iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
    pSVar1 = _STR__Idle_;
    self->_animationParameter_IsFlipped = iVar2;
    iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
    self->_animationState_Idle = iVar2;
    if (self->_animator != (UnityEngine_Animator *)0x0) {
      Animator__SetBool(self->_animator,self->_animationParameter_IsDead,false,(void *)0x0);
      if (self->_animator != (UnityEngine_Animator *)0x0) {
        Animator__SetBool(self->_animator,self->_animationParameter_IsFlipped,self->FlipX,
                          (void *)0x0);
        if (self->_flameSpriteSpawnTransform != (UnityEngine_Transform *)0x0) {
          Transform__set_localPosition
                    (self->_flameSpriteSpawnTransform,self->_flameSpriteSpawnPosition,(void *)0x0);
          EnemyWrathAxe__InitFlameVFX(self,a1);
          if (self->_enemyRendererTransform != (UnityEngine_Transform *)0x0) {
            UVar7 = Transform__get_localPosition(self->_enemyRendererTransform,(void *)0x0);
            (self->_rendererInitialPosition).x = UVar7.x;
            (self->_rendererInitialPosition).y = UVar7.y;
            (self->_rendererInitialPosition).z = UVar7.z;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074041f8 Wilson.Objects.Enemies.EnemyWrathAxe$$OnRecycleEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__OnRecycleEnemy(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  byte bVar1;
  Body_c *pBVar2;
  Body_UpdateDesynced *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Framework_GameManager *pVVar3;
  Group *pGVar4;
  Body *pBVar5;
  Body_UpdateDesynced **ppBVar6;
  Nullable_float NStack_28;
  
  if ((bRam000000000864e6d0 & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_SyncCollider__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&UpdateDesynced_TypeInfo);
    bRam000000000864e6d0 = 1;
  }
  EnemyController__OnRecycleEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pBVar2 = Body_TypeInfo;
  pBVar5 = (Body *)self->body;
  if (pBVar5 == (Body *)0x0) {
    self->_body = (Body *)0x0;
LAB_074042d8:
    write_barrier(&self->_body);
    pBVar5 = self->_body;
    if (pBVar5 != (Body *)0x0) {
      (*pBVar5->klass->vt_setCircle)(self->_colliderSize,pBVar5,0,0,0,pBVar5->klass->mi_setCircle);
      pBVar5 = self->_body;
      self_00 = (Body_UpdateDesynced *)object_new(UpdateDesynced_TypeInfo);
      UpdateDesynced___ctor(self_00,self,(int)_MI_SyncCollider__,(void *)0x0);
      if (pBVar5 != (Body *)0x0) {
        ppBVar6 = &pBVar5->desyncedUpdate;
        *ppBVar6 = self_00;
        write_barrier(ppBVar6,self_00);
        self_01 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (cRam000000000862ed0e == '\0') {
          init_metadata(&Quaternion_TypeInfo);
          cRam000000000862ed0e = '\x01';
        }
        if (self_01 != (UnityEngine_Transform *)0x0) {
          Transform__set_rotation
                    (self_01,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),(void *)0x0)
          ;
          NStack_28.hasValue = false;
          NStack_28._1_3_ = 0;
          NStack_28.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_28,0.8,_MI_Nullable_float___ctor__);
          ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_28,(void *)0x0);
          pVVar3 = GM_TypeInfo->statics->Core;
          self->_attackPowerMultiplier = 1.0;
          if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pGVar4 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar3,(void *)0x0),
             pGVar4 != (Group *)0x0)) {
            Group__add(pGVar4,(PhaserGameObject *)self,(void *)0x0);
            pVVar3 = GM_TypeInfo->statics->Core;
            if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
               (pGVar4 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar3,(void *)0x0),
               pGVar4 != (Group *)0x0)) {
              Group__remove(pGVar4,(PhaserGameObject *)self,(void *)0x0);
              self->_isAttacking = false;
              self->ShouldMove = true;
              return;
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  bVar1 = Body_TypeInfo->field_0x130;
  if ((bVar1 <= (byte)pBVar5->klass->field_0x130) &&
     (*(Body_c **)(*(long *)&pBVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == Body_TypeInfo)) {
    self->_body = pBVar5;
    if ((bVar1 <= (byte)pBVar5->klass->field_0x130) &&
       (*(Body_c **)(*(long *)&pBVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) == pBVar2))
    goto LAB_074042d8;
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pBVar5,pBVar2);
}


//@@ 07404464 Wilson.Objects.Enemies.EnemyWrathAxe$$OnTeleportOnCull

void EnemyWrathAxe__OnTeleportOnCull(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  EnemyWrathAxe__CleanupAttack(self,a1);
  EnemyController__OnTeleportOnCull
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 074045e8 Wilson.Objects.Enemies.EnemyWrathAxe$$LateUpdate

void EnemyWrathAxe__LateUpdate(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  UnityEngine_Animator *self_00;
  float value;
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  value = 0.0;
  self_00 = self->_animator;
  if (self->IsTimeStopped == false) {
    if (cRam000000000863606b == '\0') {
      auVar1 = init_metadata(&PauseSystem_TypeInfo);
      cRam000000000863606b = '\x01';
    }
    if (PauseSystem_TypeInfo->statics->_paused == false) {
      value = self->_speedModifier;
    }
  }
  if (self_00 != (UnityEngine_Animator *)0x0) {
    Animator__set_speed(self_00,value,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar1._0_8_,auVar1._8_8_);
}


//@@ 07404668 Wilson.Objects.Enemies.EnemyWrathAxe$$OnUpdate

void EnemyWrathAxe__OnUpdate(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  void *a1_00;
  
  EnemyWrathAxe__SyncCollider(self,a1);
  EnemyWrathAxe__TryBeginSlashAttack(self,a1_00);
  if (self->ShouldMove != false) {
    EnemyController__OnUpdate
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x074046a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_UpdateDepth)(self,self->klass->mi_UpdateDepth);
  return;
}


//@@ 074048cc Wilson.Objects.Enemies.EnemyWrathAxe$$OnDrawGizmosSelected

void EnemyWrathAxe__OnDrawGizmosSelected(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Color value;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 center;
  
  if ((bRam000000000864e6d1 & 1) == 0) {
    init_metadata(&Application_TypeInfo);
    bRam000000000864e6d1 = 1;
  }
  EnemyController__OnDrawGizmosSelected
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Application__get_isPlaying((void *)0x0);
  if (bVar1) {
    value.b = 0.015686275;
    value.a = 1.0;
    value.r = 1.0;
    value.g = 0.92156863;
    Gizmos__set_color(value,(void *)0x0);
    if ((self->_flameSpriteSpawnTransform != (UnityEngine_Transform *)0x0) &&
       (self_00 = Component__get_transform
                            ((UnityEngine_Component *)self->_flameSpriteSpawnTransform,(void *)0x0),
       self_00 != (UnityEngine_Transform *)0x0)) {
      UVar2 = Transform__get_position(self_00,(void *)0x0);
      Gizmos__DrawWireSphere(UVar2,0.1,(void *)0x0);
      Gizmos__set_color((UnityEngine_Color)(ZEXT816(0x3f8000003f800000) << 0x40),(void *)0x0);
      if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
        UVar2 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        center.x = UVar2.x + (self->_originOffset).x;
        center.y = UVar2.y + (self->_originOffset).y;
        center.z = UVar2.z + (self->_originOffset).z;
        Gizmos__DrawWireSphere(center,0.1,(void *)0x0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 074049e8 Wilson.Objects.Enemies.EnemyWrathAxe$$Despawn

void EnemyWrathAxe__Despawn(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  Body_UpdateDesynced **ppBVar1;
  void *a1_00;
  
  if (self->_body != (Body *)0x0) {
    ppBVar1 = &self->_body->desyncedUpdate;
    *ppBVar1 = (Body_UpdateDesynced *)0x0;
    write_barrier(ppBVar1,0);
    self->_body = (Body *)0x0;
    write_barrier(&self->_body,0);
    EnemyWrathAxe__CleanupAttack(self,a1_00);
    if (self->_enemyRendererTransform != (UnityEngine_Transform *)0x0) {
      Transform__set_localPosition
                (self->_enemyRendererTransform,self->_rendererInitialPosition,(void *)0x0);
      EnemyController__Despawn
                ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404a4c Wilson.Objects.Enemies.EnemyWrathAxe$$SetFlipX

void EnemyWrathAxe__SetFlipX(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  void *a2;
  float fVar1;
  
  fVar1 = (self->_currentDirection).x;
  self->FlipX = 0.0 < fVar1;
  if (self->_animator != (UnityEngine_Animator *)0x0) {
    a2 = (void *)(ulong)(0.0 < fVar1);
    Animator__SetBool(self->_animator,self->_animationParameter_IsFlipped,0.0 < fVar1,(void *)0x0);
    EnemyWrathAxe__UpdateVFXPositions(self,self->FlipX,a2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404ae4 Wilson.Objects.Enemies.EnemyWrathAxe$$CalculateCurrentDirection

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__CalculateCurrentDirection(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  char cVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  
  if (self->_wandering == false) {
    if (self->_fixedDirection != false) goto LAB_07404b0c;
  }
  else {
    if (self->_fixedDirection == false) goto LAB_07404c40;
LAB_07404b0c:
    UVar5 = EnemyController__get_CurrentDirection
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    if ((UVar5.x != 0.0) ||
       (UVar5 = EnemyController__get_CurrentDirection
                          ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0),
       a1 = extraout_x1, UVar5.y != 0.0)) goto LAB_07404c40;
  }
  self_00 = EnemyWrathAxe__get_MovementTarget(self,a1);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar5 = Transform__get_position(self_00,(void *)0x0);
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar6 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      cVar1 = cRam000000000862ef6c;
      fVar2 = UVar5.x - (UVar6.x + (self->_originOffset).x);
      fVar3 = UVar5.y - (UVar6.y + (self->_originOffset).y);
      if (self->IsFleeing != false) {
        fVar3 = -fVar3;
        fVar2 = -fVar2;
      }
      (self->_currentDirection).x = fVar2;
      (self->_currentDirection).y = fVar3;
      if (cVar1 == '\0') {
        init_metadata(&Math_TypeInfo);
        fVar2 = (self->_currentDirection).x;
        fVar3 = (self->_currentDirection).y;
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar3 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
      if (fVar3 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        UVar4 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar4.x = (self->_currentDirection).x / fVar3;
        UVar4.y = (self->_currentDirection).y / fVar3;
      }
      self->_currentDirection = UVar4;
LAB_07404c40:
      if (self->_medusa != false) {
        self->_medusaElapsed = self->_medusaElapsed + 0.05;
        fVar3 = (float)func_0x07bc5de0();
        (self->_currentDirection).y = fVar3;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074046ac Wilson.Objects.Enemies.EnemyWrathAxe$$SyncCollider

void EnemyWrathAxe__SyncCollider(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  Body *pBVar1;
  float fVar2;
  Unity_Mathematics_float2 UVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  
  if (self->_body == (Body *)0x0) {
    return;
  }
  Body__updateBounds(self->_body,(void *)0x0);
  if (self->_colliderPosition != (UnityEngine_Transform *)0x0) {
    pBVar1 = self->_body;
    UVar8 = Transform__get_position(self->_colliderPosition,(void *)0x0);
    if ((self->body != (BaseBody *)0x0) && (self->_colliderPosition != (UnityEngine_Transform *)0x0)
       ) {
      fVar7 = self->body->_radius;
      fVar6 = (self->_floatingOffset).x;
      UVar9 = Transform__get_position(self->_colliderPosition,(void *)0x0);
      if ((self->body != (BaseBody *)0x0) && (pBVar1 != (Body *)0x0)) {
        fVar2 = self->body->_radius;
        fVar4 = (self->_floatingOffset).y;
        (pBVar1->_position).x = (UVar8.x - fVar7) + fVar6;
        (pBVar1->_position).y = (UVar9.y - fVar2) + fVar4;
        pBVar1 = self->_body;
        if (pBVar1 != (Body *)0x0) {
          UVar3 = pBVar1->_position;
          UVar5.x = UVar3.x + (pBVar1->_halfSize).x;
          UVar5.y = UVar3.y + (pBVar1->_halfSize).y;
          pBVar1->MinX = UVar3.x;
          pBVar1->MinY = UVar3.y;
          pBVar1->MaxX = UVar3.x + (pBVar1->_size).x;
          pBVar1->MaxY = UVar3.y + (pBVar1->_size).y;
          pBVar1->_center = UVar5;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404c78 Wilson.Objects.Enemies.EnemyWrathAxe$$SetFloatingOffset

void EnemyWrathAxe__SetFloatingOffset
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,UnityEngine_Vector3 offset,void *a2)

{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 value;
  
  (self->_floatingOffset).x = offset.x;
  self_00 = self->_EnemyRenderer;
  (self->_floatingOffset).y = offset.y;
  (self->_floatingOffset).z = offset.z;
  if ((self_00 != (UnityEngine_SpriteRenderer *)0x0) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
     self_01 != (UnityEngine_Transform *)0x0)) {
    value.z = offset.z + (self->_rendererInitialPosition).z;
    value.y = offset.y + (self->_rendererInitialPosition).y;
    value.x = offset.x + (self->_rendererInitialPosition).x;
    Transform__set_localPosition(self_01,value,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404ce4 Wilson.Objects.Enemies.EnemyWrathAxe$$OnSpeedModifierChanged

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__OnSpeedModifierChanged(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  long lVar2;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar3;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar4;
  Wilson_Objects_WrathAxeFlamesVfx *exists;
  float fVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000864e6d2 & 1) == 0) {
    init_metadata(&MI_Enumerator_WrathAxeFlamesVfx__Dispose__);
    init_metadata(&MI_Enumerator_WrathAxeFlamesVfx__MoveNext__);
    init_metadata(&MI_Enumerator_WrathAxeFlamesVfx__get_Current__);
    init_metadata(&MI_List_WrathAxeFlamesVfx__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6d2 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->WarmupForegroundVFX;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar3,(void *)0x0);
  if (bVar1) {
    if (self->WarmupForegroundVFX == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)
    goto LAB_07404ed0;
    pVVar4 = self->WarmupForegroundVFX->_spriteAnimation;
    bVar1 = EnemyController__get_MovementDisabled
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    fVar5 = 0.0;
    if (!bVar1) {
      fVar5 = self->_speedModifier;
    }
    if (pVVar4 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07404ed0;
    pVVar4->AnimationSpeedModifier = fVar5;
  }
  pVVar3 = self->WarmupBackgroundVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar3,(void *)0x0);
  if (bVar1) {
    if (self->WarmupBackgroundVFX == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)
    goto LAB_07404ed0;
    pVVar4 = self->WarmupBackgroundVFX->_spriteAnimation;
    bVar1 = EnemyController__get_MovementDisabled
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    fVar5 = 0.0;
    if (!bVar1) {
      fVar5 = self->_speedModifier;
    }
    if (pVVar4 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07404ed0;
    pVVar4->AnimationSpeedModifier = fVar5;
  }
  exists = self->_nextFlameVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,(void *)0x0);
  if (bVar1) {
    if (((self->_nextFlameVFX == (Wilson_Objects_WrathAxeFlamesVfx *)0x0) ||
        (pVVar3 = self->_nextFlameVFX->PhaserSprite,
        pVVar3 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) ||
       (pVVar4 = pVVar3->_spriteAnimation,
       pVVar4 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) goto LAB_07404ed0;
    pVVar4->AnimationSpeedModifier = self->_speedModifier;
  }
  if (self->_spawnedFlameVFX != (List_Wilson_Objects_WrathAxeFlamesVfx *)0x0) {
    List_object___GetEnumerator(self->_spawnedFlameVFX,_MI_List_WrathAxeFlamesVfx__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_WrathAxeFlamesVfx__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_WrathAxeFlamesVfx__Dispose__);
        return;
      }
      if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (*(long *)(lStack_38 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      lVar2 = *(long *)(*(long *)(lStack_38 + 0x50) + 0x30);
      if (lVar2 == 0) break;
      *(float *)(lVar2 + 0x4c) = self->_speedModifier;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_07404ed0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404f30 Wilson.Objects.Enemies.EnemyWrathAxe$$PauseAnimations

void EnemyWrathAxe__PauseAnimations(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar2;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar3;
  
  if ((bRam000000000864e6d3 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6d3 = 1;
  }
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pVVar3 = self->WarmupForegroundVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar3,(void *)0x0);
  if (bVar1) {
    if ((self->WarmupForegroundVFX == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
       (pVVar2 = self->WarmupForegroundVFX->_spriteAnimation,
       pVVar2 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) goto LAB_07404fec;
    pVVar2->AnimationSpeedModifier = 0.0;
  }
  pVVar3 = self->WarmupBackgroundVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar3,(void *)0x0);
  if (bVar1) {
    if ((self->WarmupBackgroundVFX == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
       (pVVar2 = self->WarmupBackgroundVFX->_spriteAnimation,
       pVVar2 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
LAB_07404fec:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pVVar2->AnimationSpeedModifier = 0.0;
  }
  return;
}


//@@ 07404ff0 Wilson.Objects.Enemies.EnemyWrathAxe$$ResumeAnimations

void EnemyWrathAxe__ResumeAnimations(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar2;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar3;
  float fVar4;
  
  if ((bRam000000000864e6d4 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6d4 = 1;
  }
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pVVar2 = self->WarmupForegroundVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar2,(void *)0x0);
  if (bVar1) {
    if (self->WarmupForegroundVFX == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)
    goto LAB_074050dc;
    pVVar3 = self->WarmupForegroundVFX->_spriteAnimation;
    bVar1 = EnemyController__get_MovementDisabled
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    fVar4 = 0.0;
    if (!bVar1) {
      fVar4 = self->_speedModifier;
    }
    if (pVVar3 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_074050dc;
    pVVar3->AnimationSpeedModifier = fVar4;
  }
  pVVar2 = self->WarmupBackgroundVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar2,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (self->WarmupBackgroundVFX != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    pVVar3 = self->WarmupBackgroundVFX->_spriteAnimation;
    bVar1 = EnemyController__get_MovementDisabled
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    fVar4 = 0.0;
    if (!bVar1) {
      fVar4 = self->_speedModifier;
    }
    if (pVVar3 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      pVVar3->AnimationSpeedModifier = fVar4;
      return;
    }
  }
LAB_074050dc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074050e0 Wilson.Objects.Enemies.EnemyWrathAxe$$BeginIdle

void EnemyWrathAxe__BeginIdle(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  self->_attackPowerMultiplier = 1.0;
  self->ShouldMove = true;
  return;
}


//@@ 07404768 Wilson.Objects.Enemies.EnemyWrathAxe$$TryBeginSlashAttack

void EnemyWrathAxe__TryBeginSlashAttack(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  
  if ((((self->_isAttacking == false) &&
       (self->_slashAttackCooldownTimer == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)) &&
      (self->IsTimeStopped == false)) &&
     (bVar1 = EnemyController__get_MovementDisabled
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0),
     !bVar1)) {
    if (cRam000000000863606b == '\0') {
      init_metadata(&PauseSystem_TypeInfo);
      cRam000000000863606b = '\x01';
    }
    if (PauseSystem_TypeInfo->statics->_paused == false) {
      if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
        UVar5 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        fVar4 = (self->_originOffset).y;
        pUVar2 = EnemyWrathAxe__get_MovementTarget(self,a1_00);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UVar6 = Transform__get_position(pUVar2,(void *)0x0);
          if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
            UVar7 = Transform__get_position(self->_cachedTransform,(void *)0x0);
            fVar3 = (float)func_0x05db0acc(UVar6.x,UVar6.y,UVar6.z,UVar7.x + (self->_originOffset).x
                                           ,UVar7.y + (self->_originOffset).y,
                                           UVar7.z + (self->_originOffset).z,0);
            if (self->SlashDistance * 0.6 < fVar3) {
              return;
            }
            pUVar2 = EnemyWrathAxe__get_MovementTarget(self,a1_01);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UVar6 = Transform__get_position(pUVar2,(void *)0x0);
              if (self->_targetDistanceY < ABS((UVar5.y + fVar4) - UVar6.y)) {
                return;
              }
              EnemyWrathAxe__BeginSlashAttack(self,a1_02);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 074050f4 Wilson.Objects.Enemies.EnemyWrathAxe$$BeginSlashAttack

void EnemyWrathAxe__BeginSlashAttack(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  Group *pGVar3;
  void *a1_00;
  VampireSurvivors_Framework_GM_static *pVVar4;
  BaseBody *pBVar5;
  
  if ((bRam000000000864e6d5 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e6d5 = 1;
  }
  pVVar1 = GM_TypeInfo;
  self->_isAttacking = true;
  pVVar4 = pVVar1->statics;
  self->_attackPowerMultiplier = self->_slashAttackPowerMultiplier;
  pVVar2 = pVVar4->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pGVar3 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar2,(void *)0x0),
     pGVar3 != (Group *)0x0)) {
    Group__remove(pGVar3,(PhaserGameObject *)self,(void *)0x0);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pGVar3 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar2,(void *)0x0),
       pGVar3 != (Group *)0x0)) {
      Group__add(pGVar3,(PhaserGameObject *)self,(void *)0x0);
      pBVar5 = self->body;
      self->ShouldMove = false;
      if (pBVar5 != (BaseBody *)0x0) {
        (pBVar5->_velocity).x = 0.0;
        (pBVar5->_velocity).y = 0.0;
        if (self->_animator != (UnityEngine_Animator *)0x0) {
          Animator__SetTrigger(self->_animator,self->_animationTrigger_BeginAttack,(void *)0x0);
          EnemyWrathAxe__PlayWarningZone(self,a1_00);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07405400 Wilson.Objects.Enemies.EnemyWrathAxe$$OnSwingDown

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__OnSwingDown(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  
  if ((bRam000000000864e6d6 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e6d6 = 1;
    a1 = extraout_x1;
  }
  EnemyWrathAxe__PlayWarmupVFX(self,a1);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  fVar2 = Random__get_value((void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != (void *)0x0) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x18aa,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074057b0 Wilson.Objects.Enemies.EnemyWrathAxe$$BeginSlash

void EnemyWrathAxe__BeginSlash(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  EnemyWrathAxe__SpawnFlameSprite(self,a1);
  return;
}


//@@ 07405834 Wilson.Objects.Enemies.EnemyWrathAxe$$EndAttack

void EnemyWrathAxe__EndAttack(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  if (self->_animator != (UnityEngine_Animator *)0x0) {
    Animator__SetTrigger(self->_animator,self->_animationTrigger_ResetAttack,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07405854 Wilson.Objects.Enemies.EnemyWrathAxe$$ResetAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__ResetAttack(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  Group *pGVar3;
  float duration;
  
  if ((bRam000000000864e6d7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__ResetAttack_b__65_0__);
    init_metadata(&GM_TypeInfo);
    bRam000000000864e6d7 = 1;
  }
  if (self->_isAttacking == false) {
    return;
  }
  if (self->_animator != (UnityEngine_Animator *)0x0) {
    Animator__ResetTrigger(self->_animator,self->_animationTrigger_BeginAttack,(void *)0x0);
    if (self->_animator != (UnityEngine_Animator *)0x0) {
      Animator__ResetTrigger(self->_animator,self->_animationTrigger_ResetAttack,(void *)0x0);
      duration = self->_slashAttackCooldown;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__ResetAttack_b__65_0__,(void *)0x0);
      pVVar1 = TimerHelper__RegisterMillis
                         (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                          0,(void *)0x0);
      self->_slashAttackCooldownTimer = pVVar1;
      write_barrier(&self->_slashAttackCooldownTimer,pVVar1);
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pGVar3 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar2,(void *)0x0),
         pGVar3 != (Group *)0x0)) {
        Group__add(pGVar3,(PhaserGameObject *)self,(void *)0x0);
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pGVar3 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar2,(void *)0x0),
           pGVar3 != (Group *)0x0)) {
          Group__remove(pGVar3,(PhaserGameObject *)self,(void *)0x0);
          self->_isAttacking = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404480 Wilson.Objects.Enemies.EnemyWrathAxe$$CleanupAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__CleanupAttack(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  Group *pGVar2;
  
  if ((bRam000000000864e6d8 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e6d8 = 1;
  }
  if (self->_isAttacking == false) {
    return;
  }
  self->_attackPowerMultiplier = 1.0;
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != (UnityEngine_Transform *)0x0) {
    Transform__set_rotation
              (self_00,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),(void *)0x0);
    if (self->_animator != (UnityEngine_Animator *)0x0) {
      Animator__Play(self->_animator,self->_animationState_Idle,(void *)0x0);
      if (self->_animator != (UnityEngine_Animator *)0x0) {
        Animator__ResetTrigger(self->_animator,self->_animationTrigger_BeginAttack,(void *)0x0);
        if (self->_animator != (UnityEngine_Animator *)0x0) {
          Animator__ResetTrigger(self->_animator,self->_animationTrigger_ResetAttack,(void *)0x0);
          if (self->_slashAttackCooldownTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0
             ) {
            Timer__Cancel(self->_slashAttackCooldownTimer,(void *)0x0);
          }
          self->_slashAttackCooldownTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
          write_barrier(&self->_slashAttackCooldownTimer,0);
          pVVar1 = GM_TypeInfo->statics->Core;
          if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar1,(void *)0x0),
             pGVar2 != (Group *)0x0)) {
            Group__add(pGVar2,(PhaserGameObject *)self,(void *)0x0);
            pVVar1 = GM_TypeInfo->statics->Core;
            if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
               (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar1,(void *)0x0),
               pGVar2 != (Group *)0x0)) {
              Group__remove(pGVar2,(PhaserGameObject *)self,(void *)0x0);
              self->_isAttacking = false;
              self->ShouldMove = true;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404a94 Wilson.Objects.Enemies.EnemyWrathAxe$$UpdateVFXPositions

void EnemyWrathAxe__UpdateVFXPositions
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,bool isFlipped,void *a2)

{
  UnityEngine_Transform *self_00;
  float fVar1;
  UnityEngine_Vector3 value;
  
  if (self->ShouldMove == false) {
    return;
  }
  self_00 = self->_flameSpriteSpawnTransform;
  if (isFlipped) {
    if (self_00 == (UnityEngine_Transform *)0x0) {
LAB_07404ae0:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    fVar1 = -(self->_flameSpriteSpawnPosition).x;
  }
  else {
    if (self_00 == (UnityEngine_Transform *)0x0) goto LAB_07404ae0;
    fVar1 = (self->_flameSpriteSpawnPosition).x;
  }
  value.z = (self->_flameSpriteSpawnPosition).z;
  value.y = (self->_flameSpriteSpawnPosition).y;
  value.x = fVar1;
  Transform__set_localPosition(self_00,value,(void *)0x0);
  return;
}


//@@ 074051c0 Wilson.Objects.Enemies.EnemyWrathAxe$$PlayWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__PlayWarningZone(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  int warningHeightPx;
  int warningWidthPx;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar3;
  System_Action *self_01;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  
  if ((bRam000000000864e6d9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningZoneCompleted__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    bRam000000000864e6d9 = 1;
  }
  bVar1 = self->FlipX;
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (bVar1 == false) {
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_074053fc;
    UVar12 = Transform__get_position(pUVar2,(void *)0x0);
    fVar4 = UVar12.x;
    fVar8 = (self->_floatingOffset).x;
    fVar9 = self->SlashDistance;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_074053fc;
    UVar12 = Transform__get_position(pUVar2,(void *)0x0);
    fVar6 = UVar12.y;
    fVar5 = -0.5;
  }
  else {
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_074053fc;
    UVar12 = Transform__get_position(pUVar2,(void *)0x0);
    fVar4 = UVar12.x;
    fVar8 = (self->_floatingOffset).x;
    fVar9 = self->SlashDistance;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_074053fc;
    UVar12 = Transform__get_position(pUVar2,(void *)0x0);
    fVar6 = UVar12.y;
    fVar5 = 0.5;
  }
  fVar7 = self->_warningZoneOffsetY;
  fVar10 = self->SlashDistance;
  fVar11 = self->_warningZoneHeight;
  self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
    UVar12.y = fVar6 + fVar7;
    UVar12.x = fVar4 + fVar8 + fVar9 * fVar5;
    UVar12.z = 0.0;
    pWVar3 = ObjectPool__GetObjectComponent_object_
                       (self_00,UVar12,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    self->_warningZoneInstance = pWVar3;
    write_barrier(&self->_warningZoneInstance,pWVar3);
    pWVar3 = self->_warningZoneInstance;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_OnWarningZoneCompleted__,(void *)0x0);
    if (pWVar3 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__add_OnWarningCompleted(pWVar3,self_01,(void *)0x0);
      pWVar3 = self->_warningZoneInstance;
      if (pWVar3 != (Wilson_Objects_WarningZone *)0x0) {
        fVar11 = fVar11 * 100.0;
        fVar10 = fVar10 * 100.0;
        warningHeightPx = -0x80000000;
        if (fVar11 != INFINITY) {
          warningHeightPx = (int)fVar11;
        }
        warningWidthPx = -0x80000000;
        if (fVar10 != INFINITY) {
          warningWidthPx = (int)fVar10;
        }
        WarningZone__PlayRectWarning
                  (pWVar3,warningWidthPx,warningHeightPx,0,self->_warningZoneDuration,2,true,true,
                   true,true,-1.0,1.0,(void *)0x0);
        return;
      }
    }
  }
LAB_074053fc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074059a8 Wilson.Objects.Enemies.EnemyWrathAxe$$StopWarningZone

void EnemyWrathAxe__StopWarningZone(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  Wilson_Objects_WarningZone *pWVar2;
  
  if ((bRam000000000864e6da & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6da = 1;
    a1 = extraout_x1;
  }
  pWVar2 = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pWVar2,(void *)0x0);
  if (bVar1) {
    pWVar2 = self->_warningZoneInstance;
    EnemyWrathAxe__ClearWarningZone(self,a1_00);
    if (pWVar2 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__Cleanup(pWVar2,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 07405b08 Wilson.Objects.Enemies.EnemyWrathAxe$$OnWarningZoneCompleted

void EnemyWrathAxe__OnWarningZoneCompleted(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  Wilson_Objects_WarningZone *exists;
  
  if ((bRam000000000864e6db & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6db = 1;
    a1 = extraout_x1;
  }
  exists = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,(void *)0x0);
  if (bVar1) {
    EnemyWrathAxe__ClearWarningZone(self,a1_00);
    return;
  }
  return;
}


//@@ 07405a34 Wilson.Objects.Enemies.EnemyWrathAxe$$ClearWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__ClearWarningZone(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  Wilson_Objects_WarningZone *pWVar2;
  
  if ((bRam000000000864e6dc & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningZoneCompleted__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6dc = 1;
    a1 = extraout_x1;
  }
  pWVar2 = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pWVar2 = self->_warningZoneInstance;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnWarningZoneCompleted__,(void *)0x0);
    if (pWVar2 == (Wilson_Objects_WarningZone *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    WarningZone__remove_OnWarningCompleted(pWVar2,self_00,(void *)0x0);
  }
  self->_warningZoneInstance = (Wilson_Objects_WarningZone *)0x0;
  write_barrier(&self->_warningZoneInstance,0);
  return;
}


//@@ 07405b7c Wilson.Objects.Enemies.EnemyWrathAxe$$get_WarmupForegroundVFX

VampireSurvivors_Framework_Phaser_PhaserSprite *
EnemyWrathAxe__get_WarmupForegroundVFX(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  return self->WarmupForegroundVFX;
}


//@@ 07405b84 Wilson.Objects.Enemies.EnemyWrathAxe$$set_WarmupForegroundVFX

void EnemyWrathAxe__set_WarmupForegroundVFX
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,
               VampireSurvivors_Framework_Phaser_PhaserSprite *value,void *a2)

{
  self->WarmupForegroundVFX = value;
  write_barrier(&self->WarmupForegroundVFX);
  return;
}


//@@ 07405b94 Wilson.Objects.Enemies.EnemyWrathAxe$$get_WarmupBackgroundVFX

VampireSurvivors_Framework_Phaser_PhaserSprite *
EnemyWrathAxe__get_WarmupBackgroundVFX(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  return self->WarmupBackgroundVFX;
}


//@@ 07405b9c Wilson.Objects.Enemies.EnemyWrathAxe$$set_WarmupBackgroundVFX

void EnemyWrathAxe__set_WarmupBackgroundVFX
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,
               VampireSurvivors_Framework_Phaser_PhaserSprite *value,void *a2)

{
  self->WarmupBackgroundVFX = value;
  write_barrier(&self->WarmupBackgroundVFX);
  return;
}


//@@ 07405bac Wilson.Objects.Enemies.EnemyWrathAxe$$InitWarmupVFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__InitWarmupVFX
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,UnityEngine_Vector2 position,void *a2)

{
  VampireSurvivors_Framework_Phaser_PhaserSprite **ppVVar1;
  int iVar2;
  bool bVar3;
  VampireSurvivors_Framework_Phaser_PhaserWorld *pVVar4;
  void *pvVar5;
  System_Action *pSVar6;
  void *extraout_x1;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar7;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar8;
  
  if ((bRam000000000864e6dd & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__InitWarmupVFX_g__OnAnimationComplete_87_0__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__E_Cha_WrathAxe_FlameF__);
    init_metadata(&STR__E_Cha_WrathAxe_FlameB__);
    init_metadata(&STR__play_);
    init_metadata(&STR__E_Cha_WrathAxe_FlameF_01_);
    init_metadata(&STR__E_Cha_WrathAxe_FlameB_01_);
    init_metadata(&STR__AOS_Enemies_Bok_);
    bRam000000000864e6dd = 1;
    a2 = extraout_x1;
  }
  pVVar7 = self->WarmupForegroundVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a2);
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar7,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pVVar4 = PhaserWorld__get_Instance((void *)0x0);
    if (pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) goto LAB_07405f08;
    ppVVar1 = &self->WarmupForegroundVFX;
    pVVar7 = PhaserWorld__AddPhaserSprite
                       (pVVar4,position,_STR__AOS_Enemies_Bok_,_STR__E_Cha_WrathAxe_FlameF_01_,
                        (void *)0x0);
    *ppVVar1 = pVVar7;
    write_barrier(ppVVar1,pVVar7);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (_STR__E_Cha_WrathAxe_FlameF__,1,6,_STR__AOS_Enemies_Bok_,2,(void *)0x0);
    if (*ppVVar1 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) goto LAB_07405f08;
    pVVar8 = (*ppVVar1)->_spriteAnimation;
    iVar2 = self->_warmupFPS;
    pSVar6 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar6,self,(int)_MI__InitWarmupVFX_g__OnAnimationComplete_87_0__,(void *)0x0);
    if (pVVar8 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07405f08;
    BaseSpriteAnimation__AddAnimation
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar8,_STR__play_,pvVar5,iVar2,
               false,false,pSVar6,true,0.0,(void *)0x0);
    if (*ppVVar1 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) goto LAB_07405f08;
    PhaserSprite__setVisible(*ppVVar1,false,(void *)0x0);
  }
  pVVar7 = self->WarmupBackgroundVFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar7,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pVVar4 = PhaserWorld__get_Instance((void *)0x0);
  if (pVVar4 != (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) {
    ppVVar1 = &self->WarmupBackgroundVFX;
    pVVar7 = PhaserWorld__AddPhaserSprite
                       (pVVar4,position,_STR__AOS_Enemies_Bok_,_STR__E_Cha_WrathAxe_FlameB_01_,
                        (void *)0x0);
    *ppVVar1 = pVVar7;
    write_barrier(ppVVar1,pVVar7);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pvVar5 = SpriteManager__GetAnimationFrames
                       (_STR__E_Cha_WrathAxe_FlameB__,1,6,_STR__AOS_Enemies_Bok_,2,(void *)0x0);
    if (*ppVVar1 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      pVVar8 = (*ppVVar1)->_spriteAnimation;
      iVar2 = self->_warmupFPS;
      pSVar6 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar6,self,(int)_MI__InitWarmupVFX_g__OnAnimationComplete_87_0__,(void *)0x0);
      if (pVVar8 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
        BaseSpriteAnimation__AddAnimation
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar8,_STR__play_,pvVar5,iVar2,
                   false,false,pSVar6,true,0.0,(void *)0x0);
        if (*ppVVar1 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
          PhaserSprite__setVisible(*ppVVar1,false,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_07405f08:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07405500 Wilson.Objects.Enemies.EnemyWrathAxe$$PlayWarmupVFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__PlayWarmupVFX(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *pUVar4;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a2;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 v_00;
  
  if ((bRam000000000864e6de & 1) == 0) {
    init_metadata(&STR__play_);
    bRam000000000864e6de = 1;
  }
  bVar1 = self->FlipX;
  pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (bVar1 == false) {
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_074057ac;
    UVar10 = Transform__get_position(pUVar3,(void *)0x0);
    fVar7 = UVar10.y + (self->_floatingOffset).y;
    fVar8 = (self->_warmupOffset).y;
    fVar9 = (UVar10.x + (self->_floatingOffset).x) - (self->_warmupOffset).x;
    a2 = extraout_x1_00;
  }
  else {
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_074057ac;
    UVar10 = Transform__get_position(pUVar3,(void *)0x0);
    fVar7 = UVar10.y + (self->_floatingOffset).y;
    fVar8 = (self->_warmupOffset).y;
    fVar9 = UVar10.x + (self->_floatingOffset).x + (self->_warmupOffset).x;
    a2 = extraout_x1;
  }
  fVar7 = fVar7 + fVar8;
  position.y = fVar7;
  position.x = fVar9;
  EnemyWrathAxe__InitWarmupVFX(self,position,a2);
  pVVar6 = self->WarmupForegroundVFX;
  iVar2 = ArcadeSprite__get_depth((ArcadeSprite *)self,(void *)0x0);
  if (pVVar6 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    PhaserSprite__setDepth(pVVar6,iVar2 + 1,(void *)0x0);
    if (self->WarmupForegroundVFX != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      PhaserSprite__setFlipX(self->WarmupForegroundVFX,self->FlipX == false,(void *)0x0);
      pVVar6 = self->WarmupForegroundVFX;
      v.y = fVar7;
      v.x = fVar9;
      UVar10._0_8_ = float2__op_Implicit(v,(void *)0x0);
      if (pVVar6 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
        pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar6,(void *)0x0);
        pUVar4 = Component__get_transform((UnityEngine_Component *)pVVar6,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UVar11 = Transform__get_position(pUVar4,(void *)0x0);
          UVar10.z = UVar11.z;
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            Transform__set_position(pUVar3,UVar10,(void *)0x0);
            pVVar6 = self->WarmupForegroundVFX;
            if ((pVVar6 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
               (pVVar6->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
              pVVar6->_spriteAnimation->AnimationSpeedModifier = self->_speedModifier;
              PhaserSprite__setVisible(pVVar6,true,(void *)0x0);
              if ((self->WarmupForegroundVFX !=
                   (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
                 (pVVar5 = self->WarmupForegroundVFX->_spriteAnimation,
                 pVVar5 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
                BaseSpriteAnimation__Play
                          ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar5,_STR__play_,
                           (void *)0x0);
                pVVar6 = self->WarmupBackgroundVFX;
                iVar2 = ArcadeSprite__get_depth((ArcadeSprite *)self,(void *)0x0);
                if (pVVar6 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                  PhaserSprite__setDepth(pVVar6,iVar2 + -1,(void *)0x0);
                  if (self->WarmupBackgroundVFX !=
                      (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                    PhaserSprite__setFlipX
                              (self->WarmupBackgroundVFX,self->FlipX == false,(void *)0x0);
                    pVVar6 = self->WarmupBackgroundVFX;
                    v_00.y = fVar7 + (self->_warmupBackgroundOffset).y;
                    if (self->FlipX == false) {
                      fVar9 = fVar9 - (self->_warmupBackgroundOffset).x;
                    }
                    else {
                      fVar9 = fVar9 + (self->_warmupBackgroundOffset).x;
                    }
                    v_00.x = fVar9;
                    UVar11._0_8_ = float2__op_Implicit(v_00,(void *)0x0);
                    if (pVVar6 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                      pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar6,(void *)0x0)
                      ;
                      pUVar4 = Component__get_transform((UnityEngine_Component *)pVVar6,(void *)0x0)
                      ;
                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                        UVar10 = Transform__get_position(pUVar4,(void *)0x0);
                        UVar11.z = UVar10.z;
                        if (pUVar3 != (UnityEngine_Transform *)0x0) {
                          Transform__set_position(pUVar3,UVar11,(void *)0x0);
                          pVVar6 = self->WarmupBackgroundVFX;
                          if ((pVVar6 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
                             (pVVar6->_spriteAnimation !=
                              (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
                            pVVar6->_spriteAnimation->AnimationSpeedModifier = self->_speedModifier;
                            PhaserSprite__setVisible(pVVar6,true,(void *)0x0);
                            if ((self->WarmupBackgroundVFX !=
                                 (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
                               (pVVar5 = self->WarmupBackgroundVFX->_spriteAnimation,
                               pVVar5 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
                              BaseSpriteAnimation__Play
                                        ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar5,
                                         _STR__play_,(void *)0x0);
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
    }
  }
LAB_074057ac:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07404034 Wilson.Objects.Enemies.EnemyWrathAxe$$InitFlameVFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__InitFlameVFX(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  Array_QFSW_MOP2_ObjectPool **ppAVar1;
  bool bVar2;
  Array_QFSW_MOP2_ObjectPool *pAVar3;
  QFSW_MOP2_ObjectPool *pQVar4;
  long lVar5;
  undefined8 uVar6;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  Wilson_Objects_WrathAxeFlamesVfx *pWVar7;
  
  if ((bRam000000000864e6df & 1) == 0) {
    init_metadata(&ObjectPool___TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e6df = 1;
    a1 = extraout_x1;
  }
  if (self->_flameVFXPools != (Array_QFSW_MOP2_ObjectPool *)0x0) {
LAB_07404180:
    pWVar7 = self->_nextFlameVFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo,a1);
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pWVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pWVar7 = EnemyWrathAxe__FindAvailableFlameSprite(self,a1_00);
      self->_nextFlameVFX = pWVar7;
      write_barrier(&self->_nextFlameVFX);
      return;
    }
    return;
  }
  ppAVar1 = &self->_flameVFXPools;
  pAVar3 = (Array_QFSW_MOP2_ObjectPool *)func_0x03688194(_ObjectPool___TypeInfo,3);
  *ppAVar1 = pAVar3;
  write_barrier(ppAVar1,pAVar3);
  pAVar3 = *ppAVar1;
  pQVar4 = HeroVfxManager__GetPool(0x13ee,(void *)0x0);
  if (pAVar3 != (Array_QFSW_MOP2_ObjectPool *)0x0) {
    if ((pQVar4 != (QFSW_MOP2_ObjectPool *)0x0) &&
       (lVar5 = func_0x03688228(pQVar4,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar5 == 0)) {
LAB_074041ec:
      uVar6 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar6,0);
    }
    if (pAVar3->length != 0) {
      pAVar3->items[0] = pQVar4;
      write_barrier(pAVar3->items,pQVar4);
      pAVar3 = *ppAVar1;
      pQVar4 = HeroVfxManager__GetPool(0x13ef,(void *)0x0);
      if (pAVar3 == (Array_QFSW_MOP2_ObjectPool *)0x0) goto LAB_074041e4;
      if ((pQVar4 != (QFSW_MOP2_ObjectPool *)0x0) &&
         (lVar5 = func_0x03688228(pQVar4,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar5 == 0))
      goto LAB_074041ec;
      if ((pAVar3->length & 0xfffffffeU) != 0) {
        pAVar3->items[1] = pQVar4;
        write_barrier(pAVar3->items + 1,pQVar4);
        pAVar3 = *ppAVar1;
        pQVar4 = HeroVfxManager__GetPool(0x13f0,(void *)0x0);
        if (pAVar3 == (Array_QFSW_MOP2_ObjectPool *)0x0) goto LAB_074041e4;
        if ((pQVar4 != (QFSW_MOP2_ObjectPool *)0x0) &&
           (lVar5 = func_0x03688228(pQVar4,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar5 == 0))
        goto LAB_074041ec;
        if (2 < (uint)pAVar3->length) {
          pAVar3->items[2] = pQVar4;
          write_barrier(pAVar3->items + 2,pQVar4);
          a1 = extraout_x1_00;
          goto LAB_07404180;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_range();
  }
LAB_074041e4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07405f0c Wilson.Objects.Enemies.EnemyWrathAxe$$FindAvailableFlameSprite

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Wilson_Objects_WrathAxeFlamesVfx *
EnemyWrathAxe__FindAvailableFlameSprite(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  undefined8 uVar1;
  uint uVar2;
  Wilson_Objects_WrathAxeFlamesVfx *self_00;
  UnityEngine_GameObject *self_01;
  System_Delegate *pSVar3;
  void *pvVar4;
  long lVar5;
  Array_QFSW_MOP2_ObjectPool *pAVar6;
  void **ppvVar7;
  System_Delegate *a;
  undefined8 uVar8;
  
  if ((bRam000000000864e6e0 & 1) == 0) {
    init_metadata(&Action_WrathAxeFlamesVfx__TypeInfo);
    init_metadata(&MI__FindAvailableFlameSprite_g__OnAnimationComplete_96_0__);
    init_metadata(&MI_GetObjectComponent_WrathAxeFlamesVfx___);
    bRam000000000864e6e0 = 1;
  }
  if (self->_flameVFXPools != (Array_QFSW_MOP2_ObjectPool *)0x0) {
    uVar2 = Random__Range(0,self->_flameVFXPools->length,(void *)0x0);
    pAVar6 = self->_flameVFXPools;
    if (pAVar6 != (Array_QFSW_MOP2_ObjectPool *)0x0) {
      if ((uint)pAVar6->length <= uVar2) {
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      if ((pAVar6->items[(int)uVar2] != (QFSW_MOP2_ObjectPool *)0x0) &&
         (self_00 = ObjectPool__GetObjectComponent_object_
                              (pAVar6->items[(int)uVar2],_MI_GetObjectComponent_WrathAxeFlamesVfx___
                              ), self_00 != (Wilson_Objects_WrathAxeFlamesVfx *)0x0)) {
        WrathAxeFlamesVfx__TryInit(self_00,(void *)0x0);
        self_01 = Component__get_gameObject((UnityEngine_Component *)self_00,(void *)0x0);
        if (self_01 != (UnityEngine_GameObject *)0x0) {
          GameObject__SetActive(self_01,false,(void *)0x0);
          ppvVar7 = &self_00->OnComplete;
          a = *ppvVar7;
          pSVar3 = (System_Delegate *)object_new(_Action_WrathAxeFlamesVfx__TypeInfo);
          Action_object____ctor
                    (pSVar3,self,(int)_MI__FindAvailableFlameSprite_g__OnAnimationComplete_96_0__,
                     (void *)0x0);
          pSVar3 = Delegate__Combine(a,pSVar3,(void *)0x0);
          uVar8 = _Action_WrathAxeFlamesVfx__TypeInfo;
          if (pSVar3 != (System_Delegate *)0x0) {
            pvVar4 = (void *)func_0x03688228(pSVar3,_Action_WrathAxeFlamesVfx__TypeInfo);
            uVar1 = _Action_WrathAxeFlamesVfx__TypeInfo;
            if (pvVar4 != (void *)0x0) {
              *ppvVar7 = pvVar4;
              lVar5 = func_0x03688228(pSVar3,uVar1);
              uVar8 = uVar1;
              if (lVar5 != 0) goto LAB_07406058;
            }
                    /* WARNING: Subroutine does not return */
            throw_cast(pSVar3,uVar8);
          }
          lVar5 = 0;
          *ppvVar7 = (void *)0x0;
LAB_07406058:
          write_barrier(ppvVar7,lVar5);
          return self_00;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07406080 Wilson.Objects.Enemies.EnemyWrathAxe$$TrySpawnFlameSprite

void EnemyWrathAxe__TrySpawnFlameSprite(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *self_01;
  void *a1_00;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector2 UVar6;
  
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar5 = Transform__get_position(self_00,(void *)0x0);
    fVar2 = (self->_lastFlameSpritePosition).x;
    fVar4 = (self->_lastFlameSpritePosition).y;
    fVar3 = (self->_lastFlameSpritePosition).z;
    if (cRam000000000862edda == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862edda = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (((self->_nextFlameVFX != (Wilson_Objects_WrathAxeFlamesVfx *)0x0) &&
        (pVVar1 = self->_nextFlameVFX->PhaserSprite,
        pVVar1 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) &&
       (self_01 = pVVar1->_spriteRenderer, self_01 != (UnityEngine_SpriteRenderer *)0x0)) {
      fVar4 = UVar5.y - fVar4;
      fVar2 = UVar5.x - fVar2;
      fVar3 = UVar5.z - fVar3;
      UVar6 = SpriteRenderer__get_size(self_01,(void *)0x0);
      if (UVar6.x < SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4)) {
        EnemyWrathAxe__SpawnFlameSprite(self,a1_00);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074057b4 Wilson.Objects.Enemies.EnemyWrathAxe$$SpawnFlameSprite

void EnemyWrathAxe__SpawnFlameSprite(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  void *a3;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    UVar2 = Transform__get_position(pUVar1,(void *)0x0);
    pUVar1 = self->_flameSpriteSpawnTransform;
    (self->_lastFlameSpritePosition).x = UVar2.x;
    (self->_lastFlameSpritePosition).y = UVar2.y;
    (self->_lastFlameSpritePosition).z = UVar2.z;
    if ((pUVar1 != (UnityEngine_Transform *)0x0) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)pUVar1,(void *)0x0),
       pUVar1 != (UnityEngine_Transform *)0x0)) {
      UVar2 = Transform__get_position(pUVar1,(void *)0x0);
      if ((self->_flameSpriteSpawnTransform != (UnityEngine_Transform *)0x0) &&
         (pUVar1 = Component__get_transform
                             ((UnityEngine_Component *)self->_flameSpriteSpawnTransform,(void *)0x0)
         , pUVar1 != (UnityEngine_Transform *)0x0)) {
        UVar3 = Transform__get_position(pUVar1,(void *)0x0);
        EnemyWrathAxe__SpawnFlameSprite(self,UVar2.x,UVar3.y,a3);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07406180 Wilson.Objects.Enemies.EnemyWrathAxe$$SpawnFlameSprite

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe__SpawnFlameSprite
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,float x,float y,void *a3)

{
  Wilson_Objects_WrathAxeFlamesVfx **ppWVar1;
  uint uVar2;
  long lVar3;
  UnityEngine_Transform *self_00;
  List_Wilson_Objects_WrathAxeFlamesVfx *self_01;
  UnityEngine_GameObject *self_02;
  Wilson_Objects_WrathAxeFlamesVfx *pWVar4;
  void *a1;
  Array_Wilson_Objects_WrathAxeFlamesVfx *pAVar5;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar6;
  UnityEngine_Vector3 value;
  
  if ((bRam000000000864e6e1 & 1) == 0) {
    init_metadata(&MI_List_WrathAxeFlamesVfx__Add__);
    bRam000000000864e6e1 = 1;
  }
  if (self->_nextFlameVFX != (Wilson_Objects_WrathAxeFlamesVfx *)0x0) {
    WrathAxeFlamesVfx__SetFlipX(self->_nextFlameVFX,self->FlipX,(void *)0x0);
    if ((self->_nextFlameVFX != (Wilson_Objects_WrathAxeFlamesVfx *)0x0) &&
       (self_00 = Component__get_transform((UnityEngine_Component *)self->_nextFlameVFX,(void *)0x0)
       , self_00 != (UnityEngine_Transform *)0x0)) {
      ppWVar1 = &self->_nextFlameVFX;
      value.y = y;
      value.x = x;
      value.z = 0.0;
      Transform__set_position(self_00,value,(void *)0x0);
      if (*ppWVar1 != (Wilson_Objects_WrathAxeFlamesVfx *)0x0) {
        WrathAxeFlamesVfx__Play(*ppWVar1,(void *)0x0);
        lVar3 = _MI_List_WrathAxeFlamesVfx__Add__;
        self_01 = self->_spawnedFlameVFX;
        if (self_01 != (List_Wilson_Objects_WrathAxeFlamesVfx *)0x0) {
          pAVar5 = self_01->_items;
          pWVar4 = self->_nextFlameVFX;
          self_01->_version = self_01->_version + 1;
          if (pAVar5 != (Array_Wilson_Objects_WrathAxeFlamesVfx *)0x0) {
            uVar2 = self_01->_size;
            if (uVar2 < (uint)pAVar5->length) {
              self_01->_size = uVar2 + 1;
              pAVar5->items[(int)uVar2] = pWVar4;
              write_barrier(pAVar5->items + (int)uVar2);
            }
            else {
              List_object___AddWithResize
                        (self_01,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pWVar4 = *ppWVar1;
            if (((pWVar4 != (Wilson_Objects_WrathAxeFlamesVfx *)0x0) &&
                (pWVar4->PhaserSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) &&
               (pVVar6 = pWVar4->PhaserSprite->_spriteAnimation,
               pVVar6 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
              pVVar6->AnimationSpeedModifier = self->_speedModifier;
              self_02 = Component__get_gameObject((UnityEngine_Component *)pWVar4,(void *)0x0);
              if (self_02 != (UnityEngine_GameObject *)0x0) {
                GameObject__SetActive(self_02,true,(void *)0x0);
                pWVar4 = EnemyWrathAxe__FindAvailableFlameSprite(self,a1);
                self->_nextFlameVFX = pWVar4;
                write_barrier(ppWVar1);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074063b8 Wilson.Objects.Enemies.EnemyWrathAxe$$<ResetAttack>b__65_0

void EnemyWrathAxe___ResetAttack_b__65_0(Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  self->_slashAttackCooldownTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_slashAttackCooldownTimer,0);
  return;
}


//@@ 074063cc Wilson.Objects.Enemies.EnemyWrathAxe$$<InitWarmupVFX>g__OnAnimationComplete|87_0

void EnemyWrathAxe___InitWarmupVFX_g__OnAnimationComplete_87_0
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,void *a1)

{
  if (self->WarmupForegroundVFX != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    PhaserSprite__setVisible(self->WarmupForegroundVFX,false,(void *)0x0);
    if (self->WarmupBackgroundVFX != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      PhaserSprite__setVisible(self->WarmupBackgroundVFX,false,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07406404 Wilson.Objects.Enemies.EnemyWrathAxe$$<FindAvailableFlameSprite>g__OnAnimationComplete|96_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxe___FindAvailableFlameSprite_g__OnAnimationComplete_96_0
               (Wilson_Objects_Enemies_EnemyWrathAxe *self,Wilson_Objects_WrathAxeFlamesVfx *sender,
               void *a2)

{
  undefined8 uVar1;
  bool bVar2;
  Wilson_Objects_Enemies_EnemyWrathAxe *pWVar3;
  System_Delegate *pSVar4;
  void *pvVar5;
  long lVar6;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar7;
  void **ppvVar8;
  System_Delegate *source;
  undefined8 uVar9;
  
  pWVar3 = self;
  if ((bRam000000000864e6e3 & 1) == 0) {
    init_metadata(&Action_WrathAxeFlamesVfx__TypeInfo);
    init_metadata(&MI__FindAvailableFlameSprite_g__OnAnimationComplete_96_0__);
    pWVar3 = (Wilson_Objects_Enemies_EnemyWrathAxe *)
             init_metadata(&MI_List_WrathAxeFlamesVfx__Remove__);
    bRam000000000864e6e3 = 1;
  }
  if (sender != (Wilson_Objects_WrathAxeFlamesVfx *)0x0) {
    ppvVar8 = &sender->OnComplete;
    source = *ppvVar8;
    pSVar4 = (System_Delegate *)object_new(_Action_WrathAxeFlamesVfx__TypeInfo);
    Action_object____ctor
              (pSVar4,self,(int)_MI__FindAvailableFlameSprite_g__OnAnimationComplete_96_0__,
               (void *)0x0);
    pSVar4 = Delegate__Remove(source,pSVar4,(void *)0x0);
    uVar9 = _Action_WrathAxeFlamesVfx__TypeInfo;
    if (pSVar4 == (System_Delegate *)0x0) {
      lVar6 = 0;
      *ppvVar8 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)func_0x03688228(pSVar4,_Action_WrathAxeFlamesVfx__TypeInfo);
      uVar1 = _Action_WrathAxeFlamesVfx__TypeInfo;
      if (pvVar5 == (void *)0x0) {
LAB_074064d0:
                    /* WARNING: Subroutine does not return */
        throw_cast(pSVar4,uVar9);
      }
      *ppvVar8 = pvVar5;
      lVar6 = func_0x03688228(pSVar4,uVar1);
      uVar9 = uVar1;
      if (lVar6 == 0) goto LAB_074064d0;
    }
    write_barrier(ppvVar8,lVar6);
    self_00 = Component__get_gameObject((UnityEngine_Component *)sender,(void *)0x0);
    pWVar3 = (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0;
    if (self_00 != (UnityEngine_GameObject *)0x0) {
      GameObject__SetActive(self_00,false,(void *)0x0);
      pWVar3 = (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0;
      if (self->_spawnedFlameVFX != (List_Wilson_Objects_WrathAxeFlamesVfx *)0x0) {
        bVar2 = List_object___Remove
                          (self->_spawnedFlameVFX,sender,_MI_List_WrathAxeFlamesVfx__Remove__);
        pWVar3 = (Wilson_Objects_Enemies_EnemyWrathAxe *)(ulong)bVar2;
        if ((sender->PhaserSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
           (pVVar7 = sender->PhaserSprite->_spriteAnimation,
           pVVar7 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
          pVVar7->AnimationSpeedModifier = 1.0;
          PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)sender,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(pWVar3);
}


//@@ 0740655c Wilson.Objects.Enemies.EnemyWrathAxeIdleBehaviour$$OnStateEnter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxeIdleBehaviour__OnStateEnter
               (Wilson_Objects_Enemies_EnemyWrathAxeIdleBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  UnityEngine_GameObject *self_00;
  Wilson_Objects_Enemies_EnemyWrathAxe *pWVar1;
  Wilson_Objects_Enemies_EnemyWrathAxe **ppWVar2;
  
  if ((bRam000000000864e6e4 & 1) == 0) {
    init_metadata(&MI_GetComponent_EnemyWrathAxe___,animator,stateInfo,layerIndex);
    bRam000000000864e6e4 = 1;
  }
  if ((animator != (UnityEngine_Animator *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)animator,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    pWVar1 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyWrathAxe___);
    ppWVar2 = &self->_enemyInstance;
    *ppWVar2 = pWVar1;
    write_barrier(ppWVar2,pWVar1);
    pWVar1 = *ppWVar2;
    if (pWVar1 != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
      pWVar1->_attackPowerMultiplier = 1.0;
      pWVar1->ShouldMove = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074065e8 Wilson.Objects.Enemies.EnemyWrathAxeIdleBehaviour$$OnStateExit

void EnemyWrathAxeIdleBehaviour__OnStateExit
               (Wilson_Objects_Enemies_EnemyWrathAxeIdleBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  return;
}


//@@ 074065ec Wilson.Objects.Enemies.EnemyWrathAxeIdleBehaviour$$OnStateUpdate

void EnemyWrathAxeIdleBehaviour__OnStateUpdate
               (Wilson_Objects_Enemies_EnemyWrathAxeIdleBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  void *a2;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 offset;
  
  fVar7 = self->_floatProgress;
  iVar1 = self->_floatDirection;
  fVar8 = self->_floatSpeed;
  fVar5 = PauseSystem__get_DeltaTime((void *)0x0);
  if (animator != (UnityEngine_Animator *)0x0) {
    fVar6 = Animator__get_speed(animator,(void *)0x0);
    fVar7 = fVar7 + fVar8 * (float)iVar1 * fVar5 * fVar6;
    self->_floatProgress = fVar7;
    bVar2 = false;
    bVar3 = false;
    bVar4 = false;
    if (0.0 <= fVar7) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fVar7)) {
        bVar2 = fVar7 < 1.0;
        bVar3 = fVar7 == 1.0;
        bVar4 = false;
      }
    }
    if (!bVar3 && bVar2 == bVar4) {
      fVar5 = 1.0;
      if (fVar7 <= 1.0) {
        fVar5 = fVar7;
      }
      bVar2 = 0.0 <= fVar7;
      self->_floatDirection = -self->_floatDirection;
      fVar7 = 0.0;
      if (bVar2) {
        fVar7 = fVar5;
      }
      self->_floatProgress = fVar7;
    }
    offset = Vector3__SlerpUnclamped(self->_floatOffsetMin,self->_floatOffsetMax,fVar7,(void *)0x0);
    if (self->_enemyInstance != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
      EnemyWrathAxe__SetFloatingOffset(self->_enemyInstance,offset,a2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074066ac Wilson.Objects.Enemies.EnemyWrathAxeIdleBehaviour$$OnStateMove

void EnemyWrathAxeIdleBehaviour__OnStateMove
               (Wilson_Objects_Enemies_EnemyWrathAxeIdleBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  return;
}


//@@ 074066b0 Wilson.Objects.Enemies.EnemyWrathAxeIdleBehaviour$$OnStateIK

void EnemyWrathAxeIdleBehaviour__OnStateIK
               (Wilson_Objects_Enemies_EnemyWrathAxeIdleBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  return;
}


//@@ 074066d0 Wilson.Objects.Enemies.EnemyWrathAxeSetRotationBehaviour$$OnStateEnter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxeSetRotationBehaviour__OnStateEnter
               (Wilson_Objects_Enemies_EnemyWrathAxeSetRotationBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  UnityEngine_GameObject *self_00;
  Wilson_Objects_Enemies_EnemyWrathAxe *pWVar1;
  UnityEngine_Transform *self_01;
  Wilson_Objects_Enemies_EnemyWrathAxe **ppWVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UnityEngine_Quaternion value;
  UnityEngine_Vector3 euler;
  
  if ((bRam000000000864e6e5 & 1) == 0) {
    init_metadata(&MI_GetComponent_EnemyWrathAxe___,animator,stateInfo,layerIndex);
    bRam000000000864e6e5 = 1;
  }
  if ((animator != (UnityEngine_Animator *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)animator,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    pWVar1 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyWrathAxe___);
    ppWVar2 = &self->_enemyInstance;
    *ppWVar2 = pWVar1;
    write_barrier(ppWVar2,pWVar1);
    if (self->_updateType != 0) {
      return;
    }
    if (*ppWVar2 != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
      self_01 = Component__get_transform((UnityEngine_Component *)*ppWVar2,(void *)0x0);
      uVar3 = (self->_rotation).x;
      uVar4 = (self->_rotation).y;
      euler.x = (float)uVar3 * 0.017453292;
      euler.z = (self->_rotation).z * 0.017453292;
      euler.y = (float)uVar4 * 0.017453292;
      value = Quaternion__Internal_FromEulerRad(euler,(void *)0x0);
      if (self_01 != (UnityEngine_Transform *)0x0) {
        Transform__set_rotation(self_01,value,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074067ac Wilson.Objects.Enemies.EnemyWrathAxeSetRotationBehaviour$$OnStateExit

void EnemyWrathAxeSetRotationBehaviour__OnStateExit
               (Wilson_Objects_Enemies_EnemyWrathAxeSetRotationBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  UnityEngine_Transform *self_00;
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Quaternion value;
  UnityEngine_Vector3 euler;
  
  if (self->_updateType != 1) {
    return;
  }
  if (self->_enemyInstance != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_enemyInstance,(void *)0x0);
    uVar1 = (self->_rotation).x;
    uVar2 = (self->_rotation).y;
    euler.x = (float)uVar1 * 0.017453292;
    euler.z = (self->_rotation).z * 0.017453292;
    euler.y = (float)uVar2 * 0.017453292;
    value = Quaternion__Internal_FromEulerRad(euler,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__set_rotation(self_00,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740682c Wilson.Objects.Enemies.EnemyWrathAxeSlashBehaviour$$OnStateEnter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxeSlashBehaviour__OnStateEnter
               (Wilson_Objects_Enemies_EnemyWrathAxeSlashBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  UnityEngine_GameObject *self_00;
  Wilson_Objects_Enemies_EnemyWrathAxe *pWVar1;
  UnityEngine_Transform *self_01;
  void *a1;
  Wilson_Objects_Enemies_EnemyWrathAxe **ppWVar2;
  UnityEngine_Vector3 UVar3;
  
  if ((bRam000000000864e6e6 & 1) == 0) {
    init_metadata(&MI_GetComponent_EnemyWrathAxe___,animator,stateInfo,layerIndex);
    bRam000000000864e6e6 = 1;
  }
  if ((animator != (UnityEngine_Animator *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)animator,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    pWVar1 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyWrathAxe___);
    ppWVar2 = &self->_enemyInstance;
    *ppWVar2 = pWVar1;
    write_barrier(ppWVar2,pWVar1);
    if ((*ppWVar2 != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) &&
       (self_01 = Component__get_transform((UnityEngine_Component *)*ppWVar2,(void *)0x0),
       self_01 != (UnityEngine_Transform *)0x0)) {
      UVar3 = Transform__get_position(self_01,(void *)0x0);
      pWVar1 = self->_enemyInstance;
      (self->_startPosition).x = UVar3.x;
      (self->_startPosition).y = UVar3.y;
      (self->_startPosition).z = UVar3.z;
      if (pWVar1 != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
        EnemyWrathAxe__SpawnFlameSprite(pWVar1,a1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074068d0 Wilson.Objects.Enemies.EnemyWrathAxeSlashBehaviour$$OnStateExit

void EnemyWrathAxeSlashBehaviour__OnStateExit
               (Wilson_Objects_Enemies_EnemyWrathAxeSlashBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  if (self->_enemyInstance != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
    EnemyWrathAxe__ResetAttack(self->_enemyInstance,animator);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074068e4 Wilson.Objects.Enemies.EnemyWrathAxeSlashBehaviour$$OnStateUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWrathAxeSlashBehaviour__OnStateUpdate
               (Wilson_Objects_Enemies_EnemyWrathAxeSlashBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1;
  void *a1_00;
  Wilson_Objects_Enemies_EnemyWrathAxe *pWVar1;
  Wilson_Objects_Enemies_EnemyWrathAxe *pWVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector2 velocity;
  float fStack_70;
  
  if ((self->_enemyInstance != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_enemyInstance,(void *)0x0),
     self_00 != (UnityEngine_Transform *)0x0)) {
    UVar7 = Transform__get_position(self_00,(void *)0x0);
    fVar6 = (self->_startPosition).x;
    fVar4 = (self->_startPosition).y;
    fVar5 = (self->_startPosition).z;
    a1 = extraout_x1;
    if (cRam000000000862edda == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862edda = '\x01';
      a1 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
      a1 = extraout_x1_01;
    }
    pWVar2 = self->_enemyInstance;
    if (pWVar2 != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
      fVar6 = UVar7.x - fVar6;
      fVar4 = UVar7.y - fVar4;
      fVar5 = UVar7.z - fVar5;
      if (SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4) <= pWVar2->SlashDistance) {
        EnemyWrathAxe__TrySpawnFlameSprite(pWVar2,a1);
        pWVar2 = self->_enemyInstance;
        if (self->_flipX == false) {
          pWVar1 = pWVar2;
          if (cRam00000000086460f2 == '\0') {
            init_metadata(&Vector2_TypeInfo);
            pWVar1 = self->_enemyInstance;
            cRam00000000086460f2 = '\x01';
          }
          if ((pWVar1 == (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) ||
             (animator == (UnityEngine_Animator *)0x0)) goto LAB_07406b08;
          fStack_70 = pWVar1->SlashSpeed;
          uVar3 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20);
        }
        else {
          pWVar1 = pWVar2;
          if (cRam000000000862f645 == '\0') {
            init_metadata(&Vector2_TypeInfo);
            pWVar1 = self->_enemyInstance;
            cRam000000000862f645 = '\x01';
          }
          if ((pWVar1 == (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) ||
             (animator == (UnityEngine_Animator *)0x0)) goto LAB_07406b08;
          fStack_70 = pWVar1->SlashSpeed;
          uVar3 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
        }
        fVar6 = Animator__get_speed(animator,(void *)0x0);
        if (pWVar2 != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
          velocity.x = (float)uVar3 * fStack_70 * fVar6;
          velocity.y = (float)((ulong)uVar3 >> 0x20) * fStack_70 * fVar6;
          ArcadeSprite__setVelocity((ArcadeSprite *)pWVar2,velocity,(void *)0x0);
          return;
        }
      }
      else {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        ArcadeSprite__setVelocity
                  ((ArcadeSprite *)pWVar2,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),
                   (void *)0x0);
        if (self->_enemyInstance != (Wilson_Objects_Enemies_EnemyWrathAxe *)0x0) {
          EnemyWrathAxe__EndAttack(self->_enemyInstance,a1_00);
          return;
        }
      }
    }
  }
LAB_07406b08:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07406b0c Wilson.Objects.Enemies.EnemyWrathAxeSlashBehaviour$$OnStateMove

void EnemyWrathAxeSlashBehaviour__OnStateMove
               (Wilson_Objects_Enemies_EnemyWrathAxeSlashBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  return;
}


//@@ 07406b10 Wilson.Objects.Enemies.EnemyWrathAxeSlashBehaviour$$OnStateIK

void EnemyWrathAxeSlashBehaviour__OnStateIK
               (Wilson_Objects_Enemies_EnemyWrathAxeSlashBehaviour *self,
               UnityEngine_Animator *animator,UnityEngine_AnimatorStateInfo *stateInfo,
               int layerIndex,void *a4)

{
  return;
}


//@@ 0732a204 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$get_MinSqDistanceFromPlayer

float EnemyFixedDistanceWS__get_MinSqDistanceFromPlayer
                (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
                void *a1)

{
  return self->MinSqDistanceFromPlayer;
}


//@@ 0732a20c VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$set_MinSqDistanceFromPlayer

void EnemyFixedDistanceWS__set_MinSqDistanceFromPlayer
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
               float value,void *a2)

{
  self->MinSqDistanceFromPlayer = value;
  return;
}


//@@ 0732a214 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$get_MaxSqDistanceFromPlayer

float EnemyFixedDistanceWS__get_MaxSqDistanceFromPlayer
                (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
                void *a1)

{
  return self->MaxSqDistanceFromPlayer;
}


//@@ 0732a21c VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$set_MaxSqDistanceFromPlayer

void EnemyFixedDistanceWS__set_MaxSqDistanceFromPlayer
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
               float value,void *a2)

{
  self->MaxSqDistanceFromPlayer = value;
  return;
}


//@@ 0732a224 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$get_ThresholdSqDistance

float EnemyFixedDistanceWS__get_ThresholdSqDistance
                (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
                void *a1)

{
  return self->ThresholdSqDistance;
}


//@@ 0732a22c VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$set_ThresholdSqDistance

void EnemyFixedDistanceWS__set_ThresholdSqDistance
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
               float value,void *a2)

{
  self->ThresholdSqDistance = value;
  return;
}


//@@ 0732a234 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$get_SpeedMultiplayerWhenInFixedRangeFromPlayer

float EnemyFixedDistanceWS__get_SpeedMultiplayerWhenInFixedRangeFromPlayer
                (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
                void *a1)

{
  return self->SpeedMultiplayerWhenInFixedRangeFromPlayer;
}


//@@ 0732a23c VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$set_SpeedMultiplayerWhenInFixedRangeFromPlayer

void EnemyFixedDistanceWS__set_SpeedMultiplayerWhenInFixedRangeFromPlayer
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
               float value,void *a2)

{
  self->SpeedMultiplayerWhenInFixedRangeFromPlayer = value;
  return;
}


//@@ 0732a244 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$get_KeepMoving

float EnemyFixedDistanceWS__get_KeepMoving
                (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
                void *a1)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = (*self->klass->vt_get_TooFarFromPlayer)((int)self,self->klass->mi_get_TooFarFromPlayer);
  fVar2 = 1.0;
  if ((uVar1 & 1) == 0) {
    fVar2 = -1.0;
  }
  return fVar2;
}


//@@ 0732a270 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$get_TooFarFromPlayer

bool EnemyFixedDistanceWS__get_TooFarFromPlayer
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,void *a1
               )

{
  float fVar1;
  
  fVar1 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
  return self->MaxSqDistanceFromPlayer < fVar1;
}


//@@ 0732a29c VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$get_TooCloseToPlayer

bool EnemyFixedDistanceWS__get_TooCloseToPlayer
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,void *a1
               )

{
  float fVar1;
  
  fVar1 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
  return fVar1 < self->MinSqDistanceFromPlayer;
}


//@@ 0732a2c8 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$InitEnemy

void EnemyFixedDistanceWS__InitEnemy
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
               int enemyType,void *a2)

{
  Nullable_bool NVar1;
  bool bVar2;
  VampireSurvivors_Data_Enemies_EnemyData *pVVar3;
  float fVar4;
  
  if ((bRam000000000864df5a & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_bool__GetValueOrDefault__);
    init_metadata(&MI_Nullable_bool__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam000000000864df5a = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  pVVar3 = self->_currentEnemyData;
  if (pVVar3 != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
    fVar4 = 48000.0;
    if ((pVVar3->fixedMovementRangeMin).hasValue != false) {
      fVar4 = (pVVar3->fixedMovementRangeMin).value;
    }
    self->MinSqDistanceFromPlayer = fVar4;
    fVar4 = 50000.0;
    if ((pVVar3->fixedMovementRangeMax).hasValue != false) {
      fVar4 = (pVVar3->fixedMovementRangeMax).value;
    }
    self->MaxSqDistanceFromPlayer = fVar4;
    fVar4 = 250.0;
    if ((pVVar3->fixedMovementStopThreshold).hasValue != false) {
      fVar4 = (pVVar3->fixedMovementStopThreshold).value;
    }
    self->ThresholdSqDistance = fVar4;
    NVar1 = pVVar3->stopMovingWhenInFixedRange;
    bVar2 = ((ushort)NVar1 & 0xff) == 0;
    self->_stopInRange = bVar2 || 0xff < (ushort)NVar1;
    fVar4 = 0.0;
    if (!bVar2 && (ushort)NVar1 < 0x100) {
      fVar4 = 1.0;
    }
    self->SpeedMultiplayerWhenInFixedRangeFromPlayer = fVar4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0732a3c4 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$OnRecycleEnemy

void EnemyFixedDistanceWS__OnRecycleEnemy
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,void *a1
               )

{
  EnemyController__OnRecycleEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  self->_stopInRange = false;
  self->_currentFixedDistSpeedMulti = 1.0;
  return;
}


//@@ 0732a3e8 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$OnUpdate

void EnemyFixedDistanceWS__OnUpdate
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,void *a1
               )

{
  float fVar1;
  
  fVar1 = (float)(*self->klass->vt_GetFixedDistanceSpeedMulti)
                           (self,self->klass->mi_GetFixedDistanceSpeedMulti);
  self->_currentFixedDistSpeedMulti = fVar1;
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  return;
}


//@@ 0732a414 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$CalculateVelocity

void EnemyFixedDistanceWS__CalculateVelocity
               (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
               float directionScalar,void *a2)

{
  void *extraout_x1;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 velocity;
  
  if ((bRam000000000864df5b & 1) == 0) {
    init_metadata(&GameManager_TypeInfo);
    bRam000000000864df5b = 1;
    a2 = extraout_x1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(GameManager_TypeInfo,a2);
  }
  fVar1 = GameManager__get_EnemySpeed((void *)0x0);
  fVar3 = self->Speed;
  fVar4 = self->Slow;
  fVar2 = EnemyController__get_EnemyTimeScale
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  fVar1 = self->_currentFixedDistSpeedMulti *
          fVar2 * fVar4 * ((fVar1 * fVar3) / 100.0) * directionScalar;
  velocity.x = (self->_currentDirection).x * fVar1;
  velocity.y = (self->_currentDirection).y * fVar1;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
  return;
}


//@@ 0732a4d4 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$GetCalculatedVelocity

UnityEngine_Vector2
EnemyFixedDistanceWS__GetCalculatedVelocity
          (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,void *a1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  
  if ((bRam000000000864df5c & 1) == 0) {
    init_metadata(&GameManager_TypeInfo);
    bRam000000000864df5c = 1;
  }
  fVar1 = (float)(*self->klass->vt_CalculateKnockbackDirection)
                           (0x3f800000,self,self->klass->mi_CalculateKnockbackDirection);
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar2 = GameManager__get_EnemySpeed((void *)0x0);
  fVar4 = self->Speed;
  fVar5 = self->Slow;
  fVar3 = EnemyController__get_EnemyTimeScale
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  fVar1 = self->_currentFixedDistSpeedMulti * fVar3 * fVar5 * fVar1 * ((fVar2 * fVar4) / 100.0);
  UVar6.x = (self->_currentDirection).x * fVar1;
  UVar6.y = (self->_currentDirection).y * fVar1;
  return UVar6;
}


//@@ 0732a5a4 VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$CalculateKnockbackDirection

float EnemyFixedDistanceWS__CalculateKnockbackDirection
                (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
                float currentMovementDirection,void *a2)

{
  ulong uVar1;
  float fVar2;
  
  uVar1 = (*self->klass->vt_get_TooFarFromPlayer)(self,self->klass->mi_get_TooFarFromPlayer);
  fVar2 = 1.0;
  if ((uVar1 & 1) == 0) {
    fVar2 = -1.0;
  }
  fVar2 = EnemyController__CalculateKnockbackDirection
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,fVar2,(void *)0x0);
  return fVar2;
}


//@@ 0732a5dc VampireSurvivors.App.Scripts._WS.Objects.Enemies.EnemyFixedDistanceWS$$GetFixedDistanceSpeedMulti

float EnemyFixedDistanceWS__GetFixedDistanceSpeedMulti
                (VampireSurvivors_App_Scripts__WS_Objects_Enemies_EnemyFixedDistanceWS *self,
                void *a1)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 1.0;
  if ((self->IsFleeing == false) &&
     (uVar1 = (*self->klass->vt_get_TooFarFromPlayer)(self,self->klass->mi_get_TooFarFromPlayer),
     fVar3 = 1.0, (uVar1 & 1) == 0)) {
    uVar1 = (*self->klass->vt_get_TooCloseToPlayer)(self,self->klass->mi_get_TooCloseToPlayer);
    fVar3 = -1.0;
    if ((uVar1 & 1) == 0) {
      fVar2 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
      fVar3 = 0.0;
      if (self->MinSqDistanceFromPlayer + self->ThresholdSqDistance <= fVar2) {
        fVar3 = self->SpeedMultiplayerWhenInFixedRangeFromPlayer;
      }
    }
  }
  return fVar3;
}


