//@@ 07967170 Wilson.UI.WsCharacterStatsModule$$Setup
void WsCharacterStatsModule__Setup
               (Wilson_UI_WsCharacterStatsModule *self,VampireSurvivors_UI_BaseUIPage *page,
               VampireSurvivors_PlayerStats *stats,DataManager *data,
               PlayerOptions *playerOptions,
               VampireSurvivors_EggManager *egg,void *a6)
{
  void *a1;
  DataManager *a3;
  a3 = data;
  if (self->_hasLoaded == false) {
    (**(code **)&self->klass[1].field_0x60)(self,*(undefined8 *)&self->klass[1].field_0x68);
    self->_page = page;
    self->_stats = stats;
    self->_dataManager = data;
    self->_playerOptions = playerOptions;
    self->_eggManager = egg;
    if (self->characterStats == NULL) {
      throw_null();
    }
    Dictionary_Int32Enum__Int32Enum___Clear
              (self->characterStats,_MI_Dictionary_PowerUpType__WSStatsItem_EFormat__Clear__);
    WsCharacterStatsModule__AddCharacterStat(self,2,1,a3);
    WsCharacterStatsModule__AddCharacterStat(self,1,3,a3);
    WsCharacterStatsModule__AddCharacterStat(self,3,2,a3);
    WsCharacterStatsModule__AddCharacterStat(self,9,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,5,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,7,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,4,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,6,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,8,2,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0x11,2,a3);
    WsCharacterStatsModule__AddCharacterStat(self,10,5,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0xb,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0xc,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0xd,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0xe,4,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0x45,2,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0x46,2,a3);
    WsCharacterStatsModule__AddCharacterStat(self,0x47,2,a3);
    WsCharacterStatsModule__Populate(self,a1);
    self->_hasLoaded = true;
  }
  return;
}
//@@ 07967394 Wilson.UI.WsCharacterStatsModule$$AddCharacterStat
void WsCharacterStatsModule__AddCharacterStat
               (Wilson_UI_WsCharacterStatsModule *self,int type,int format,void *a3)
{
  int key;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  self_00 = self->characterStats;
  key = PowerUpData__TryRemapPowerUpTypeOldToNew(type,NULL);
  if (self_00 != NULL) {
    Dictionary_Int32Enum__Int32Enum___Add
              (self_00,key,format,_MI_Dictionary_PowerUpType__WSStatsItem_EFormat__Add__);
    return;
  }
  throw_null();
}
//@@ 0796740c Wilson.UI.WsCharacterStatsModule$$Populate
void WsCharacterStatsModule__Populate(Wilson_UI_WsCharacterStatsModule *self,void *a1)
{
  int key;
  bool bVar1;
  void *pvVar2;
  void *source;
  void *pvVar3;
  System_Action_T_ *pSVar4;
  PlayerOptionsData *pVVar5;
  undefined8 *puVar6;
  void **ppvVar7;
  long *plVar8;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (self->_dataManager != NULL) {
    pvVar2 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL);
    ppvVar7 = &self->_powerUps;
    *ppvVar7 = pvVar2;
    if (self->_groupTypeLookup != NULL) {
      Dictionary_object__Int32Enum___Clear
                (self->_groupTypeLookup,_MI_Dictionary_UIGroup_WSStatsItem___PowerUpType__Clear__);
      if (self->characterStats != NULL) {
        Dictionary_Int32Enum__Int32Enum___GetEnumerator
                  (self->characterStats,
                   _MI_Dictionary_PowerUpType__WSStatsItem_EFormat__GetEnumerator__);
        uStack_70 = uStack_90;
        while( true ) {
          bVar1 = Enumerator_Int32Enum__Int32Enum___MoveNext
                            ((int)&uStack_80,
                             _MI_Enumerator_PowerUpType__WSStatsItem_EFormat__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum__Int32Enum___Dispose
                      ((int)&uStack_80,_MI_Enumerator_PowerUpType__WSStatsItem_EFormat__Dispose__);
            pvVar2 = (void *)(**(code **)&self->klass[1].field_0x50)
                                       (self,self->_page,*(undefined8 *)&self->klass[1].field_0x58);
            self->_eggsDisplayGroup = pvVar2;
            self->_hasLoaded = true;
            return;
          }
          key = (int)uStack_70;
          pvVar2 = (void *)object_new(___c__DisplayClass18_0_TypeInfo);
          Object___ctor(pvVar2,NULL);
          source = (void *)(**(code **)&self->klass[1].field_0x50)
                                     (self,self->_page,*(undefined8 *)&self->klass[1].field_0x58);
          if (pvVar2 == NULL) {
            throw_null();
          }
          *(int *)((long)pvVar2 + 0x18) = key;
          if (*ppvVar7 == NULL) {
            throw_null();
          }
          pvVar3 = Dictionary_Int32Enum__object___get_Item
                             (*ppvVar7,key,_MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__
                             );
          if (pvVar3 == NULL) break;
          pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_PowerUpData__get_Item__);
          plVar8 = (long *)((long)pvVar2 + 0x10);
          *plVar8 = (long)pvVar3;
          pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
          Action_object____ctor
                    (pSVar4,pvVar2,(int)_MI___c__DisplayClass18_0__Populate_b__0__,NULL);
          LinqExtensions__ForEach_object_(source,pSVar4,_MI_ForEach_WSStatsItem___);
          pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
          Action_object____ctor
                    (pSVar4,pvVar2,(int)_MI___c__DisplayClass18_0__Populate_b__1__,NULL);
          LinqExtensions__ForEach_object_(source,pSVar4,_MI_ForEach_WSStatsItem___);
          if (self->_groupTypeLookup == NULL)
          {
            throw_null();
          }
          Dictionary_object__Int32Enum___Add
                    (self->_groupTypeLookup,source,key,
                     _MI_Dictionary_UIGroup_WSStatsItem___PowerUpType__Add__);
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (pVVar5 == NULL) {
            throw_null();
          }
          if (pVVar5->IncludePlaceholderContent == false) {
            if (*plVar8 == 0) {
              throw_null();
            }
            if (*(char *)(*plVar8 + 0x10) != '\0') {
              puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              pSVar4 = (System_Action_T_ *)puVar6[1];
              if (pSVar4 == NULL) {
                if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                  puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                }
                pvVar2 = (void *)*puVar6;
                pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
                Action_object____ctor(pSVar4,pvVar2,(int)_MI___c__Populate_b__18_2__,NULL);
                puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
                *puVar6 = pSVar4;
              }
              LinqExtensions__ForEach_object_(source,pSVar4,_MI_ForEach_WSStatsItem___);
            }
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 079678b0 Wilson.UI.WsCharacterStatsModule$$SetCharacterData
void WsCharacterStatsModule__SetCharacterData
               (Wilson_UI_WsCharacterStatsModule *self,
               CharacterData *character,int cType,void *a3)
{
  void *a1;
  self->_currentCharacter = character;
  self->_currentCharacterType = cType;
  self->_inGameCharacter = NULL;
  WsCharacterStatsModule__Refresh(self,a1);
  return;
}
//@@ 079678ec Wilson.UI.WsCharacterStatsModule$$Refresh
void WsCharacterStatsModule__Refresh(Wilson_UI_WsCharacterStatsModule *self,void *a1)
{
  bool bVar1;
  int format;
  void *pvVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar3;
  VampireSurvivors_PlayerStat *pVVar4;
  CharacterController *pVVar5;
  void *a1_00;
  void *pvVar6;
  void *a3;
  MagnetZone *pVVar7;
  void **ppvVar8;
  GameManager *pVVar9;
  float fVar10;
  float statValue;
  float fVar11;
  float fVar12;
  void *pvStack_b0;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  void *pvStack_90;
  uStack_a0 = 0;
  uStack_98 = 0;
  pvStack_90 = NULL;
  iStack_a4 = 0;
  if (self->_stats != NULL) {
    pvVar2 = PlayerStats__GetOwnedPowerUps(self->_stats,NULL);
    ppvVar8 = &self->_playerStats;
    *ppvVar8 = pvVar2;
    self->_useEggs = false;
    if (self->_stats != NULL) {
      self_00 = PlayerStats__GetBonusPowerUps(self->_stats,NULL);
      if (*(void **)&self->field_0x18 != NULL) {
        List_object___GetEnumerator
                  (*(void **)&self->field_0x18,_MI_List_UIGroup_WSStatsItem___GetEnumerator__);
        pvStack_90 = pvStack_b0;
        while( true ) {
          do {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_a0,_MI_Enumerator_UIGroup_WSStatsItem___MoveNext__);
            pvVar2 = pvStack_90;
            if (!bVar1) {
              Enumerator_object___Dispose
                        ((int)&uStack_a0,_MI_Enumerator_UIGroup_WSStatsItem___Dispose__);
              WsCharacterStatsModule__RefreshEggs(self,a1_00);
              return;
            }
            if (self->_groupTypeLookup == NULL
               ) {
              throw_null();
            }
            a3 = _MI_Dictionary_UIGroup_WSStatsItem___PowerUpType__TryGetValue__;
            bVar1 = Dictionary_object__Int32Enum___TryGetValue
                              (self->_groupTypeLookup,pvStack_90,&iStack_a4,
                               _MI_Dictionary_UIGroup_WSStatsItem___PowerUpType__TryGetValue__);
          } while (!bVar1);
          if (self->characterStats == NULL) {
            throw_null();
          }
          pvVar6 = _MI_Dictionary_PowerUpType__WSStatsItem_EFormat__get_Item__;
          format = Dictionary_Int32Enum__Int32Enum___get_Item
                             (self->characterStats,iStack_a4,
                              _MI_Dictionary_PowerUpType__WSStatsItem_EFormat__get_Item__);
          fVar10 = WsCharacterStatsModule__GetCharacterValueFromPowerUpType(self,iStack_a4,pvVar6);
          statValue = 0.0;
          if (fVar10 != -1.0) {
            statValue = WsCharacterStatsModule__GetCharacterValueFromPowerUpType
                                  (self,iStack_a4,pvVar6);
          }
          if (*ppvVar8 == NULL) {
            throw_null();
          }
          bVar1 = Dictionary_Int32Enum__object___ContainsKey
                            (*ppvVar8,iStack_a4,
                             _MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
          fVar10 = 0.0;
          if (bVar1) {
            if (self->_playerOptions == NULL) {
              throw_null();
            }
            pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL);
            if (pVVar3 == NULL) {
              throw_null();
            }
            if (pVVar3->DisabledPowerups == NULL) {
              throw_null();
            }
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar3->DisabledPowerups,
                               iStack_a4,_MI_List_PowerUpType__Contains__);
            if (!bVar1) {
              if (*ppvVar8 == NULL) {
                throw_null();
              }
              pvVar6 = _MI_Dictionary_PowerUpType__PlayerStat__get_Item__;
              pVVar4 = Dictionary_Int32Enum__object___get_Item
                                 (*ppvVar8,iStack_a4,
                                  _MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
              fVar10 = WsCharacterStatsModule__GetPowerUpStatValue(self,pVVar4,pvVar6);
            }
          }
          if ((iStack_a4 == 6) || (iStack_a4 == 0x35)) {
            pVVar9 = GM_TypeInfo->statics->Core;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)pVVar9,NULL,NULL);
            if (bVar1) {
              if (self->_inGameCharacter ==
                  NULL) {
                throw_null();
              }
              statValue = statValue + self->_inGameCharacter->SilentCooldown;
            }
          }
          if ((iStack_a4 == 0) || (iStack_a4 == 0x33)) {
            pVVar9 = GM_TypeInfo->statics->Core;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)pVVar9,NULL,NULL);
            if (bVar1) {
              pVVar5 = self->_inGameCharacter;
              if (pVVar5 == NULL) {
                throw_null();
              }
              fVar12 = pVVar5->SilentMight;
              fVar11 = (float)(*pVVar5->klass->vt_get_BloodlineDamage)
                                        (pVVar5,pVVar5->klass->mi_get_BloodlineDamage);
              statValue = statValue + fVar12 + fVar11;
            }
          }
          if (self->_useEggs != false) {
            pVVar9 = GM_TypeInfo->statics->Core;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar9,NULL,
                                        NULL);
            if (bVar1) {
              if (self->_eggManager == NULL) {
                throw_null();
              }
              a3 = NULL;
              fVar11 = EggManager__GetCharacterEggStat
                                 (self->_eggManager,self->_currentCharacterType,iStack_a4,
                                  NULL);
              statValue = statValue + fVar11;
            }
          }
          if ((iStack_a4 == 10) || (iStack_a4 == 0x3d)) {
            pVVar9 = GM_TypeInfo->statics->Core;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)pVVar9,NULL,NULL);
            if (bVar1) {
              if (self->_inGameCharacter ==
                  NULL) {
                throw_null();
              }
              pVVar7 = self->_inGameCharacter->_magnet;
              if (pVVar7 == NULL) {
                throw_null();
              }
              statValue = EggFloat__op_Implicit
                                    (*(NumberTypes_EggFloat **)
                                      (pVVar7 + 0x88),NULL);
              format = 1;
            }
          }
          if (*ppvVar8 == NULL) {
            throw_null();
          }
          bVar1 = Dictionary_Int32Enum__object___ContainsKey
                            (*ppvVar8,0x48,_MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__);
          if (bVar1) {
            pVVar9 = GM_TypeInfo->statics->Core;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar9,NULL,
                                        NULL);
            if (bVar1) {
              fVar11 = WsCharacterStatsModule__CheckForAbility(self,self->_playerStats,iStack_a4,a3)
              ;
              fVar10 = fVar10 + fVar11;
            }
          }
          if (self_00 == NULL) break;
          bVar1 = Dictionary_Int32Enum__object___ContainsKey
                            (self_00,iStack_a4,_MI_Dictionary_PowerUpType__PlayerStat__ContainsKey__
                            );
          if (bVar1) {
            if (self->_playerOptions == NULL) {
              throw_null();
            }
            pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL);
            if (pVVar3 == NULL) {
              throw_null();
            }
            if (pVVar3->DisabledPowerups == NULL) {
              throw_null();
            }
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar3->DisabledPowerups,
                               iStack_a4,_MI_List_PowerUpType__Contains__);
            if (!bVar1) {
              pvVar6 = _MI_Dictionary_PowerUpType__PlayerStat__get_Item__;
              pVVar4 = Dictionary_Int32Enum__object___get_Item
                                 (self_00,iStack_a4,
                                  _MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
              fVar11 = WsCharacterStatsModule__GetPowerUpStatValue(self,pVVar4,pvVar6);
              fVar10 = fVar10 + fVar11;
            }
          }
          pVVar9 = GM_TypeInfo->statics->Core;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar9,NULL,
                                      NULL);
          if (bVar1) {
            if ((iStack_a4 == 0x36) || (iStack_a4 == 2)) {
              statValue = statValue + statValue * fVar10;
            }
            else {
              statValue = statValue + fVar10;
            }
          }
          WsCharacterStatsModule__SetStatItemGroupValue
                    ((Wilson_UI_WsCharacterStatsModule *)(ulong)bVar1,pvVar2,statValue,format,a3);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07968a78 Wilson.UI.WsCharacterStatsModule$$SetStatItemGroupValue
void WsCharacterStatsModule__SetStatItemGroupValue
               (Wilson_UI_WsCharacterStatsModule *self,void *statItemGroup,float statValue,
               int format,void *a4)
{
  long *plVar1;
  undefined8 *puVar2;
  Wilson_UI_WSStatsItem *self_00;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if ((bRam0000000008650cfa & 1) == 0) {
    self = (Wilson_UI_WsCharacterStatsModule *)
    bRam0000000008650cfa = 1;
  }
  if (statItemGroup == NULL) {
    throw_null(self);
  }
  plVar1 = UIGroup_object___GetEnumerator(statItemGroup,_MI_UIGroup_WSStatsItem__GetEnumerator__);
  do {
    if (plVar1 == NULL) {
      throw_null();
    }
    lVar3 = *plVar1;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IEnumerator_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_07968b70;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IEnumerator_TypeInfo,0);
LAB_07968b70:
    uVar4 = (*(code *)*puVar2)(plVar1,puVar2[1]);
    if ((uVar4 & 1) == 0) {
      if (plVar1 == NULL) {
        return;
      }
      lVar3 = *plVar1;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 == 0) goto LAB_07968c38;
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    if (plVar1 == NULL) {
      throw_null();
    }
    lVar3 = *plVar1;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IEnumerator_WSStatsItem__TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_07968bd4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IEnumerator_WSStatsItem__TypeInfo,0);
LAB_07968bd4:
    self_00 = (Wilson_UI_WSStatsItem *)(*(code *)*puVar2)(plVar1,puVar2[1]);
    if (self_00 == NULL) {
      throw_null();
    }
    WSStatsItem__SetValueFormat(self_00,statValue,format,NULL);
  } while( true );
  while( true ) {
    uVar4 = uVar4 - 1;
    piVar5 = piVar5 + 4;
    if (uVar4 == 0) break;
    if (*(long *)(piVar5 + -2) == _IDisposable_TypeInfo) {
      puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
      goto LAB_07968c54;
    }
  }
LAB_07968c38:
  puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IDisposable_TypeInfo,0);
LAB_07968c54:
  (*(code *)*puVar2)(plVar1,puVar2[1]);
  return;
}
//@@ 07968538 Wilson.UI.WsCharacterStatsModule$$GetPowerUpStatValue
float WsCharacterStatsModule__GetPowerUpStatValue
                (Wilson_UI_WsCharacterStatsModule *self,VampireSurvivors_PlayerStat *playerStat,
                void *a2)
{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  Newtonsoft_Json_Linq_JContainer *self_00;
  Newtonsoft_Json_Linq_JArray *self_01;
  Newtonsoft_Json_Linq_JToken *self_02;
  Wilson_UI_WsCharacterStatsModule *self_03;
  void *in_x3;
  int index;
  float fVar4;
  float fVar5;
  if (((self->_dataManager == NULL) ||
      (playerStat == NULL)) ||
     (pSVar3 = self->_dataManager->AllPowerUps,
     pSVar3 == NULL)) {
    throw_null();
  }
  bVar1 = Dictionary_Int32Enum__object___ContainsKey
                    (pSVar3,playerStat->_Type,_MI_Dictionary_PowerUpType__JArray__ContainsKey__);
  fVar5 = 0.0;
  if ((bVar1) && (0 < playerStat->_Level)) {
    index = 0;
    do {
      if (self->_dataManager == NULL) {
        throw_null();
      }
      pSVar3 = self->_dataManager->AllPowerUps;
      if (pSVar3 == NULL) {
        throw_null();
      }
      self_00 = Dictionary_Int32Enum__object___get_Item
                          (pSVar3,playerStat->_Type,_MI_Dictionary_PowerUpType__JArray__get_Item__);
      if (self_00 == NULL) {
        throw_null();
      }
      iVar2 = JContainer__get_Count(self_00,NULL);
      if (index < iVar2) {
        if (self->_dataManager == NULL) {
          throw_null();
        }
        pSVar3 = self->_dataManager->AllPowerUps;
        if (pSVar3 == NULL) {
          throw_null();
        }
        self_01 = Dictionary_Int32Enum__object___get_Item
                            (pSVar3,playerStat->_Type,_MI_Dictionary_PowerUpType__JArray__get_Item__
                            );
        if (self_01 == NULL) {
          throw_null();
        }
        self_02 = JArray__get_Item(self_01,index,NULL);
        if (self_02 == NULL) {
          throw_null();
        }
        self_03 = JToken__ToObject_object_(self_02,_MI_ToObject_ModifierStats___);
        if (self_03 != NULL) {
          fVar4 = WsCharacterStatsModule__GetPowerUpStatValueByType
                            (self_03,playerStat->_Type,
                             (ModifierStats *)self_03,in_x3);
          fVar5 = fVar5 + fVar4;
        }
      }
      index = index + 1;
    } while (index < playerStat->_Level);
  }
  return fVar5;
}
//@@ 07968798 Wilson.UI.WsCharacterStatsModule$$CheckForAbility
float WsCharacterStatsModule__CheckForAbility
                (Wilson_UI_WsCharacterStatsModule *self,void *playerStat,int type,void *a3)
{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  PlayerOptionsData *pVVar4;
  void *pvVar5;
  Newtonsoft_Json_Linq_JContainer *self_00;
  Newtonsoft_Json_Linq_JArray *self_01;
  Newtonsoft_Json_Linq_JToken *self_02;
  Wilson_UI_WsCharacterStatsModule *self_03;
  int index;
  float fVar6;
  float fVar7;
  if ((self->_dataManager != NULL) &&
     (pSVar3 = self->_dataManager->AllPowerUps,
     pSVar3 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (pSVar3,0x48,_MI_Dictionary_PowerUpType__JArray__ContainsKey__);
    if (!bVar1) {
      return 0.0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 != NULL)) &&
       (pVVar4->DisabledPowerups != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar4->DisabledPowerups,0x48,
                         _MI_List_PowerUpType__Contains__);
      if (bVar1) {
        return 0.0;
      }
      if ((playerStat != NULL) &&
         (pvVar5 = Dictionary_Int32Enum__object___get_Item
                             (playerStat,0x48,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__),
         pvVar5 != NULL)) {
        fVar7 = 0.0;
        index = 0;
        do {
          if (*(int *)((long)pvVar5 + 0x14) <= index) {
            return fVar7;
          }
          if (self->_dataManager == NULL) {
            throw_null();
          }
          pSVar3 = self->_dataManager->AllPowerUps;
          if (pSVar3 == NULL) {
            throw_null();
          }
          self_00 = Dictionary_Int32Enum__object___get_Item
                              (pSVar3,0x48,_MI_Dictionary_PowerUpType__JArray__get_Item__);
          if (self_00 == NULL) {
            throw_null();
          }
          iVar2 = JContainer__get_Count(self_00,NULL);
          if (index < iVar2) {
            if (self->_dataManager == NULL) {
              throw_null();
            }
            pSVar3 = self->_dataManager->AllPowerUps;
            if (pSVar3 == NULL) {
              throw_null();
            }
            self_01 = Dictionary_Int32Enum__object___get_Item
                                (pSVar3,0x48,_MI_Dictionary_PowerUpType__JArray__get_Item__);
            if (self_01 == NULL) {
              throw_null();
            }
            self_02 = JArray__get_Item(self_01,index,NULL);
            if (self_02 == NULL) {
              throw_null();
            }
            self_03 = JToken__ToObject_object_(self_02,_MI_ToObject_ModifierStats___);
            if (self_03 != NULL) {
              fVar6 = WsCharacterStatsModule__GetPowerUpStatValueByType
                                (self_03,type,(ModifierStats *)self_03,a3);
              fVar7 = fVar7 + fVar6;
            }
          }
          index = index + 1;
          pvVar5 = Dictionary_Int32Enum__object___get_Item
                             (playerStat,0x48,_MI_Dictionary_PowerUpType__PlayerStat__get_Item__);
        } while (pvVar5 != NULL);
      }
    }
  }
  throw_null();
}
//@@ 07968dc8 Wilson.UI.WsCharacterStatsModule$$GetPowerUpStatValueByType
float WsCharacterStatsModule__GetPowerUpStatValueByType
                (Wilson_UI_WsCharacterStatsModule *self,int powerUpType,
                ModifierStats *modifierStats,void *a3)
{
  float fVar1;
  fVar1 = 0.0;
  switch(powerUpType) {
  case 0:
  case 0x33:
    if (modifierStats == NULL) {
code_r0x07968eec:
      throw_null();
    }
    fVar1 = modifierStats->Power;
    break;
  case 1:
  case 0x37:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Regen;
    break;
  case 2:
  case 0x36:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->MaxHp;
    break;
  case 3:
  case 0x34:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Armor;
    break;
  case 4:
  case 0x38:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Area;
    break;
  case 5:
  case 0x3b:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Speed;
    break;
  case 6:
  case 0x35:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Cooldown;
    break;
  case 7:
  case 0x39:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Duration;
    break;
  case 8:
  case 0x3a:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Amount;
    break;
  case 9:
  case 0x3c:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->MoveSpeed;
    break;
  case 10:
  case 0x3d:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Magnet;
    break;
  case 0xb:
  case 0x3e:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Luck;
    break;
  case 0xc:
  case 0x32:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Growth;
    break;
  case 0xd:
  case 0x3f:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Greed;
    break;
  case 0xe:
  case 0x40:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Curse;
    break;
  case 0x10:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Shields;
    break;
  case 0x11:
  case 0x41:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = (float)modifierStats->Revivals;
    break;
  case 0x14:
  case 0x45:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->ReRolls;
    break;
  case 0x15:
  case 0x46:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Skips;
    break;
  case 0x16:
  case 0x47:
    if (modifierStats == NULL) goto code_r0x07968eec;
    fVar1 = modifierStats->Banish;
  }
  return fVar1;
}
//@@ 07967fa0 Wilson.UI.WsCharacterStatsModule$$GetCharacterValueFromPowerUpType
float WsCharacterStatsModule__GetCharacterValueFromPowerUpType
                (Wilson_UI_WsCharacterStatsModule *self,int type,void *a2)
{
  bool bVar1;
  CharacterController *pVVar2;
  undefined8 uVar3;
  long lVar4;
  CharacterData *pVVar5;
  Skin *pVVar6;
  void *pvVar7;
  code *UNRECOVERED_JUMPTABLE;
  PlayerModifierStats *pVVar8;
  GameManager *x;
  float fVar9;
  float fVar10;
  double dVar11;
  x = GM_TypeInfo->statics->Core;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  fVar9 = -1.0;
  if (bVar1) {
    switch(type) {
    case 0:
    case 0x33:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PPower;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PPower;
code_r0x07968410:
        fVar9 = (float)(*UNRECOVERED_JUMPTABLE)(pVVar2,pvVar7);
        return fVar9;
      }
      break;
    case 1:
    case 0x37:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PRegen;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PRegen;
        goto code_r0x07968410;
      }
      break;
    case 2:
    case 0x36:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_MaxHp;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_MaxHp;
        goto code_r0x07968410;
      }
      break;
    case 3:
    case 0x34:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PArmor;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PArmor;
        goto code_r0x07968410;
      }
      break;
    case 4:
    case 0x38:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PArea;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PArea;
        goto code_r0x07968410;
      }
      break;
    case 5:
    case 0x3b:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PSpeed;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PSpeed;
        goto code_r0x07968410;
      }
      break;
    case 6:
    case 0x35:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PCooldown;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PCooldown;
        goto code_r0x07968410;
      }
      break;
    case 7:
    case 0x39:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PDuration;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PDuration;
        goto code_r0x07968410;
      }
      break;
    case 8:
    case 0x3a:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PAmount;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PAmount;
        goto code_r0x07968410;
      }
      break;
    case 9:
    case 0x3c:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PMoveSpeed;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PMoveSpeed;
        goto code_r0x07968410;
      }
      break;
    case 10:
    case 0x3d:
      if ((self->_inGameCharacter != NULL)
         && (pVVar8 = self->_inGameCharacter->_playerStats,
            pVVar8 != NULL)) {
        lVar4 = *(long *)(pVVar8 + 0x88);
code_r0x07968490:
        if (lVar4 == 0) {
          throw_null(0,0);
        }
        fVar9 = *(float *)(lVar4 + 0x10) + *(float *)(lVar4 + 0x14);
        if (((uint)fVar9 >> 0x17 & 0xff) < 0xff) {
          if (fVar9 == -INFINITY) {
            fVar9 = -3.4028235e+38;
          }
        }
        else {
          fVar9 = 3.4028235e+38;
        }
        return fVar9;
      }
      break;
    case 0xb:
    case 0x3e:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PLuck;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PLuck;
        goto code_r0x07968410;
      }
      break;
    case 0xc:
    case 0x32:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PGrowth;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PGrowth;
        goto code_r0x07968410;
      }
      break;
    case 0xd:
    case 0x3f:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PGreed;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PGreed;
        goto code_r0x07968410;
      }
      break;
    case 0xe:
    case 0x40:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        pvVar7 = pVVar2->klass->mi_PCurse;
        UNRECOVERED_JUMPTABLE = pVVar2->klass->vt_PCurse;
        goto code_r0x07968410;
      }
      break;
    default:
      goto LAB_07968508;
    case 0x10:
      if ((self->_inGameCharacter != NULL)
         && (pVVar8 = self->_inGameCharacter->_playerStats,
            pVVar8 != NULL)) {
        return *(float *)(pVVar8 + 0xac);
      }
      break;
    case 0x11:
    case 0x41:
      pVVar2 = self->_inGameCharacter;
      if (pVVar2 != NULL) {
        uVar3 = (*pVVar2->klass->vt_PRevivals)(pVVar2,pVVar2->klass->mi_PRevivals);
        dVar11 = (double)func_0x072a8700(uVar3,0);
        return (float)dVar11;
      }
      break;
    case 0x14:
    case 0x45:
      if ((self->_inGameCharacter != NULL)
         && (pVVar8 = self->_inGameCharacter->_playerStats,
            pVVar8 != NULL)) {
        lVar4 = *(long *)(pVVar8 + 0x70);
        goto code_r0x07968490;
      }
      break;
    case 0x15:
    case 0x46:
      if ((self->_inGameCharacter != NULL)
         && (pVVar8 = self->_inGameCharacter->_playerStats,
            pVVar8 != NULL)) {
        lVar4 = *(long *)(pVVar8 + 0x78);
        goto code_r0x07968490;
      }
      break;
    case 0x16:
    case 0x47:
      if ((self->_inGameCharacter != NULL)
         && (pVVar8 = self->_inGameCharacter->_playerStats,
            pVVar8 != NULL)) {
        lVar4 = *(long *)(pVVar8 + 0x98);
        goto code_r0x07968490;
      }
    }
code_r0x0796852c:
    throw_null();
  }
  switch(type) {
  case 0:
  case 0x33:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 != NULL) {
      dVar11 = pVVar5->power;
      pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
      if (pVVar6 == NULL) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (float)pVVar6->power;
      }
      return fVar9 + (float)dVar11;
    }
    goto code_r0x0796852c;
  case 1:
  case 0x37:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->regen;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) {
code_r0x07968500:
      fVar10 = 0.0;
    }
    else {
      fVar10 = pVVar6->regen;
    }
    break;
  case 2:
  case 0x36:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->maxHp;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->maxHp;
    break;
  case 3:
  case 0x34:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->armor;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->armor;
    break;
  case 4:
  case 0x38:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->area;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->area;
    break;
  case 5:
  case 0x3b:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->speed;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->speed;
    break;
  case 6:
  case 0x35:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->cooldown;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->cooldown;
    break;
  case 7:
  case 0x39:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->duration;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->duration;
    break;
  case 8:
  case 0x3a:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->amount;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->amount;
    break;
  case 9:
  case 0x3c:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->moveSpeed;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->moveSpeed;
    break;
  case 10:
  case 0x3d:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->magnet;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->magnet;
    break;
  case 0xb:
  case 0x3e:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->luck;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->luck;
    break;
  case 0xc:
  case 0x32:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->growth;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->growth;
    break;
  case 0xd:
  case 0x3f:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->greed;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->greed;
    break;
  case 0xe:
  case 0x40:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->curse;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->curse;
    break;
  default:
    goto LAB_07968508;
  case 0x10:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->shields;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->shields;
    break;
  case 0x11:
  case 0x41:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->revivals;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->revivals;
    break;
  case 0x14:
  case 0x45:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->reRolls;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->reRolls;
    break;
  case 0x15:
  case 0x46:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->skips;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->skips;
    break;
  case 0x16:
  case 0x47:
    pVVar5 = self->_currentCharacter;
    if (pVVar5 == NULL) goto code_r0x0796852c;
    fVar9 = pVVar5->banish;
    pVVar6 = CharacterData__GetCurrentSkinData(pVVar5,NULL);
    if (pVVar6 == NULL) goto code_r0x07968500;
    fVar10 = pVVar6->banish;
  }
  fVar9 = fVar9 + fVar10;
LAB_07968508:
  return fVar9;
}
//@@ 07968ef0 Wilson.UI.WsCharacterStatsModule$$GetSkinStat
float WsCharacterStatsModule__GetSkinStat(Wilson_UI_WsCharacterStatsModule *self,int type,void *a2)
{
  Skin *pVVar1;
  float fVar2;
  fVar2 = 0.0;
  if ((self->_currentCharacter != NULL) &&
     (pVVar1 = CharacterData__GetCurrentSkinData(self->_currentCharacter,NULL),
     pVVar1 != NULL)) {
    switch(type) {
    case 0:
    case 0x33:
      fVar2 = (float)pVVar1->power;
      break;
    case 1:
    case 0x37:
      fVar2 = pVVar1->regen;
      break;
    case 2:
    case 0x36:
      fVar2 = pVVar1->maxHp;
      break;
    case 3:
    case 0x34:
      fVar2 = pVVar1->armor;
      break;
    case 4:
    case 0x38:
      fVar2 = pVVar1->area;
      break;
    case 5:
    case 0x3b:
      fVar2 = pVVar1->speed;
      break;
    case 6:
    case 0x35:
      fVar2 = pVVar1->cooldown;
      break;
    case 7:
    case 0x39:
      fVar2 = pVVar1->duration;
      break;
    case 8:
    case 0x3a:
      fVar2 = pVVar1->amount;
      break;
    case 9:
    case 0x3c:
      fVar2 = pVVar1->moveSpeed;
      break;
    case 10:
    case 0x3d:
      fVar2 = pVVar1->magnet;
      break;
    case 0xb:
    case 0x3e:
      fVar2 = pVVar1->luck;
      break;
    case 0xc:
    case 0x32:
      fVar2 = pVVar1->growth;
      break;
    case 0xd:
    case 0x3f:
      fVar2 = pVVar1->greed;
      break;
    case 0xe:
    case 0x40:
      fVar2 = pVVar1->curse;
      break;
    case 0x10:
      fVar2 = pVVar1->shields;
      break;
    case 0x11:
    case 0x41:
      fVar2 = pVVar1->revivals;
      break;
    case 0x14:
    case 0x45:
      fVar2 = pVVar1->reRolls;
      break;
    case 0x15:
    case 0x46:
      fVar2 = pVVar1->skips;
      break;
    case 0x16:
    case 0x47:
      fVar2 = pVVar1->banish;
    }
  }
  return fVar2;
}
//@@ 07968530 Wilson.UI.WsCharacterStatsModule$$GetDefaultValue
float WsCharacterStatsModule__GetDefaultValue
                (Wilson_UI_WsCharacterStatsModule *self,int type,void *a2)
{
  return 0.0;
}
//@@ 07968ce8 Wilson.UI.WsCharacterStatsModule$$RefreshEggs
void WsCharacterStatsModule__RefreshEggs(Wilson_UI_WsCharacterStatsModule *self,void *a1)
{
  bool bVar1;
  void *self_00;
  UnityEngine_Component *self_01;
  UnityEngine_GameObject *self_02;
  void *extraout_x1;
  if ((bRam0000000008650cfe & 1) == 0) {
    bRam0000000008650cfe = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass28_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self->_eggsDisplayGroup != NULL) {
    self_01 = UIGroup_object___GetActiveItem
                        (self->_eggsDisplayGroup,_MI_UIGroup_WSStatsItem__GetActiveItem__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_01,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if ((self_01 != NULL) &&
       (self_02 = Component__get_gameObject(self_01,NULL),
       self_02 != NULL)) {
      GameObject__SetActive(self_02,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a3f360 Wilson.UI.WsStageRelicsModule$$Setup
void WsStageRelicsModule__Setup
               (Wilson_UI_WsStageRelicsModule *self,VampireSurvivors_UI_BaseUIPage *page,
               DataManager *data,
               PlayerOptions *playerOptions,void *a4)
{
  self->_page = page;
  self->_data = data;
  self->_playerOptions = playerOptions;
  return;
}
//@@ 07a3f3a4 Wilson.UI.WsStageRelicsModule$$SetStageData
void WsStageRelicsModule__SetStageData
               (Wilson_UI_WsStageRelicsModule *self,StageData *stage,
               int stageType,void *a3)
{
  bool bVar1;
  void *self_00;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar2;
  List_int *self_02;
  System_Action_T_ *action;
  int iVar3;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *pvVar4;
  undefined8 *puVar5;
  self_00 = (void *)object_new(___c__DisplayClass9_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    puVar5 = (undefined8 *)((long)self_00 + 0x18);
    *puVar5 = stage;
    self->_stageData = (StageData *)*puVar5;
    self->_stageType = stageType;
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
    }
    self_01 = self->_playerOptions;
    iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
    if (iVar3 == 2) {
      if (((self_01 == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self_01,NULL),
          pVVar2 == NULL)) ||
         (self_02 = pVVar2->CollectedItems, self_02 == NULL)) goto LAB_07a3f604;
      iVar3 = 0x1467;
    }
    else if (iVar3 == 1) {
      if (((self_01 == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self_01,NULL),
          pVVar2 == NULL)) ||
         (self_02 = pVVar2->CollectedItems, self_02 == NULL)) goto LAB_07a3f604;
      iVar3 = 0x1400;
    }
    else {
      if (((self_01 == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self_01,NULL),
          pVVar2 == NULL)) ||
         (self_02 = pVVar2->CollectedItems, self_02 == NULL)) goto LAB_07a3f604;
      iVar3 = 0x1c;
    }
    pvVar4 = _MI_List_ItemType__Contains__;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_02,iVar3,
                       _MI_List_ItemType__Contains__);
    self->_hasYellowRelic = bVar1;
    (**(code **)&self->klass[1].field_0x70)(self,*(undefined8 *)&self->klass[1].field_0x78);
    if (self->_spawnedType != NULL) {
      HashSet_Int32Enum___Clear(self->_spawnedType,_MI_HashSet_ItemType__Clear__);
      if (self->_spawnedPainPotType != NULL) {
        HashSet_Int32Enum___Clear(self->_spawnedPainPotType,_MI_HashSet_PaintPotType__Clear__);
        WsStageRelicsModule__AddRelics(self,stageType,pvVar4);
        WsStageRelicsModule__AddPaintPots(self,a1);
        WsStageRelicsModule__AddRescueIcons(self,a1_00);
        WsStageRelicsModule__AddCustomAnomalies(self,a1_01);
        pvVar4 = *(void **)&self->field_0x10;
        action = (System_Action_T_ *)object_new(_Action_WSLayoutGroupController__TypeInfo);
        Action_object____ctor
                  (action,self_00,(int)_MI___c__DisplayClass9_0__SetStageData_b__0__,NULL);
        LinqExtensions__ForEach_object_(pvVar4,action,_MI_ForEach_WSLayoutGroupController___);
        return;
      }
    }
  }
LAB_07a3f604:
  throw_null();
}
//@@ 07a3f610 Wilson.UI.WsStageRelicsModule$$AddRelics
void WsStageRelicsModule__AddRelics(Wilson_UI_WsStageRelicsModule *self,int stageType,void *a2)
{
  System_String *textureName;
  System_String *spriteName;
  uint uVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  System_Collections_Generic_List_T_ *self_00;
  List_int *pLVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  UnityEngine_Sprite *sprite;
  PlayerOptionsData *pVVar6;
  void *in_x3;
  void *in_x4;
  void *pvVar7;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  lStack_88 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_ItemType___ctor__);
  if (self->_stageData != NULL) {
    pLVar5 = self->_stageData->relics;
    if (pLVar5 != NULL) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType__GetEnumerator__);
      uStack_70 = uStack_90;
      puStack_78 = puStack_98;
      uStack_80 = uStack_a0;
      uStack_a0 = 0;
LAB_07a3f75c:
      bVar4 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__);
      if (bVar4) {
        iVar3 = (int)uStack_70;
        bVar4 = WsStageRelicsModule__IsRelicCustomBlocked(self,stageType,(int)uStack_70,in_x3);
        lVar2 = _MI_List_ItemType__Add__;
        if (!bVar4) {
          if (self_00 != NULL) {
            pvVar7 = self_00[2]._syncRoot;
            *(int *)((long)&self_00[3]._syncRoot + 4) =
                 *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
            if (pvVar7 != NULL) {
              uVar1 = *(uint *)&self_00[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
                *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                *(int *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = iVar3;
              }
              else {
                List_Int32Enum___AddWithResize
                          (self_00,iVar3,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_07a3f75c;
            }
          }
          throw_null();
        }
        goto LAB_07a3f75c;
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
      puStack_98 = &uStack_80;
    }
    if (self->_hasYellowRelic != false) {
      if (self->_stageData == NULL) goto LAB_07a3fa54;
      pLVar5 = self->_stageData->yellowRelics;
      if (pLVar5 != NULL) {
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType__GetEnumerator__);
        uStack_70 = uStack_90;
        puStack_78 = puStack_98;
        uStack_80 = uStack_a0;
        uStack_a0 = 0;
LAB_07a3f828:
        bVar4 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__)
        ;
        if (bVar4) {
          iVar3 = (int)uStack_70;
          bVar4 = WsStageRelicsModule__IsRelicCustomBlocked(self,stageType,(int)uStack_70,in_x3);
          lVar2 = _MI_List_ItemType__Add__;
          if (!bVar4) {
            if (self_00 != NULL) {
              pvVar7 = self_00[2]._syncRoot;
              *(int *)((long)&self_00[3]._syncRoot + 4) =
                   *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
              if (pvVar7 != NULL) {
                uVar1 = *(uint *)&self_00[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
                  *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                  *(int *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = iVar3;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_00,iVar3,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_07a3f828;
              }
            }
            throw_null();
          }
          goto LAB_07a3f828;
        }
        Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
        puStack_98 = &uStack_80;
      }
    }
    if (self_00 != NULL) {
      List_Int32Enum___GetEnumerator(self_00,_MI_List_ItemType__GetEnumerator__);
      uStack_70 = uStack_90;
      puStack_78 = puStack_98;
      uStack_80 = uStack_a0;
      while( true ) {
        do {
          do {
            bVar4 = Enumerator_Int32Enum___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__);
            if (!bVar4) {
              Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
              return;
            }
            if (self->_spawnedType == NULL) {
              throw_null();
            }
            iVar3 = (int)uStack_70;
            bVar4 = HashSet_Int32Enum___Contains
                              (self->_spawnedType,(int)uStack_70,_MI_HashSet_ItemType__Contains__);
          } while (bVar4);
          if (self->_data == NULL) {
            throw_null();
          }
          self_01 = self->_data->AllItems;
          if (self_01 == NULL) {
            throw_null();
          }
          bVar4 = Dictionary_Int32Enum__object___TryGetValue
                            (self_01,iVar3,&lStack_88,
                             _MI_Dictionary_ItemType__ItemData__TryGetValue__);
        } while (!bVar4);
        if (lStack_88 == 0) {
          throw_null();
        }
        textureName = *(System_String **)(lStack_88 + 0x68);
        spriteName = *(System_String **)(lStack_88 + 0x70);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        sprite = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
        pvVar7 = (void *)(**(code **)&self->klass[1].field_0x50)
                                   (self,self->_page,*(undefined8 *)&self->klass[1].field_0x58);
        if (self->_playerOptions == NULL) {
          throw_null();
        }
        pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL);
        if (pVVar6 == NULL) {
          throw_null();
        }
        if (pVVar6->CollectedItems == NULL) break;
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,iVar3,
                           _MI_List_ItemType__Contains__);
        WsStageRelicsModule__SetRelicItemGroupDisplaySpriteAndState
                  ((Wilson_UI_WsStageRelicsModule *)(ulong)bVar4,pvVar7,sprite,bVar4,in_x4);
        if (self->_spawnedType == NULL) {
          throw_null();
        }
        HashSet_Int32Enum___Add(self->_spawnedType,iVar3,_MI_HashSet_ItemType__Add__);
      }
      throw_null();
    }
  }
LAB_07a3fa54:
  throw_null();
}
//@@ 07a3fba0 Wilson.UI.WsStageRelicsModule$$AddPaintPots
void WsStageRelicsModule__AddPaintPots(Wilson_UI_WsStageRelicsModule *self,void *a1)
{
  System_String *textureName;
  System_String *spriteName;
  uint uVar1;
  int key;
  bool bVar2;
  System_Collections_Generic_List_T_ *self_00;
  List_int *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  UnityEngine_Sprite *value;
  UnityEngine_Sprite *value_00;
  Wilson_UI_UIGroup_T_ *self_03;
  long *plVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject *pUVar5;
  PlayerOptionsData *pVVar6;
  void *extraout_x1;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  UnityEngine_UI_Image *image;
  UnityEngine_Color UVar12;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  PaintPotData *pWStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  if ((bRam0000000008651345 & 1) == 0) {
    bRam0000000008651345 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  pWStack_88 = NULL;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_PaintPotType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_PaintPotType___ctor__);
  if (self->_stageData != NULL) {
    self_01 = self->_stageData->paintPots;
    if (self_01 != NULL) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)self_01,
                 _MI_List_PaintPotType__GetEnumerator__);
      uStack_70 = uStack_98;
      puStack_78 = puStack_a0;
      uStack_80 = uStack_a8;
      uStack_a8 = 0;
      while (bVar2 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_PaintPotType__MoveNext__),
            lVar8 = _MI_List_PaintPotType__Add__, bVar2) {
        if (self_00 == NULL) {
LAB_07a40308:
          throw_null();
        }
        pvVar7 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar7 == NULL) goto LAB_07a40308;
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(int *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = (int)uStack_70;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,(int)uStack_70,
                     *(void **)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
        }
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_PaintPotType__Dispose__);
      puStack_a0 = &uStack_80;
    }
    if (self_00 != NULL) {
      List_Int32Enum___GetEnumerator(self_00,_MI_List_PaintPotType__GetEnumerator__);
      uStack_70 = uStack_98;
      puStack_78 = puStack_a0;
      uStack_80 = uStack_a8;
      do {
        do {
          do {
            bVar2 = Enumerator_Int32Enum___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_PaintPotType__MoveNext__);
            if (!bVar2) {
              Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_PaintPotType__Dispose__)
              ;
              return;
            }
            if (self->_spawnedPainPotType == NULL) {
              throw_null();
            }
            key = (int)uStack_70;
            bVar2 = HashSet_Int32Enum___Contains
                              (self->_spawnedPainPotType,(int)uStack_70,
                               _MI_HashSet_PaintPotType__Contains__);
          } while (bVar2);
          if (self->_data == NULL) {
            throw_null();
          }
          self_02 = self->_data->AllPaintPots;
          if (self_02 == NULL) {
            throw_null();
          }
          bVar2 = Dictionary_Int32Enum__object___TryGetValue
                            (self_02,key,&pWStack_88,
                             _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__);
        } while (!bVar2);
        if (pWStack_88 == NULL) {
          throw_null();
        }
        textureName = pWStack_88->textureName;
        spriteName = pWStack_88->spriteName;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        value = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
        if (pWStack_88 == NULL) {
          throw_null();
        }
        value_00 = SpriteManager__GetSprite
                             (pWStack_88->underlayName,pWStack_88->textureName,true,NULL);
        self_03 = (Wilson_UI_UIGroup_T_ *)
                  (**(code **)&self->klass[1].field_0x50)
                            (self,self->_page,*(undefined8 *)&self->klass[1].field_0x58);
        if (self_03 == NULL) {
          throw_null();
        }
        plVar3 = UIGroup_object___GetEnumerator
                           (self_03,_MI_UIGroup_WSStageRelicItem__GetEnumerator__);
joined_r0x07a3fee4:
        if (plVar3 == NULL) {
          throw_null();
        }
        lVar8 = *plVar3;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
              puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_07a3ff34;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_07a3ff34:
        uVar9 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        if ((uVar9 & 1) != 0) {
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar8 = *plVar3;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _IEnumerator_WSStageRelicItem__TypeInfo) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_07a3ff98;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_WSStageRelicItem__TypeInfo,0);
LAB_07a3ff98:
          lVar8 = (*(code *)*puVar4)(plVar3,puVar4[1]);
          if (lVar8 == 0) {
            throw_null();
          }
          if (*(UnityEngine_UI_Image **)(lVar8 + 0x20) == NULL) {
            throw_null();
          }
          Image__set_sprite(*(UnityEngine_UI_Image **)(lVar8 + 0x20),value,NULL);
          if (*(UnityEngine_UI_Image **)(lVar8 + 0x28) == NULL) {
            throw_null();
          }
          Image__set_sprite(*(UnityEngine_UI_Image **)(lVar8 + 0x28),value_00,NULL);
          if (*(UnityEngine_Component **)(lVar8 + 0x28) == NULL) {
            throw_null();
          }
          pUVar5 = Component__get_gameObject(*(UnityEngine_Component **)(lVar8 + 0x28),NULL);
          if (pUVar5 == NULL) {
            throw_null();
          }
          GameObject__SetActive(pUVar5,true,NULL);
          if (pWStack_88 == NULL) {
            throw_null();
          }
          plVar11 = *(long **)(lVar8 + 0x28);
          UVar12 = PaintPotData__GetColor(pWStack_88,NULL);
          if (plVar11 == NULL) {
            throw_null(UVar12.r,UVar12.g,UVar12.b,UVar12.a);
          }
          (**(code **)(*plVar11 + 0x2a8))(plVar11,*(undefined8 *)(*plVar11 + 0x2b0));
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (pVVar6 == NULL) {
            throw_null();
          }
          if (pVVar6->CollectedPaintPots == NULL) {
            throw_null();
          }
          bVar2 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar6->CollectedPaintPots,key,
                             _MI_List_PaintPotType__Contains__);
          image = *(UnityEngine_UI_Image **)(lVar8 + 0x20);
          if (bVar2) {
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetAlpha(image,0.5,NULL);
            RenderingExtensions__SetAlpha(*(UnityEngine_UI_Image **)(lVar8 + 0x28),0.5,NULL);
            if (*(UnityEngine_Component **)(lVar8 + 0x30) == NULL) {
              throw_null();
            }
            pUVar5 = Component__get_gameObject
                               (*(UnityEngine_Component **)(lVar8 + 0x30),NULL);
            if (pUVar5 == NULL) {
              throw_null();
            }
            GameObject__SetActive(pUVar5,true,NULL);
          }
          else {
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetAlpha(image,1.0,NULL);
            RenderingExtensions__SetAlpha(*(UnityEngine_UI_Image **)(lVar8 + 0x28),1.0,NULL);
            if (*(UnityEngine_Component **)(lVar8 + 0x30) == NULL) {
              throw_null();
            }
            pUVar5 = Component__get_gameObject
                               (*(UnityEngine_Component **)(lVar8 + 0x30),NULL);
            if (pUVar5 == NULL) {
              throw_null();
            }
            GameObject__SetActive(pUVar5,false,NULL);
          }
          goto joined_r0x07a3fee4;
        }
        if (plVar3 != NULL) {
          lVar8 = *plVar3;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _IDisposable_TypeInfo) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_07a40168;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_07a40168:
          (*(code *)*puVar4)(plVar3,puVar4[1]);
        }
        if (self->_spawnedPainPotType == NULL) {
          throw_null();
        }
        HashSet_Int32Enum___Add(self->_spawnedPainPotType,key,_MI_HashSet_PaintPotType__Add__);
      } while( true );
    }
  }
  throw_null();
}
//@@ 07a40434 Wilson.UI.WsStageRelicsModule$$AddRescueIcons
void WsStageRelicsModule__AddRescueIcons(Wilson_UI_WsStageRelicsModule *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *pLVar3;
  UnityEngine_Sprite *sprite;
  void *itemGroup;
  int iVar4;
  void *extraout_x1;
  void *in_x4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  if ((bRam0000000008651346 & 1) == 0) {
    bRam0000000008651346 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar4 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar4 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pLVar3 = pVVar2->CollectedItems, pLVar3 == NULL)) goto LAB_07a40710;
    iVar4 = 0x1476;
  }
  else {
    if (iVar4 != 1) {
      return;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pLVar3 = pVVar2->CollectedItems, pLVar3 == NULL)) goto LAB_07a40710;
    iVar4 = 0x141c;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pLVar3,iVar4,
                     _MI_List_ItemType__Contains__);
  if (bVar1) {
    if ((self->_stageData == NULL) ||
       (pLVar3 = self->_stageData->rescues, pLVar3 == NULL)) {
LAB_07a40710:
      throw_null();
    }
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_CharacterType__GetEnumerator__)
    ;
    uStack_70 = uStack_88;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_CharacterType__MoveNext__), bVar1) {
      iVar4 = (int)uStack_70;
      if (cRam000000000864742d == '\0') {
        cRam000000000864742d = '\x01';
      }
      if (SiloManager_TypeInfo->statics->CurrentSilo == 1) {
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        sprite = SpriteManager__GetSprite(_STR__Icon_Rescue_,_STR__40k_UI_New_,true,NULL);
      }
      else {
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        sprite = SpriteManager__GetSprite(_STR__Icon_Rescue_,_STR__AOS_UI_New_,true,NULL);
      }
      itemGroup = (void *)(**(code **)&self->klass[1].field_0x50)
                                    (self,self->_page,*(undefined8 *)&self->klass[1].field_0x58);
      if (self->_playerOptions == NULL) {
        throw_null();
      }
      pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
      if (pVVar2 == NULL) {
        throw_null();
      }
      if (pVVar2->UnlockedCharacters == NULL) {
        throw_null();
      }
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,iVar4,
                         _MI_List_CharacterType__Contains__);
      WsStageRelicsModule__SetRelicItemGroupDisplaySpriteAndState
                ((Wilson_UI_WsStageRelicsModule *)(ulong)bVar1,itemGroup,sprite,bVar1,in_x4);
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_CharacterType__Dispose__);
  }
  return;
}
//@@ 07a40794 Wilson.UI.WsStageRelicsModule$$AddCustomAnomalies
void WsStageRelicsModule__AddCustomAnomalies(Wilson_UI_WsStageRelicsModule *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  void *itemGroup;
  UnityEngine_Sprite *sprite;
  int iVar3;
  void *extraout_x1;
  void *in_x4;
  if ((bRam0000000008651347 & 1) == 0) {
    bRam0000000008651347 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a40954;
    iVar3 = 0x1467;
  }
  else {
    if (iVar3 != 1) {
      return;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a40954;
    iVar3 = 0x1400;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if ((!bVar1) || (self->_stageType != 0x138c)) {
    return;
  }
  itemGroup = (void *)(**(code **)&self->klass[1].field_0x50)
                                (self,self->_page,*(undefined8 *)&self->klass[1].field_0x58);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(_STR__Icon_Makari_,_STR__40k_UI_New_,true,NULL);
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedWeapons != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedWeapons,0x13aa,
                       _MI_List_WeaponType__Contains__);
    WsStageRelicsModule__SetRelicItemGroupDisplaySpriteAndState
              ((Wilson_UI_WsStageRelicsModule *)(ulong)bVar1,itemGroup,sprite,bVar1,in_x4);
    return;
  }
LAB_07a40954:
  throw_null();
}
//@@ 07a40958 Wilson.UI.WsStageRelicsModule$$IsRelicCustomBlocked
bool WsStageRelicsModule__IsRelicCustomBlocked
               (Wilson_UI_WsStageRelicsModule *self,int stageType,int relicType,void *a3)
{
  bool bVar1;
  Wilson_UI_WsStageRelicsModule *self_00;
  PlayerOptionsData *pVVar2;
  self_00 = self;
  if ((bRam0000000008651348 & 1) == 0) {
    self_00 = (Wilson_UI_WsStageRelicsModule *)init_metadata(&MI_List_ItemType__Contains__);
    bRam0000000008651348 = 1;
  }
  if (relicType == 0x1466) {
    if (self->_playerOptions == NULL) {
LAB_07a40a14:
      throw_null();
    }
    bVar1 = PlayerOptions__HasCollectedAllTradeAgreements(self->_playerOptions,0x146a,NULL);
  }
  else {
    bVar1 = WsStageRelicsModule__RelicIsAstropathicRelay(self_00,stageType,relicType,a3);
    if (!bVar1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->CollectedItems == NULL)) goto LAB_07a40a14;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1401,
                       _MI_List_ItemType__Contains__);
  }
  return (bool)(bVar1 ^ 1);
}
//@@ 07a40d8c Wilson.UI.WsStageRelicsModule$$RelicIsAstropathicRelay
bool WsStageRelicsModule__RelicIsAstropathicRelay
               (Wilson_UI_WsStageRelicsModule *self,int stageType,int relicType,void *a3)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *source;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSStack_28;
  pSStack_28 = NULL;
  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = TilingTileset_TypeInfo->statics->StageRelayRelicMapping;
  if (self_00 != NULL) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,stageType,&pSStack_28,
                       _MI_Dictionary_StageType__Dictionary_int__ItemType___TryGetValue__);
    if (bVar1) {
      if (pSStack_28 == NULL)
      goto LAB_07a40e74;
      source = Dictionary_int__Int32Enum___get_Values
                         (pSStack_28,_MI_Dictionary_int__ItemType__get_Values__);
      bVar1 = Enumerable__Contains_Int32Enum_(source,relicType,_MI_Contains_ItemType___);
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_07a40e74:
  throw_null();
}
//@@ 07a40a18 Wilson.UI.WsStageRelicsModule$$SetRelicItemGroupDisplaySpriteAndState
void WsStageRelicsModule__SetRelicItemGroupDisplaySpriteAndState
               (Wilson_UI_WsStageRelicsModule *self,void *itemGroup,UnityEngine_Sprite *sprite,
               bool isCollected,void *a4)
{
  long *plVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  UnityEngine_UI_Image *image;
  if ((bRam000000000865134a & 1) == 0) {
    self = (Wilson_UI_WsStageRelicsModule *)
    bRam000000000865134a = 1;
  }
  if (itemGroup == NULL) {
    throw_null(self);
  }
  plVar1 = UIGroup_object___GetEnumerator(itemGroup,_MI_UIGroup_WSStageRelicItem__GetEnumerator__);
  do {
    if (plVar1 == NULL) {
      throw_null();
    }
    lVar4 = *plVar1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_07a40b1c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IEnumerator_TypeInfo,0);
LAB_07a40b1c:
    uVar5 = (*(code *)*puVar2)(plVar1,puVar2[1]);
    if ((uVar5 & 1) == 0) {
      if (plVar1 == NULL) {
        return;
      }
      lVar4 = *plVar1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 == 0) goto LAB_07a40ca0;
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      break;
    }
    if (plVar1 == NULL) {
      throw_null();
    }
    lVar4 = *plVar1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _IEnumerator_WSStageRelicItem__TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_07a40b80;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IEnumerator_WSStageRelicItem__TypeInfo,0);
LAB_07a40b80:
    lVar4 = (*(code *)*puVar2)(plVar1,puVar2[1]);
    if (lVar4 == 0) {
      throw_null();
    }
    if (*(UnityEngine_UI_Image **)(lVar4 + 0x20) == NULL) {
      throw_null();
    }
    Image__set_sprite(*(UnityEngine_UI_Image **)(lVar4 + 0x20),sprite,NULL);
    image = *(UnityEngine_UI_Image **)(lVar4 + 0x20);
    if (isCollected) {
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(image,0.5,NULL);
      RenderingExtensions__SetAlpha(*(UnityEngine_UI_Image **)(lVar4 + 0x28),0.5,NULL);
      if (*(UnityEngine_Component **)(lVar4 + 0x30) == NULL) {
        throw_null();
      }
      pUVar3 = Component__get_gameObject(*(UnityEngine_Component **)(lVar4 + 0x30),NULL);
      if (pUVar3 == NULL) {
        throw_null();
      }
      GameObject__SetActive(pUVar3,true,NULL);
    }
    else {
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetAlpha(image,1.0,NULL);
      RenderingExtensions__SetAlpha(*(UnityEngine_UI_Image **)(lVar4 + 0x28),1.0,NULL);
      if (*(UnityEngine_Component **)(lVar4 + 0x30) == NULL) {
        throw_null();
      }
      pUVar3 = Component__get_gameObject(*(UnityEngine_Component **)(lVar4 + 0x30),NULL);
      if (pUVar3 == NULL) {
        throw_null();
      }
      GameObject__SetActive(pUVar3,false,NULL);
    }
  } while( true );
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_07a40cbc;
    }
  }
LAB_07a40ca0:
  puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IDisposable_TypeInfo,0);
LAB_07a40cbc:
  (*(code *)*puVar2)(plVar1,puVar2[1]);
  return;
}
//@@ 07a40e78 Wilson.UI.WsStageRelicsModule$$HasUncollectedRelic
bool WsStageRelicsModule__HasUncollectedRelic
               (Wilson_UI_WsStageRelicsModule *self,StageData *stage,
               int stageType,int silo,void *a4)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptions *self_01;
  List_int *self_02;
  int iVar3;
  void *a3;
  undefined8 *puVar4;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  a3 = (void *)(ulong)(uint)silo;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  uStack_a0 = 0;
  puStack_98 = NULL;
  uStack_90 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  if ((stage == NULL) || (stage->relics == NULL))
  goto LAB_07a41430;
  List_Int32Enum___GetEnumerator
            ((System_Collections_Generic_List_T_ *)stage->relics,_MI_List_ItemType__GetEnumerator__)
  ;
  uStack_70 = uStack_c8;
  puStack_78 = puStack_d0;
  uStack_80 = uStack_d8;
  do {
    bVar1 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__);
    if (!bVar1) {
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
      if (stage->paintPots == NULL) goto LAB_07a41430;
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)stage->paintPots,
                 _MI_List_PaintPotType__GetEnumerator__);
      uStack_90 = uStack_c8;
      puStack_d0 = &uStack_a0;
      uStack_a0 = 0;
      puStack_98 = &uStack_80;
      goto LAB_07a410a8;
    }
    if (self->_playerOptions == NULL) {
      throw_null();
    }
    iVar3 = (int)uStack_70;
    pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if (pVVar2 == NULL) {
      throw_null();
    }
    if (pVVar2->CollectedItems == NULL) {
      throw_null();
    }
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,iVar3,
                       _MI_List_ItemType__Contains__);
  } while ((bVar1) ||
          (bVar1 = WsStageRelicsModule__IsRelicCustomBlocked(self,stageType,iVar3,a3), bVar1));
LAB_07a41058:
  iVar3 = (int)&uStack_80;
  puVar4 = (undefined8 *)&MI_Enumerator_ItemType__Dispose__;
  goto LAB_07a4135c;
  while( true ) {
    if (self->_playerOptions == NULL) {
      throw_null();
    }
    pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if (pVVar2 == NULL) {
      throw_null();
    }
    if (pVVar2->CollectedPaintPots == NULL) {
      throw_null();
    }
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,iVar3,
                       _MI_List_PaintPotType__Contains__);
    if (!bVar1) break;
LAB_07a410a8:
    do {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)&uStack_a0,_MI_Enumerator_PaintPotType__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum___Dispose((int)&uStack_a0,_MI_Enumerator_PaintPotType__Dispose__);
        if (silo == 1) {
          if (((self->_playerOptions == NULL) ||
              (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar2 == NULL)) ||
             (pVVar2->CollectedItems == NULL)) goto LAB_07a41430;
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1400,
                             _MI_List_ItemType__Contains__);
          if (!bVar1) goto LAB_07a41270;
        }
        else {
          self_01 = self->_playerOptions;
          if (silo == 2) {
            if (((self_01 == NULL) ||
                (pVVar2 = PlayerOptions__get_Config(self_01,NULL),
                pVVar2 == NULL)) ||
               (pVVar2->CollectedItems == NULL)) goto LAB_07a41430;
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1467,
                               _MI_List_ItemType__Contains__);
            if (!bVar1) goto LAB_07a412a0;
          }
          else {
            if (((self_01 == NULL) ||
                (pVVar2 = PlayerOptions__get_Config(self_01,NULL),
                pVVar2 == NULL)) ||
               (pVVar2->CollectedItems == NULL)) goto LAB_07a41430;
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1c,
                               _MI_List_ItemType__Contains__);
            if (!bVar1) goto LAB_07a41380;
          }
        }
        if (stage->yellowRelics == NULL) goto LAB_07a41430;
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)stage->yellowRelics,
                   _MI_List_ItemType__GetEnumerator__);
        uStack_70 = uStack_c8;
        uStack_80 = 0;
        puStack_78 = puStack_d0;
        goto LAB_07a411fc;
      }
      if (self->_data == NULL) {
        throw_null();
      }
      self_00 = self->_data->AllPaintPots;
      if (self_00 == NULL) {
        throw_null();
      }
      iVar3 = (int)uStack_90;
      a3 = _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__;
      bVar1 = Dictionary_Int32Enum__object___TryGetValue
                        (self_00,(int)uStack_90,&uStack_a8,
                         _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__);
    } while (!bVar1);
  }
  iVar3 = (int)&uStack_a0;
  puVar4 = (undefined8 *)&MI_Enumerator_PaintPotType__Dispose__;
  goto LAB_07a4135c;
LAB_07a41270:
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (self_02 = pVVar2->CollectedItems, self_02 == NULL)) goto LAB_07a41430;
  iVar3 = 0x141c;
  goto LAB_07a412c4;
LAB_07a411fc:
  puStack_d0 = &uStack_80;
  bVar1 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__);
  if (bVar1) {
    if (self->_playerOptions == NULL) {
      throw_null();
    }
    iVar3 = (int)uStack_70;
    pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if (pVVar2 == NULL) {
      throw_null();
    }
    if (pVVar2->CollectedItems == NULL) {
      throw_null();
    }
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,iVar3,
                       _MI_List_ItemType__Contains__);
    if ((bVar1) ||
       (bVar1 = WsStageRelicsModule__IsRelicCustomBlocked(self,stageType,iVar3,a3), bVar1))
    goto LAB_07a411fc;
    goto LAB_07a41058;
  }
  Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
  if (silo == 1) goto LAB_07a41270;
  if (silo != 2) goto LAB_07a41380;
LAB_07a412a0:
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (self_02 = pVVar2->CollectedItems, self_02 == NULL)) goto LAB_07a41430;
  iVar3 = 0x1476;
LAB_07a412c4:
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_02,iVar3,
                     _MI_List_ItemType__Contains__);
  if (bVar1) {
    if (stage->rescues != NULL) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)stage->rescues,
                 _MI_List_CharacterType__GetEnumerator__);
      puStack_b8 = puStack_d0;
      uStack_c0 = 0;
      uStack_b0 = uStack_c8;
      do {
        bVar1 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_c0,_MI_Enumerator_CharacterType__MoveNext__);
        if (!bVar1) {
          Enumerator_Int32Enum___Dispose((int)&uStack_c0,_MI_Enumerator_CharacterType__Dispose__);
          goto LAB_07a41380;
        }
        if (self->_playerOptions == NULL) {
          throw_null();
        }
        iVar3 = (int)uStack_b0;
        pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
        if (pVVar2 == NULL) {
          throw_null();
        }
        if (pVVar2->UnlockedCharacters == NULL) {
          throw_null();
        }
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,iVar3,
                           _MI_List_CharacterType__Contains__);
      } while (bVar1);
      iVar3 = (int)&uStack_c0;
      puVar4 = (undefined8 *)&MI_Enumerator_CharacterType__Dispose__;
LAB_07a4135c:
      Enumerator_Int32Enum___Dispose(iVar3,(void *)*puVar4);
      return true;
    }
  }
  else {
LAB_07a41380:
    if (stageType != 0x138c) {
      return false;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->CollectedWeapons != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->CollectedWeapons,0x13aa,
                         _MI_List_WeaponType__Contains__);
      if (bVar1) {
        return false;
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->CollectedItems != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1400,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          return true;
        }
        return false;
      }
    }
  }
LAB_07a41430:
  throw_null();
}
//@@ 07a489ac Wilson.UI.WSStatsItem$$get_Icon
UnityEngine_UI_Image * WSStatsItem__get_Icon(Wilson_UI_WSStatsItem *self,void *a1)
{
  return (UnityEngine_UI_Image *)self->Icon;
}
//@@ 07a489b4 Wilson.UI.WSStatsItem$$set_Icon
void WSStatsItem__set_Icon(Wilson_UI_WSStatsItem *self,UnityEngine_UI_Image *value,void *a2)
{
  self->Icon = (UnityEngine_UIElements_Image *)value;
  return;
}
//@@ 07a489bc Wilson.UI.WSStatsItem$$get_NameLabel
Wilson_UI_UILabel * WSStatsItem__get_NameLabel(Wilson_UI_WSStatsItem *self,void *a1)
{
  return self->NameLabel;
}
//@@ 07a489c4 Wilson.UI.WSStatsItem$$set_NameLabel
void WSStatsItem__set_NameLabel(Wilson_UI_WSStatsItem *self,Wilson_UI_UILabel *value,void *a2)
{
  self->NameLabel = value;
  return;
}
//@@ 07a489cc Wilson.UI.WSStatsItem$$get_ValueLabel
Wilson_UI_UILabel * WSStatsItem__get_ValueLabel(Wilson_UI_WSStatsItem *self,void *a1)
{
  return self->ValueLabel;
}
//@@ 07a489d4 Wilson.UI.WSStatsItem$$set_ValueLabel
void WSStatsItem__set_ValueLabel(Wilson_UI_WSStatsItem *self,Wilson_UI_UILabel *value,void *a2)
{
  self->ValueLabel = value;
  return;
}
//@@ 07a489dc Wilson.UI.WSStatsItem$$SetIcon
void WSStatsItem__SetIcon(Wilson_UI_WSStatsItem *self,UnityEngine_Sprite *sprite,void *a2)
{
  if (self->Icon != NULL) {
    Image__set_sprite((UnityEngine_UI_Image *)self->Icon,sprite,NULL);
    return;
  }
  throw_null();
}
//@@ 07a489f4 Wilson.UI.WSStatsItem$$SetNameText
void WSStatsItem__SetNameText(Wilson_UI_WSStatsItem *self,System_String *value,void *a2)
{
  if (self->NameLabel != NULL) {
    UILabel__SetLocalizedText(self->NameLabel,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07a48a0c Wilson.UI.WSStatsItem$$SetValueText
void WSStatsItem__SetValueText(Wilson_UI_WSStatsItem *self,System_String *value,void *a2)
{
  if (self->ValueLabel != NULL) {
    UILabel__SetText(self->ValueLabel,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07a48a24 Wilson.UI.WSStatsItem$$SetValueFormat
void WSStatsItem__SetValueFormat(Wilson_UI_WSStatsItem *self,float value,int format,void *a3)
{
  bool bVar1;
  System_String *pSVar2;
  Wilson_UI_UILabel *self_00;
  undefined8 *puVar3;
  int iVar4;
  System_String *pSVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  int iStack_48;
  int iStack_44;
  float fStack_40;
  float fStack_3c;
  double dStack_38;
  fStack_3c = value;
  fVar6 = value;
  if ((bRam000000000865138c & 1) == 0) {
    fVar6 = (float)init_metadata(&STR___);
    bRam000000000865138c = 1;
  }
  fStack_40 = 0.0;
  iStack_48 = 0;
  iStack_44 = 0;
  if (format < 3) {
    if (format != 1) {
      if (format != 2) {
LAB_07a48ce8:
        if (self->ValueLabel != NULL) {
          UILabel__SetText(self->ValueLabel,_STR___,NULL);
          return;
        }
        goto LAB_07a48e64;
      }
      fStack_40 = (float)(int)value;
      puVar3 = (undefined8 *)&STR___;
      if (0.0 <= value) {
        puVar3 = (undefined8 *)&STR____;
      }
      pSVar2 = (System_String *)*puVar3;
      pSVar5 = Single__ToString(fStack_40,&fStack_40);
      pSVar5 = String__Concat(pSVar2,pSVar5,NULL);
      puVar3 = (undefined8 *)&STR___0_;
      goto LAB_07a48bf4;
    }
    pSVar2 = Single__ToString(fVar6,(System_String *)&fStack_3c,_STR__F0_);
    self_00 = self->ValueLabel;
  }
  else {
    if (format == 3) {
      pSVar5 = Single__ToString(fVar6,(System_String *)&fStack_3c,_STR__F2_);
      puVar3 = (undefined8 *)&STR__0_00_;
LAB_07a48bf4:
      bVar1 = String__op_Equality(pSVar5,(System_String *)*puVar3,NULL);
      pSVar2 = _STR____;
      if (!bVar1) {
        pSVar2 = pSVar5;
      }
    }
    else {
      if (format == 4) {
        puVar3 = (undefined8 *)&STR___;
        if (1.0 <= value) {
          puVar3 = (undefined8 *)&STR____;
        }
        fVar6 = (value + -1.0) * 100.0;
        pSVar5 = (System_String *)*puVar3;
        if (cRam000000000862f722 == '\0') {
          cRam000000000862f722 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        dVar8 = (double)fVar6;
        dVar7 = (double)func_0x07bc5ce0(dVar8,&dStack_38);
        if (0.0 <= fVar6) {
          if (dVar7 == 0.5) {
            dVar7 = 1.0;
            goto LAB_07a48d28;
          }
          dStack_38 = (double)(long)(dVar8 + 0.5);
        }
        else if (dVar7 == -0.5) {
          dVar7 = -1.0;
LAB_07a48d28:
          if (((long)dStack_38 & 1U) != 0) {
            dStack_38 = dStack_38 + dVar7;
          }
        }
        else {
          dStack_38 = (double)(long)(dVar8 + -0.5);
        }
        iStack_44 = -0x80000000;
        if (dStack_38 != INFINITY) {
          iStack_44 = (int)dStack_38;
        }
        pSVar2 = Int32__ToString((int)&iStack_44,NULL);
        pSVar5 = String__Concat(pSVar5,pSVar2,_STR____,NULL);
        iVar4 = iStack_44;
      }
      else {
        if (format != 5) goto LAB_07a48ce8;
        puVar3 = (undefined8 *)&STR___;
        if (1.0 <= value + 1.0) {
          puVar3 = (undefined8 *)&STR____;
        }
        pSVar5 = (System_String *)*puVar3;
        if (cRam000000000862f722 == '\0') {
          cRam000000000862f722 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        dVar8 = (double)(value * 100.0);
        dVar7 = (double)func_0x07bc5ce0(dVar8,&dStack_38);
        if (0.0 <= value * 100.0) {
          if (dVar7 == 0.5) {
            dVar7 = 1.0;
            goto LAB_07a48d50;
          }
          dStack_38 = (double)(long)(dVar8 + 0.5);
        }
        else if (dVar7 == -0.5) {
          dVar7 = -1.0;
LAB_07a48d50:
          if (((long)dStack_38 & 1U) != 0) {
            dStack_38 = dStack_38 + dVar7;
          }
        }
        else {
          dStack_38 = (double)(long)(dVar8 + -0.5);
        }
        iStack_48 = -0x80000000;
        if (dStack_38 != INFINITY) {
          iStack_48 = (int)dStack_38;
        }
        pSVar2 = Int32__ToString((int)&iStack_48,NULL);
        pSVar5 = String__Concat(pSVar5,pSVar2,_STR____,NULL);
        iVar4 = iStack_48;
      }
      pSVar2 = _STR____;
      if (iVar4 != 0) {
        pSVar2 = pSVar5;
      }
    }
    if (self == NULL) goto LAB_07a48e64;
    self_00 = self->ValueLabel;
  }
  if (self_00 != NULL) {
    UILabel__SetText(self_00,pSVar2,NULL);
    return;
  }
LAB_07a48e64:
  throw_null();
}
//@@ 07a4284c Wilson.UI.WsStageStatsModule$$Setup
void WsStageStatsModule__Setup
               (Wilson_UI_WsStageStatsModule *self,VampireSurvivors_UI_BaseUIPage *page,
               PlayerOptions *playerOptions,void *a3)
{
  void *pvVar1;
  undefined8 *puVar2;
  void **ppvVar3;
  System_Action_T_ *pSVar4;
  void *pvVar5;
  (**(code **)&self->klass[1].field_0x70)(self,*(undefined8 *)&self->klass[1].field_0x78);
  self->_playerOptions = playerOptions;
  pvVar1 = (void *)(**(code **)&self->klass[1].field_0x50)
                             (self,page,*(undefined8 *)&self->klass[1].field_0x58);
  ppvVar3 = &self->_TimeLimit;
  *ppvVar3 = pvVar1;
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[1];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_0__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[2];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_1__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = (void *)(**(code **)&self->klass[1].field_0x50)
                             (self,page,*(undefined8 *)&self->klass[1].field_0x58);
  ppvVar3 = &self->_ClockSpeed;
  *ppvVar3 = pvVar1;
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[3];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_2__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[4];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_3__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = (void *)(**(code **)&self->klass[1].field_0x50)
                             (self,page,*(undefined8 *)&self->klass[1].field_0x58);
  ppvVar3 = &self->_MoveSpeed;
  *ppvVar3 = pvVar1;
  pvVar1 = *ppvVar3;
  pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
  Action_object____ctor(pSVar4,self,(int)_MI__Setup_b__15_4__,NULL);
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[5];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_5__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = (void *)(**(code **)&self->klass[1].field_0x50)
                             (self,page,*(undefined8 *)&self->klass[1].field_0x58);
  ppvVar3 = &self->_GoldBonus;
  *ppvVar3 = pvVar1;
  pvVar1 = *ppvVar3;
  pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
  Action_object____ctor(pSVar4,self,(int)_MI__Setup_b__15_6__,NULL);
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[6];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_7__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = (void *)(**(code **)&self->klass[1].field_0x50)
                             (self,page,*(undefined8 *)&self->klass[1].field_0x58);
  ppvVar3 = &self->_LuckBonus;
  *ppvVar3 = pvVar1;
  pvVar1 = *ppvVar3;
  pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
  Action_object____ctor(pSVar4,self,(int)_MI__Setup_b__15_8__,NULL);
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[7];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_9__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x38);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = (void *)(**(code **)&self->klass[1].field_0x50)
                             (self,page,*(undefined8 *)&self->klass[1].field_0x58);
  ppvVar3 = &self->_XPBonus;
  *ppvVar3 = pvVar1;
  pvVar1 = *ppvVar3;
  pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
  Action_object____ctor(pSVar4,self,(int)_MI__Setup_b__15_10__,NULL);
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[8];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_11__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x40);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = (void *)(**(code **)&self->klass[1].field_0x50)
                             (self,page,*(undefined8 *)&self->klass[1].field_0x58);
  ppvVar3 = &self->_EnemyHealth;
  *ppvVar3 = pvVar1;
  pvVar1 = *ppvVar3;
  pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
  Action_object____ctor(pSVar4,self,(int)_MI__Setup_b__15_12__,NULL);
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  pvVar1 = *ppvVar3;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar4 = (System_Action_T_ *)puVar2[9];
  if (pSVar4 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar5 = (void *)*puVar2;
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
    Action_object____ctor(pSVar4,pvVar5,(int)_MI___c__Setup_b__15_13__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x48);
    *puVar2 = pSVar4;
  }
  LinqExtensions__ForEach_object_(pvVar1,pSVar4,_MI_ForEach_WSStatsItem___);
  return;
}
//@@ 07a43eac Wilson.UI.WsStageStatsModule$$SetStageData
void WsStageStatsModule__SetStageData
               (Wilson_UI_WsStageStatsModule *self,StageData *stageData,
               int stageType,void *a3)
{
  void *a1;
  self->_currentStage = stageData;
  self->_currentType = stageType;
  WsStageStatsModule__Refresh(self,a1);
  return;
}
//@@ 07a46008 Wilson.UI.WsStageStatsModule$$Refresh
void WsStageStatsModule__Refresh(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  WsStageStatsModule__SetTimeLimit(self,a1);
  WsStageStatsModule__SetClockSpeed(self,a1_00);
  WsStageStatsModule__SetMoveSpeed(self,a1_01);
  WsStageStatsModule__SetGoldBonus(self,a1_02);
  WsStageStatsModule__SetLuckBonus(self,a1_03);
  WsStageStatsModule__SetEnemyHealth(self,a1_04);
  WsStageStatsModule__SetXPBonus(self,a1_05);
  return;
}
//@@ 07a54288 Wilson.UI.WsStageStatsModule$$GetIcon
UnityEngine_Sprite *
WsStageStatsModule__GetIcon(Wilson_UI_WsStageStatsModule *self,System_String *frameName,void *a2)
{
  UnityEngine_Sprite *pUVar1;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pUVar1 = SpriteManager__GetSprite(frameName,_STR__WS_Items_,true,NULL);
  return pUVar1;
}
//@@ 07a542fc Wilson.UI.WsStageStatsModule$$SetHyper
void WsStageStatsModule__SetHyper(Wilson_UI_WsStageStatsModule *self,bool b,void *a2)
{
  self->_hyperSelected = b;
  return;
}
//@@ 07a54304 Wilson.UI.WsStageStatsModule$$SetHurry
void WsStageStatsModule__SetHurry(Wilson_UI_WsStageStatsModule *self,bool b,void *a2)
{
  self->_hurrySelected = b;
  return;
}
//@@ 07a5430c Wilson.UI.WsStageStatsModule$$SetInverse
void WsStageStatsModule__SetInverse(Wilson_UI_WsStageStatsModule *self,bool b,void *a2)
{
  self->_inverseSelected = b;
  return;
}
//@@ 07a52c9c Wilson.UI.WsStageStatsModule$$SetTimeLimit
void WsStageStatsModule__SetTimeLimit(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  int seconds;
  undefined8 uVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  void *extraout_x1;
  StageData *pVVar4;
  undefined8 *puVar5;
  void *pvVar6;
  float fVar7;
  undefined8 uStack_48;
  undefined8 uStack_38;
  if ((bRam00000000086513ca & 1) == 0) {
    bRam00000000086513ca = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  pvVar2 = (void *)object_new(___c__DisplayClass22_0_TypeInfo,a1);
  Object___ctor(pvVar2,NULL);
  pVVar4 = self->_currentStage;
  if (pVVar4 != NULL) {
    if (pVVar4->unlocked == false) {
      pvVar2 = self->_TimeLimit;
      puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar3 = (System_Action_T_ *)puVar5[10];
      if (pSVar3 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar6 = (void *)*puVar5;
        pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
        Action_object____ctor(pSVar3,pvVar6,(int)_MI___c__SetTimeLimit_b__22_0__,NULL);
        puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x50);
        *puVar5 = pSVar3;
      }
      LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
    if (pVVar4->mods != NULL) {
      uStack_38 = *(undefined8 *)(pVVar4->mods + 0x10);
      fVar7 = Nullable_float___get_Value((Nullable_float)&uStack_38,_MI_Nullable_float__get_Value__)
      ;
      uStack_48 = 0;
      seconds = -0x80000000;
      if (fVar7 != INFINITY) {
        seconds = (int)fVar7;
      }
      TimeSpan___ctor((System_TimeSpan)&uStack_48,0,0,0,seconds,NULL);
      uVar1 = _Action_WSStatsItem__TypeInfo;
      if (pvVar2 != NULL) {
        pvVar6 = self->_TimeLimit;
        *(undefined8 *)((long)pvVar2 + 0x10) = uStack_48;
        pSVar3 = (System_Action_T_ *)object_new(uVar1);
        Action_object____ctor
                  (pSVar3,pvVar2,(int)_MI___c__DisplayClass22_0__SetTimeLimit_b__1__,NULL);
        LinqExtensions__ForEach_object_(pvVar6,pSVar3,_MI_ForEach_WSStatsItem___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a52eb4 Wilson.UI.WsStageStatsModule$$SetClockSpeed
void WsStageStatsModule__SetClockSpeed(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  void *extraout_x1;
  void *a1_00;
  float fVar4;
  StageData *pVVar5;
  Objects_StageModifiers *pVVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 uStack_38;
  if ((bRam00000000086513cb & 1) == 0) {
    bRam00000000086513cb = 1;
    a1 = extraout_x1;
  }
  pvVar2 = (void *)object_new(___c__DisplayClass23_0_TypeInfo,a1);
  Object___ctor(pvVar2,NULL);
  if (self->_currentStage != NULL) {
    if (self->_currentStage->unlocked == false) {
      pvVar2 = self->_ClockSpeed;
      puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar3 = (System_Action_T_ *)puVar7[0xb];
      if (pSVar3 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar10 = (void *)*puVar7;
        pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
        Action_object____ctor(pSVar3,pvVar10,(int)_MI___c__SetClockSpeed_b__23_0__,NULL);
        puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x58);
        *puVar7 = pSVar3;
      }
      LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
    bVar1 = WsStageStatsModule__ShowHyperInfo(self,a1_00);
    pVVar5 = self->_currentStage;
    if (bVar1) {
      if (pVVar5 == NULL) goto LAB_07a530e8;
      pVVar6 = pVVar5->hyper;
    }
    else {
      if (pVVar5 == NULL) goto LAB_07a530e8;
      pVVar6 = pVVar5->mods;
    }
    if ((pVVar6 != NULL) && (pvVar2 != NULL)) {
      uVar8 = *(ulong *)(pVVar6 + 0x18);
      *(ulong *)((long)pvVar2 + 0x10) = uVar8;
      if (self->_hurrySelected != false) {
        if ((uVar8 & 0xff) == 0) {
          uVar9 = 0;
        }
        else {
          fVar4 = (float)(uVar8 >> 0x20);
          uStack_38 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_38,fVar4 + fVar4,_MI_Nullable_float___ctor__);
          uVar9 = uStack_38;
        }
        *(undefined8 *)((long)pvVar2 + 0x10) = uVar9;
      }
      pvVar10 = self->_ClockSpeed;
      pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
      Action_object____ctor
                (pSVar3,pvVar2,(int)_MI___c__DisplayClass23_0__SetClockSpeed_b__1__,NULL);
      LinqExtensions__ForEach_object_(pvVar10,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
  }
LAB_07a530e8:
  throw_null();
}
//@@ 07a530ec Wilson.UI.WsStageStatsModule$$SetMoveSpeed
void WsStageStatsModule__SetMoveSpeed(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  undefined8 uVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  void *extraout_x1;
  StageData *pVVar4;
  Objects_StageModifiers *pVVar5;
  undefined8 *puVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  ulong uStack_48;
  if ((bRam00000000086513cc & 1) == 0) {
    bRam00000000086513cc = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  pvVar2 = (void *)object_new(___c__DisplayClass24_0_TypeInfo,a1);
  Object___ctor(pvVar2,NULL);
  pVVar4 = self->_currentStage;
  if (pVVar4 != NULL) {
    if (pVVar4->unlocked == false) {
      pvVar2 = self->_MoveSpeed;
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar3 = (System_Action_T_ *)puVar6[0xc];
      if (pSVar3 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar7 = (void *)*puVar6;
        pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
        Action_object____ctor(pSVar3,pvVar7,(int)_MI___c__SetMoveSpeed_b__24_0__,NULL);
        puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x60);
        *puVar6 = pSVar3;
      }
      LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
    if (pVVar4->mods != NULL) {
      uStack_48 = *(ulong *)(pVVar4->mods + 0x20);
      fVar9 = 1.0;
      if ((uStack_48 & 0xff) != 0) {
        fVar9 = (float)(uStack_48 >> 0x20);
      }
      if (self->_hyperSelected != false) {
        pVVar5 = pVVar4->hyper;
        if (pVVar5 == NULL) goto LAB_07a53434;
        if ((pVVar5[0x70] != (Objects_StageModifiers)0x0) &&
           (uStack_48 = *(ulong *)(pVVar5 + 0x20), (uStack_48 & 0xff) != 0)) {
          fVar8 = Nullable_float___get_Value
                            ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
          fVar9 = fVar9 + fVar8;
        }
      }
      if (self->_inverseSelected != false) {
        if (self->_currentStage == NULL) goto LAB_07a53434;
        pVVar5 = self->_currentStage->inverse;
        if (((pVVar5 != NULL) &&
            (pVVar5[0x70] != (Objects_StageModifiers)0x0)) &&
           (uStack_48 = *(ulong *)(pVVar5 + 0x20), (uStack_48 & 0xff) != 0)) {
          fVar8 = Nullable_float___get_Value
                            ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
          fVar9 = fVar9 + fVar8;
        }
      }
      uVar1 = _Action_WSStatsItem__TypeInfo;
      if (pvVar2 != NULL) {
        pvVar7 = self->_MoveSpeed;
        *(float *)((long)pvVar2 + 0x10) = (fVar9 + -1.0) * 100.0;
        pSVar3 = (System_Action_T_ *)object_new(uVar1);
        Action_object____ctor
                  (pSVar3,pvVar2,(int)_MI___c__DisplayClass24_0__SetMoveSpeed_b__1__,NULL);
        LinqExtensions__ForEach_object_(pvVar7,pSVar3,_MI_ForEach_WSStatsItem___);
        if (*(float *)((long)pvVar2 + 0x10) == 0.0) {
          pvVar2 = self->_MoveSpeed;
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          pSVar3 = (System_Action_T_ *)puVar6[0xd];
          if (pSVar3 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            pvVar7 = (void *)*puVar6;
            pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
            Action_object____ctor(pSVar3,pvVar7,(int)_MI___c__SetMoveSpeed_b__24_2__,NULL);
            puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x68);
            *puVar6 = pSVar3;
          }
          LinqExtensions__ForEach_object_(pvVar2,pSVar3,_MI_ForEach_WSStatsItem___);
        }
        return;
      }
    }
  }
LAB_07a53434:
  throw_null();
}
//@@ 07a53438 Wilson.UI.WsStageStatsModule$$SetGoldBonus
void WsStageStatsModule__SetGoldBonus(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  MultiplayerManager *pVVar4;
  PlayerOptionsData *pVVar5;
  void *pvVar6;
  System_Action_T_ *pSVar7;
  void *extraout_x1;
  void *extraout_x1_00;
  StageData *pVVar8;
  Objects_StageModifiers *pVVar9;
  CoopConfig *pVVar10;
  undefined8 *puVar11;
  void *pvVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  double dVar16;
  ulong uStack_48;
  double dStack_28;
  if ((bRam00000000086513cd & 1) == 0) {
    bRam00000000086513cd = 1;
    a1 = extraout_x1;
  }
  pVVar8 = self->_currentStage;
  uStack_48 = 0;
  if (pVVar8 == NULL) {
LAB_07a538ec:
    throw_null();
  }
  if (pVVar8->unlocked == false) {
    pvVar12 = self->_GoldBonus;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      a1 = extraout_x1_00;
    }
    puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar7 = (System_Action_T_ *)puVar11[0xe];
    if (pSVar7 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar6 = (void *)*puVar11;
      pSVar7 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
      Action_object____ctor(pSVar7,pvVar6,(int)_MI___c__SetGoldBonus_b__25_0__,NULL);
      puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x70);
      *puVar11 = pSVar7;
    }
    LinqExtensions__ForEach_object_(pvVar12,pSVar7,_MI_ForEach_WSStatsItem___);
    return;
  }
  if (pVVar8->mods == NULL) goto LAB_07a538ec;
  uStack_48 = *(ulong *)(pVVar8->mods + 0x38);
  fVar15 = 1.0;
  if ((uStack_48 & 0xff) != 0) {
    fVar15 = (float)(uStack_48 >> 0x20);
  }
  if (self->_hyperSelected != false) {
    pVVar9 = pVVar8->hyper;
    if (pVVar9 == NULL) goto LAB_07a538ec;
    if ((pVVar9[0x70] != (Objects_StageModifiers)0x0) &&
       (uStack_48 = *(ulong *)(pVVar9 + 0x38), (uStack_48 & 0xff) != 0)) {
      fVar13 = Nullable_float___get_Value
                         ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
      fVar15 = fVar15 + fVar13;
    }
  }
  if (self->_inverseSelected != false) {
    if (self->_currentStage == NULL) goto LAB_07a538ec;
    pVVar9 = self->_currentStage->inverse;
    if (((pVVar9 != NULL) &&
        (pVVar9[0x70] != (Objects_StageModifiers)0x0)) &&
       (uStack_48 = *(ulong *)(pVVar9 + 0x38), (uStack_48 & 0xff) != 0)) {
      fVar13 = Nullable_float___get_Value
                         ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
      fVar15 = fVar15 + fVar13;
    }
  }
  if (cRam00000000086471e3 == '\0') {
    cRam00000000086471e3 = '\x01';
  }
  pVVar4 = MultiplayerManager_TypeInfo->statics->s_instance;
  if (pVVar4 == NULL) goto LAB_07a538ec;
  bVar3 = MultiplayerManager__get_IsMultiplayer(pVVar4,NULL);
  if (bVar3) {
    if ((self->_playerOptions == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar5 == NULL)) goto LAB_07a538ec;
    if (pVVar5->SelectedSharePassives == false) {
      if (cRam00000000086471e3 == '\0') {
        cRam00000000086471e3 = '\x01';
      }
      pVVar4 = MultiplayerManager_TypeInfo->statics->s_instance;
      if ((pVVar4 == NULL) ||
         (pVVar10 = pVVar4->_coopConfig, pVVar10 == NULL))
      goto LAB_07a538ec;
      fVar15 = fVar15 + pVVar10->_goldBonusForNotSharingPassives;
    }
  }
  if (fVar15 <= 1.0) {
    pvVar12 = self->_GoldBonus;
    puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar7 = (System_Action_T_ *)puVar11[0xf];
    if (pSVar7 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar6 = (void *)*puVar11;
      pSVar7 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
      Action_object____ctor(pSVar7,pvVar6,(int)_MI___c__SetGoldBonus_b__25_1__,NULL);
      puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x78);
      *puVar11 = pSVar7;
    }
    goto LAB_07a538c8;
  }
  pvVar6 = (void *)object_new(___c__DisplayClass25_0_TypeInfo);
  Object___ctor(pvVar6,NULL);
  cVar2 = cRam000000000862f722;
  if (pvVar6 == NULL) goto LAB_07a538ec;
  fVar15 = (fVar15 + -1.0) * 100.0;
  *(float *)((long)pvVar6 + 0x10) = fVar15;
  if (cVar2 == '\0') {
    cRam000000000862f722 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar16 = (double)fVar15;
  dVar14 = (double)func_0x07bc5ce0(dVar16,&dStack_28);
  uVar1 = _Action_WSStatsItem__TypeInfo;
  if (0.0 <= fVar15) {
    if (dVar14 == 0.5) {
      dVar14 = 1.0;
      goto LAB_07a53844;
    }
    dStack_28 = (double)(long)(dVar16 + 0.5);
  }
  else if (dVar14 == -0.5) {
    dVar14 = -1.0;
LAB_07a53844:
    if (((long)dStack_28 & 1U) != 0) {
      dStack_28 = dStack_28 + dVar14;
    }
  }
  else {
    dStack_28 = (double)(long)(dVar16 + -0.5);
  }
  pvVar12 = self->_GoldBonus;
  fVar15 = -2.1474836e+09;
  if (dStack_28 != INFINITY) {
    fVar15 = (float)(int)dStack_28;
  }
  *(float *)((long)pvVar6 + 0x10) = fVar15;
  pSVar7 = (System_Action_T_ *)object_new(uVar1);
  Action_object____ctor
            (pSVar7,pvVar6,(int)_MI___c__DisplayClass25_0__SetGoldBonus_b__2__,NULL);
LAB_07a538c8:
  LinqExtensions__ForEach_object_(pvVar12,pSVar7,_MI_ForEach_WSStatsItem___);
  return;
}
//@@ 07a538f0 Wilson.UI.WsStageStatsModule$$SetLuckBonus
void WsStageStatsModule__SetLuckBonus(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  undefined8 uVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  StageData *pVVar4;
  Objects_StageModifiers *pVVar5;
  undefined8 *puVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  ulong uStack_38;
  if ((bRam00000000086513ce & 1) == 0) {
    bRam00000000086513ce = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->_currentStage;
  uStack_38 = 0;
  if (pVVar4 != NULL) {
    if (pVVar4->unlocked == false) {
      pvVar7 = self->_LuckBonus;
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        a1 = extraout_x1_00;
      }
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar3 = (System_Action_T_ *)puVar6[0x10];
      if (pSVar3 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar2 = (void *)*puVar6;
        pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
        Action_object____ctor(pSVar3,pvVar2,(int)_MI___c__SetLuckBonus_b__26_0__,NULL);
        puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x80);
        *puVar6 = pSVar3;
      }
      LinqExtensions__ForEach_object_(pvVar7,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
    if (pVVar4->mods != NULL) {
      uStack_38 = *(ulong *)(pVVar4->mods + 0x48);
      fVar9 = 1.0;
      if ((uStack_38 & 0xff) != 0) {
        fVar9 = (float)(uStack_38 >> 0x20);
      }
      if (self->_hyperSelected != false) {
        pVVar5 = pVVar4->hyper;
        if (pVVar5 == NULL) goto LAB_07a53c38;
        if ((pVVar5[0x70] != (Objects_StageModifiers)0x0) &&
           (uStack_38 = *(ulong *)(pVVar5 + 0x48), (uStack_38 & 0xff) != 0)) {
          fVar8 = Nullable_float___get_Value
                            ((Nullable_float)&uStack_38,_MI_Nullable_float__get_Value__);
          fVar9 = fVar9 + fVar8;
        }
      }
      if (self->_inverseSelected != false) {
        if (self->_currentStage == NULL) goto LAB_07a53c38;
        pVVar5 = self->_currentStage->inverse;
        if (((pVVar5 != NULL) &&
            (pVVar5[0x70] != (Objects_StageModifiers)0x0)) &&
           (uStack_38 = *(ulong *)(pVVar5 + 0x48), (uStack_38 & 0xff) != 0)) {
          fVar8 = Nullable_float___get_Value
                            ((Nullable_float)&uStack_38,_MI_Nullable_float__get_Value__);
          fVar9 = fVar9 + fVar8;
        }
      }
      if (fVar9 <= 0.0) {
        pvVar7 = self->_LuckBonus;
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar3 = (System_Action_T_ *)puVar6[0x11];
        if (pSVar3 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar2 = (void *)*puVar6;
          pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
          Action_object____ctor(pSVar3,pvVar2,(int)_MI___c__SetLuckBonus_b__26_1__,NULL);
          puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x88);
          *puVar6 = pSVar3;
        }
      }
      else {
        pvVar2 = (void *)object_new(___c__DisplayClass26_0_TypeInfo);
        Object___ctor(pvVar2,NULL);
        uVar1 = _Action_WSStatsItem__TypeInfo;
        if (pvVar2 == NULL) goto LAB_07a53c38;
        pvVar7 = self->_LuckBonus;
        *(float *)((long)pvVar2 + 0x10) = fVar9 * 100.0;
        pSVar3 = (System_Action_T_ *)object_new(uVar1);
        Action_object____ctor
                  (pSVar3,pvVar2,(int)_MI___c__DisplayClass26_0__SetLuckBonus_b__2__,NULL);
      }
      LinqExtensions__ForEach_object_(pvVar7,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
  }
LAB_07a53c38:
  throw_null();
}
//@@ 07a53c3c Wilson.UI.WsStageStatsModule$$SetEnemyHealth
void WsStageStatsModule__SetEnemyHealth(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  undefined8 uVar1;
  void *pvVar2;
  System_Action_T_ *pSVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  StageData *pVVar4;
  Objects_StageModifiers *pVVar5;
  undefined8 *puVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  ulong uStack_38;
  if ((bRam00000000086513cf & 1) == 0) {
    bRam00000000086513cf = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->_currentStage;
  uStack_38 = 0;
  if (pVVar4 != NULL) {
    if (pVVar4->unlocked == false) {
      pvVar7 = self->_EnemyHealth;
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        a1 = extraout_x1_00;
      }
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar3 = (System_Action_T_ *)puVar6[0x12];
      if (pSVar3 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar2 = (void *)*puVar6;
        pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
        Action_object____ctor(pSVar3,pvVar2,(int)_MI___c__SetEnemyHealth_b__27_0__,NULL);
        puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x90);
        *puVar6 = pSVar3;
      }
      LinqExtensions__ForEach_object_(pvVar7,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
    if (pVVar4->mods != NULL) {
      uStack_38 = *(ulong *)(pVVar4->mods + 0x40);
      fVar9 = 1.0;
      if ((uStack_38 & 0xff) != 0) {
        fVar9 = (float)(uStack_38 >> 0x20);
      }
      if (self->_hyperSelected != false) {
        pVVar5 = pVVar4->hyper;
        if (pVVar5 == NULL) goto LAB_07a53f90;
        if ((pVVar5[0x70] != (Objects_StageModifiers)0x0) &&
           (uStack_38 = *(ulong *)(pVVar5 + 0x40), (uStack_38 & 0xff) != 0)) {
          fVar8 = Nullable_float___get_Value
                            ((Nullable_float)&uStack_38,_MI_Nullable_float__get_Value__);
          fVar9 = fVar9 + fVar8;
        }
      }
      if (self->_inverseSelected != false) {
        if (self->_currentStage == NULL) goto LAB_07a53f90;
        pVVar5 = self->_currentStage->inverse;
        if (((pVVar5 != NULL) &&
            (pVVar5[0x70] != (Objects_StageModifiers)0x0)) &&
           (uStack_38 = *(ulong *)(pVVar5 + 0x40), (uStack_38 & 0xff) != 0)) {
          fVar8 = Nullable_float___get_Value
                            ((Nullable_float)&uStack_38,_MI_Nullable_float__get_Value__);
          fVar9 = fVar9 + fVar8;
        }
      }
      if (fVar9 <= 1.0) {
        pvVar7 = self->_EnemyHealth;
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar3 = (System_Action_T_ *)puVar6[0x13];
        if (pSVar3 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar2 = (void *)*puVar6;
          pSVar3 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
          Action_object____ctor(pSVar3,pvVar2,(int)_MI___c__SetEnemyHealth_b__27_1__,NULL);
          puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x98);
          *puVar6 = pSVar3;
        }
      }
      else {
        pvVar2 = (void *)object_new(___c__DisplayClass27_0_TypeInfo);
        Object___ctor(pvVar2,NULL);
        uVar1 = _Action_WSStatsItem__TypeInfo;
        if (pvVar2 == NULL) goto LAB_07a53f90;
        pvVar7 = self->_EnemyHealth;
        *(float *)((long)pvVar2 + 0x10) = (fVar9 + -1.0) * 100.0;
        pSVar3 = (System_Action_T_ *)object_new(uVar1);
        Action_object____ctor
                  (pSVar3,pvVar2,(int)_MI___c__DisplayClass27_0__SetEnemyHealth_b__2__,NULL);
      }
      LinqExtensions__ForEach_object_(pvVar7,pSVar3,_MI_ForEach_WSStatsItem___);
      return;
    }
  }
LAB_07a53f90:
  throw_null();
}
//@@ 07a53f94 Wilson.UI.WsStageStatsModule$$SetXPBonus
void WsStageStatsModule__SetXPBonus(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  StageData *pVVar2;
  Objects_StageModifiers *pVVar3;
  undefined8 *puVar4;
  void *pvVar5;
  System_Action_T_ *pSVar6;
  void *object;
  float fVar7;
  float fVar8;
  ulong uStack_48;
  if ((bRam00000000086513d0 & 1) == 0) {
    bRam00000000086513d0 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  pvVar1 = (void *)object_new(___c__DisplayClass28_0_TypeInfo,a1);
  Object___ctor(pvVar1,NULL);
  pVVar2 = self->_currentStage;
  if (pVVar2 != NULL) {
    if (pVVar2->unlocked == false) {
      pvVar1 = self->_XPBonus;
      puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar6 = (System_Action_T_ *)puVar4[0x14];
      if (pSVar6 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar5 = (void *)*puVar4;
        pSVar6 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
        Action_object____ctor(pSVar6,pvVar5,(int)_MI___c__SetXPBonus_b__28_0__,NULL);
        puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0xa0);
        *puVar4 = pSVar6;
      }
      LinqExtensions__ForEach_object_(pvVar1,pSVar6,_MI_ForEach_WSStatsItem___);
      return;
    }
    if (pvVar1 != NULL) {
      pVVar3 = pVVar2->mods;
      fVar7 = 0.0;
      if (self->_hurrySelected != false) {
        fVar7 = 0.25;
      }
      *(float *)((long)pvVar1 + 0x10) = fVar7;
      if (pVVar3 != NULL) {
        uStack_48 = *(ulong *)(pVVar3 + 0x50);
        if ((uStack_48 & 0xff) != 0) {
          fVar8 = Nullable_float___get_Value
                            ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
          *(float *)((long)pvVar1 + 0x10) = fVar7 + fVar8;
        }
        pvVar5 = self->_XPBonus;
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar6 = (System_Action_T_ *)puVar4[0x15];
        if (pSVar6 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          object = (void *)*puVar4;
          pSVar6 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
          Action_object____ctor(pSVar6,object,(int)_MI___c__SetXPBonus_b__28_1__,NULL);
          puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0xa8);
          *puVar4 = pSVar6;
        }
        LinqExtensions__ForEach_object_(pvVar5,pSVar6,_MI_ForEach_WSStatsItem___);
        if (1.0 <= *(float *)((long)pvVar1 + 0x10)) {
          if (*(float *)((long)pvVar1 + 0x10) <= 1.0) {
            return;
          }
          pvVar5 = self->_XPBonus;
          pSVar6 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
          puVar4 = (undefined8 *)&MI___c__DisplayClass28_0__SetXPBonus_b__3__;
        }
        else {
          pvVar5 = self->_XPBonus;
          pSVar6 = (System_Action_T_ *)object_new(_Action_WSStatsItem__TypeInfo);
          puVar4 = (undefined8 *)&MI___c__DisplayClass28_0__SetXPBonus_b__2__;
        }
        Action_object____ctor(pSVar6,pvVar1,(int)*puVar4,NULL);
        LinqExtensions__ForEach_object_(pvVar5,pSVar6,_MI_ForEach_WSStatsItem___);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a54324 Wilson.UI.WsStageStatsModule$$ShowHyperInfo
bool WsStageStatsModule__ShowHyperInfo(Wilson_UI_WsStageStatsModule *self,void *a1)
{
  bool bVar1;
  Objects_StageModifiers *pVVar2;
  if ((self->_currentStage != NULL) &&
     (pVVar2 = self->_currentStage->hyper,
     pVVar2 != NULL)) {
    if ((pVVar2[0x70] == (Objects_StageModifiers)0x0) ||
       (self->_hyperSelected == false)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    return bVar1;
  }
  throw_null();
}
//@@ 07a543dc Wilson.UI.WsStageStatsModule$$<Setup>b__15_4
void WsStageStatsModule___Setup_b__15_4
               (Wilson_UI_WsStageStatsModule *self,Wilson_UI_WSStatsItem *x,void *a2)
{
  UnityEngine_Sprite *value;
  if ((bRam00000000086513d2 & 1) == 0) {
    self = (Wilson_UI_WsStageStatsModule *)init_metadata(&STR__Passive_Move_);
    bRam00000000086513d2 = 1;
  }
  value = WsStageStatsModule__GetIcon(self,_STR__Passive_Move_,a2);
  if ((x != NULL) && (x->Icon != NULL)) {
    Image__set_sprite((UnityEngine_UI_Image *)x->Icon,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07a5443c Wilson.UI.WsStageStatsModule$$<Setup>b__15_6
void WsStageStatsModule___Setup_b__15_6
               (Wilson_UI_WsStageStatsModule *self,Wilson_UI_WSStatsItem *x,void *a2)
{
  UnityEngine_Sprite *value;
  if ((bRam00000000086513d3 & 1) == 0) {
    self = (Wilson_UI_WsStageStatsModule *)init_metadata(&STR__Pickup_Currency_Single_);
    bRam00000000086513d3 = 1;
  }
  value = WsStageStatsModule__GetIcon(self,_STR__Pickup_Currency_Single_,a2);
  if ((x != NULL) && (x->Icon != NULL)) {
    Image__set_sprite((UnityEngine_UI_Image *)x->Icon,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07a5449c Wilson.UI.WsStageStatsModule$$<Setup>b__15_8
void WsStageStatsModule___Setup_b__15_8
               (Wilson_UI_WsStageStatsModule *self,Wilson_UI_WSStatsItem *x,void *a2)
{
  UnityEngine_Sprite *value;
  if ((bRam00000000086513d4 & 1) == 0) {
    self = (Wilson_UI_WsStageStatsModule *)init_metadata(&STR__Passive_Chance_);
    bRam00000000086513d4 = 1;
  }
  value = WsStageStatsModule__GetIcon(self,_STR__Passive_Chance_,a2);
  if ((x != NULL) && (x->Icon != NULL)) {
    Image__set_sprite((UnityEngine_UI_Image *)x->Icon,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07a544fc Wilson.UI.WsStageStatsModule$$<Setup>b__15_10
void WsStageStatsModule___Setup_b__15_10
               (Wilson_UI_WsStageStatsModule *self,Wilson_UI_WSStatsItem *x,void *a2)
{
  UnityEngine_Sprite *value;
  if ((bRam00000000086513d5 & 1) == 0) {
    self = (Wilson_UI_WsStageStatsModule *)init_metadata(&STR__Pickup_SkullGem_Blue_);
    bRam00000000086513d5 = 1;
  }
  value = WsStageStatsModule__GetIcon(self,_STR__Pickup_SkullGem_Blue_,a2);
  if ((x != NULL) && (x->Icon != NULL)) {
    Image__set_sprite((UnityEngine_UI_Image *)x->Icon,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07a5455c Wilson.UI.WsStageStatsModule$$<Setup>b__15_12
void WsStageStatsModule___Setup_b__15_12
               (Wilson_UI_WsStageStatsModule *self,Wilson_UI_WSStatsItem *x,void *a2)
{
  UnityEngine_Sprite *value;
  if ((bRam00000000086513d6 & 1) == 0) {
    self = (Wilson_UI_WsStageStatsModule *)init_metadata(&STR__Passive_Wounds_);
    bRam00000000086513d6 = 1;
  }
  value = WsStageStatsModule__GetIcon(self,_STR__Passive_Wounds_,a2);
  if ((x != NULL) && (x->Icon != NULL)) {
    Image__set_sprite((UnityEngine_UI_Image *)x->Icon,value,NULL);
    return;
  }
  throw_null();
}
