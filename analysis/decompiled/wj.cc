//@@ 074544bc Wilson.Framework.KeywordManager$$DoesEnemyMatchKeyword
bool KeywordManager__DoesEnemyMatchKeyword
               (KeywordManager *self,int keyword,int enemyType,bool includeNull,
               void *a4)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  KeywordManager *enemyData;
  if (((self->_dataManager != NULL) &&
      (self_00 = DataManager__GetConvertedEnemyData(self->_dataManager,NULL),
      self_00 != NULL)) &&
     (self_01 = Dictionary_Int32Enum__object___get_Item
                          (self_00,enemyType,_MI_Dictionary_EnemyType__List_EnemyData___get_Item__),
     self_01 != NULL)) {
    enemyData = List_object___get_Item(self_01,0,_MI_List_EnemyData__get_Item__);
    bVar1 = KeywordManager__DoesEnemyDataMatchKeyword
                      (enemyData,keyword,(EnemyData *)enemyData,
                       includeNull,a4);
    return bVar1;
  }
  throw_null();
}
//@@ 074545f4 Wilson.Framework.KeywordManager$$DoesEnemyMatchKeyword
bool KeywordManager__DoesEnemyMatchKeyword
               (KeywordManager *self,int factionKeyword,int enemyType,
               bool includeNull,void *a4)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  KeywordManager *enemyData;
  if (((self->_dataManager != NULL) &&
      (self_00 = DataManager__GetConvertedEnemyData(self->_dataManager,NULL),
      self_00 != NULL)) &&
     (self_01 = Dictionary_Int32Enum__object___get_Item
                          (self_00,enemyType,_MI_Dictionary_EnemyType__List_EnemyData___get_Item__),
     self_01 != NULL)) {
    enemyData = List_object___get_Item(self_01,0,_MI_List_EnemyData__get_Item__);
    bVar1 = KeywordManager__DoesEnemyDataMatchKeyword
                      (enemyData,factionKeyword,(EnemyData *)enemyData
                       ,includeNull,a4);
    return bVar1;
  }
  throw_null();
}
//@@ 07676b40 VampireSurvivors.Objects.Stage$$CheckMinute
void Stage__CheckMinute(Stage *self,void *a1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  Objects_TimeMods *pVVar4;
  Nullable_float self_00;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar5;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a1_01;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *pvVar6;
  void *in_x5;
  GameManager *pVVar7;
  Objects_StageModifiers *pVVar8;
  ArcanaManager *pVVar9;
  int iVar10;
  Stages_BackgroundManager *pVVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_58;
  Newtonsoft_Json_Linq_JObject_c *pNStack_50;
  undefined8 uStack_48;
  if ((bRam000000000864f9f7 & 1) == 0) {
    bRam000000000864f9f7 = 1;
    a1 = extraout_x1;
  }
  pNStack_50 = NULL;
  uStack_48 = 0;
  if (self->StopCheckingMinutes != false) {
    return;
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (pVVar7 != NULL) {
    fVar12 = pVVar7->SurvivedSeconds;
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
    }
    fVar12 = fVar12 / 60.0;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    pVVar8 = self->StageMods;
    iVar1 = -0x80000000;
    if ((float)(int)fVar12 != INFINITY) {
      iVar1 = (int)fVar12;
    }
    if (pVVar8 != NULL) {
      iVar10 = iVar1;
      if (((0.0 < (pVVar8->EndCycles).value) && ((pVVar8->EndCycles).hasValue != false)) &&
         ((pVVar8->TimeLimit).hasValue != false)) {
        uStack_58 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_58,(pVVar8->TimeLimit).value / 60.0,
                   _MI_Nullable_float___ctor__);
        uStack_48 = uStack_58;
        fVar12 = Nullable_float___get_Value
                           ((Nullable_float)&stack0xffffffffffffffb8,_MI_Nullable_float__get_Value__
                           );
        iVar10 = -0x80000000;
        if (fVar12 != INFINITY) {
          iVar10 = (int)fVar12;
        }
        iVar2 = 0;
        if (iVar10 != 0) {
          iVar2 = iVar1 / iVar10;
        }
        iVar10 = iVar1 - iVar2 * iVar10;
        if (iVar10 == 0) {
          Stage__OnCycleComplete(self,a1_00);
          return;
        }
      }
      if (self->_currentMinute < iVar1) {
        pvVar6 = (void *)(ulong)(uint)self->_stageType;
        if (self->_baseStageData == NULL) {
          bVar3 = false;
        }
        else {
          bVar3 = self->_baseStageData->randomMinutes != false;
        }
        bVar3 = Stage__GetStageDataForMinute
                          (self,iVar10,self->_stageType,
                           (Newtonsoft_Json_Linq_JObject *)&stack0xffffffffffffffb0,bVar3,in_x5);
        if (bVar3) {
          self->_currentMinute = iVar1;
          Stage__UpdateAllData(self,(Newtonsoft_Json_Linq_JObject *)pNStack_50,pvVar6);
          if (self->_enemyFactory == NULL)
          goto LAB_07676ee4;
          EnemyFactory__UpdatePools(self->_enemyFactory,self,NULL);
        }
      }
      pVVar11 = self->_fancyBg;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar11,NULL,NULL);
      pvVar6 = extraout_x1_00;
      if (bVar3) {
        pVVar11 = self->_fancyBg;
        if (pVVar11 == NULL) goto LAB_07676ee4;
        (*pVVar11->klass->vt_CheckMinute)(pVVar11,iVar10,pVVar11->klass->mi_CheckMinute);
        pvVar6 = extraout_x1_01;
      }
      pVVar8 = self->StageMods;
      if (pVVar8 != NULL) {
        pVVar4 = pVVar8->TimeMods;
        if (((pVVar4 != NULL) &&
            (0.0 <= *(float *)(pVVar4 + 0x14))) &&
           ((pVVar4[0x10] != (Objects_TimeMods)0x0 &&
            (*(float *)(pVVar4 + 0x14) < (float)iVar1)))) {
          if (*(char *)((long)pVVar4 + 0x18) != '\0') {
            fVar13 = self->EnemyHealthMultiplier;
            fVar12 = Nullable_float___get_Value
                               ((Nullable_float)((long)pVVar4 + 0x18),
                                _MI_Nullable_float__get_Value__);
            pVVar8 = self->StageMods;
            self->EnemyHealthMultiplier = fVar13 + fVar12;
            pvVar6 = extraout_x1_02;
            if (pVVar8 == NULL) goto LAB_07676ee4;
          }
          if (pVVar8->TimeMods == NULL) goto LAB_07676ee4;
          self_00 = (Nullable_float)((long)pVVar8->TimeMods + 0x20);
          if (*(char *)self_00 != '\0') {
            fVar13 = self->EnemySpeedMultiplier;
            fVar12 = Nullable_float___get_Value(self_00,_MI_Nullable_float__get_Value__);
            self->EnemySpeedMultiplier = fVar13 + fVar12;
            pvVar6 = extraout_x1_03;
          }
        }
        pVVar7 = self->_gameManager;
        if (pVVar7 != NULL) {
          if (pVVar7->_isMultiplayer != false) {
            if (pVVar7->CoopConfig == NULL)
            goto LAB_07676ee4;
            self->EnemyHealthMultiplier =
                 self->EnemyHealthMultiplier + *(float *)(pVVar7->CoopConfig + 0x4c);
          }
          self->_hasAttachedTreasure = false;
          Stage__SpawnBoss(self,pvVar6);
          if (self->_arcanaManager != NULL) {
            bVar3 = ArcanaManager__HasRandomazzoEnabled(self->_arcanaManager,NULL);
            if (bVar3) {
              Stage__SpawnArcanaHolder(self,a1_01);
            }
            pVVar7 = GM_TypeInfo->statics->Core;
            if (((pVVar7 != NULL) &&
                (self_01 = pVVar7->_playerOptions,
                self_01 != NULL)) &&
               (pVVar5 = PlayerOptions__get_Config(self_01,NULL),
               pVVar5 != NULL)) {
              pvVar6 = extraout_x1_04;
              if ((pVVar5->SelectedRandomEvents != false) &&
                 (self->_trisection != NULL))
              {
                StageEventTrisectionManager__TriggerTrisectionEvent(self->_trisection,NULL);
                pvVar6 = extraout_x1_05;
              }
              pVVar7 = GM_TypeInfo->statics->Core;
              if ((pVVar7 != NULL) &&
                 (pVVar9 = pVVar7->_arcanaManager,
                 pVVar9 != NULL)) {
                if (pVVar9->_hasMoonlightBolero == false) {
                  return;
                }
                Stage__SpawnBatGoblin(self,pvVar6);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07676ee4:
  throw_null();
}
//@@ 07674dc4 VampireSurvivors.Objects.Stage$$UpdateTimers
void Stage__UpdateTimers(Stage *self,void *a1)
{
  bool bVar1;
  TimerSystem_Timer *pVVar2;
  System_Action *self_00;
  void *extraout_x1;
  void *a1_00;
  Stages_BackgroundManager *x;
  float duration;
  if ((bRam000000000864fa2e & 1) == 0) {
    bRam000000000864fa2e = 1;
    a1 = extraout_x1;
  }
  duration = self->Pause;
  if (0.0 < duration) {
    pVVar2 = self->_pauseTimer;
    if (pVVar2 != NULL) {
      Timer__Cancel(pVVar2,NULL);
      duration = self->Pause;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_StartTimers__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_pauseTimer = pVVar2;
    return;
  }
  x = self->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_fancyBg == NULL) {
      throw_null();
    }
    if (self->_fancyBg->IsWSFinalStage == false) {
      Stage__StartTimers(self,a1_00);
      return;
    }
  }
  return;
}
//@@ 07679dcc VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int minute,int stageType,
               StageData *stageData,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,void *a5)
{
  bool bVar1;
  void *in_x6;
  if (self->_baseStageData != NULL) {
    bVar1 = Stage__GetStageDataForMinute
                      (self,minute,stageType,stageData,stageJsonObject,
                       self->_baseStageData->randomMinutes != false,in_x6);
    return bVar1;
  }
  bVar1 = Stage__GetStageDataForMinute(self,minute,stageType,stageData,stageJsonObject,false,in_x6);
  return bVar1;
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
//@@ 07676b20 VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int nextMinutes,int _stageType,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,void *a4)
{
  bool bVar1;
  void *in_x5;
  if (self->_baseStageData != NULL) {
    bVar1 = Stage__GetStageDataForMinute
                      (self,nextMinutes,_stageType,stageJsonObject,
                       self->_baseStageData->randomMinutes != false,in_x5);
    return bVar1;
  }
  bVar1 = Stage__GetStageDataForMinute(self,nextMinutes,_stageType,stageJsonObject,false,in_x5);
  return bVar1;
}
//@@ 07680d64 VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int minute,int stageType,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,bool enableRandomStageTypeAndBiomes,
               void *a5)
{
  int key;
  int iVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  Newtonsoft_Json_Linq_JArray *stageDataArray;
  void *pvVar2;
  Newtonsoft_Json_Linq_JToken *pNVar3;
  ulong uVar4;
  StageData *pVVar5;
  System_String *pSVar6;
  Newtonsoft_Json_Linq_JObject_c *pNVar7;
  Newtonsoft_Json_Linq_JObject *a3;
  void **ppvVar8;
  Stages_BackgroundManager *pVVar9;
  System_Enum SStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  char acStack_50 [12];
  int iStack_44;
  a3 = stageJsonObject;
  iStack_44 = stageType;
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  stageJsonObject->klass = NULL;
  if (self->_maxStageDataMinute < minute) {
    return false;
  }
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  if (enableRandomStageTypeAndBiomes) {
    Stage__AssignRandomStageAndBiome(self,&iStack_44,acStack_50,a3);
  }
  iVar1 = iStack_44;
  if ((self->_dataManager == NULL) ||
     (self_00 = self->_dataManager->AllStages,
     self_00 == NULL)) goto LAB_076810d0;
  stageDataArray =
       Dictionary_Int32Enum__object___get_Item
                 (self_00,iStack_44,_MI_Dictionary_StageType__JArray__get_Item__);
  pVVar9 = self->_fancyBg;
  if (pVVar9 != NULL) {
    if (((byte)Background_Hammerhal_TypeInfo->field_0x130 <= (byte)pVVar9->klass->field_0x130) &&
       (*(Stages_Background_Hammerhal_c **)
         (*(long *)&pVVar9->klass->field_0xc8 +
          (ulong)(byte)Background_Hammerhal_TypeInfo->field_0x130 * 8 + -8) ==
        Background_Hammerhal_TypeInfo)) {
      if (self->_stageDataByBiome == NULL)
      goto LAB_076810d0;
      pvVar2 = Dictionary_Int32Enum__object___get_Item
                         (self->_stageDataByBiome,iVar1,
                          _MI_Dictionary_StageType__Dictionary_int__JArray___get_Item__);
      iVar1 = Nullable_int___get_Value
                        ((Nullable_int)&pVVar9->CurrentBiome,_MI_Nullable_int__get_Value__);
      if (pvVar2 == NULL) goto LAB_076810d0;
      stageDataArray =
           Dictionary_int__object___get_Item(pvVar2,iVar1,_MI_Dictionary_int__JArray__get_Item__);
      goto LAB_07681054;
    }
  }
  if (enableRandomStageTypeAndBiomes) {
    if (acStack_50[0] != '\0') {
      if (self->_stageDataByBiome == NULL)
      goto LAB_076810d0;
      pvVar2 = Dictionary_Int32Enum__object___get_Item
                         (self->_stageDataByBiome,iVar1,
                          _MI_Dictionary_StageType__Dictionary_int__JArray___get_Item__);
      key = Nullable_int___get_Value((Nullable_int)acStack_50,_MI_Nullable_int__get_Value__);
      if (pvVar2 == NULL) goto LAB_076810d0;
      stageDataArray =
           Dictionary_int__object___get_Item(pvVar2,key,_MI_Dictionary_int__JArray__get_Item__);
    }
    pNVar3 = DataHelper__GetMinuteDataFromStageDataList(0,stageDataArray,NULL);
    if (pNVar3 == NULL) {
      return false;
    }
    uVar4 = (*pNVar3->klass->vt_get_HasValues)(pNVar3,pNVar3->klass->mi_get_HasValues);
    if ((uVar4 & 1) == 0) {
      return false;
    }
    pNVar3 = JToken__DeepClone(pNVar3,NULL);
    pNVar3 = Extensions__Value_object_(pNVar3,_MI_Value_JObject___);
    if (pNVar3 == NULL) {
      return false;
    }
    uVar4 = (*pNVar3->klass->vt_get_HasValues)(pNVar3,pNVar3->klass->mi_get_HasValues);
    if ((uVar4 & 1) == 0) {
      return false;
    }
    pVVar5 = JToken__ToObject_object_(pNVar3,_MI_ToObject_StageData___);
    self->_currentRandomLevelStageData = pVVar5;
    if (iVar1 == 0x13ef) {
      pVVar5 = self->_currentRandomLevelStageData;
      uStack_58 = 0x13ef;
      SStack_68.klass = _StageType_TypeInfo;
      uStack_60 = 0xffffffffffffffff;
      pSVar6 = Enum__ToString(&SStack_68,NULL);
      if (pVVar5 == NULL) {
LAB_076810d0:
        throw_null();
      }
      ppvVar8 = &pVVar5->stageName;
      *ppvVar8 = pSVar6;
    }
  }
LAB_07681054:
  pNVar3 = DataHelper__GetMinuteDataFromStageDataList(minute,stageDataArray,NULL);
  if (pNVar3 == NULL) {
    return false;
  }
  uVar4 = (*pNVar3->klass->vt_get_HasValues)(pNVar3,pNVar3->klass->mi_get_HasValues);
  if ((uVar4 & 1) != 0) {
    pNVar3 = JToken__DeepClone(pNVar3,NULL);
    pNVar7 = Extensions__Value_object_(pNVar3,_MI_Value_JObject___);
    if (pNVar7 == NULL) {
      return false;
    }
    uVar4 = (**(code **)(*(long *)pNVar7 + 0x238))(pNVar7,*(undefined8 *)(*(long *)pNVar7 + 0x240));
    if ((uVar4 & 1) != 0) {
      stageJsonObject->klass = pNVar7;
      return true;
    }
  }
  return false;
}
//@@ 07679144 VampireSurvivors.Objects.Stage$$UpdateEnemyPools
void Stage__UpdateEnemyPools
               (Stage *self,void *enemies,void *bosses,void *a3)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  System_Collections_Generic_List_T_ *pSVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong auStack_a8 [2];
  ulong *puStack_98;
  ulong uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  auStack_a8[1] = 0;
  puStack_98 = NULL;
  uStack_90 = 0;
  uStack_b0 = 0;
  auStack_a8[0] = 0;
  self->_enemyTypes = enemies;
  self->_bossTypes = bosses;
  if (self->_enemyPoolStates != NULL) {
    pvVar3 = Dictionary_Int32Enum__bool___get_Keys
                       (self->_enemyPoolStates,_MI_Dictionary_EnemyType__bool__get_Keys__);
    pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo);
    List_Int32Enum____ctor(pSVar4,pvVar3,_MI_List_EnemyType___ctor__);
    if (pSVar4 != NULL) {
      List_Int32Enum___GetEnumerator(pSVar4,_MI_List_EnemyType__GetEnumerator__);
      uStack_70 = uStack_b8;
      puStack_78 = puStack_c0;
      uStack_80 = uStack_c8;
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
      if (self->_bossPoolStates != NULL) {
        pvVar3 = Dictionary_Int32Enum__bool___get_Keys
                           (self->_bossPoolStates,_MI_Dictionary_EnemyType__bool__get_Keys__);
        pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo);
        List_Int32Enum____ctor(pSVar4,pvVar3,_MI_List_EnemyType___ctor__);
        if (pSVar4 != NULL) {
          List_Int32Enum___GetEnumerator(pSVar4,_MI_List_EnemyType__GetEnumerator__);
          uStack_70 = uStack_b8;
          uStack_80 = 0;
          puStack_78 = &uStack_80;
          while (bVar1 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_80,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
            if (self->_bossPoolStates == NULL)
            {
              throw_null();
            }
            Dictionary_Int32Enum__bool___set_Item
                      (self->_bossPoolStates,(int)uStack_70,false,
                       _MI_Dictionary_EnemyType__bool__set_Item__);
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_EnemyType__Dispose__);
          if (enemies != NULL) {
            List_Nullable_Int32Enum____GetEnumerator
                      (enemies,_MI_List_Nullable_EnemyType___GetEnumerator__);
            uStack_90 = uStack_b8;
            auStack_a8[1] = 0;
            puStack_98 = &uStack_80;
            while (bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                                     ((int)(auStack_a8 + 1),
                                      _MI_Enumerator_Nullable_EnemyType___MoveNext__), bVar1) {
              auStack_a8[0] = uStack_90;
              if ((uStack_90 & 0xff) != 0) {
                pSVar5 = self->_enemyPoolStates;
                iVar2 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
                if (pSVar5 == NULL) {
                  throw_null();
                }
                bVar1 = Dictionary_Int32Enum__bool___ContainsKey
                                  (pSVar5,iVar2,_MI_Dictionary_EnemyType__bool__ContainsKey__);
                pSVar5 = self->_enemyPoolStates;
                if (bVar1) {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___set_Item
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__set_Item__);
                }
                else {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___Add
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__Add__);
                }
              }
            }
            Enumerator_Nullable_Int32Enum____Dispose
                      ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
            if (bosses != NULL) {
              List_Nullable_Int32Enum____GetEnumerator
                        (bosses,_MI_List_Nullable_EnemyType___GetEnumerator__);
              uStack_90 = uStack_b8;
              auStack_a8[1] = 0;
              puStack_98 = auStack_a8 + 1;
              while( true ) {
                do {
                  bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                                    ((int)(auStack_a8 + 1),
                                     _MI_Enumerator_Nullable_EnemyType___MoveNext__);
                  if (!bVar1) {
                    Enumerator_Nullable_Int32Enum____Dispose
                              ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
                    return;
                  }
                  uStack_b0 = uStack_90;
                } while ((uStack_90 & 0xff) == 0);
                pSVar5 = self->_bossPoolStates;
                iVar2 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)&uStack_b0,_MI_Nullable_EnemyType__get_Value__);
                if (pSVar5 == NULL) break;
                bVar1 = Dictionary_Int32Enum__bool___ContainsKey
                                  (pSVar5,iVar2,_MI_Dictionary_EnemyType__bool__ContainsKey__);
                pSVar5 = self->_bossPoolStates;
                if (bVar1) {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)&uStack_b0,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___set_Item
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__set_Item__);
                }
                else {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)&uStack_b0,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___Add
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__Add__);
                }
              }
              throw_null();
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0768523c VampireSurvivors.Objects.Stage$$GetSpawnData
int Stage__GetSpawnData(Stage *self,void *currentEnemies,
                       void *minimumEnemies,void *a3)
{
  char cVar1;
  int iVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *a1_00;
  float fVar3;
  float fVar4;
  a1 = currentEnemies;
  if ((bRam000000000864fa4e & 1) == 0) {
    bRam000000000864fa4e = 1;
    a1 = extraout_x1;
  }
  if (self->_stageData != NULL) {
    iVar2 = self->_stageData->minimum;
    fVar4 = self->_minMultiplier;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      a1 = extraout_x1_00;
    }
    fVar4 = fVar4 * (float)iVar2 * GameManager_TypeInfo->statics->GAME_INTENSITY;
    fVar3 = Stage__GetIntensityScaledMaximum(self,a1);
    iVar2 = Stage__get_PermanentEnemiesNumber(self,a1_00);
    *(int *)currentEnemies = iVar2;
    cVar1 = cRam000000000862ed91;
    if (fVar3 <= fVar4) {
      fVar4 = fVar3;
    }
    *(float *)minimumEnemies = fVar4;
    if (cVar1 == '\0') {
      cRam000000000862ed91 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    iVar2 = -0x80000000;
    if ((float)(int)fVar3 != INFINITY) {
      iVar2 = (int)fVar3;
    }
    return iVar2;
  }
  throw_null();
}
//@@ 07aea5c8 VampireSurvivors.Objects.Characters.EnemyController$$get_AttackPower
float EnemyController__get_AttackPower
                (EnemyController *self,void *a1)
{
  GameManager *pVVar1;
  CharacterController *pVVar2;
  float fVar3;
  if (self->_currentEnemyData != NULL) {
    fVar3 = self->_currentEnemyData->power * self->AttackPowerModifier;
    if (self->IsXenos != false) {
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 == NULL) ||
         (pVVar2 = GameManager__get_Player(pVVar1,NULL),
         pVVar2 == NULL))
      goto LAB_07aea680;
      if (pVVar2->HasVivispectrum != false) {
        pVVar1 = GM_TypeInfo->statics->Core;
        if ((pVVar1 == NULL) ||
           (pVVar2 = GameManager__get_Player(pVVar1,NULL),
           pVVar2 == NULL))
        goto LAB_07aea680;
        fVar3 = fVar3 - pVVar2->VivispectrumDamageReduction;
        if (fVar3 <= 0.0) {
          fVar3 = 0.0;
        }
      }
    }
    return fVar3;
  }
LAB_07aea680:
  throw_null();
}
//@@ 07af4d74 VampireSurvivors.Objects.Characters.EnemyController$$DealDamage
void EnemyController__DealDamage
               (EnemyController *self,float damage,void *a2)
{
  float fVar1;
  if ((self->IsDead == false) && (fVar1 = self->_hp - damage, self->_hp = fVar1, fVar1 <= 0.0)) {
    (*self->klass->vt_Die)(self,self->klass->mi_Die);
    return;
  }
  return;
}
//@@ 07af8d4c VampireSurvivors.Objects.Characters.EnemyController$$RecalculateMoveSpeedStatMod
void EnemyController__RecalculateMoveSpeedStatMod
               (EnemyController *self,bool positive,void *a2)
{
  bool bVar1;
  void *pvVar2;
  void *a2_00;
  void *extraout_x1;
  void *a2_01;
  void *extraout_x1_00;
  float fVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  pvVar2 = self->AppliedStatusEffectStatModifications;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (positive) {
    if (pvVar2 != NULL) {
      HashSet_object___GetEnumerator
                (pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__);
      fVar3 = 0.0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_48,
                                _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
        if (lStack_38 == 0) {
          throw_null();
        }
        if ((*(int *)(lStack_38 + 0x10) == 3) && (fVar3 < *(float *)(lStack_38 + 0x14))) {
          fVar3 = *(float *)(lStack_38 + 0x14);
        }
      }
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      EnemyController__set_SpeedModifier
                (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,a2_00);
      self->_currentMaxPosStatusSpeedModifier = fVar3;
      pvVar2 = extraout_x1;
LAB_07af8edc:
      EnemyController__set_SpeedModifier(self,fVar3 + self->_speedModifier,pvVar2);
      return;
    }
  }
  else if (pvVar2 != NULL) {
    HashSet_object___GetEnumerator(pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__)
    ;
    fVar3 = 0.0;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      if (lStack_38 == 0) {
        throw_null();
      }
      if ((*(int *)(lStack_38 + 0x10) == 3) && (*(float *)(lStack_38 + 0x14) < fVar3)) {
        fVar3 = *(float *)(lStack_38 + 0x14);
      }
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    EnemyController__set_SpeedModifier
              (self,self->_speedModifier - self->_currentMaxNegStatusSpeedModifier,a2_01);
    self->_currentMaxNegStatusSpeedModifier = fVar3;
    pvVar2 = extraout_x1_00;
    goto LAB_07af8edc;
  }
  throw_null();
}
