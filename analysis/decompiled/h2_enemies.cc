//@@ 07678ca4 VampireSurvivors.Objects.Stage$$CancelSpawnTimer
void Stage__CancelSpawnTimer(Stage *self,void *a1)
{
  if (self->_spawnTimer != NULL) {
    Timer__Cancel(self->_spawnTimer,NULL);
    return;
  }
  return;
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
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector2 spawnPos;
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
//@@ 076847a4 VampireSurvivors.Objects.Stage$$SpawnEnemiesMapped
void Stage__SpawnEnemiesMapped(Stage *self,void *a1)
{
  uint index;
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  SuperTiled2Unity_SuperTile *x;
  List_VampireSurvivors_Data_Stage_PoolsMapping *self_00;
  void *pvVar5;
  void *extraout_x1;
  void *a1_00;
  void *a2;
  void *pvVar6;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  int iVar7;
  float fVar8;
  UnityEngine_Vector2 spawnPoint;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ulong uStack_90;
  undefined8 uStack_78;
  if ((bRam000000000864fa4d & 1) == 0) {
    bRam000000000864fa4d = 1;
    a1 = extraout_x1;
  }
  uStack_78 = 0;
  uStack_a0 = 0;
  puStack_98 = NULL;
  uStack_90 = 0;
  uStack_a8 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar8 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if ((float)iVar3 < fVar8) {
    iVar3 = Stage__GetSpawnData(self,(void *)((long)&uStack_78 + 4),&uStack_78,in_x3);
    if (((float)uStack_78._4_4_ < (float)uStack_78) && (0 < iVar3)) {
      iVar7 = 0;
      iVar4 = uStack_78._4_4_;
      fVar8 = (float)uStack_78;
      do {
        uVar1 = uStack_c0;
        spawnPoint = MathTools__RandomOutside
                               (self->_spawnOuterRect,self->_spawnInnerRect,NULL);
        if (self->_tilingTileset == NULL) {
LAB_07684b10:
          throw_null();
        }
        x = TilingTileset__GetSpawningLayerTile
                      (self->_tilingTileset,spawnPoint.x,spawnPoint.y,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL)
        ;
        if (bVar2) {
          if (((x == NULL) ||
              (self->_stageData == NULL)) ||
             (self_00 = self->_stageData->poolsMapping,
             self_00 == NULL)) goto LAB_07684b10;
          index = x->m_TileId + 1;
          pvVar6 = (void *)(ulong)index;
          if ((int)index < self_00->_size) {
            pvVar6 = _MI_List_PoolsMapping__get_Item__;
            pvVar5 = List_object___get_Item(self_00,index,_MI_List_PoolsMapping__get_Item__);
            if (pvVar5 == NULL) goto LAB_07684b10;
            Stage__SpawnEnemy(self,*(int *)((long)pvVar5 + 0x14),spawnPoint,pvVar6);
            pvVar6 = extraout_x1_00;
          }
LAB_07684a64:
          iVar4 = Stage__get_PermanentEnemiesNumber(self,pvVar6);
          uStack_78 = CONCAT44(iVar4,(float)uStack_78);
          fVar8 = (float)uStack_78;
        }
        else {
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self,spawnPoint,a2);
          if (bVar2) {
            if (self->_enemyTypes == NULL) goto LAB_07684b10;
            List_Nullable_Int32Enum____GetEnumerator
                      ((System_Collections_Generic_List_T_ *)self->_enemyTypes,
                       _MI_List_Nullable_EnemyType___GetEnumerator__);
            uStack_c0 = 0;
            puStack_98 = puStack_b8;
            uStack_a0 = uVar1;
            uStack_90 = uStack_b0;
            while (bVar2 = Enumerator_Nullable_Int32Enum____MoveNext
                                     ((int)&uStack_a0,_MI_Enumerator_Nullable_EnemyType___MoveNext__
                                     ), bVar2) {
              uStack_a8 = uStack_90;
              if ((uStack_90 & 0xff) != 0) {
                self_01 = self->_enemyPoolStates;
                iVar4 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)&uStack_a8,_MI_Nullable_EnemyType__get_Value__);
                if (self_01 == NULL) {
                  throw_null();
                }
                pvVar6 = _MI_Dictionary_EnemyType__bool__get_Item__;
                bVar2 = Dictionary_Int32Enum__bool___get_Item
                                  (self_01,iVar4,_MI_Dictionary_EnemyType__bool__get_Item__);
                if (bVar2) {
                  iVar4 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)&uStack_a8,_MI_Nullable_EnemyType__get_Value__);
                  Stage__SpawnEnemy(self,iVar4,spawnPoint,pvVar6);
                }
              }
            }
            Enumerator_Nullable_Int32Enum____Dispose
                      ((int)&uStack_a0,_MI_Enumerator_Nullable_EnemyType___Dispose__);
            pvVar6 = extraout_x1_01;
            puStack_b8 = &uStack_a0;
            goto LAB_07684a64;
          }
        }
      } while (((float)iVar4 < fVar8) && (iVar7 = iVar7 + 1, iVar7 < iVar3));
    }
  }
  return;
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
//@@ 07684190 VampireSurvivors.Objects.Stage$$SpawnEnemiesInRandomLocationVertical
void Stage__SpawnEnemiesInRandomLocationVertical(Stage *self,void *a1)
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
  if ((bRam000000000864fa51 & 1) == 0) {
    bRam000000000864fa51 = 1;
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
              Stage__SpawnOneUnitInRandomLocationVertical(self,iVar4,false,in_x3);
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
//@@ 078e2aac VampireSurvivors.Objects.Projectiles.EnemyProjectile$$get_Weapon
EnemyWeapon *
EnemyProjectile__get_Weapon(EnemyProjectile *self,void *a1)
{
  return self->_weapon;
}
//@@ 078e2ab4 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$get_ProjectileSpeed
float EnemyProjectile__get_ProjectileSpeed
                (EnemyProjectile *self,void *a1)
{
  EnemyController *pVVar1;
  if ((self->_weapon != NULL) &&
     (pVVar1 = self->_weapon->_enemyOwner,
     pVVar1 != NULL)) {
    return self->_speed * 1.6500001 * pVVar1->ProjectileSpeedModifier;
  }
  throw_null();
}
//@@ 078e2aec VampireSurvivors.Objects.Projectiles.EnemyProjectile$$get_Damage
float EnemyProjectile__get_Damage
                (EnemyProjectile *self,void *a1)
{
  return self->Damage;
}
//@@ 078e2af4 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$set_Damage
void EnemyProjectile__set_Damage
               (EnemyProjectile *self,float value,void *a2)
{
  self->Damage = value;
  return;
}
//@@ 078e2afc VampireSurvivors.Objects.Projectiles.EnemyProjectile$$get_ModifiedDamage
float EnemyProjectile__get_ModifiedDamage
                (EnemyProjectile *self,void *a1)
{
  EnemyController *pVVar1;
  if ((self->_weapon != NULL) &&
     (pVVar1 = self->_weapon->_enemyOwner,
     pVVar1 != NULL)) {
    return self->Damage * pVVar1->AttackPowerModifier;
  }
  throw_null();
}
//@@ 078e2b28 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$get_DamageType
int EnemyProjectile__get_DamageType
              (EnemyProjectile *self,void *a1)
{
  return self->DamageType;
}
//@@ 078e2b30 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$set_DamageType
void EnemyProjectile__set_DamageType
               (EnemyProjectile *self,int value,void *a2)
{
  self->DamageType = value;
  return;
}
//@@ 078e2b38 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$get_CanHitFollowers
bool EnemyProjectile__get_CanHitFollowers
               (EnemyProjectile *self,void *a1)
{
  return self->_canHitFollowers;
}
//@@ 078e1930 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$Awake
void EnemyProjectile__Awake(EnemyProjectile *self,void *a1)
{
  SpriteTrail *pVVar1;
  pVVar1 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteTrail___);
  self->_spriteTrail = pVVar1;
  return;
}
//@@ 078e1c58 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$InitProjectile
void EnemyProjectile__InitProjectile
               (EnemyProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  bool bVar1;
  Factory *self_00;
  BaseBody *pBVar2;
  PhaserScene *pPVar3;
  SpriteTrail *x;
  self->_pool = pool;
  self->_weapon = weapon;
  self->_indexInWeapon = index;
  if (self->_objectsHit == NULL) goto LAB_078e1db8;
  HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
  pBVar2 = self->body;
  if (pBVar2 == NULL) {
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
    if ((pPVar3 == NULL) ||
       (self_00 = (Factory *)pPVar3->add, self_00 == NULL)) goto LAB_078e1db8;
    Factory__existing(self_00,(PhaserGameObject *)self,false,NULL);
    pBVar2 = self->body;
    if (pBVar2 == NULL) goto LAB_078e1db8;
  }
  pBVar2->_enable = true;
  if (pool != NULL) {
    Group__add((Group *)pool,(PhaserGameObject *)self,NULL);
    x = self->_spriteTrail;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_spriteTrail != NULL) {
      SpriteTrail__Reset(self->_spriteTrail,NULL);
      return;
    }
  }
LAB_078e1db8:
  throw_null();
}
//@@ 078e1dfc VampireSurvivors.Objects.Projectiles.EnemyProjectile$$Despawn
void EnemyProjectile__Despawn(EnemyProjectile *self,void *a1)
{
  void *self_00;
  if (self->_pool != NULL) {
    Group__remove((Group *)self->_pool,(PhaserGameObject *)self,NULL);
    if (self->body != NULL) {
      self_00 = self->_objectsHit;
      self->body->_enable = false;
      if (self_00 != NULL) {
        HashSet_object___Clear(self_00,_MI_HashSet_IDamageable__Clear__);
        if (self->_pool != NULL) {
          EnemyBulletPool__Return(self->_pool,self,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 078e2b40 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$OnHitPlayer
void EnemyProjectile__OnHitPlayer
               (EnemyProjectile *self,
               CharacterController *player,void *a2)
{
  bool bVar1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  EnemyController *pVVar4;
  float value;
  if (self->_objectsHit != NULL) {
    bVar1 = HashSet_object___Add(self->_objectsHit,player,_MI_HashSet_IDamageable__Add__);
    if (!bVar1) {
      return;
    }
    value = (float)(*self->klass->vt_get_ModifiedDamage)(self,self->klass->mi_get_ModifiedDamage);
    if ((self->_weapon != NULL) &&
       (pVVar4 = self->_weapon->_enemyOwner,
       pVVar4 != NULL)) {
      if (pVVar4->IsXenos != false) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 == NULL) ||
           (pVVar3 = GameManager__get_Player(pVVar2,NULL),
           pVVar3 == NULL))
        goto LAB_078e2c88;
        if (pVVar3->HasVivispectrum != false) {
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 == NULL) ||
             (pVVar3 = GameManager__get_Player(pVVar2,NULL),
             pVVar3 == NULL))
          goto LAB_078e2c88;
          value = value - pVVar3->VivispectrumDamageReduction;
          if (value <= 0.0) {
            value = 0.0;
          }
        }
      }
      if (player != NULL) {
        CharacterController__GetDamaged(player,value,1,1.0,0,true,self->DamageType,NULL);
        if (self->_despawnOnHit == false) {
          return;
        }
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
  }
LAB_078e2c88:
  throw_null();
}
//@@ 078e2c8c VampireSurvivors.Objects.Projectiles.EnemyProjectile$$OnHitEnemy
void EnemyProjectile__OnHitEnemy
               (EnemyProjectile *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  undefined1 auVar2 [16];
  if (self->_objectsHit != NULL) {
    bVar1 = HashSet_object___Add(self->_objectsHit,enemy,_MI_HashSet_IDamageable__Add__);
    if (bVar1) {
      auVar2 = (*self->klass->vt_get_ModifiedDamage)(self,self->klass->mi_get_ModifiedDamage);
      if (enemy == NULL) goto LAB_078e2d4c;
      (*enemy->klass->vt_GetDamaged)
                (auVar2,0x3f800000,enemy,1,0,1,self->DamageType,enemy->klass->mi_GetDamaged);
      if (self->_despawnOnHit != false) {
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
    return;
  }
LAB_078e2d4c:
  throw_null();
}
//@@ 078e2d50 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$OnHasHitWallPhaser
void EnemyProjectile__OnHasHitWallPhaser
               (EnemyProjectile *self,PhaserTile *tile,void *a2
               )
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 078e2d60 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$OnHasHitCollisionShapePhaser
void EnemyProjectile__OnHasHitCollisionShapePhaser
               (EnemyProjectile *self,PhaserGameObject *pObject
               ,void *a2)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 078e2d70 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$OnHasHitProjectile
void EnemyProjectile__OnHasHitProjectile
               (EnemyProjectile *self,PhaserGameObject *pObject
               ,void *a2)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 078e2d80 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$ShouldHitWalls
bool EnemyProjectile__ShouldHitWalls
               (EnemyProjectile *self,void *a1)
{
  return true;
}
//@@ 078e2d88 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$IsShootable
bool EnemyProjectile__IsShootable
               (EnemyProjectile *self,void *a1)
{
  return false;
}
//@@ 078e2a3c VampireSurvivors.Objects.Projectiles.EnemyProjectile$$SetVelocity
void EnemyProjectile__SetVelocity
               (EnemyProjectile *self,
               UnityEngine_Vector2 velocity,void *a2)
{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  pBVar1 = self->body;
  UVar2 = float2__op_Implicit(velocity,NULL);
  if (pBVar1 != NULL) {
    pBVar1->_velocity = UVar2;
    return;
  }
  throw_null();
}
//@@ 078e1e84 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$.ctor
void EnemyProjectile___ctor(EnemyProjectile *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000865099c & 1) == 0) {
    bRam000000000865099c = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_IDamageable__TypeInfo;
  self->_speed = 1.0;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_IDamageable___ctor__);
  self->_objectsHit = self_00;
  self->_despawnOnHit = true;
  ArcadeSprite___ctor((ArcadeSprite *)self,NULL);
  return;
}
//@@ 079493c4 VampireSurvivors.Objects.Pools.EnemyBulletPool$$get_AliveObjectsCount
int EnemyBulletPool__get_AliveObjectsCount
              (EnemyBulletPool *self,void *a1)
{
  int iVar1;
  if (self->_pool != NULL) {
    iVar1 = ObjectPool__GetAliveObjectsCount(self->_pool,NULL);
    return iVar1;
  }
  throw_null();
}
//@@ 079493dc VampireSurvivors.Objects.Pools.EnemyBulletPool$$get_Spawned
void * EnemyBulletPool__get_Spawned(EnemyBulletPool *self,void *a1)
{
  if (self->_pool != NULL) {
    return self->_pool->_aliveObjects;
  }
  throw_null();
}
//@@ 079493f4 VampireSurvivors.Objects.Pools.EnemyBulletPool$$.ctor
void EnemyBulletPool___ctor
               (EnemyBulletPool *self,
               EnemyProjectile *projectilePrefab,int capacity,
               void *a3)
{
  bool bVar1;
  UnityEngine_GameObject *_template;
  QFSW_MOP2_ObjectPool *pQVar2;
  QFSW_MOP2_MasterObjectPooler *self_00;
  ArcadePhysics_static *pAVar3;
  QFSW_MOP2_ObjectPool **ppQVar4;
  self->UpperLimit = 0x32;
  PhysicsGroup___ctor((PhysicsGroup *)self,capacity,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)projectilePrefab,NULL,
                              NULL);
  if (bVar1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(_STR__Bullet_pool_has_no_projectile_prefab___,NULL);
    return;
  }
  if (projectilePrefab != NULL) {
    _template = Component__get_gameObject((UnityEngine_Component *)projectilePrefab,NULL);
    if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
    }
    pQVar2 = ObjectPool__CreateAndInitialize(_template,capacity,-1,NULL);
    ppQVar4 = &self->_pool;
    *ppQVar4 = pQVar2;
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    self_00 = MasterObjectPooler_TypeInfo->statics->Instance;
    if (self_00 != NULL) {
      MasterObjectPooler__AddPool(self_00,*ppQVar4,NULL);
      if (cRam00000000086360fb == '\0') {
        cRam00000000086360fb = '\x01';
      }
      pAVar3 = ArcadePhysics_TypeInfo->statics;
      if (pAVar3->s_instance != NULL) {
        if (cRam00000000086360fc == '\0') {
          cRam00000000086360fc = '\x01';
          pAVar3 = ArcadePhysics_TypeInfo->statics;
        }
        if (pAVar3->s_world != NULL) {
          World__addGroupTree(pAVar3->s_world,(Group *)self,NULL);
          self->UpperLimit = capacity;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 079495f0 VampireSurvivors.Objects.Pools.EnemyBulletPool$$SpawnAt
EnemyProjectile *
EnemyBulletPool__SpawnAt
          (EnemyBulletPool *self,Unity_Mathematics_float2 pos,
          EnemyWeapon *weapon,int index,void *a4)
{
  EnemyProjectile *pVVar1;
  pVVar1 = EnemyBulletPool__SpawnAt
                     (self,pos,weapon,**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),index
                      ,a4);
  return pVVar1;
}
//@@ 07949928 VampireSurvivors.Objects.Pools.EnemyBulletPool$$SpawnAt
EnemyProjectile *
EnemyBulletPool__SpawnAt
          (EnemyBulletPool *self,float x,float y,
          EnemyWeapon *weapon,Unity_Mathematics_float2 direction,
          int index,void *a6)
{
  EnemyProjectile *pVVar1;
  Unity_Mathematics_float2 pos;
  pos.y = y;
  pos.x = x;
  pVVar1 = EnemyBulletPool__SpawnAt(self,pos,weapon,direction,index,a6);
  return pVVar1;
}
//@@ 07949670 VampireSurvivors.Objects.Pools.EnemyBulletPool$$SpawnAt
EnemyProjectile *
EnemyBulletPool__SpawnAt
          (EnemyBulletPool *self,Unity_Mathematics_float2 pos,
          EnemyWeapon *weapon,Unity_Mathematics_float2 direction,
          int index,void *a5)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  EnemyProjectile *child;
  long *plVar4;
  UnityEngine_GameObject *self_00;
  QFSW_MOP2_ObjectPool *pQVar5;
  Unity_Mathematics_float3 v;
  UnityEngine_Vector3 position;
  pQVar5 = self->_pool;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pQVar5,NULL,NULL);
  if (bVar1) {
    return NULL;
  }
  if ((self->_pool != NULL) &&
     (pvVar3 = self->_pool->_aliveObjects, pvVar3 != NULL)) {
    iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__);
    if ((double)self->UpperLimit * 1.5 <= (double)iVar2) {
      if (self->IsUncapped == false) {
        return NULL;
      }
      if ((self->_pool == NULL) ||
         (pvVar3 = self->_pool->_aliveObjects, pvVar3 == NULL)) goto LAB_07949924;
      iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      if (0 < iVar2) {
        if (self->_pool == NULL) goto LAB_07949924;
        Enumerable__First_KeyValuePair_int__object__
                  (self->_pool->_aliveObjects,_MI_First_KeyValuePair_int__GameObject____);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar1) {
          if ((self_00 == NULL) ||
             (plVar4 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyProjectile___)
             , plVar4 == NULL)) goto LAB_07949924;
          (**(code **)(*plVar4 + 0x2b8))(plVar4,*(undefined8 *)(*plVar4 + 0x2c0));
        }
      }
    }
    pQVar5 = self->_pool;
    v.z = 0.0;
    v._0_8_ = pos;
    position = float3__op_Implicit(v,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (pQVar5 != NULL) {
      child = ObjectPool__GetObjectComponent_object_
                        (pQVar5,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                         _MI_GetObjectComponent_EnemyProjectile___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)child,NULL,NULL);
      if (bVar1) {
        if (child == NULL) goto LAB_07949924;
        (*child->klass->vt_InitProjectile)
                  ((ulong)direction & 0xffffffff,(ulong)direction >> 0x20,child,self,weapon,index,
                   child->klass->mi_InitProjectile);
        Group__add((Group *)self,(PhaserGameObject *)child,NULL);
      }
      return child;
    }
  }
LAB_07949924:
  throw_null();
}
//@@ 0794992c VampireSurvivors.Objects.Pools.EnemyBulletPool$$Return
void EnemyBulletPool__Return
               (EnemyBulletPool *self,
               EnemyProjectile *projectile,void *a2)
{
  UnityEngine_GameObject *obj;
  QFSW_MOP2_ObjectPool *self_00;
  self_00 = self->_pool;
  if (self_00 == NULL) {
    return;
  }
  if (projectile != NULL) {
    obj = Component__get_gameObject((UnityEngine_Component *)projectile,NULL);
    ObjectPool__Release(self_00,obj,NULL);
    return;
  }
  throw_null();
}
//@@ 07949968 VampireSurvivors.Objects.Pools.EnemyBulletPool$$Cleanup
void EnemyBulletPool__Cleanup(EnemyBulletPool *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  if ((bRam0000000008650bfe & 1) == 0) {
    bRam0000000008650bfe = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = NULL;
  if (self->Text != NULL) {
    HashSet_object___GetEnumerator(self->Text,_MI_HashSet_PhaserGameObject__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_PhaserGameObject__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PhaserGameObject__Dispose__);
        return;
      }
      if (plStack_38 == NULL) break;
      lVar2 = *plStack_38;
      if ((*(byte *)(lVar2 + 0x130) < (byte)EnemyProjectile_TypeInfo->field_0x130) ||
         (*(EnemyProjectile_c **)
           (*(long *)(lVar2 + 200) + (ulong)(byte)EnemyProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          EnemyProjectile_TypeInfo)) {
        throw_cast();
      }
      (**(code **)(lVar2 + 0x2b8))(plStack_38,*(undefined8 *)(lVar2 + 0x2c0));
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07949aec VampireSurvivors.Objects.Pools.EnemyBulletPool$$Destroy
void EnemyBulletPool__Destroy(EnemyBulletPool *self,void *a1)
{
  bool bVar1;
  void *self_00;
  QFSW_MOP2_MasterObjectPooler *pQVar2;
  QFSW_MOP2_ObjectPool *x;
  Group__clear((Group *)self,NULL);
  if (self->_pool == NULL) {
    x = NULL;
  }
  else {
    ObjectPool__ReleaseAll(self->_pool,NULL);
    x = self->_pool;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (cRam0000000008636ca5 == '\0') {
    cRam0000000008636ca5 = '\x01';
  }
  pQVar2 = MasterObjectPooler_TypeInfo->statics->Instance;
  if (((pQVar2 != NULL) &&
      (self->_pool != NULL)) &&
     (self_00 = pQVar2->_poolTable, self_00 != NULL)) {
    bVar1 = Dictionary_object__object___ContainsKey
                      (self_00,self->_pool->_name,_MI_Dictionary_string__ObjectPool__ContainsKey__);
    if (!bVar1) {
      return;
    }
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    if ((self->_pool != NULL) &&
       (pQVar2 = MasterObjectPooler_TypeInfo->statics->Instance,
       pQVar2 != NULL)) {
      MasterObjectPooler__DestroyPool(pQVar2,self->_pool->_name,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07949c30 VampireSurvivors.Objects.Pools.EnemyBulletPool$$.cctor
void EnemyBulletPool___cctor(void *a0)
{
  uint uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(_STR__EnemyBulletPool_SpawnAt_,1,0,0,NULL);
  (EnemyBulletPool_TypeInfo->statics->_markerSpawnAt).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
//@@ 07a851ac VampireSurvivors.Objects.Characters.CharacterController$$Kill
void CharacterController__Kill
               (CharacterController *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  float fVar1;
  self->_currentHp = 0.0;
  fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
  a1_00 = extraout_x1;
  if (fVar1 < 0.0) {
    fVar1 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
    self->_currentHp = fVar1;
    a1_00 = extraout_x1_00;
  }
  CharacterController__Die(self,a1_00);
  return;
}
//@@ 07a8b148 VampireSurvivors.Objects.Characters.CharacterController$$PlayDeathAnimation
void CharacterController__PlayDeathAnimation
               (CharacterController *self,
               bool scheduleDeathConsequences,void *a2)
{
  System_String *pSVar1;
  bool bVar2;
  System_Action *pSVar3;
  TimerSystem_Timer *pVVar4;
  undefined8 *puVar5;
  SpriteAnimation *pVVar6;
  FrameAnimationData *pVStack_48;
  pSVar1 = _STR__die_;
  pVVar6 = self->_spriteAnimation;
  if (scheduleDeathConsequences) {
    if (pVVar6 == NULL) goto LAB_07a8b3dc;
    if (cRam000000000864768b == '\0') {
      cRam000000000864768b = '\x01';
    }
    pVStack_48 = NULL;
    if (pVVar6->_animations == NULL) goto LAB_07a8b3dc;
    bVar2 = Dictionary_object__object___TryGetValue
                      (pVVar6->_animations,pSVar1,&pVStack_48,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_48 == NULL) goto LAB_07a8b3dc;
      FrameAnimationData__ClearCallbacks(pVStack_48,NULL);
    }
    pVVar6 = self->_spriteAnimation;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    puVar5 = (undefined8 *)&MI__PlayDeathAnimation_b__666_0__;
  }
  else {
    if (pVVar6 == NULL) goto LAB_07a8b3dc;
    if (cRam000000000864768b == '\0') {
      cRam000000000864768b = '\x01';
    }
    pVStack_48 = NULL;
    if (pVVar6->_animations == NULL) goto LAB_07a8b3dc;
    bVar2 = Dictionary_object__object___TryGetValue
                      (pVVar6->_animations,pSVar1,&pVStack_48,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_48 == NULL) goto LAB_07a8b3dc;
      FrameAnimationData__ClearCallbacks(pVStack_48,NULL);
    }
    pVVar6 = self->_spriteAnimation;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    puVar5 = (undefined8 *)&MI__PlayDeathAnimation_b__666_1__;
  }
  Action___ctor(pSVar3,self,(int)*puVar5,NULL);
  pSVar1 = _STR__die_;
  if (pVVar6 != NULL) {
    if (cRam0000000008647432 == '\0') {
      cRam0000000008647432 = '\x01';
    }
    pVStack_48 = NULL;
    if (pVVar6->_animations != NULL) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (pVVar6->_animations,pSVar1,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_48 == NULL) goto LAB_07a8b3dc;
        FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar3,NULL);
      }
      if (self->_blinkTimeoutTimer != NULL) {
        Timer__Cancel(self->_blinkTimeoutTimer,NULL);
      }
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI__PlayDeathAnimation_b__666_2__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (150.0,pSVar3,NULL,false,false,NULL,0,
                          NULL);
      self->_blinkTimeoutTimer = pVVar4;
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_spriteAnimation,false,
                   NULL);
        if (self->_spriteAnimation != NULL) {
          BaseSpriteAnimation__SetAnimation
                    ((BaseSpriteAnimation *)self->_spriteAnimation,
                     _STR__die_,NULL);
          self->_currentAnimation = 0x50;
          return;
        }
      }
    }
  }
LAB_07a8b3dc:
  throw_null();
}
//@@ 06ec79b8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$InitEnemy
void EnemyBulletTrue__InitEnemy
               (EnemyBulletTrue *self,int enemyType,
               void *a2)
{
  void *pvVar1;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar2;
  uint tint;
  Nullable_uint NVar3;
  UnityEngine_Transform *target;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
  self->_isDespawning = false;
  self->_lifetime = 1.0;
  self->_myAngle = 0.0;
  if (self->_currentEnemyData == NULL) {
    throw_null();
  }
  NVar3 = self->_currentEnemyData->tint;
  tint = 0xffffff;
  if (((ulong)NVar3 & 0xff) != 0) {
    tint = NVar3.value;
  }
  ArcadeSprite__setTint((ArcadeSprite *)self,tint,NULL);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,(Nullable_float)0x0,NULL);
  if (self->_onEnterTween == NULL) {
    target = self->_cachedTransform;
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
    }
    pDVar2 = ShortcutExtensions__DOScale
                       (target,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                        0.1,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pDVar2 = TweenSettingsExtensions__SetAutoKill_object_(pDVar2,false,_MI_SetAutoKill_Tween___);
    self->_onEnterTween = pDVar2;
  }
  else {
    TweenExtensions__Restart(self->_onEnterTween,true,-1.0,NULL);
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Restart(self->_onLifetimeTween,true,-1.0,NULL);
    return;
  }
  pvVar1 = (void *)object_new(_DOGetter_float__TypeInfo);
  DOGetter_float____ctor(pvVar1,self,(int)_MI__InitEnemy_b__7_0__,NULL);
  self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(self_00,self,(int)_MI__InitEnemy_b__7_1__,NULL);
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pvVar1 = DOTween__To(pvVar1,self_00,0.0,0.1,NULL);
  pvVar1 = TweenSettingsExtensions__SetDelay_object_
                     (pvVar1,5.5000005,_MI_SetDelay_TweenerCore_float__float__FloatOptions____);
  self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_01,self,(int)self->klass->mi_Disappear,NULL);
  pDVar2 = TweenSettingsExtensions__OnComplete_object_
                     (pvVar1,self_01,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
  pDVar2 = TweenSettingsExtensions__SetAutoKill_object_(pDVar2,false,_MI_SetAutoKill_Tween___);
  self->_onLifetimeTween = pDVar2;
  return;
}
//@@ 06ec7cbc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$Disappear
void EnemyBulletTrue__Disappear
               (EnemyBulletTrue *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  if ((bRam00000000086474f2 & 1) == 0) {
    bRam00000000086474f2 = 1;
    a1 = extraout_x1;
  }
  if (self->IsDead != false) {
    return;
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  if (self->_onEnterTween != NULL) {
    TweenExtensions__Pause_object_(self->_onEnterTween,_MI_Pause_Tween___);
    a1 = extraout_x1_01;
  }
  self->IsDead = true;
  EnemyBulletTrue__DeathTween(self,a1);
  return;
}
//@@ 06ec7e98 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$Despawn
void EnemyBulletTrue__Despawn
               (EnemyBulletTrue *self,void *a1)
{
  if (self->_isDespawning != false) {
    return;
  }
  self->_isDespawning = true;
  if (self->_scaleTween != NULL) {
    TweenExtensions__Pause_object_(self->_scaleTween,_MI_Pause_Tween___);
  }
  if (self->_onEnterTween != NULL) {
    TweenExtensions__Pause_object_(self->_onEnterTween,_MI_Pause_Tween___);
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
  }
  EnemyController__Despawn((EnemyController *)self,NULL);
  return;
}
//@@ 06ec7f3c VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$GetDamaged
void EnemyBulletTrue__GetDamaged
               (EnemyBulletTrue *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  return;
}
//@@ 06ec7f40 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$OnPlayerOverlap
void EnemyBulletTrue__OnPlayerOverlap
               (EnemyBulletTrue *self,
               CharacterController *player,void *a2)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  EnemyController__OnPlayerOverlap
            ((EnemyController *)self,player,NULL);
  if (self->IsDead != false) {
    return;
  }
  a1 = extraout_x1;
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  self->IsDead = true;
  EnemyBulletTrue__DeathTween(self,a1);
  return;
}
//@@ 06ec7fc4 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$OnUpdate
void EnemyBulletTrue__OnUpdate
               (EnemyBulletTrue *self,void *a1)
{
  float fVar1;
  EnemyController__OnUpdate((EnemyController *)self,NULL)
  ;
  ArcadeSprite__setFlipX((ArcadeSprite *)self,false,NULL);
  fVar1 = PauseSystem__get_DeltaTime(NULL);
  func_0x07bc5924(fVar1,0x447a0000);
  return;
}
//@@ 06ec8074 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$ProcessWiggle
void EnemyBulletTrue__ProcessWiggle
               (EnemyBulletTrue *self,void *a1)
{
  return;
}
//@@ 06ec7d44 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$DeathTween
void EnemyBulletTrue__DeathTween
               (EnemyBulletTrue *self,void *a1)
{
  void *t;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
  }
  if (self->_scaleTween != NULL) {
    TweenExtensions__Restart(self->_scaleTween,true,-1.0,NULL);
    return;
  }
  target = self->_cachedTransform;
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  t = ShortcutExtensions__DOScale
                (target,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.1,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  pDVar1 = TweenSettingsExtensions__SetAutoKill_object_(pDVar1,false,_MI_SetAutoKill_Tween___);
  self->_scaleTween = pDVar1;
  return;
}
//@@ 06ec8078 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$Die
void EnemyBulletTrue__Die
               (EnemyBulletTrue *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086474f6 & 1) == 0) {
    bRam00000000086474f6 = 1;
    a1 = extraout_x1;
  }
  if (self->IsDead != false) {
    return;
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  self->IsDead = true;
  EnemyBulletTrue__DeathTween(self,a1);
  return;
}
//@@ 06ec80e8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$.ctor
void EnemyBulletTrue___ctor
               (EnemyBulletTrue *self,void *a1)
{
  EnemyController_c *pVVar1;
  void *extraout_x1;
  if ((bRam00000000086474f7 & 1) == 0) {
    bRam00000000086474f7 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = EnemyController_TypeInfo;
  self->_lifetime = 1.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 06ec8148 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$<InitEnemy>b__7_0
float EnemyBulletTrue___InitEnemy_b__7_0
                (EnemyBulletTrue *self,void *a1)
{
  return self->_lifetime;
}
//@@ 06ec8150 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$<InitEnemy>b__7_1
void EnemyBulletTrue___InitEnemy_b__7_1
               (EnemyBulletTrue *self,float val,void *a2
               )
{
  self->_lifetime = val;
  return;
}
//@@ 06ec8158 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$InitEnemy
void EnemyBulletW__InitEnemy
               (EnemyBulletW *self,int enemyType,
               void *a2)
{
  UnityEngine_Object_c *pUVar1;
  void *a2_00;
  bool bVar2;
  UnityEngine_Sprite *self_00;
  UnityEngine_Camera *camera;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *self_02;
  void *a1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar3;
  Blitters_Blitter *x;
  float fVar4;
  Nullable_float NStack_70;
  float fStack_64;
  float fStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Nullable_float NStack_48;
  (self->_spritePivot).x = 0.5;
  (self->_spritePivot).y = 1.0;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  a2_00 = _MI_Nullable_float___ctor__;
  self->IsCullable = false;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,0.0,a2_00);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_48,NULL);
  spriteRenderer = self->_EnemyRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.2,NULL);
  RenderingExtensions__SetTint(self->_EnemyRenderer,0xeeeeff,NULL);
  if ((self->_EnemyRenderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL),
     self_00 != NULL)) {
    fVar4 = Sprite__get_pixelsPerUnit(self_00,NULL);
    pBVar3 = self->body;
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,1.0,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
    if (pBVar3 != NULL) {
      (*pBVar3->klass->vt_setSize)(pBVar3,uStack_50,uStack_58,1,pBVar3->klass->mi_setSize);
      camera = EnemyController__get_MainCamera
                         ((EnemyController *)self,NULL);
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      }
      CameraExtensions__OrthographicBoundsIgnoringBorders
                ((UnityEngine_Bounds *)&NStack_70,camera,NULL);
      NStack_70.hasValue = false;
      NStack_70._1_3_ = 0;
      NStack_70.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_70,fVar4 * (fStack_60 + fStack_60),
                 _MI_Nullable_float___ctor__);
      ArcadeSprite__setScale
                ((ArcadeSprite *)self,fVar4 * (fStack_64 + fStack_64),NStack_70,NULL);
      pUVar1 = Object_TypeInfo;
      self->_elapsed = 0.0;
      x = self->_blitter;
      if (*(int *)&pUVar1->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar2) {
        EnemyBulletW__MakeBlitter(self,a1);
      }
      else {
        if ((self->_blitter == NULL) ||
           (self_01 = Component__get_gameObject((UnityEngine_Component *)self->_blitter,NULL)
           , self_01 == NULL)) goto LAB_06ec83fc;
        GameObject__SetActive(self_01,true,NULL);
      }
      if (self->_EnemyRenderer != NULL) {
        self_02 = Component__get_transform
                            ((UnityEngine_Component *)self->_EnemyRenderer,NULL);
        if (cRam000000000862ed0e == '\0') {
          cRam000000000862ed0e = '\x01';
        }
        if (self_02 != NULL) {
          Transform__set_localRotation
                    (self_02,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),NULL)
          ;
          return;
        }
      }
    }
  }
LAB_06ec83fc:
  throw_null();
}
//@@ 06ec8bbc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$Dismiss
void EnemyBulletW__Dismiss(EnemyBulletW *self,void *a1)
{
  DG_Tweening_Sequence *s;
  DG_Tweening_Tween *t;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  if ((bRam00000000086474f9 & 1) == 0) {
    bRam00000000086474f9 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  s = DOTween__Sequence(NULL);
  t = DOTweenModuleSprite__DOFade(self->_EnemyRenderer,0.0,0.5,NULL);
  TweenSettingsExtensions__Insert(s,0.0,t,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  TweenSettingsExtensions__OnComplete_object_(s,self_00,_MI_OnComplete_Sequence___);
  TweenExtensions__SetGameId(s,NULL);
  return;
}
//@@ 06ec8cac VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$Despawn
void EnemyBulletW__Despawn(EnemyBulletW *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  if ((self->_blitter != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_blitter,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    EnemyController__Despawn
              ((EnemyController *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 06ec8ce8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$OnUpdate
void EnemyBulletW__OnUpdate(EnemyBulletW *self,void *a1)
{
  CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *a1_00;
  GameManager *pVVar2;
  BaseBody *pBVar3;
  ArcadeTransform *pAVar4;
  UnityEngine_Transform *pUVar5;
  Blitters_Blitter *x;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  CharacterController *pVStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  CharacterController *pVStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  pVStack_40 = NULL;
  EnemyController__OnUpdate((EnemyController *)self,NULL)
  ;
  pUVar5 = self->_cachedTransform;
  if (cRam000000000862ed0e == '\0') {
    cRam000000000862ed0e = '\x01';
  }
  if (pUVar5 != NULL) {
    Transform__set_localRotation
              (pUVar5,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),NULL);
    fVar7 = self->_elapsed;
    fVar6 = PauseSystem__get_DeltaTime(NULL);
    fVar7 = fVar7 + fVar6;
    self->_elapsed = fVar7;
    if (1.0 < fVar7) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (self_01 = pVVar2->_characters,
         self_01 == NULL))
      goto LAB_06ec8f54;
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      uStack_48 = uStack_60;
      uStack_50 = uStack_68;
      pVStack_40 = pVStack_58;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_50,_MI_Enumerator_CharacterController__MoveNext__),
            self_00 = pVStack_40, bVar1) {
        if (pVStack_40 == NULL) {
          throw_null();
        }
        pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVStack_40,NULL);
        if (pUVar5 == NULL) {
LAB_06ec8f48:
          throw_null();
        }
        UVar8 = Transform__get_position(pUVar5,NULL);
        UVar9 = float2__op_Implicit(UVar8._0_8_,NULL);
        pBVar3 = self_00->body;
        if (pBVar3 != NULL) {
          pAVar4 = pBVar3->_transform;
          if (pAVar4 == NULL) goto LAB_06ec8f48;
          *(Unity_Mathematics_float2 *)(pAVar4 + 0x48) = UVar9;
        }
        if (self->_cachedTransform == NULL) {
          throw_null();
        }
        UVar8 = Transform__get_position(self->_cachedTransform,NULL);
        if (UVar9.y < UVar8.y) {
          fVar6 = (float)(*self->klass->vt_get_AttackPower)
                                   (UVar8.x,UVar8.y,UVar8.z,self,self->klass->mi_get_AttackPower);
          CharacterController__GetDamaged(self_00,fVar6,1,1.0,0,true,0,NULL);
          self->_elapsed = 0.8;
        }
      }
      Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_CharacterController__Dispose__);
    }
    if (self->IsTimeStopped == false) {
      x = self->_blitter;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        EnemyBulletW__UpdateBlitter(self,a1_00);
      }
    }
    return;
  }
LAB_06ec8f54:
  throw_null();
}
//@@ 06ec92bc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$GetDamaged
void EnemyBulletW__GetDamaged
               (EnemyBulletW *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  return;
}
//@@ 06ec92c0 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$ProcessWiggle
void EnemyBulletW__ProcessWiggle
               (EnemyBulletW *self,void *a1)
{
  return;
}
//@@ 06ec8400 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$MakeBlitter
void EnemyBulletW__MakeBlitter
               (EnemyBulletW *self,void *a1)
{
  Blitters_Blitter **ppVVar1;
  uint uVar2;
  UnityEngine_GameObject *self_00;
  System_String *pSVar3;
  Blitters_Blitter *pVVar4;
  void *pvVar5;
  UnityEngine_Sprite *pUVar6;
  UnityEngine_Texture2D *atlasTexture;
  UnityEngine_Transform *self_01;
  Blitters_Bob *pVVar7;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_02;
  void *self_03;
  DG_Tweening_Tween *pDVar8;
  void *extraout_x1;
  long lVar9;
  Array_VampireSurvivors_Graphics_Blitters_Bob *pAVar10;
  long lVar11;
  GameManager *self_04;
  int iVar12;
  Blitters_BobData *pVVar13;
  uint uVar14;
  Blitters_BobData *pVVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector2 UVar19;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  if ((bRam00000000086474fb & 1) == 0) {
    bRam00000000086474fb = 1;
    a1 = extraout_x1;
  }
  self_04 = self->_gameManager;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  UVar19 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    pSVar3 = Object__get_name((UnityEngine_Object *)self_00,NULL);
    pSVar3 = String__Concat(pSVar3,_STR_____Blitter_,NULL);
    if (self_04 != NULL) {
      pVVar4 = GameManager__CreateBlitter(self_04,UVar19,pSVar3,NULL);
      ppVVar1 = &self->_blitter;
      self->_blitter = pVVar4;
      pvVar5 = (void *)object_new(_List_Sprite__TypeInfo);
      List_object____ctor(pvVar5,_MI_List_Sprite___ctor__);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pUVar6 = SpriteManager__GetSprite(_STR__HitBlue1_,_STR__vfx_,true,NULL);
      lVar11 = _MI_List_Sprite__Add__;
      if (pvVar5 != NULL) {
        lVar9 = *(long *)((long)pvVar5 + 0x10);
        *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar14 = *(uint *)((long)pvVar5 + 0x18);
          if (uVar14 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)((long)pvVar5 + 0x18) = uVar14 + 1;
            *(UnityEngine_Sprite **)(lVar9 + (long)(int)uVar14 * 8 + 0x20) = pUVar6;
          }
          else {
            List_object___AddWithResize
                      (pvVar5,pUVar6,*(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          pUVar6 = SpriteManager__GetSprite(_STR__HitBlue2_,_STR__vfx_,true,NULL);
          lVar11 = _MI_List_Sprite__Add__;
          lVar9 = *(long *)((long)pvVar5 + 0x10);
          *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar14 = *(uint *)((long)pvVar5 + 0x18);
            if (uVar14 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)((long)pvVar5 + 0x18) = uVar14 + 1;
              *(UnityEngine_Sprite **)(lVar9 + (long)(int)uVar14 * 8 + 0x20) = pUVar6;
            }
            else {
              List_object___AddWithResize
                        (pvVar5,pUVar6,*(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pUVar6 = SpriteManager__GetSprite(_STR__HitCloud1_,_STR__vfx_,true,NULL);
            lVar11 = _MI_List_Sprite__Add__;
            lVar9 = *(long *)((long)pvVar5 + 0x10);
            *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar14 = *(uint *)((long)pvVar5 + 0x18);
              if (uVar14 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)((long)pvVar5 + 0x18) = uVar14 + 1;
                *(UnityEngine_Sprite **)(lVar9 + (long)(int)uVar14 * 8 + 0x20) = pUVar6;
              }
              else {
                List_object___AddWithResize
                          (pvVar5,pUVar6,
                           *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              pVVar4 = *ppVVar1;
              pUVar6 = List_object___get_Item(pvVar5,0,_MI_List_Sprite__get_Item__);
              if ((pUVar6 != NULL) &&
                 (atlasTexture = Sprite__get_texture(pUVar6,NULL),
                 pVVar4 != NULL)) {
                Blitter__SetAtlasTexture(pVVar4,atlasTexture,NULL);
                if ((self->_EnemyRenderer != NULL) &&
                   (self_01 = Component__get_transform
                                        ((UnityEngine_Component *)self->_EnemyRenderer,NULL),
                   self_01 != NULL)) {
                  UVar18 = Transform__get_position(self_01,NULL);
                  UVar19.x = UVar18.x;
                  fVar17 = UVar18.y + -0.12;
                  uVar14 = 0;
                  self->_wave1Alpha = 0.5;
                  do {
                    pVVar4 = *ppVVar1;
                    pUVar6 = List_object___get_Item(pvVar5,uVar14 % 3,_MI_List_Sprite__get_Item__);
                    if ((pVVar4 == NULL) ||
                       (UVar19.y = fVar17,
                       pVVar7 = Blitter__CreateBob(pVVar4,UVar19,pUVar6,NULL),
                       pVVar7 == NULL)) goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar13 = pVVar7->_bobData;
                    *(float *)(pVVar15 + 0x10) = (fVar16 + -0.5) * 0.15;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar13 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    *(float *)(pVVar13 + 0x14) = (fVar16 + -0.5) * 0.1;
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    fVar16 = self->_wave1Alpha;
                    *(undefined4 *)(pVVar15 + 0x18) = 0x3f800000;
                    lVar11 = 0x23;
                    do {
                      *(char *)((long)pVVar7->vertexData->items + lVar11 + -0x20) =
                           (char)(int)(fVar16 * 255.0);
                      lVar9 = _MI_List_Bob__Add__;
                      lVar11 = lVar11 + 0xc;
                    } while (lVar11 != 0x53);
                    self_02 = self->_wave1Group;
                    if (self_02 == NULL)
                    goto LAB_06ec8bb8;
                    pAVar10 = self_02->_items;
                    self_02->_version = self_02->_version + 1;
                    if (pAVar10 == NULL)
                    goto LAB_06ec8bb8;
                    uVar2 = self_02->_size;
                    if (uVar2 < (uint)pAVar10->length) {
                      self_02->_size = uVar2 + 1;
                      pAVar10->items[(int)uVar2] = pVVar7;
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,pVVar7,
                                 *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 != 500);
                  uVar14 = 0;
                  do {
                    pVVar4 = *ppVVar1;
                    pUVar6 = List_object___get_Item(pvVar5,uVar14 % 3,_MI_List_Sprite__get_Item__);
                    if ((pVVar4 == NULL) ||
                       (pos.y = fVar17, pos.x = UVar19.x,
                       pVVar7 = Blitter__CreateBob(pVVar4,pos,pUVar6,NULL),
                       pVVar7 == NULL)) goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar13 = pVVar7->_bobData;
                    *(float *)(pVVar15 + 0x10) = (fVar16 + -0.5) * 0.15;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar13 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    *(float *)(pVVar13 + 0x14) = (fVar16 + -0.5) * 0.1;
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    *(undefined4 *)(pVVar15 + 0x18) = 0x3f800000;
                    lVar11 = 0x23;
                    do {
                      *(undefined1 *)((long)pVVar7->vertexData->items + lVar11 + -0x20) = 0x7f;
                      lVar11 = lVar11 + 0xc;
                    } while (lVar11 != 0x53);
                    uVar14 = uVar14 + 1;
                  } while (uVar14 != 500);
                  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                  }
                  pUVar6 = SpriteManager__GetSprite(_STR__bubble_,_STR__vfx_,true,NULL);
                  iVar12 = 0;
                  while ((*ppVVar1 != NULL &&
                         (pos_00.y = fVar17, pos_00.x = UVar19.x,
                         pVVar7 = Blitter__CreateBob(*ppVVar1,pos_00,pUVar6,NULL),
                         pVVar7 != NULL))) {
                    pVVar15 = pVVar7->_bobData;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar15 == NULL) break;
                    pVVar13 = pVVar7->_bobData;
                    *(float *)(pVVar15 + 0x10) = (fVar16 + -0.5) * 0.15;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar13 == NULL) break;
                    pVVar15 = pVVar7->_bobData;
                    *(float *)(pVVar13 + 0x14) = (fVar16 + -0.5) * 0.1;
                    if (pVVar15 == NULL) break;
                    *(undefined4 *)(pVVar15 + 0x18) = 0x3f800000;
                    lVar11 = 0x23;
                    do {
                      *(undefined1 *)((long)pVVar7->vertexData->items + lVar11 + -0x20) = 0x7f;
                      lVar11 = lVar11 + 0xc;
                    } while (lVar11 != 0x53);
                    iVar12 = iVar12 + 1;
                    if (iVar12 == 500) {
                      pvVar5 = (void *)object_new(_DOGetter_float__TypeInfo);
                      DOGetter_float____ctor
                                (pvVar5,self,(int)_MI__MakeBlitter_b__12_0__,NULL);
                      self_03 = (void *)object_new(_DOSetter_float__TypeInfo);
                      DOSetter_float____ctor
                                (self_03,self,(int)_MI__MakeBlitter_b__12_1__,NULL);
                      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                      }
                      pvVar5 = DOTween__To(pvVar5,self_03,0.1,2.0,NULL);
                      pvVar5 = TweenSettingsExtensions__SetEase_object_
                                         (pvVar5,4,
                                          _MI_SetEase_TweenerCore_float__float__FloatOptions____);
                      pDVar8 = TweenSettingsExtensions__SetLoops_object_
                                         (pvVar5,-1,1,
                                          _MI_SetLoops_TweenerCore_float__float__FloatOptions____);
                      pDVar8 = TweenExtensions__SetGameId(pDVar8,NULL);
                      self->_waveTween = pDVar8;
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
LAB_06ec8bb8:
  throw_null();
}
//@@ 06ec8fc8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$UpdateBlitter
void EnemyBulletW__UpdateBlitter
               (EnemyBulletW *self,void *a1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_98 [12];
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [8];
  undefined1 *puStack_78;
  long lStack_70;
  auStack_80._0_4_ = 0.0;
  auStack_80._4_4_ = 0.0;
  puStack_78 = NULL;
  lStack_70 = 0;
  if (self->_EnemyRenderer != NULL) {
    Renderer__get_bounds
              ((UnityEngine_Bounds *)auStack_98,(UnityEngine_Renderer *)self->_EnemyRenderer,
               NULL);
    if ((self->_blitter != NULL) &&
       (self_00 = self->_blitter->_bobs,
       self_00 != NULL)) {
      uVar1 = auStack_98._0_4_;
      uVar2 = auStack_98._4_4_;
      fVar10 = (fStack_8c + fStack_8c) * 0.5;
      fVar12 = (fStack_88 + fStack_88) * 0.5;
      List_object___GetEnumerator(self_00,_MI_List_Bob__GetEnumerator__);
      lStack_70 = CONCAT44(fStack_84,fStack_88);
      fVar9 = (float)uVar1 + fVar10;
      fVar10 = (float)uVar1 - fVar10;
      fVar11 = (float)uVar2 + fVar12;
      fVar12 = (float)uVar2 - fVar12;
      puStack_78 = stack0xffffffffffffff70;
      auStack_80 = (undefined1  [8])auStack_98._0_8_;
      auStack_98._0_4_ = 0.0;
      auStack_98._4_4_ = 0.0;
      unique0x100001a3 = auStack_80;
      while (bVar4 = Enumerator_object___MoveNext((int)auStack_80,_MI_Enumerator_Bob__MoveNext__),
            bVar4) {
        if (lStack_70 == 0) {
          throw_null();
        }
        lVar5 = *(long *)(lStack_70 + 0x30);
        if (lVar5 == 0) {
          throw_null();
        }
        fVar6 = *(float *)(lVar5 + 0x14) + self->_gravity;
        *(float *)(lVar5 + 0x14) = fVar6;
        fVar8 = *(float *)(lStack_70 + 0x14);
        fVar7 = *(float *)(lStack_70 + 0x10) + *(float *)(lVar5 + 0x10);
        fVar3 = fVar9;
        if ((fVar9 < fVar7) || (fVar3 = fVar10, fVar7 < fVar10)) {
          fVar7 = fVar3;
          *(float *)(lVar5 + 0x10) = -(*(float *)(lVar5 + 0x18) * *(float *)(lVar5 + 0x10));
        }
        fVar8 = fVar6 + fVar8;
        fVar3 = fVar11;
        if ((fVar11 < fVar8) || (fVar3 = fVar12, fVar8 < fVar12)) {
          fVar8 = fVar3;
          *(float *)(lVar5 + 0x14) = -(*(float *)(lVar5 + 0x18) * fVar6);
        }
        *(float *)(lStack_70 + 0x10) = fVar7;
        *(float *)(lStack_70 + 0x14) = fVar8;
      }
      Enumerator_object___Dispose((int)auStack_80,_MI_Enumerator_Bob__Dispose__);
      if (self->_wave1Group != NULL) {
        List_object___GetEnumerator(self->_wave1Group,_MI_List_Bob__GetEnumerator__);
        lStack_70 = CONCAT44(fStack_84,fStack_88);
        puStack_78 = stack0xffffffffffffff70;
        auStack_80 = (undefined1  [8])auStack_98._0_8_;
        auStack_98._0_4_ = 0.0;
        auStack_98._4_4_ = 0.0;
        unique0x100001ab = auStack_80;
        while( true ) {
          bVar4 = Enumerator_object___MoveNext((int)auStack_80,_MI_Enumerator_Bob__MoveNext__);
          if (!bVar4) {
            Enumerator_object___Dispose((int)auStack_80,_MI_Enumerator_Bob__Dispose__);
            return;
          }
          if (lStack_70 == 0) break;
          fVar9 = self->_wave1Alpha;
          lVar5 = 0x23;
          do {
            *(char *)(*(long *)(lStack_70 + 0x28) + lVar5) = (char)(int)(fVar9 * 255.0);
            lVar5 = lVar5 + 0xc;
          } while (lVar5 != 0x53);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 06ec92c4 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$UpdateDepth
void EnemyBulletW__UpdateDepth
               (EnemyBulletW *self,void *a1)
{
  if (self->_EnemyRenderer != NULL) {
    Renderer__set_sortingOrder((UnityEngine_Renderer *)self->_EnemyRenderer,3000,NULL);
    if (self->_blitter != NULL) {
      Blitter__SetDepth(self->_blitter,3000,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06ec92fc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$.ctor
void EnemyBulletW___ctor(EnemyBulletW *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  void *extraout_x1;
  if ((bRam00000000086474fd & 1) == 0) {
    bRam00000000086474fd = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_Bob__TypeInfo;
  self->_wave1Alpha = 0.5;
  self_00 = (List_VampireSurvivors_Graphics_Blitters_Bob *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_Bob___ctor__);
  self->_wave1Group = self_00;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 06ec93b0 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$<MakeBlitter>b__12_0
float EnemyBulletW___MakeBlitter_b__12_0
                (EnemyBulletW *self,void *a1)
{
  return self->_wave1Alpha;
}
//@@ 06ec93b8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$<MakeBlitter>b__12_1
void EnemyBulletW___MakeBlitter_b__12_1
               (EnemyBulletW *self,float val,void *a2)
{
  self->_wave1Alpha = val;
  return;
}
//@@ 06f4246c VampireSurvivors.Framework.GameManager$$ForceStageTimerEnd
void GameManager__ForceStageTimerEnd(GameManager *self,void *a1)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar1;
  void *pvVar2;
  void *extraout_x1;
  GameManager *pVVar3;
  float fVar4;
  ulong uStack_18;
  if ((bRam0000000008647743 & 1) == 0) {
    bRam0000000008647743 = 1;
    a1 = extraout_x1;
  }
  uStack_18 = 0;
  if (self->_dataManager == NULL) {
    throw_null(0,a1);
  }
  self_00 = DataManager__GetConvertedStages(self->_dataManager,NULL);
  if (self->_playerOptions == NULL) {
    throw_null();
  }
  pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL);
  if (pVVar1 == NULL) {
    throw_null();
  }
  if (self_00 == NULL) {
    throw_null();
  }
  pvVar2 = Dictionary_Int32Enum__object___get_Item
                     (self_00,pVVar1->SelectedStage,
                      _MI_Dictionary_StageType__List_StageData___get_Item__);
  if (pvVar2 == NULL) {
    throw_null();
  }
  pvVar2 = List_object___get_Item(pvVar2,0,_MI_List_StageData__get_Item__);
  if (pvVar2 == NULL) {
    throw_null();
  }
  if (*(long *)((long)pvVar2 + 0xb0) != 0) {
    uStack_18 = *(ulong *)(*(long *)((long)pvVar2 + 0xb0) + 0x10);
    if ((uStack_18 & 0xff) == 0) {
      fVar4 = 1800.0;
    }
    else {
      fVar4 = Nullable_float___get_Value((Nullable_float)&uStack_18,_MI_Nullable_float__get_Value__)
      ;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != NULL) {
      if (pVVar3->SurvivedSeconds < fVar4 + 60.0) {
        pVVar3->SurvivedSeconds = fVar4 + 60.0;
      }
      return;
    }
    throw_null();
  }
  throw_null();
}
//@@ 06f3eac8 VampireSurvivors.Framework.GameManager$$GetAlivePlayerCount
int GameManager__GetAlivePlayerCount
              (GameManager *self,bool countRevivingPlayerAsAlive,
              bool includeOnlyMainCharacters,void *a3)
{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  NumberTypes_EggDouble *eggDouble;
  void *self_00;
  int index;
  int iVar4;
  double dVar5;
  lVar1 = 0x310;
  if (!includeOnlyMainCharacters) {
    lVar1 = 0x308;
  }
  self_00 = *(void **)((long)&self->klass + lVar1);
  if (self_00 != NULL) {
    if (*(int *)((long)self_00 + 0x18) < 1) {
      iVar4 = 0;
    }
    else {
      index = 0;
      iVar4 = 0;
      do {
        if (includeOnlyMainCharacters) {
          pvVar2 = List_object___get_Item(self_00,index,_MI_List_CharacterController__get_Item__);
          if (pvVar2 == NULL) goto LAB_06f3ec14;
          if (*(char *)((long)pvVar2 + 0x460) != '\0') goto LAB_06f3eb6c;
        }
        else {
LAB_06f3eb6c:
          pvVar2 = List_object___get_Item(self_00,index,_MI_List_CharacterController__get_Item__);
          if (pvVar2 == NULL) goto LAB_06f3ec14;
          if (*(char *)((long)pvVar2 + 0x341) == '\0') {
LAB_06f3ebdc:
            iVar4 = iVar4 + 1;
          }
          else if (countRevivingPlayerAsAlive) {
            pvVar2 = List_object___get_Item(self_00,index,_MI_List_CharacterController__get_Item__);
            if (pvVar2 == NULL) goto LAB_06f3ec14;
            if (*(char *)((long)pvVar2 + 0x3f0) != '\0') {
              plVar3 = List_object___get_Item
                                 (self_00,index,_MI_List_CharacterController__get_Item__);
              if (plVar3 == NULL) goto LAB_06f3ec14;
              eggDouble = (NumberTypes_EggDouble *)
                          (**(code **)(*plVar3 + 0x758))(plVar3,*(undefined8 *)(*plVar3 + 0x760));
              dVar5 = EggDouble__op_Implicit(eggDouble,NULL);
              if (1.0 <= dVar5) goto LAB_06f3ebdc;
            }
          }
        }
        index = index + 1;
      } while (index < *(int *)((long)self_00 + 0x18));
    }
    return iVar4;
  }
LAB_06f3ec14:
  throw_null();
}
//@@ 06f44a28 VampireSurvivors.Framework.GameManager$$ShowHitVfxAt
void GameManager__ShowHitVfxAt
               (GameManager *self,UnityEngine_Vector2 pos,int showHitVfx,
               void *a3)
{
  if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
  }
  VFXManager__SpawnImpactVFX(showHitVfx,pos,NULL);
  return;
}
//@@ 06f4526c VampireSurvivors.Framework.GameManager$$MakeStagePickup
Pickup *
GameManager__MakeStagePickup
          (GameManager *self,UnityEngine_Vector2 pos,int itemType,
          int weaponType,float value,int relicType,bool validatePickups,void *a7)
{
  uint uVar1;
  long lVar2;
  Pickup *item;
  void *self_00;
  List_VampireSurvivors_Objects_Pickups_Pickup *self_01;
  void *in_x6;
  Array_VampireSurvivors_Objects_Pickups_Pickup *pAVar3;
  item = GameManager__MakePickup(self,pos,itemType,weaponType,value,relicType,false,0,in_x6);
  self_00 = (void *)object_new(_Action_Pickup__TypeInfo);
  Action_object____ctor(self_00,self,(int)_MI_OnStagePickupCallback__,NULL);
  if (item != NULL) {
    item->PickupCallback = self_00;
    lVar2 = _MI_List_Pickup__Add__;
    self_01 = self->_stagePickups;
    if (self_01 != NULL) {
      pAVar3 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar3 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar3->length) {
          self_01->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = item;
        }
        else {
          List_object___AddWithResize
                    (self_01,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (validatePickups) {
          if (self->_signalBus == NULL) goto LAB_06f4540c;
          SignalBus__Fire_GameplaySignals_ValidatePickupWeapons_
                    (self->_signalBus,_MI_Fire_GameplaySignals_ValidatePickupWeapons___);
        }
        return item;
      }
    }
  }
LAB_06f4540c:
  throw_null();
}
//@@ 06f45b40 VampireSurvivors.Framework.GameManager$$MakeStagePickup
Pickup *
GameManager__MakeStagePickup
          (GameManager *self,UnityEngine_Vector2 pos,int paintPotType,
          void *a3)
{
  uint uVar1;
  long lVar2;
  Pickup *item;
  void *self_00;
  List_VampireSurvivors_Objects_Pickups_Pickup *self_01;
  void *in_x6;
  Array_VampireSurvivors_Objects_Pickups_Pickup *pAVar3;
  item = GameManager__MakePickup(self,pos,0x1389,0,0.0,0,false,paintPotType,in_x6);
  self_00 = (void *)object_new(_Action_Pickup__TypeInfo);
  Action_object____ctor(self_00,self,(int)_MI_OnStagePickupCallback__,NULL);
  if (item != NULL) {
    item->PickupCallback = self_00;
    lVar2 = _MI_List_Pickup__Add__;
    self_01 = self->_stagePickups;
    if (self_01 != NULL) {
      pAVar3 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar3 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar3->length) {
          self_01->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = item;
        }
        else {
          List_object___AddWithResize
                    (self_01,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        return item;
      }
    }
  }
  throw_null();
}
