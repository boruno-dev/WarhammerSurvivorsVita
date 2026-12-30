//@@ 07670354 VampireSurvivors.Objects.Stage$$get_SpawnedEnemies
void * Stage__get_SpawnedEnemies(Stage *self,void *a1)
{
  return self->_spawnedEnemies;
}
//@@ 076703b4 VampireSurvivors.Objects.Stage$$set_SpawnType
void Stage__set_SpawnType(Stage *self,int value,void *a2)
{
  self->_spawnType = value;
  return;
}
//@@ 07670460 VampireSurvivors.Objects.Stage$$get_EnemySpawnLocations
void * Stage__get_EnemySpawnLocations(Stage *self,void *a1)
{
  return self->_enemySpawnLocations;
}
//@@ 07670540 VampireSurvivors.Objects.Stage$$get_StopSpawningBosses
bool Stage__get_StopSpawningBosses(Stage *self,void *a1)
{
  return self->StopSpawningBosses;
}
//@@ 07670a50 VampireSurvivors.Objects.Stage$$get_StartingSpawns
int Stage__get_StartingSpawns(Stage *self,void *a1)
{
  if (self->_stageData != NULL) {
    return self->_stageData->startingSpawns;
  }
  throw_null();
}
//@@ 076724c0 VampireSurvivors.Objects.Stage$$GetValidUnlockedHypers
void * Stage__GetValidUnlockedHypers(void *a0)
{
  PlayerOptions *self;
  PlayerOptionsData *pVVar1;
  GameManager *pVVar2;
  undefined8 *puVar3;
  List_int *source;
  System_Func_T__TResult_ *self_00;
  void *pvVar4;
  if ((bRam000000000864f9ee & 1) == 0) {
    a0 = (void *)init_metadata(&__c_TypeInfo);
    bRam000000000864f9ee = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (self = pVVar2->_playerOptions, a0 = NULL,
      self != NULL)) &&
     (pVVar1 = PlayerOptions__get_Config(self,NULL), a0 = NULL,
     pVVar1 != NULL)) {
    source = pVVar1->UnlockedHypers;
    puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    self_00 = (System_Func_T__TResult_ *)puVar3[1];
    if (self_00 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar4 = (void *)*puVar3;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_StageType__bool__TypeInfo);
      Func_Int32Enum__bool____ctor
                (self_00,pvVar4,(int)_MI___c__GetValidUnlockedHypers_b__254_0__,NULL);
      puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar3 = self_00;
    }
    pvVar4 = Enumerable__Where_Int32Enum_(source,self_00,_MI_Where_StageType___);
    pvVar4 = Enumerable__ToList_Int32Enum_(pvVar4,_MI_ToList_StageType___);
    return pvVar4;
  }
  throw_null(a0);
}
//@@ 0767861c VampireSurvivors.Objects.Stage$$DebugNextMinute
void Stage__DebugNextMinute(Stage *self,void *a1)
{
  GameManager *pVVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864f9f9 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam000000000864f9f9 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = pVVar1->SurvivedSeconds;
    fVar2 = (float)func_0x07bc5cc0(fVar3,0x42700000);
    if (1.0 <= 59.0 - fVar2) {
      pVVar1->SurvivedSeconds = fVar3 + (59.0 - fVar2);
    }
    return;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 07678ca4 VampireSurvivors.Objects.Stage$$CancelSpawnTimer
void Stage__CancelSpawnTimer(Stage *self,void *a1)
{
  if (self->_spawnTimer != NULL) {
    Timer__Cancel(self->_spawnTimer,NULL);
    return;
  }
  return;
}
//@@ 07678f98 VampireSurvivors.Objects.Stage$$DebugSpawnAllEnemies
void Stage__DebugSpawnAllEnemies(Stage *self,void *a1)
{
  bool enableRandomStageTypeAndBiomes;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  void *pvVar1;
  void *source;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  Newtonsoft_Json_Linq_JObject *in_x3;
  void *in_x5;
  int minute;
  Newtonsoft_Json_Linq_JObject_c *pNStack_48;
  if ((bRam000000000864f9ff & 1) == 0) {
    bRam000000000864f9ff = 1;
    a1 = extraout_x1;
  }
  pNStack_48 = NULL;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_Nullable_EnemyType___TypeInfo,a1)
  ;
  List_Nullable_Int32Enum_____ctor(self_00,_MI_List_Nullable_EnemyType____ctor__);
  self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_Nullable_EnemyType___TypeInfo);
  List_Nullable_Int32Enum_____ctor(self_01,_MI_List_Nullable_EnemyType____ctor__);
  if (0 < self->_maxStageDataMinute) {
    minute = 0;
    do {
      if (self->_baseStageData == NULL) {
        enableRandomStageTypeAndBiomes = false;
      }
      else {
        enableRandomStageTypeAndBiomes = self->_baseStageData->randomMinutes != false;
      }
      in_x3 = (Newtonsoft_Json_Linq_JObject *)&stack0xffffffffffffffb8;
      Stage__GetStageDataForMinute
                (self,minute,self->_stageType,in_x3,enableRandomStageTypeAndBiomes,in_x5);
      if (pNStack_48 == NULL) goto LAB_07679140;
      pvVar1 = JToken__ToObject_object_
                         ((Newtonsoft_Json_Linq_JToken *)pNStack_48,_MI_ToObject_StageData___);
      if (pvVar1 != NULL) {
        source = Enumerable__Concat_Nullable_Int32Enum__
                           (self_00,*(void **)((long)pvVar1 + 0x170),
                            _MI_Concat_Nullable_EnemyType____);
        self_00 = Enumerable__ToList_Nullable_Int32Enum__(source,_MI_ToList_Nullable_EnemyType____);
        pvVar1 = Enumerable__Concat_Nullable_Int32Enum__
                           (self_01,*(void **)((long)pvVar1 + 0x178),
                            _MI_Concat_Nullable_EnemyType____);
        self_01 = Enumerable__ToList_Nullable_Int32Enum__(pvVar1,_MI_ToList_Nullable_EnemyType____);
      }
      minute = minute + 1;
    } while (minute < self->_maxStageDataMinute);
  }
  Stage__UpdateEnemyPools(self,self_00,self_01,in_x3);
  self->_maximum = 500;
  if (self->_stageData != NULL) {
    self->_stageData->minimum = 500;
    Stage__SpawnBoss(self,a1_00);
    Stage__SwarmCheck(self,a1_01);
    return;
  }
LAB_07679140:
  throw_null();
}
//@@ 07679dec VampireSurvivors.Objects.Stage$$ResetStageMaximumSpawnToDefault
void Stage__ResetStageMaximumSpawnToDefault(Stage *self,void *a1)
{
  self->_maximum = self->_defaultMaximum;
  return;
}
//@@ 0767d94c VampireSurvivors.Objects.Stage$$SpawnEnemyBullet
void Stage__SpawnEnemyBullet
               (Stage *self,UnityEngine_Vector2 spawnPos,int bulletType,
               float bonusHealth,float bonusSpeed,float bonusDamage,void *a6)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  self_00 = Stage__SpawnEnemy(self,bulletType,spawnPos,a6);
  if (self_00 != NULL) {
    self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_01,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self_01 != NULL) {
      EnemyController__ApplyBonusPostInitStatMods
                (self_01,bonusHealth,bonusSpeed,bonusDamage,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0767e610 VampireSurvivors.Objects.Stage$$SpawnCustomMerchants
void Stage__SpawnCustomMerchants(Stage *self,void *merchantTypes,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  void *self_00;
  void *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *self_03;
  PickupCustomMerchant *x;
  undefined8 *puVar5;
  GameManager *pVVar6;
  long lVar7;
  List_VampireSurvivors_Objects_Pickups_Pickup *source;
  undefined8 uStack_90;
  CustomMerchantData *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  pVStack_88 = NULL;
  if (self->_stageData == NULL) {
    throw_null();
  }
  if (((merchantTypes != NULL) && (self->_stageData->isMerchantBanned == false)) &&
     (0 < *(int *)((long)merchantTypes + 0x18))) {
    self_00 = (void *)object_new(_List_PickupCustomMerchant__TypeInfo);
    List_object____ctor(self_00,_MI_List_PickupCustomMerchant___ctor__);
    List_Int32Enum___GetEnumerator(merchantTypes,_MI_List_CharacterType__GetEnumerator__);
    uStack_70 = uStack_90;
LAB_0767e7ac:
    bVar3 = Enumerator_Int32Enum___MoveNext
                      ((int)&uStack_80,_MI_Enumerator_CharacterType__MoveNext__);
    if (bVar3) {
      self_01 = (void *)object_new(___c__DisplayClass325_0_TypeInfo);
      __c__DisplayClass325_0___ctor(self_01,NULL);
      if (self_01 == NULL) {
        throw_null();
      }
      *(int *)((long)self_01 + 0x10) = (int)uStack_70;
      if (self->_dataManager == NULL) {
        throw_null();
      }
      self_02 = self->_dataManager->AllCustomMerchantsData;
      if (self_02 == NULL) {
        throw_null();
      }
      a2 = &pVStack_88;
      bVar3 = Dictionary_Int32Enum__object___TryGetValue
                        (self_02,(int)uStack_70,a2,
                         _MI_Dictionary_CharacterType__CustomMerchantData__TryGetValue__);
      if (bVar3) {
        pVVar6 = GM_TypeInfo->statics->Core;
        if (pVVar6 == NULL) {
          throw_null();
        }
        source = pVVar6->_stagePickups;
        self_03 = (void *)object_new(_Func_Pickup__bool__TypeInfo);
        Func_object__bool____ctor
                  (self_03,self_01,(int)_MI___c__DisplayClass325_0__SpawnCustomMerchants_b__0__,
                   NULL);
        a2 = _MI_Count_Pickup___;
        iVar4 = Enumerable__Count_object_(source,self_03,_MI_Count_Pickup___);
        if (iVar4 < 1) {
          x = Stage__SpawnCustomMerchant(self,pVStack_88,a2);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          a2 = (CustomMerchantData **)0x0;
          bVar3 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          lVar2 = _MI_List_PickupCustomMerchant__Add__;
          if (bVar3) {
            if (self_00 != NULL) {
              lVar7 = *(long *)((long)self_00 + 0x10);
              *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)((long)self_00 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                  puVar5 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar5 = x;
                }
                else {
                  a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
                  List_object___AddWithResize(self_00,x,a2);
                }
                goto LAB_0767e7ac;
              }
            }
            throw_null();
          }
        }
      }
      goto LAB_0767e7ac;
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_CharacterType__Dispose__);
    Stage__PositionAllCustomMerchants(self,self_00,a2);
  }
  return;
}
//@@ 07673c0c VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int minute,int stageType,
               StageData *stageData,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,bool enableRandomStageTypeAndBiomes,
               void *a6)
{
  bool bVar1;
  StageData_c *pVVar2;
  void *a5;
  a5 = (void *)(ulong)enableRandomStageTypeAndBiomes;
  stageJsonObject->klass = NULL;
  stageData->klass = NULL;
  bVar1 = Stage__GetStageDataForMinute
                    (self,minute,stageType,stageJsonObject,enableRandomStageTypeAndBiomes,a5);
  if (bVar1) {
    if (stageJsonObject->klass == NULL) {
      throw_null();
    }
    pVVar2 = JToken__ToObject_object_
                       ((Newtonsoft_Json_Linq_JToken *)stageJsonObject->klass,
                        _MI_ToObject_StageData___);
    stageData->klass = pVVar2;
  }
  return bVar1;
}
//@@ 07679a20 VampireSurvivors.Objects.Stage$$GetCharmForMinute
int Stage__GetCharmForMinute(Stage *self,int minute,void *a2)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  GameManager *pVVar4;
  CharacterController *pVVar5;
  CoopConfig *pVVar6;
  Stages_BackgroundManager *x;
  float fVar7;
  int iVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  double dStack_48;
  x = self->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  fVar12 = 1.0;
  if (bVar2) {
    if (self->_fancyBg == NULL)
    goto LAB_07679d58;
    fVar12 = self->_fancyBg->CharmMod;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_07679d58;
  bVar2 = pVVar4->_isMultiplayer;
  pVVar5 = GameManager__get_Player(pVVar4,NULL);
  if (bVar2 == false) {
    if ((pVVar5 == NULL) ||
       (pVVar5->_playerStats == NULL))
    goto LAB_07679d58;
    iVar8 = *(int *)(pVVar5->_playerStats + 0xb0);
    if (cRam000000000862f722 == '\0') {
      cRam000000000862f722 = '\x01';
    }
  }
  else {
    if ((((pVVar5 == NULL) ||
         (pVVar5->_playerStats == NULL)) ||
        (pVVar4 = GM_TypeInfo->statics->Core,
        pVVar4 == NULL)) ||
       (pVVar4->CoopConfig == NULL)) {
LAB_07679d58:
      throw_null();
    }
    iVar1 = *(int *)(pVVar5->_playerStats + 0xb0);
    iVar8 = *(int *)(pVVar4->CoopConfig + 0x90);
    iVar3 = GameManager__get_PlayerCount(pVVar4,NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar6 = pVVar4->CoopConfig, pVVar6 == NULL))
    goto LAB_07679d58;
    fVar7 = (float)minute / (float)*(int *)(pVVar6 + 0x94);
    fVar9 = 1.0;
    if (fVar7 <= 1.0) {
      fVar9 = fVar7;
    }
    fVar13 = 1.0;
    if (0.0 <= fVar7) {
      fVar13 = 1.0 - fVar9;
    }
    if (cRam00000000086360ed == '\0') {
      cRam00000000086360ed = '\x01';
    }
    fVar13 = fVar13 * (float)((iVar3 + -1) * iVar8);
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar11 = (double)fVar13;
    dVar10 = (double)func_0x07bc5ce0(dVar11,&dStack_48);
    if (0.0 <= fVar13) {
      if (dVar10 == 0.5) {
        dVar10 = 1.0;
        goto LAB_07679c18;
      }
      dVar11 = (double)(long)(dVar11 + 0.5);
    }
    else if (dVar10 == -0.5) {
      dVar10 = -1.0;
LAB_07679c18:
      dVar11 = dStack_48;
      if (((long)dStack_48 & 1U) != 0) {
        dVar11 = dStack_48 + dVar10;
      }
    }
    else {
      dVar11 = (double)(long)(dVar11 + -0.5);
    }
    fVar9 = (float)dVar11;
    if (2.1474836e+09 <= fVar9) {
      iVar8 = 0x7fffffff;
    }
    else {
      iVar8 = -0x80000000;
      if (-2.1474836e+09 < fVar9) {
        iVar8 = -0x80000000;
        if (fVar9 != INFINITY) {
          iVar8 = (int)dVar11;
        }
      }
    }
    iVar8 = iVar8 + iVar1;
    if (cRam000000000862f722 == '\0') {
      cRam000000000862f722 = '\x01';
    }
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar11 = (double)(fVar12 * (float)iVar8);
  dVar10 = (double)func_0x07bc5ce0(dVar11,&dStack_48);
  if (0.0 <= fVar12 * (float)iVar8) {
    if (dVar10 != 0.5) {
      dStack_48 = (double)(long)(dVar11 + 0.5);
      goto LAB_07679d24;
    }
    dVar10 = 1.0;
  }
  else {
    if (dVar10 != -0.5) {
      dStack_48 = (double)(long)(dVar11 + -0.5);
      goto LAB_07679d24;
    }
    dVar10 = -1.0;
  }
  if (((long)dStack_48 & 1U) != 0) {
    dStack_48 = dStack_48 + dVar10;
  }
LAB_07679d24:
  iVar8 = -0x80000000;
  if (dStack_48 != INFINITY) {
    iVar8 = (int)dStack_48;
  }
  return iVar8;
}
//@@ 07682e9c VampireSurvivors.Objects.Stage$$SpawnChosenDestructiblesInClosestLocations
void Stage__SpawnChosenDestructiblesInClosestLocations
               (Stage *self,int _propType,int number,void *a3)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 position;
  UnityEngine_Vector3 UVar2;
  if (((self->_gameSessionData != NULL) &&
      (self_01 = self->_gameSessionData->ActiveCharacter,
      self_01 != NULL)) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07682f1c;
      *(Unity_Mathematics_float2 *)(pAVar1 + 0x48) = v;
    }
    position = float2__op_Implicit(v,NULL);
    Stage__SpawnChosenDestructiblesInClosestLocations(self,_propType,number,position,a3);
    return;
  }
LAB_07682f1c:
  throw_null();
}
//@@ 07682d30 VampireSurvivors.Objects.Stage$$SpawnDestructibleInRandomLocation
void Stage__SpawnDestructibleInRandomLocation(Stage *self,void *a1)
{
  int _propType;
  void *in_x2;
  _propType = Stage__get_DestructibleType(self,a1);
  Stage__SpawnChosenDestructibleInRandomLocation(self,_propType,in_x2);
  return;
}
//@@ 07682d4c VampireSurvivors.Objects.Stage$$SpawnCartInRandomLocation
void Stage__SpawnCartInRandomLocation(Stage *self,void *a1)
{
  CharacterController *pVVar1;
  void *list;
  void *in_x2;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 pos;
  if ((self->_cartLocations != NULL) && (self->_cartLocations->_size < 1)
     ) {
    return;
  }
  fVar2 = Random__get_value(NULL);
  if ((self->_gameSessionData != NULL) &&
     (pVVar1 = self->_gameSessionData->ActiveCharacter,
     pVVar1 != NULL)) {
    fVar3 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    if (fVar3 * 50.0 < fVar2 * 100.0) {
      return;
    }
    list = Stage__GetLocationsOutOfSight(self,self->_cartLocations,in_x2);
    if (list == NULL) {
      return;
    }
    if (*(int *)((long)list + 0x18) < 1) {
      return;
    }
    UVar4 = Extensions__PickRnd_Vector2_(list,_MI_PickRnd_Vector2___);
    if (self->_tilingTileset != NULL) {
      UVar5 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
      pos.x = UVar4.x + UVar5.x;
      pos.y = UVar4.y + UVar5.y;
      Stage__MakeDestructible(self,5,pos,in_x2);
      return;
    }
  }
  throw_null();
}
//@@ 076836cc VampireSurvivors.Objects.Stage$$SpawnPropInAllLocations
void * Stage__SpawnPropInAllLocations
                 (Stage *self,int propType,void *positions,void *a3)
{
  uint uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  void *self_00;
  Destructible *exists;
  undefined8 *puVar6;
  void *pvVar7;
  void *a2;
  long lVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 pos;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  a2 = positions;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  self_00 = (void *)object_new(_List_Destructible__TypeInfo);
  List_object____ctor(self_00,_MI_List_Destructible___ctor__);
  pvVar7 = *(void **)positions;
  if ((((pvVar7 == NULL) || (0 < *(int *)((long)pvVar7 + 0x18))) &&
      (pvVar7 = Stage__GetLocationsOutOfSight(self,pvVar7,a2), pvVar7 != NULL)) &&
     (0 < *(int *)((long)pvVar7 + 0x18))) {
    List_Vector2___GetEnumerator(pvVar7,_MI_List_Vector2__GetEnumerator__);
    uStack_60 = uStack_78;
LAB_0768380c:
    bVar5 = Enumerator_Vector2___MoveNext((int)&uStack_70,_MI_Enumerator_Vector2__MoveNext__);
    if (bVar5) {
      if (self->_tilingTileset == NULL) {
        throw_null();
      }
      fVar3 = (float)uStack_60;
      fVar4 = uStack_60._4_4_;
      UVar9 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
      pos.x = fVar3 + UVar9.x;
      pos.y = fVar4 + UVar9.y;
      exists = Stage__MakeDestructible(self,propType,pos,a2);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar5 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
      lVar2 = _MI_List_Destructible__Add__;
      if (bVar5) {
        if (self_00 != NULL) {
          lVar8 = *(long *)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar1 = *(uint *)((long)self_00 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
              puVar6 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
              *puVar6 = exists;
            }
            else {
              a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
              List_object___AddWithResize(self_00,exists,a2);
            }
            goto LAB_0768380c;
          }
        }
        throw_null();
      }
      goto LAB_0768380c;
    }
    Enumerator_Vector2___Dispose((int)&uStack_70,_MI_Enumerator_Vector2__Dispose__);
  }
  return self_00;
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
//@@ 076843f4 VampireSurvivors.Objects.Stage$$SpawnEnemiesTiled
void Stage__SpawnEnemiesTiled(Stage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  System_Collections_Generic_List_T_ *self_00;
  UnityEngine_Transform *self_01;
  ArcadePhysics *self_02;
  void *pvVar5;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  GameManager *pVVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  if ((bRam000000000864fa4c & 1) == 0) {
    bRam000000000864fa4c = 1;
    a1 = extraout_x1;
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar7 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if (fVar7 <= (float)iVar3) {
    return;
  }
  Extensions__Shuffle_Vector2_(self->_tiledPositions,_MI_Shuffle_Vector2___);
  self_00 = Stage__GetAllEnabledPools(self,a1_01);
  if ((self_00 == NULL) || (*(int *)&self_00[3]._syncRoot == 0)
     ) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Enemy_Pools_are_empty_when_trying_to_Sp,NULL);
    return;
  }
  if ((self->_mainCamera != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
     self_01 != NULL)) {
    UVar9 = Transform__get_position(self_01,NULL);
    if (self->_tiledPositions != NULL) {
      List_Vector2___GetEnumerator(self->_tiledPositions,_MI_List_Vector2__GetEnumerator__);
      uStack_a0 = uStack_b8;
      iVar3 = 0;
      do {
        do {
          bVar2 = Enumerator_Vector2___MoveNext((int)&uStack_b0,_MI_Enumerator_Vector2__MoveNext__);
          if (!bVar2) goto LAB_07684688;
          fVar7 = (float)uStack_a0;
          fVar8 = uStack_a0._4_4_;
          if (cRam00000000086360fb == '\0') {
            cRam00000000086360fb = '\x01';
          }
          pVVar6 = GM_TypeInfo->statics->Core;
          if (pVVar6 == NULL) {
            throw_null();
          }
          self_02 = ArcadePhysics_TypeInfo->statics->s_instance;
          if (self_02 == NULL) {
            throw_null();
          }
          fVar7 = (float)(int)((UVar9.x + fVar7) / 0.32) * 0.32;
          fVar8 = (float)(int)((UVar9.y + fVar8) / 0.32) * 0.32;
          pvVar5 = ArcadePhysics__OverlapCirc
                             (self_02,fVar7,fVar8,0.01,true,false,(Group *)pVVar6->Enemies,
                              NULL);
          if (pvVar5 == NULL) {
            throw_null();
          }
        } while (0 < *(int *)((long)pvVar5 + 0x18));
        iVar4 = *(int *)&self_00[3]._syncRoot;
        iVar1 = 0;
        if (iVar4 != 0) {
          iVar1 = iVar3 / iVar4;
        }
        pvVar5 = _MI_List_EnemyType__get_Item__;
        iVar4 = List_Int32Enum___get_Item
                          (self_00,iVar3 - iVar1 * iVar4,_MI_List_EnemyType__get_Item__);
        spawnPos.y = fVar8;
        spawnPos.x = fVar7;
        Stage__SpawnEnemy(self,iVar4,spawnPos,pvVar5);
        iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_02);
        fVar7 = Stage__GetIntensityScaledMaximum(self,a1_03);
        iVar3 = iVar3 + 1;
      } while ((float)iVar4 < fVar7);
LAB_07684688:
      Enumerator_Vector2___Dispose((int)&uStack_b0,_MI_Enumerator_Vector2__Dispose__);
      return;
    }
  }
  throw_null();
}
//@@ 07683f2c VampireSurvivors.Objects.Stage$$SpawnEnemiesInRandomLocationHorizontal
void Stage__SpawnEnemiesInRandomLocationHorizontal(Stage *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  int iVar5;
  float fVar6;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  undefined8 uStack_58;
  if ((bRam000000000864fa50 & 1) == 0) {
    bRam000000000864fa50 = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  uStack_88 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar6 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if ((float)iVar3 < fVar6) {
    iVar3 = Stage__GetSpawnData(self,(void *)((long)&uStack_58 + 4),&uStack_58,in_x3);
    if (((float)uStack_58._4_4_ < (float)uStack_58) && (0 < iVar3)) {
      iVar5 = 0;
      do {
        uVar1 = uStack_a0;
        if (self->_enemyTypes == NULL) {
          throw_null();
        }
        List_Nullable_Int32Enum____GetEnumerator
                  ((System_Collections_Generic_List_T_ *)self->_enemyTypes,
                   _MI_List_Nullable_EnemyType___GetEnumerator__);
        uStack_a0 = 0;
        puStack_78 = puStack_98;
        uStack_80 = uVar1;
        uStack_70 = uStack_90;
        while (bVar2 = Enumerator_Nullable_Int32Enum____MoveNext
                                 ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___MoveNext__),
              bVar2) {
          uStack_88 = uStack_70;
          if ((uStack_70 & 0xff) != 0) {
            self_00 = self->_enemyPoolStates;
            iVar4 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
            if (self_00 == NULL) {
              throw_null();
            }
            bVar2 = Dictionary_Int32Enum__bool___get_Item
                              (self_00,iVar4,_MI_Dictionary_EnemyType__bool__get_Item__);
            if (bVar2) {
              iVar4 = Nullable_Int32Enum___get_Value
                                ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
              Stage__SpawnOneUnitInRandomLocationHorizontal(self,iVar4,true,in_x3);
            }
          }
        }
        Enumerator_Nullable_Int32Enum____Dispose
                  ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___Dispose__);
        iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_01);
        uStack_58 = CONCAT44(iVar4,(float)uStack_58);
      } while (((float)iVar4 < (float)uStack_58) &&
              (iVar5 = iVar5 + 1, puStack_98 = &uStack_80, iVar5 < iVar3));
    }
  }
  return;
}
//@@ 07675c68 VampireSurvivors.Objects.Stage$$SpawnBoss
void Stage__SpawnBoss(Stage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  void *extraout_x1;
  Treasure *treasure;
  void *pvVar3;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  ulong uStack_70;
  ulong auStack_68 [5];
  if ((bRam000000000864fa53 & 1) == 0) {
    bRam000000000864fa53 = 1;
    a1 = extraout_x1;
  }
  auStack_68[1] = 0;
  auStack_68[2] = 0;
  auStack_68[3] = 0;
  auStack_68[0] = 0;
  if (self->StopSpawningBosses == false) {
    if (self->_bossTypes == NULL) {
      throw_null(0,a1);
    }
    List_Nullable_Int32Enum____GetEnumerator
              ((System_Collections_Generic_List_T_ *)self->_bossTypes,
               _MI_List_Nullable_EnemyType___GetEnumerator__);
    auStack_68[3] = uStack_70;
    while (bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                             ((int)(auStack_68 + 1),_MI_Enumerator_Nullable_EnemyType___MoveNext__),
          bVar1) {
      auStack_68[0] = auStack_68[3];
      if ((auStack_68[3] & 0xff) != 0) {
        self_02 = self->_bossPoolStates;
        iVar2 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
        if (self_02 == NULL) {
          throw_null();
        }
        pvVar3 = _MI_Dictionary_EnemyType__bool__get_Item__;
        bVar1 = Dictionary_Int32Enum__bool___get_Item
                          (self_02,iVar2,_MI_Dictionary_EnemyType__bool__get_Item__);
        if (bVar1) {
          iVar2 = self->_spawnType;
          if (iVar2 == 4) {
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
            self_00 = Stage__SpawnOneUnitOutOfSight(self,iVar2,pvVar3);
          }
          else {
            if (iVar2 == 2) {
              if (self->_hasTileSet != false) {
                if (self->_enemySpawnLocations == NULL) {
                  throw_null();
                }
                if (0 < self->_enemySpawnLocations->_size) {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
                  self_00 = Stage__SpawnOneUnitInRandomLocationVertical(self,iVar2,true,in_x3);
                  goto LAB_07675e80;
                }
              }
            }
            else if ((iVar2 == 1) && (self->_hasTileSet != false)) {
              if (self->_enemySpawnLocations == NULL) {
                throw_null();
              }
              if (0 < self->_enemySpawnLocations->_size) {
                iVar2 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
                self_00 = Stage__SpawnOneUnitInRandomLocationHorizontal(self,iVar2,true,in_x3);
                goto LAB_07675e80;
              }
            }
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
            self_00 = Stage__SpawnOneUnitInOuterRect(self,iVar2,true,in_x3);
          }
LAB_07675e80:
          if (self_00 == NULL) {
            throw_null();
          }
          self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
          if (self_01 == NULL) {
            throw_null();
          }
          self_01->IsTeleportOnCull = true;
          EnemyController__set_IsBoss(self_01,true,NULL);
          if (self_01->IsDefanged != false) {
            EnemyController__ResumeFromDefang(self_01,false,NULL);
          }
          if (self->_arcanaManager == NULL) {
            throw_null();
          }
          pvVar3 = NULL;
          ArcanaManager__OnBossSpawned(self->_arcanaManager,self_01,NULL);
          if (self->_hasAttachedTreasure == false) {
            if (self->_stageData == NULL) {
              throw_null();
            }
            treasure = self->_stageData->treasure;
            if (treasure != NULL) {
              iVar2 = Stage__SetTreasureLevelFromChance(self,treasure,pvVar3);
              if (0 < iVar2) {
                self->_hasAttachedTreasure = true;
                if (self->_stageData == NULL) {
                  throw_null();
                }
                EnemyController__AttachTreasure(self_01,self->_stageData->treasure,NULL);
              }
            }
          }
        }
      }
    }
    Enumerator_Nullable_Int32Enum____Dispose
              ((int)(auStack_68 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
  }
  return;
}
//@@ 0768573c VampireSurvivors.Objects.Stage$$IsPointWithinSafeSpawnArea_AllBiomes
bool Stage__IsPointWithinSafeSpawnArea_AllBiomes
               (Stage *self,UnityEngine_Vector2 spawnPoint,void *a2)
{
  bool bVar1;
  bool bVar2;
  void *self_00;
  void *extraout_x1;
  Stages_BackgroundManager *pVVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  if ((bRam000000000864fa56 & 1) == 0) {
    bRam000000000864fa56 = 1;
    a2 = extraout_x1;
  }
  pVVar3 = self->_fancyBg;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    if (self->_tilingTileset != NULL) {
      bVar1 = TilingTileset__IsPointWithinSafeSpawnArea
                        (self->_tilingTileset,spawnPoint,-1,NULL);
      return bVar1;
    }
  }
  else {
    pVVar3 = self->_fancyBg;
    if (pVVar3 != NULL) {
      self_00 = (void *)(*pVVar3->klass->vt_GetAllSafeAreaTileIDs)
                                  (pVVar3,pVVar3->klass->mi_GetAllSafeAreaTileIDs);
      if (self_00 != NULL) {
        List_int___GetEnumerator(self_00,_MI_List_int__GetEnumerator__);
        do {
          bVar1 = Enumerator_int___MoveNext((int)&uStack_48,_MI_Enumerator_int__MoveNext__);
          if (!bVar1) break;
          if (self->_tilingTileset == NULL) {
            throw_null();
          }
          bVar2 = TilingTileset__IsPointWithinSafeSpawnArea
                            (self->_tilingTileset,spawnPoint,(int)uStack_38,NULL);
        } while (!bVar2);
        Enumerator_int___Dispose((int)&uStack_48,_MI_Enumerator_int__Dispose__);
        return bVar1;
      }
    }
  }
  throw_null();
}
//@@ 0768534c VampireSurvivors.Objects.Stage$$SpawnOneUnitInRandomLocationHorizontal
UnityEngine_GameObject *
Stage__SpawnOneUnitInRandomLocationHorizontal
          (Stage *self,int poolName,bool safeArea,void *a3)
{
  bool bVar1;
  int iVar2;
  int index;
  UnityEngine_GameObject *pUVar3;
  void *extraout_x1;
  void *a2;
  void *extraout_x1_00;
  void *a3_00;
  List_UnityEngine_Vector2 *pLVar4;
  float fVar5;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 spawnPos;
  float fVar6;
  fVar5 = Random__get_value(NULL);
  if (0.5 <= fVar5) {
    fVar5 = (self->_spawnOuterRect).m_Width + (self->_spawnOuterRect).m_XMin;
  }
  else {
    fVar5 = (self->_spawnOuterRect).m_XMin;
  }
  pLVar4 = self->_enemySpawnLocations;
  if (pLVar4 == NULL) {
LAB_076854b0:
    throw_null();
  }
  iVar2 = Random__Range(0,pLVar4->_size,NULL);
  a3_00 = _MI_List_Vector2__get_Item__;
  UVar7 = List_Vector2___get_Item(pLVar4,iVar2,_MI_List_Vector2__get_Item__);
  fVar6 = UVar7.y;
  if (((safeArea) && (self->_hasTileSet != false)) && (0 < self->_maxSafeAreaChecks)) {
    iVar2 = 0;
    a2 = extraout_x1;
    do {
      UVar7.y = fVar6;
      UVar7.x = fVar5;
      bVar1 = Stage__IsPointWithinSafeSpawnArea(self,UVar7,a2);
      if (bVar1) break;
      fVar5 = Random__get_value(NULL);
      if (0.5 <= fVar5) {
        fVar5 = (self->_spawnOuterRect).m_Width + (self->_spawnOuterRect).m_XMin;
      }
      else {
        fVar5 = (self->_spawnOuterRect).m_XMin;
      }
      pLVar4 = self->_enemySpawnLocations;
      if (pLVar4 == NULL) goto LAB_076854b0;
      index = Random__Range(0,pLVar4->_size,NULL);
      a3_00 = _MI_List_Vector2__get_Item__;
      UVar7 = List_Vector2___get_Item(pLVar4,index,_MI_List_Vector2__get_Item__);
      fVar6 = UVar7.y;
      iVar2 = iVar2 + 1;
      a2 = extraout_x1_00;
    } while (iVar2 < self->_maxSafeAreaChecks);
  }
  spawnPos.y = fVar6;
  spawnPos.x = fVar5;
  pUVar3 = Stage__SpawnEnemy(self,poolName,spawnPos,a3_00);
  return pUVar3;
}
//@@ 07677650 VampireSurvivors.Objects.Stage$$SpawnArcanaHolder
void Stage__SpawnArcanaHolder(Stage *self,void *a1)
{
  int poolName;
  int iVar1;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  Treasure *pVVar2;
  undefined *in_x2;
  void *in_x3;
  StageData *pVVar3;
  Nullable_int NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0;
  if (self->_stageData == NULL) goto LAB_076777e4;
  NStack_18 = self->_stageData->arcanaHolder;
  if (((ulong)NStack_18 & 0xff) == 0) {
    return;
  }
  poolName = Nullable_Int32Enum___get_Value
                       ((Nullable_int)&NStack_18,_MI_Nullable_EnemyType__get_Value__);
  iVar1 = self->_spawnType;
  if (iVar1 == 4) {
    self_00 = Stage__SpawnOneUnitOutOfSight(self,poolName,in_x2);
  }
  else {
    if (iVar1 == 2) {
      if (self->_hasTileSet != false) {
        if (self->_enemySpawnLocations == NULL) goto LAB_076777e4;
        if (0 < self->_enemySpawnLocations->_size) {
          in_x2 = NULL;
          self_00 = Stage__SpawnOneUnitInRandomLocationVertical(self,poolName,false,in_x3);
          goto joined_r0x07677770;
        }
      }
    }
    else if ((iVar1 == 1) && (self->_hasTileSet != false)) {
      if (self->_enemySpawnLocations == NULL) goto LAB_076777e4;
      if (0 < self->_enemySpawnLocations->_size) {
        in_x2 = &UNK_00000001;
        self_00 = Stage__SpawnOneUnitInRandomLocationHorizontal(self,poolName,true,in_x3);
        goto joined_r0x07677770;
      }
    }
    in_x2 = NULL;
    self_00 = Stage__SpawnOneUnitInOuterRect(self,poolName,false,in_x3);
  }
joined_r0x07677770:
  if ((self_00 != NULL) &&
     (self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___),
     self_01 != NULL)) {
    pVVar3 = self->_stageData;
    self_01->IsTeleportOnCull = true;
    if (pVVar3 != NULL) {
      pVVar2 = pVVar3->arcanaTreasure;
      if ((pVVar2 != NULL) &&
         (iVar1 = Stage__SetTreasureLevelFromChance(self,pVVar2,in_x2), 0 < iVar1)) {
        if ((self->_stageData == NULL) ||
           (pVVar2 = self->_stageData->arcanaTreasure,
           pVVar2 == NULL)) goto LAB_076777e4;
        pVVar2->hasArcana = true;
        EnemyController__AttachTreasure(self_01,pVVar2,NULL);
      }
      return;
    }
  }
LAB_076777e4:
  throw_null();
}
//@@ 07676024 VampireSurvivors.Objects.Stage$$SpawnAdventureMerchants
void Stage__SpawnAdventureMerchants(Stage *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_App_Data_CustomMerchantData *self_00;
  void *in_x2;
  undefined1 auVar2 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  CustomMerchantData *pVStack_28;
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864fa6b & 1) == 0) {
    auVar2 = init_metadata(&MI_List_CustomMerchantData__get_Count__);
    bRam000000000864fa6b = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  if (self->_stageData != NULL) {
    self_00 = self->_stageData->adventureMerchants;
    if ((self_00 != NULL) &&
       (0 < self_00->_size)) {
      List_object___GetEnumerator(self_00,_MI_List_CustomMerchantData__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_38,_MI_Enumerator_CustomMerchantData__MoveNext__),
            bVar1) {
        Stage__SpawnCustomAdventureMerchant(self,pVStack_28,in_x2);
      }
      Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_CustomMerchantData__Dispose__);
    }
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 0767e9d8 VampireSurvivors.Objects.Stage$$SpawnCustomMerchant
PickupCustomMerchant *
Stage__SpawnCustomMerchant
          (Stage *self,
          CustomMerchantData *customMerchantData,void *a2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  PlayerOptionsData *pVVar5;
  SuperTiled2Unity_SuperMap *pSVar6;
  PickupCustomMerchant *self_00;
  GameManager *self_01;
  TilingTileset *x;
  float fVar7;
  float fVar8;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 pos;
  if (customMerchantData == NULL) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__CustomMerchantData_is_NULL_,NULL);
    return NULL;
  }
  bVar4 = Stage__CheckCanSpawnCustomMerchant(self,customMerchantData,a2);
  if (!bVar4) {
    return NULL;
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar5 == NULL)) goto LAB_0767ec54;
  fVar8 = 0.0;
  if (pVVar5->SelectedInverse == false) {
LAB_0767eba0:
    fVar7 = 0.0;
  }
  else {
    x = self->_tilingTileset;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar4 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar4) goto LAB_0767eba0;
    if ((self->_playerOptions == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar5 == NULL)) goto LAB_0767ec54;
    bVar4 = PlayerOptionsData__get_VisuallyInvertStages(pVVar5,NULL);
    if (!bVar4) goto LAB_0767eba0;
    if (self->_stageData == NULL) goto LAB_0767ec54;
    fVar7 = 0.0;
    if (self->_stageData->allowVisualInversion != false) {
      if (((self->_tilingTileset == NULL) ||
          (pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL),
          pSVar6 == NULL)) ||
         (self->_tilingTileset == NULL)) goto LAB_0767ec54;
      iVar1 = pSVar6->m_Width;
      pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
      if ((pSVar6 == NULL) ||
         (self->_tilingTileset == NULL)) goto LAB_0767ec54;
      iVar2 = pSVar6->m_TileWidth;
      pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
      if ((pSVar6 == NULL) ||
         (self->_tilingTileset == NULL)) goto LAB_0767ec54;
      iVar3 = pSVar6->m_Height;
      pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
      if (pSVar6 == NULL) goto LAB_0767ec54;
      fVar7 = (float)(iVar2 * iVar1) * 0.01;
      fVar8 = (float)(pSVar6->m_TileHeight * iVar3) * -0.01;
    }
  }
  self_01 = GM_TypeInfo->statics->Core;
  v.y = fVar8;
  v.x = fVar7;
  pos = float2__op_Implicit(v,NULL);
  if (self_01 != NULL) {
    self_00 = (PickupCustomMerchant *)
              GameManager__MakeStagePickup(self_01,pos,0x50,0,0.0,0,true,NULL);
    if (self_00 == NULL) {
      return NULL;
    }
    if (((byte)PickupCustomMerchant_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130) &&
       (*(PickupCustomMerchant_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)PickupCustomMerchant_TypeInfo->field_0x130 * 8 + -8) ==
        PickupCustomMerchant_TypeInfo)) {
      PickupCustomMerchant__SetInventoryData(self_00,customMerchantData,NULL);
      return self_00;
    }
    return NULL;
  }
LAB_0767ec54:
  throw_null();
}
//@@ 0768e838 VampireSurvivors.Objects.StageEventManager$$PlaySwarm
void StageEventManager__PlaySwarm
               (StageEventManager *self,float duration,int moreX,int moreY,
               float moreZ,void *a5)
{
  void *in_x4;
  Nullable_float NStack_48;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,duration,_MI_Nullable_float___ctor__);
  StageEventManager__GenerateEnemySwarm(self,NStack_48,moreX,moreY,moreZ,500.0,in_x4);
  return;
}
//@@ 07696810 VampireSurvivors.Objects.StageEventManager$$GenerateAngledEnemySwarm
void StageEventManager__GenerateAngledEnemySwarm
               (StageEventManager *self,float duration,int count,
               int enemyType,float moreZ,float rndDiv,Nullable_float angle,
               Nullable_float warningDuration,void *a8)
{
  void *self_00;
  StageEventManager *self_01;
  System_Action *self_02;
  void *a3;
  float fVar1;
  float durationMS;
  Nullable_float NStack_70;
  Nullable_float NStack_68;
  NStack_70 = warningDuration;
  NStack_68 = angle;
  self_00 = (void *)object_new(___c__DisplayClass48_0_TypeInfo);
  __c__DisplayClass48_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    *(float *)((long)self_00 + 0x1c) = moreZ;
    *(float *)((long)self_00 + 0x20) = rndDiv;
    *(int *)((long)self_00 + 0x24) = enemyType;
    *(int *)((long)self_00 + 0x28) = count;
    *(float *)((long)self_00 + 0x2c) = duration;
    fVar1 = Random__get_value(NULL);
    fVar1 = fVar1 * 6.2831855;
    *(float *)((long)self_00 + 0x18) = fVar1;
    if (((ulong)angle & 0xff) != 0) {
      fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_68,_MI_Nullable_float__get_Value__)
      ;
      fVar1 = (fVar1 + -90.0) * 0.017453292;
      *(float *)((long)self_00 + 0x18) = fVar1;
    }
    if (((ulong)warningDuration & 0xff) == 0) {
      __c__DisplayClass48_0___GenerateAngledEnemySwarm_g__DoSpawnSwarm_0(self_00,NULL);
    }
    else {
      durationMS = Nullable_float___get_Value
                             ((Nullable_float)&NStack_70,_MI_Nullable_float__get_Value__);
      StageEventManager__MakeWarning(self_01,(fVar1 + 1.5707964) * 57.29578,durationMS,a3);
      fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_70,_MI_Nullable_float__get_Value__)
      ;
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self_00,
                    (int)_MI___c__DisplayClass48_0__GenerateAngledEnemySwarm_g__DoSpawnSwarm_0__,
                    NULL);
      TimerHelper__RegisterMillis
                (fVar1,self_02,NULL,false,false,NULL,0,
                 NULL);
    }
    return;
  }
  throw_null();
}
//@@ 07690cb0 VampireSurvivors.Objects.StageEventManager$$PlayMedusaWall
void StageEventManager__PlayMedusaWall
               (StageEventManager *self,Nullable_float duration,int moreX,
               int enemyType,void *a4)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *self_00;
  void *pvVar5;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  List_UnityEngine_Vector2 *self_03;
  UnityEngine_GameObject *self_04;
  EnemyController *self_05;
  System_Action *self_06;
  Stage *pVVar6;
  GameSessionData *pVVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  float fVar11;
  UnityEngine_Vector2 UVar12;
  Nullable_float NStack_68;
  NStack_68 = duration;
  self_00 = (void *)object_new(___c__DisplayClass59_0_TypeInfo);
  __c__DisplayClass59_0___ctor(self_00,NULL);
  pVVar6 = self->_ourStage;
  if (pVVar6 != NULL) {
    if ((pVVar6->_enemySpawnLocations == NULL) ||
       (pVVar6->_enemySpawnLocations->_size == 0)) {
      return;
    }
    if (pVVar6->_hasTileSet == false) {
      StageEventManager__PlayMedusaSwarm(self,duration,moreX,enemyType,a4);
      return;
    }
    if (((ulong)duration & 0xff) == 0) {
      Nullable_float____ctor((Nullable_float)&NStack_68,15000.0,_MI_Nullable_float___ctor__);
    }
    pvVar5 = (void *)object_new(_List_EnemyController__TypeInfo);
    List_object____ctor(pvVar5,_MI_List_EnemyController___ctor__);
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x10) = pvVar5;
      pVVar7 = self->_gameSessionData;
      iVar10 = StageEventManager_TypeInfo->statics->RandomEventId + 1;
      StageEventManager_TypeInfo->statics->RandomEventId = iVar10;
      *(int *)((long)self_00 + 0x18) = iVar10;
      if (((pVVar7 != NULL) &&
          (self_01 = pVVar7->ActiveCharacter,
          self_01 != NULL)) &&
         (self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
         self_02 != NULL)) {
        Transform__get_position(self_02,NULL);
        fVar11 = Random__get_value(NULL);
        pVVar6 = self->_ourStage;
        if (0.5 <= fVar11) {
          if (pVVar6 == NULL) goto LAB_07691084;
          fVar11 = (pVVar6->_spawnOuterRect).m_XMin + (pVVar6->_spawnOuterRect).m_Width;
        }
        else {
          if (pVVar6 == NULL) goto LAB_07691084;
          fVar11 = (pVVar6->_spawnOuterRect).m_XMin;
        }
        if (pVVar6->_enemySpawnLocations != NULL) {
          if (0 < moreX) {
            iVar10 = 0;
            iVar3 = pVVar6->_enemySpawnLocations->_size + -1;
            do {
              if ((self->_ourStage == NULL) ||
                 (self_03 = self->_ourStage->_enemySpawnLocations,
                 self_03 == NULL)) goto LAB_07691084;
              iVar2 = 0;
              if (iVar3 != 0) {
                iVar2 = iVar10 / iVar3;
              }
              UVar12 = List_Vector2___get_Item
                                 (self_03,iVar10 - iVar2 * iVar3,_MI_List_Vector2__get_Item__);
              if (((self->_ourStage == NULL) ||
                  (UVar12.x = fVar11,
                  self_04 = Stage__SpawnEnemy(self->_ourStage,enemyType,UVar12,NULL),
                  self_04 == NULL)) ||
                 (self_05 = GameObject__GetComponent_object_
                                      (self_04,_MI_GetComponent_EnemyController___),
                 self_05 == NULL))
              goto LAB_07691084;
              EnemyController__set_StageEventId(self_05,*(int *)((long)self_00 + 0x18),NULL);
              pvVar5 = *(void **)((long)self_00 + 0x10);
              self_05->IsCullable = false;
              lVar4 = _MI_List_EnemyController__Add__;
              if (pvVar5 == NULL) goto LAB_07691084;
              lVar8 = *(long *)((long)pvVar5 + 0x10);
              *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
              if (lVar8 == 0) goto LAB_07691084;
              uVar1 = *(uint *)((long)pvVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
                puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *puVar9 = self_05;
              }
              else {
                List_object___AddWithResize
                          (pvVar5,self_05,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              iVar10 = iVar10 + 1;
            } while (moreX != iVar10);
          }
          fVar11 = Nullable_float___get_Value
                             ((Nullable_float)&NStack_68,_MI_Nullable_float__get_Value__);
          self_06 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_06,self_00,(int)_MI___c__DisplayClass59_0__PlayMedusaWall_b__0__,
                        NULL);
          TimerHelper__RegisterMillis
                    (fVar11,self_06,NULL,false,false,NULL,0,
                     NULL);
          return;
        }
      }
    }
  }
LAB_07691084:
  throw_null();
}
//@@ 0769633c VampireSurvivors.Objects.StageEventManager$$PlayGenericCardinalSpawn
void StageEventManager__PlayGenericCardinalSpawn
               (StageEventManager *self,Nullable_float duration,int moreX,
               void *moreY,void *a4)
{
  int cardinalType;
  int enemyType;
  void *a2;
  void *a6;
  float duration_00;
  float in_s1;
  Nullable_float NStack_38;
  a2 = (void *)(ulong)(uint)moreX;
  a6 = moreY;
  NStack_38 = duration;
  if (((ulong)duration & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_38,10000.0,_MI_Nullable_float___ctor__);
  }
  cardinalType = (uint)(moreX == 2) << 1;
  if (moreX == 1) {
    cardinalType = 1;
  }
  Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
  enemyType = StageEventManager__ConvertToEnemyType(moreY,6,a2);
  StageEventManager__GenerateEnemyCardinalSpawn
            (self,duration_00,cardinalType,enemyType,in_s1,500.0,a6);
  return;
}
//@@ 0769605c VampireSurvivors.Objects.StageEventManager$$fnRemoveWalls
void StageEventManager__fnRemoveWalls(StageEventManager *self,void *a1)
{
  return;
}
//@@ 07273c7c VampireSurvivors.Framework.NagashEndStageEventManager$$OnUpdate
void NagashEndStageEventManager__OnUpdate
               (NagashEndStageEventManager *self,void *a1)
{
  SoundManager_c *pVVar1;
  CharacterController *self_00;
  bool bVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  PhaserScene *pPVar5;
  GameManager *pVVar6;
  void *pvVar7;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  VampireSurvivors_NagashAlakanashBeamVisuals *self_01;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 characterTargetPos;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  CharacterController *pVStack_50;
  uStack_60 = 0;
  puStack_58 = NULL;
  pVStack_50 = NULL;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  pvVar7 = extraout_x1;
  if (self->_triggered != false) {
    if (self->_overlayRenderer == NULL) goto LAB_07273fa8;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self->_overlayRenderer,NULL);
    if ((((self->_gameManager == NULL) ||
         (pPVar5 = GameManager__get_scene(self->_gameManager,NULL),
         pPVar5 == NULL)) || (pPVar5->_renderer == NULL)) ||
       (UVar8 = VectorUtils__ToVector3
                          (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),NULL),
       pUVar4 == NULL)) goto LAB_07273fa8;
    Transform__set_position(pUVar4,UVar8,NULL);
    if (self->_mistRenderer == NULL) goto LAB_07273fa8;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self->_mistRenderer,NULL);
    if (((self->_gameManager == NULL) ||
        (pPVar5 = GameManager__get_scene(self->_gameManager,NULL),
        pPVar5 == NULL)) ||
       ((pPVar5->_renderer == NULL ||
        (UVar8 = VectorUtils__ToVector3
                           (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),NULL),
        pUVar4 == NULL)))) goto LAB_07273fa8;
    Transform__set_position(pUVar4,UVar8,NULL);
    pvVar7 = extraout_x1_00;
  }
  if (self->_killPlayerIfAlive != false) {
    pVVar6 = GM_TypeInfo->statics->Core;
    if (pVVar6 == NULL) goto LAB_07273fa8;
    iVar3 = GameManager__GetAlivePlayerCount(pVVar6,false,true,NULL);
    pvVar7 = extraout_x1_01;
    if (0 < iVar3) {
      pVVar6 = GM_TypeInfo->statics->Core;
      if (pVVar6 == NULL) goto LAB_07273fa8;
      pVVar6->HasDiedToStageEndEvent = true;
      if (pVVar6->_mainCharacters ==
          NULL) goto LAB_07273fa8;
      List_object___GetEnumerator
                (pVVar6->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      pVStack_50 = pVStack_68;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      while( true ) {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_50;
        if (!bVar2) break;
        if (pVStack_50 == NULL) {
          throw_null();
        }
        CharacterController__DisableMultiplayerRevival(pVStack_50,NULL);
        CharacterController__SetHealth(self_00,0.0,NULL);
        CharacterController__Kill(self_00,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
      pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar7,NULL);
      uStack_78 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (pvVar7 == NULL) goto LAB_07273fa8;
      *(undefined8 *)((long)pvVar7 + 0x14) = uStack_78;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x19c9,pvVar7,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
      if (self->_beamVisuals == NULL)
      goto LAB_07273fa8;
      NagashAlakanashBeamVisuals__StopBeamState(self->_beamVisuals,NULL);
      pvVar7 = extraout_x1_02;
    }
  }
  if (self->_beamActive != false) {
    self_01 = self->_beamVisuals;
    UVar8 = NagashEndStageEventManager__GetBeamSourcePos(self,pvVar7);
    UVar9 = NagashEndStageEventManager__GetBeamTargetPos(self,a1_00);
    if (self_01 == NULL) {
LAB_07273fa8:
      throw_null();
    }
    characterTargetPos.z = 0.0;
    characterTargetPos.x = (float)(int)UVar9._0_8_;
    characterTargetPos.y = (float)(int)(UVar9._0_8_ >> 0x20);
    NagashAlakanashBeamVisuals__UpdateBeam(self_01,UVar8,characterTargetPos,NULL);
  }
  return;
}
