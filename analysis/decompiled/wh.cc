//@@ 06ea401c Wilson.Objects.StatusEffects.BerserkStatusEffect$$get_EffectType
int BerserkStatusEffect__get_EffectType
              (BerserkStatusEffect *self,void *a1)
{
  return 4;
}
//@@ 06ea4024 Wilson.Objects.StatusEffects.BerserkStatusEffect$$get_EffectCategory
int BerserkStatusEffect__get_EffectCategory
              (BerserkStatusEffect *self,void *a1)
{
  return 1;
}
//@@ 06ea402c Wilson.Objects.StatusEffects.BerserkStatusEffect$$.cctor
void BerserkStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__6_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__6_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(4,self,a2);
  return;
}
//@@ 06ea40fc Wilson.Objects.StatusEffects.BerserkStatusEffect$$.ctor
void BerserkStatusEffect___ctor(BerserkStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086473c6 & 1) == 0) {
    bRam00000000086473c6 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  return;
}
//@@ 06ea4150 Wilson.Objects.StatusEffects.BerserkStatusEffect$$MakeData
void BerserkStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float skillChange,float reloadChange,void *a3)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *self;
  StatusEffectStatModification *pWVar4;
  Array_Wilson_Objects_StatusEffects_StatusEffectStatModification *pAVar5;
  undefined8 uStack_70;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_68;
  Weapon *pVStack_60;
  undefined8 uStack_58;
  pLStack_68 = NULL;
  uStack_58 = 0;
  pVStack_60 = NULL;
  uStack_70 = CONCAT44(duration,4);
  self = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
         object_new(_List_StatusEffectStatModification__TypeInfo);
  List_object____ctor(self,_MI_List_StatusEffectStatModification___ctor__);
  pWVar4 = (StatusEffectStatModification *)
           object_new(StatusEffectStatModification_TypeInfo);
  Object___ctor(pWVar4,NULL);
  if (pWVar4 != NULL) {
    pWVar4->ParameterType = 4;
    pWVar4->Value = skillChange;
    lVar3 = _MI_List_StatusEffectStatModification__Add__;
    if (self != NULL) {
      pAVar5 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar5 != NULL) {
        uVar2 = self->_size;
        if (uVar2 < (uint)pAVar5->length) {
          self->_size = uVar2 + 1;
          pAVar5->items[(int)uVar2] = pWVar4;
        }
        else {
          List_object___AddWithResize
                    (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        pWVar4 = (StatusEffectStatModification *)
                 object_new(StatusEffectStatModification_TypeInfo);
        Object___ctor(pWVar4,NULL);
        lVar3 = _MI_List_StatusEffectStatModification__Add__;
        if (pWVar4 != NULL) {
          iVar1 = self->_version;
          pWVar4->ParameterType = 5;
          pAVar5 = self->_items;
          pWVar4->Value = reloadChange;
          self->_version = iVar1 + 1;
          if (pAVar5 != NULL) {
            uVar2 = self->_size;
            if (uVar2 < (uint)pAVar5->length) {
              self->_size = uVar2 + 1;
              pAVar5->items[(int)uVar2] = pWVar4;
            }
            else {
              List_object___AddWithResize
                        (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
            pLStack_68 = self;
            __return_storage_ptr__->StatModifications = pLStack_68;
            __return_storage_ptr__->StatusEffectType = (undefined4)uStack_70;
            __return_storage_ptr__->EffectDuration = (float)uStack_70._4_4_;
            *(undefined8 *)&__return_storage_ptr__->DotTotalDamage = uStack_58;
            __return_storage_ptr__->DotSourceWeapon = pVStack_60;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06ea5680 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$get_EffectType
int FrenziedStatusEffect__get_EffectType
              (FrenziedStatusEffect *self,void *a1)
{
  return 3;
}
//@@ 06ea5688 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$get_EffectCategory
int FrenziedStatusEffect__get_EffectCategory
              (FrenziedStatusEffect *self,void *a1)
{
  return 1;
}
//@@ 06ea5690 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$.cctor
void FrenziedStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__7_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__7_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(3,self,a2);
  return;
}
//@@ 06ea5760 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$.ctor
void FrenziedStatusEffect___ctor(FrenziedStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086473e4 & 1) == 0) {
    bRam00000000086473e4 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  return;
}
//@@ 06ea57b4 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$MakeData
void FrenziedStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float strengthChange,float woundsChange,float speedChange,void *a4)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *self;
  StatusEffectStatModification *pWVar4;
  Array_Wilson_Objects_StatusEffects_StatusEffectStatModification *pAVar5;
  undefined8 uStack_70;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_68;
  Weapon *pVStack_60;
  undefined8 uStack_58;
  pLStack_68 = NULL;
  uStack_58 = 0;
  pVStack_60 = NULL;
  uStack_70 = CONCAT44(duration,3);
  self = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
         object_new(_List_StatusEffectStatModification__TypeInfo);
  List_object____ctor(self,_MI_List_StatusEffectStatModification___ctor__);
  pWVar4 = (StatusEffectStatModification *)
           object_new(StatusEffectStatModification_TypeInfo);
  Object___ctor(pWVar4,NULL);
  if (pWVar4 != NULL) {
    pWVar4->Value = strengthChange;
    pWVar4->ParameterType = 1;
    lVar3 = _MI_List_StatusEffectStatModification__Add__;
    if (self != NULL) {
      pAVar5 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar5 != NULL) {
        uVar2 = self->_size;
        if (uVar2 < (uint)pAVar5->length) {
          self->_size = uVar2 + 1;
          pAVar5->items[(int)uVar2] = pWVar4;
        }
        else {
          List_object___AddWithResize
                    (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        pWVar4 = (StatusEffectStatModification *)
                 object_new(StatusEffectStatModification_TypeInfo);
        Object___ctor(pWVar4,NULL);
        lVar3 = _MI_List_StatusEffectStatModification__Add__;
        if (pWVar4 != NULL) {
          iVar1 = self->_version;
          pWVar4->ParameterType = 2;
          pAVar5 = self->_items;
          pWVar4->Value = woundsChange;
          self->_version = iVar1 + 1;
          if (pAVar5 != NULL) {
            uVar2 = self->_size;
            if (uVar2 < (uint)pAVar5->length) {
              self->_size = uVar2 + 1;
              pAVar5->items[(int)uVar2] = pWVar4;
            }
            else {
              List_object___AddWithResize
                        (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
            pWVar4 = (StatusEffectStatModification *)
                     object_new(StatusEffectStatModification_TypeInfo);
            Object___ctor(pWVar4,NULL);
            lVar3 = _MI_List_StatusEffectStatModification__Add__;
            if (pWVar4 != NULL) {
              iVar1 = self->_version;
              pWVar4->ParameterType = 3;
              pAVar5 = self->_items;
              pWVar4->Value = speedChange;
              self->_version = iVar1 + 1;
              if (pAVar5 != NULL)
              {
                uVar2 = self->_size;
                if (uVar2 < (uint)pAVar5->length) {
                  self->_size = uVar2 + 1;
                  pAVar5->items[(int)uVar2] = pWVar4;
                }
                else {
                  List_object___AddWithResize
                            (self,pWVar4,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                pLStack_68 = self;
                __return_storage_ptr__->StatModifications = pLStack_68;
                __return_storage_ptr__->StatusEffectType = (undefined4)uStack_70;
                __return_storage_ptr__->EffectDuration = (float)uStack_70._4_4_;
                *(undefined8 *)&__return_storage_ptr__->DotTotalDamage = uStack_58;
                __return_storage_ptr__->DotSourceWeapon = pVStack_60;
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
//@@ 07670ff4 VampireSurvivors.Objects.Stage$$OnUpdate
void Stage__OnUpdate(Stage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  void *a1_00;
  void *a1_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *pvVar3;
  TilingTileset *x;
  float fVar4;
  float fVar5;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  Stage__UpdateRectPositions(self,a1_00);
  Stage__UpdateCulling(self,a1_01);
  x = self->_tilingTileset;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  pvVar3 = extraout_x1;
  if (bVar1) {
    if (self->_tilingTileset == NULL) {
      throw_null();
    }
    TilingTileset__InternalUpdate(self->_tilingTileset,NULL);
    pvVar3 = extraout_x1_00;
  }
  Stage__CheckForRebuildSafeSpawns(self,pvVar3);
  fVar5 = self->_pizzaDelay;
  fVar4 = PauseSystem__get_DeltaTime(NULL);
  self->_pizzaDelay = fVar5 - fVar4;
  pvVar3 = extraout_x1_01;
  if (self->_stageEventManager != NULL) {
    StageEventManager__InternalUpdate(self->_stageEventManager,NULL);
    pvVar3 = extraout_x1_02;
  }
  if (self->_trisection != NULL) {
    StageEventTrisectionManager__TrisectionUpdate(self->_trisection,NULL);
    pvVar3 = extraout_x1_03;
  }
  iVar2 = Stage__get_EnemiesCount(self,pvVar3);
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  Stage_TypeInfo->statics->PerformanceMode = 100 < iVar2;
  return;
}
//@@ 076797b0 VampireSurvivors.Objects.Stage$$RecalculateCurseAndCharm
void Stage__RecalculateCurseAndCharm(Stage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  GameManager *pVVar4;
  void *extraout_x1;
  void *a1_00;
  void *a2;
  StageData *pVVar5;
  Stages_BackgroundManager *x;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  Nullable_float NStack_48;
  if ((bRam000000000864fa01 & 1) == 0) {
    bRam000000000864fa01 = 1;
    a1 = extraout_x1;
  }
  x = self->_fancyBg;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  fVar9 = 1.0;
  if (bVar2) {
    if (self->_fancyBg == NULL)
    goto LAB_07679a1c;
    fVar9 = self->_fancyBg->CurseMod;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_07679a1c;
  fVar10 = self->BonusFrequencyModifier;
  fVar6 = GameManager__AveragePlayerCurse(pVVar4,NULL);
  if (self->StageMods == NULL) goto LAB_07679a1c;
  NStack_48 = self->StageMods->EndCycles;
  fVar7 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_07679a1c;
  fVar8 = GameManager__AveragePlayerCurse(pVVar4,NULL);
  if (self->StageMods == NULL) goto LAB_07679a1c;
  NStack_48 = self->StageMods->EndCycles;
  fVar9 = fVar9 * fVar10;
  fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  self->_minMultiplier = fVar9 * (fVar8 + fVar10);
  Stage__CalculateEnemySpeed(self,a1_00);
  if (self->_stageData == NULL) goto LAB_07679a1c;
  fVar10 = self->_stageData->frequency;
  fVar9 = fVar9 * (fVar6 + fVar7 * 0.5);
  fVar6 = 0.1;
  if (0.1 <= fVar9) {
    fVar6 = fVar9;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar10 = fVar10 / fVar6;
  fVar9 = GameManager_TypeInfo->statics->GAME_INTENSITY;
  if (fVar9 <= 0.0) {
LAB_0767998c:
    bVar2 = false;
  }
  else {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      fVar9 = GameManager_TypeInfo->statics->GAME_INTENSITY;
    }
    if (1.0 <= fVar9) goto LAB_0767998c;
    if (self->_stageData == NULL) goto LAB_07679a1c;
    if (1000.0 <= self->_stageData->frequency) goto LAB_0767998c;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      fVar9 = GameManager_TypeInfo->statics->GAME_INTENSITY;
    }
    bVar2 = true;
    fVar10 = fVar10 * (1.0 / fVar9);
  }
  iVar3 = *(int *)&GameManager_TypeInfo->field_0xe4;
  self->_effectiveSpawnFrequency = fVar10;
  if (iVar3 == 0) {
  }
  GameManager__RefreshIntensityStrengthFactor(bVar2,NULL);
  iVar3 = Stage__GetCharmForMinute(self,self->_currentMinute,a2);
  pVVar5 = self->_stageData;
  if (pVVar5 != NULL) {
    iVar1 = pVVar5->minimum;
    self->_maximum = self->_defaultMaximum + iVar3;
    pVVar5->minimum = iVar1 + iVar3;
    return;
  }
LAB_07679a1c:
  throw_null();
}
//@@ 07679e0c VampireSurvivors.Objects.Stage$$StartTimers
void Stage__StartTimers(Stage *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *pSVar2;
  StageData *pVVar3;
  float fVar4;
  pVVar1 = self->_spawnTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  fVar4 = self->_effectiveSpawnFrequency;
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI__StartTimers_b__284_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar4,pSVar2,NULL,true,false,NULL,0,
                      NULL);
  self->_spawnTimer = pVVar1;
  pVVar1 = self->_destructibleTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  pVVar3 = self->_baseStageData;
  if (((pVVar3 == NULL) || (pVVar3->randomMinutes == false))
     && (pVVar3 = self->_stageData, pVVar3 == NULL)) {
    throw_null();
  }
  fVar4 = pVVar3->destructibleFreq;
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI_HandleDestructibleSpawning__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar4,pSVar2,NULL,true,false,NULL,0,
                      NULL);
  self->_destructibleTimer = pVVar1;
  return;
}
//@@ 07674b4c VampireSurvivors.Objects.Stage$$UpdateAllData
void Stage__UpdateAllData
               (Stage *self,Newtonsoft_Json_Linq_JObject *stageJsonObject,
               void *a2)
{
  GM_c *pVVar1;
  Newtonsoft_Json_Linq_JObject *pNVar2;
  ulong uVar3;
  StageData *pVVar4;
  Newtonsoft_Json_Linq_JObject *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *in_x3;
  GameManager *pVVar5;
  StageData **ppVVar6;
  Newtonsoft_Json_Linq_JObject **ppNVar7;
  float fVar8;
  Nullable_float NStack_28;
  pNVar2 = stageJsonObject;
  if ((bRam000000000864fa35 & 1) == 0) {
    bRam000000000864fa35 = 1;
    pNVar2 = extraout_x1;
  }
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Stage__ResetStageDataForUpdate(self,pNVar2);
  ppNVar7 = &self->_stageJsonData;
  pNVar2 = *ppNVar7;
  if ((pNVar2 != NULL) &&
     (uVar3 = (*pNVar2->klass->vt_get_HasValues)(pNVar2,pNVar2->klass->mi_get_HasValues),
     (uVar3 & 1) != 0)) {
    if (*ppNVar7 == NULL) goto LAB_07674dc0;
    JObject__Remove(*ppNVar7,_STR__gameIntensity_,NULL);
    if (*ppNVar7 == NULL) goto LAB_07674dc0;
    JObject__Remove(*ppNVar7,_STR__gameHaste_,NULL);
    stageJsonObject = DataHelper__UpgradeStageJsonData(*ppNVar7,stageJsonObject,NULL);
  }
  *ppNVar7 = stageJsonObject;
  if (*ppNVar7 != NULL) {
    pVVar4 = JToken__ToObject_object_
                       ((Newtonsoft_Json_Linq_JToken *)*ppNVar7,_MI_ToObject_StageData___);
    ppVVar6 = &self->_stageData;
    *ppVVar6 = pVVar4;
    pVVar4 = *ppVVar6;
    if (pVVar4 == NULL) {
      return;
    }
    NStack_28 = pVVar4->gameIntensity;
    a1 = extraout_x1_00;
    if (((ulong)NStack_28 & 0xff) != 0) {
      fVar8 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
      a1 = extraout_x1_01;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_02;
      }
      pVVar4 = *ppVVar6;
      GameManager_TypeInfo->statics->GAME_INTENSITY = fVar8;
      if (pVVar4 == NULL) goto LAB_07674dc0;
    }
    NStack_28 = pVVar4->gameHaste;
    if (((ulong)NStack_28 & 0xff) != 0) {
      fVar8 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
      a1 = extraout_x1_03;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_04;
      }
      GameManager_TypeInfo->statics->GAME_HASTE = fVar8;
    }
    Stage__RecalculateCurseAndCharm(self,a1);
    pVVar4 = self->_stageData;
    if (pVVar4 != NULL) {
      Stage__UpdateEnemyPools(self,pVVar4->enemies,pVVar4->bosses,in_x3);
      Stage__UpdateTimers(self,a1_00);
      Stage__PlayEvents(self,a1_01);
      pVVar1 = GM_TypeInfo;
      pVVar4 = self->_stageData;
      if (pVVar4 != NULL) {
        self->_lastMinimum = pVVar4->minimum;
        self->_lastMaximum = self->_maximum;
        pVVar5 = pVVar1->statics->Core;
        if (pVVar5 != NULL) {
          if (pVVar5->HasGfBonus == false) {
            if (pVVar5->WaaaghActive == false) {
              return;
            }
          }
          else {
            pVVar4->minimum = 500;
          }
          self->_maximum = 500;
          return;
        }
      }
    }
  }
LAB_07674dc0:
  throw_null();
}
//@@ 07681f98 VampireSurvivors.Objects.Stage$$UpdateNormalEnemyPoolsOnly
void Stage__UpdateNormalEnemyPoolsOnly(Stage *self,void *enemies,void *a2)
{
  bool bVar1;
  int iVar2;
  void *collection;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  ulong auStack_a8 [2];
  undefined8 *puStack_98;
  ulong uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  auStack_a8[1] = 0;
  puStack_98 = NULL;
  uStack_90 = 0;
  auStack_a8[0] = 0;
  self->_enemyTypes = enemies;
  if (self->_enemyPoolStates != NULL) {
    collection = Dictionary_Int32Enum__bool___get_Keys
                           (self->_enemyPoolStates,_MI_Dictionary_EnemyType__bool__get_Keys__);
    self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo);
    List_Int32Enum____ctor(self_00,collection,_MI_List_EnemyType___ctor__);
    if (self_00 != NULL) {
      List_Int32Enum___GetEnumerator(self_00,_MI_List_EnemyType__GetEnumerator__);
      uStack_70 = uStack_b0;
      uStack_78 = uStack_b8;
      uStack_80 = uStack_c0;
      while (bVar1 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
        if (self->_enemyPoolStates == NULL) {
          throw_null();
        }
        Dictionary_Int32Enum__bool___set_Item
                  (self->_enemyPoolStates,(int)uStack_70,false,
                   _MI_Dictionary_EnemyType__bool__set_Item__);
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_EnemyType__Dispose__);
      if (enemies != NULL) {
        List_Nullable_Int32Enum____GetEnumerator
                  (enemies,_MI_List_Nullable_EnemyType___GetEnumerator__);
        uStack_90 = uStack_b0;
        auStack_a8[1] = 0;
        puStack_98 = &uStack_80;
        while( true ) {
          do {
            bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                              ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___MoveNext__)
            ;
            if (!bVar1) {
              Enumerator_Nullable_Int32Enum____Dispose
                        ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
              return;
            }
            auStack_a8[0] = uStack_90;
          } while ((uStack_90 & 0xff) == 0);
          pSVar3 = self->_enemyPoolStates;
          iVar2 = Nullable_Int32Enum___get_Value
                            ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
          if (pSVar3 == NULL) break;
          bVar1 = Dictionary_Int32Enum__bool___ContainsKey
                            (pSVar3,iVar2,_MI_Dictionary_EnemyType__bool__ContainsKey__);
          pSVar3 = self->_enemyPoolStates;
          if (bVar1) {
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
            if (pSVar3 == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__bool___set_Item
                      (pSVar3,iVar2,true,_MI_Dictionary_EnemyType__bool__set_Item__);
          }
          else {
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
            if (pSVar3 == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__bool___Add
                      (pSVar3,iVar2,true,_MI_Dictionary_EnemyType__bool__Add__);
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07675b44 VampireSurvivors.Objects.Stage$$HandleSpawning
void Stage__HandleSpawning(Stage *self,bool checkMaxEnemyCount,void *a2)
{
  bool bVar1;
  int iVar2;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  float fVar3;
  a1 = (void *)(ulong)checkMaxEnemyCount;
  if ((bRam000000000864fa49 & 1) == 0) {
    bRam000000000864fa49 = 1;
    a1 = extraout_x1;
  }
  if (checkMaxEnemyCount) {
    iVar2 = Stage__get_PermanentEnemiesNumber(self,a1);
    fVar3 = Stage__GetIntensityScaledMaximum(self,a1_00);
    a1 = extraout_x1_00;
    if (fVar3 <= (float)iVar2) {
      return;
    }
  }
  iVar2 = self->_spawnType;
  if (iVar2 < 4) {
    if (iVar2 == 1) {
      if (self->_hasTileSet != false) {
        if (self->_enemySpawnLocations == NULL) goto LAB_07675c64;
        if (0 < self->_enemySpawnLocations->_size) {
          Stage__SpawnEnemiesInRandomLocationHorizontal(self,a1);
          return;
        }
      }
    }
    else if ((iVar2 == 2) && (self->_hasTileSet != false)) {
      if (self->_enemySpawnLocations == NULL) {
LAB_07675c64:
        throw_null();
      }
      if (0 < self->_enemySpawnLocations->_size) {
        Stage__SpawnEnemiesInRandomLocationVertical(self,a1);
        return;
      }
    }
  }
  else {
    if (iVar2 == 4) {
      Stage__SpawnEnemiesTiled(self,a1);
      return;
    }
    if (iVar2 == 5) {
      Stage__SpawnEnemiesMapped(self,a1);
      return;
    }
  }
  bVar1 = Stage__SpawnEnemiesInOuterRect(self,a1);
  if (!bVar1) {
    return;
  }
  Stage__SwarmCheck(self,a1_01);
  return;
}
//@@ 07684b2c VampireSurvivors.Objects.Stage$$SpawnEnemiesInOuterRect
bool Stage__SpawnEnemiesInOuterRect(Stage *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int poolName;
  UnityEngine_GameObject *exists;
  System_String *pSVar5;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar6;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  if ((bRam000000000864fa4a & 1) == 0) {
    bRam000000000864fa4a = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  iVar4 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar6 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if (fVar6 <= (float)iVar4) {
    bVar3 = false;
  }
  else {
    if (self->_enemyTypes == NULL) {
      throw_null();
    }
    List_Nullable_Int32Enum____GetEnumerator
              ((System_Collections_Generic_List_T_ *)self->_enemyTypes,
               _MI_List_Nullable_EnemyType___GetEnumerator__);
    uStack_70 = uStack_90;
    bVar1 = false;
LAB_07684c84:
    bVar3 = bVar1;
    bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                      ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___MoveNext__);
    if (bVar1) {
      uStack_88 = uStack_70;
      iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_01);
      fVar6 = Stage__GetIntensityScaledMaximum(self,a1_02);
      if (fVar6 <= (float)iVar4) goto LAB_07684db4;
      bVar1 = bVar3;
      if ((char)uStack_88 != '\0') {
        self_00 = self->_enemyPoolStates;
        iVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
        if (self_00 == NULL) {
          throw_null();
        }
        bVar2 = Dictionary_Int32Enum__bool___get_Item
                          (self_00,iVar4,_MI_Dictionary_EnemyType__bool__get_Item__);
        if (bVar2) {
          if (self->_maximum < 1) {
            bVar1 = true;
            if (bVar3) goto LAB_07684c84;
          }
          else {
            iVar4 = 0;
            do {
              poolName = Nullable_Int32Enum___get_Value
                                   ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
              exists = Stage__SpawnOneUnitInOuterRect(self,poolName,true,in_x3);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar3 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
              if (bVar3) {
                bVar1 = true;
                goto LAB_07684c84;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < self->_maximum);
          }
          pSVar5 = Int32__ToString((int)self + 0x60,NULL);
          in_x3 = NULL;
          pSVar5 = String__Concat(_STR__SpawnEnemiesInOuterRect_Failed_with_max,pSVar5,_STR____,
                                  NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(pSVar5,NULL);
          bVar1 = false;
        }
      }
      goto LAB_07684c84;
    }
LAB_07684db4:
    Enumerator_Nullable_Int32Enum____Dispose
              ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___Dispose__);
  }
  return bVar3;
}
//@@ 0768cf00 VampireSurvivors.Objects.StageEventManager$$TriggerEvent
bool StageEventManager__TriggerEvent
               (StageEventManager *self,
               Event *stageDataEvent,bool fromTrisection,void *a3)
{
  bool bVar1;
  int iVar2;
  void *self_00;
  GameManager *pVVar3;
  long *args;
  long lVar4;
  void *arg1;
  void *arg2;
  System_Action *self_01;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  System_String *pSVar8;
  void *arg0;
  float duration;
  void *in_stack_ffffffffffffffb8;
  int iStack_38;
  float fStack_34;
  self_00 = (void *)object_new(___c__DisplayClass35_0_TypeInfo);
  __c__DisplayClass35_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    plVar7 = (long *)((long)self_00 + 0x18);
    *plVar7 = (long)stageDataEvent;
    *(bool *)((long)self_00 + 0x24) = fromTrisection;
    if (self->_stageEventsDisabled != false) {
      return true;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != NULL) {
      iVar2 = GameManager__get_PlayerCount(pVVar3,NULL);
      lVar6 = *plVar7;
      if (lVar6 != 0) {
        if (iVar2 < *(int *)(lVar6 + 0x4c)) {
          args = (long *)func_0x03688194(_object___TypeInfo,3);
          if ((*plVar7 != 0) && (args != NULL)) {
            lVar6 = *(long *)(*plVar7 + 0x10);
            if ((lVar6 != 0) &&
               (lVar4 = func_0x03688228(lVar6,*(undefined8 *)(*args + 0x40)), lVar4 == 0)) {
LAB_0768d2e4:
              uVar5 = func_0x03688374();
              throw_exc(uVar5,0);
            }
            if ((int)args[3] != 0) {
              args[4] = lVar6;
              pVVar3 = GM_TypeInfo->statics->Core;
              if (pVVar3 == NULL) goto LAB_0768d2dc;
              fStack_34 = (float)GameManager__get_PlayerCount(pVVar3,NULL);
              lVar6 = func_0x0368822c(uRam0000000008653270,&fStack_34);
              if ((lVar6 != 0) &&
                 (lVar4 = func_0x03688228(lVar6,*(undefined8 *)(*args + 0x40)), lVar4 == 0))
              goto LAB_0768d2e4;
              if ((*(uint *)(args + 3) & 0xfffffffe) != 0) {
                args[5] = lVar6;
                if (*plVar7 == 0) goto LAB_0768d2dc;
                iStack_38 = *(int *)(*plVar7 + 0x4c);
                lVar6 = func_0x0368822c(uRam0000000008653270,&iStack_38);
                if ((lVar6 != 0) &&
                   (lVar4 = func_0x03688228(lVar6,*(undefined8 *)(*args + 0x40)), lVar4 == 0))
                goto LAB_0768d2e4;
                if (2 < *(uint *)(args + 3)) {
                  args[6] = lVar6;
                  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                  }
                  Debug__LogFormat(_STR__Stage_Data_Event__0__skipped_because_pl,args,NULL);
                  return false;
                }
              }
            }
            throw_range();
          }
        }
        else {
          pSVar8 = *(System_String **)(lVar6 + 0x10);
          iVar2 = Enum__Parse_Int32Enum_(pSVar8,_MI_Parse_StageEventType___);
          lVar6 = *(long *)((long)self_00 + 0x18);
          *(int *)((long)self_00 + 0x20) = iVar2;
          if (lVar6 != 0) {
            duration = *(float *)(lVar6 + 0x18);
            if (0.0 < duration) {
              iVar2 = *(int *)(lVar6 + 0x1c);
              arg0 = *(void **)(lVar6 + 0x10);
              fStack_34 = duration;
              arg1 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_34);
              iStack_38 = iVar2;
              arg2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_38);
              pSVar8 = String__Format(_STR__TriggerEvent___Type___0___Delay___1___R,arg0,arg1,arg2,
                                      NULL);
              if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
              }
              Debug__Log(pSVar8,NULL);
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass35_0__TriggerEvent_b__0__,
                            NULL);
              TimerHelper__RegisterMillis
                        (duration,self_01,NULL,false,false,NULL,
                         iVar2,NULL);
              return false;
            }
            bVar1 = StageEventManager__TriggerSwitchEvent
                              (self,iVar2,*(Nullable_float *)(lVar6 + 0x20),
                               *(Nullable_float *)(lVar6 + 0x28),*(int *)(lVar6 + 0x30),
                               *(void **)(lVar6 + 0x38),*(float *)(lVar6 + 0x40),
                               *(bool *)((long)self_00 + 0x24),*(Nullable_float *)(lVar6 + 0x44),
                               (Nullable_float)0x0,in_stack_ffffffffffffffb8);
            return bVar1;
          }
        }
      }
    }
  }
LAB_0768d2dc:
  throw_null();
}
//@@ 07aea6d4 VampireSurvivors.Objects.Characters.EnemyController$$get_Speed
float EnemyController__get_Speed(EnemyController *self,void *a1)
{
  return self->Speed;
}
//@@ 07aea720 VampireSurvivors.Objects.Characters.EnemyController$$get_SpeedModifier
float EnemyController__get_SpeedModifier
                (EnemyController *self,void *a1)
{
  return self->_speedModifier;
}
//@@ 07aeb4b4 VampireSurvivors.Objects.Characters.EnemyController$$get_MaxHpModifier
float EnemyController__get_MaxHpModifier
                (EnemyController *self,void *a1)
{
  return self->_maxHPModifier;
}
