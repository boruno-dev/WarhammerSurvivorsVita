//@@ 079667a8 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_0
bool __c___Populate_b__44_0(void *self,int kvp,void *a2)
{
  bool bVar1;
  if ((bRam0000000008650ced & 1) == 0) {
    self = (void *)init_metadata(&MI_KeyValuePair_CharacterType__CharacterItem__get_Value__,kvp);
    bRam0000000008650ced = 1;
  }
  if (a2 != NULL) {
    bVar1 = CharacterItem__IsCharacterAlwaysHidden(a2,NULL);
    return bVar1;
  }
  throw_null(self);
}
//@@ 079667f0 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_1
bool __c___Populate_b__44_1(void *self,int kvp,void *a2)
{
  bool bVar1;
  if ((bRam0000000008650cee & 1) == 0) {
    self = (void *)init_metadata(&MI_KeyValuePair_CharacterType__CharacterItem__get_Value__,kvp);
    bRam0000000008650cee = 1;
  }
  if (a2 != NULL) {
    bVar1 = CharacterItem__HasCharacterRequirementsOrUnlock(a2,NULL);
    return (bool)((bVar1 ^ 0xffU) & 1);
  }
  throw_null(self);
}
//@@ 07966844 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_2
bool __c___Populate_b__44_2(void *self,int kvp,void *a2)
{
  if ((bRam0000000008650cef & 1) == 0) {
    self = (void *)init_metadata(&MI_KeyValuePair_CharacterType__CharacterItem__get_Value__,kvp);
    bRam0000000008650cef = 1;
  }
  if (a2 != NULL) {
    return *(int *)((long)a2 + 0x18) == -1;
  }
  throw_null(self);
}
//@@ 07966890 Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_4
void __c___Populate_b__44_4(void *self,UnityEngine_Transform *container,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((container != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)container,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null(self);
}
//@@ 079668bc Wilson.UI.WSCharacterSelectPage.<>c$$<Populate>b__44_5
void __c___Populate_b__44_5(void *self,UnityEngine_Transform *container,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((container != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)container,NULL),
     self = NULL, self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    return;
  }
  throw_null(self);
}
//@@ 07a443d0 Wilson.UI.WSStageSelectPage$$HasUnlockedArcanasForCurrentSilo
bool WSStageSelectPage__HasUnlockedArcanasForCurrentSilo(Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135a & 1) == 0) {
    bRam000000000865135a = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 0) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a444e0;
    iVar3 = 0x18;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a444e0;
    iVar3 = 0x145e;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a444e0:
      throw_null();
    }
    iVar3 = 0x13fa;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a442bc Wilson.UI.WSStageSelectPage$$HasUnlockedSlapchopModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedSlapchopModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135b & 1) == 0) {
    bRam000000000865135b = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 0) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a443cc;
    iVar3 = 0x17;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a443cc;
    iVar3 = 0x1475;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a443cc:
      throw_null();
    }
    iVar3 = 0x141a;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a444e4 Wilson.UI.WSStageSelectPage$$HasUnlockedGrimdarkModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedGrimdarkModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135c & 1) == 0) {
    bRam000000000865135c = 1;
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
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a445c8;
    iVar3 = 0x1478;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a445c8:
      throw_null();
    }
    iVar3 = 0x141b;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a445cc Wilson.UI.WSStageSelectPage$$HasUnlockedEndlessModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedEndlessModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135d & 1) == 0) {
    bRam000000000865135d = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 0) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a446dc;
    iVar3 = 0x33;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a446dc;
    iVar3 = 0x1477;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a446dc:
      throw_null();
    }
    iVar3 = 0x141d;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a446e0 Wilson.UI.WSStageSelectPage$$HasUnlockedPurityModeForCurrentSilo
bool WSStageSelectPage__HasUnlockedPurityModeForCurrentSilo
               (Wilson_UI_WSStageSelectPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000865135e & 1) == 0) {
    bRam000000000865135e = 1;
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
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_07a447c4;
    iVar3 = 0x147a;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_07a447c4:
      throw_null();
    }
    iVar3 = 0x141f;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 07a4306c Wilson.UI.WSStageSelectPage$$GetAvailableStages
void * WSStageSelectPage__GetAvailableStages
                 (DataManager *data,
                 PlayerOptions *playerOptions,void *a2)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar5;
  System_String *pSVar6;
  PlayerOptionsData *pVVar7;
  void *pvVar8;
  System_Collections_Generic_List_T_ *pSVar9;
  System_Enum SStack_d8;
  System_Enum_c **ppSStack_d0;
  int iStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined8 uStack_b8;
  System_Enum_c *pSStack_b0;
  System_Enum_c **ppSStack_a8;
  undefined8 uStack_a0;
  System_Enum_c *pSStack_90;
  System_Enum_c **ppSStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  pSStack_b0 = NULL;
  ppSStack_a8 = (System_Enum_c **)0x0;
  uStack_a0 = 0;
  ppSStack_88 = (System_Enum_c **)0x0;
  pSStack_90 = NULL;
  pvStack_78 = NULL;
  uStack_80 = 0;
  self = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
         object_new(_Dictionary_StageType__List_StageData___TypeInfo);
  Dictionary_Int32Enum__object____ctor(self,_MI_Dictionary_StageType__List_StageData____ctor__);
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
    if (data == NULL) goto LAB_07a437ac;
    self_00 = DataManager__GetConvertedStages(data,NULL);
  }
  else {
    if (data == NULL) goto LAB_07a437ac;
    self_00 = data->_adventureStageData;
  }
  if (self_00 != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_00,_MI_Dictionary_StageType__List_StageData___GetEnumerator__);
    uStack_80 = CONCAT44(uStack_c4,iStack_c8);
    uStack_70 = uStack_b8;
    ppSStack_88 = ppSStack_d0;
    pSStack_90 = SStack_d8.klass;
    pvStack_78 = pvStack_c0;
LAB_07a432d8:
    bVar4 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&pSStack_90,_MI_Enumerator_StageType__List_StageData___MoveNext__);
    pvVar8 = pvStack_78;
    if (bVar4) {
      if (pvStack_78 == NULL) {
        throw_null();
      }
      iVar3 = (int)uStack_80;
      pvVar5 = List_object___get_Item(pvStack_78,0,_MI_List_StageData__get_Item__);
      if (pvVar5 == NULL) {
        throw_null();
      }
      if (*(char *)((long)pvVar5 + 0xaa) == '\0') {
        pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
        if (pvVar5 == NULL) {
          throw_null();
        }
        bVar4 = String__IsNullOrEmpty(*(System_String **)((long)pvVar5 + 0x70),NULL);
        if (!bVar4) {
          if (iVar3 == 0xc) {
            if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
            }
            bVar4 = Stage__HasValidStageXCharacters(NULL);
            if (!bVar4) goto LAB_07a432d8;
            if (playerOptions == NULL) {
              throw_null();
            }
            pVVar7 = PlayerOptions__get_Config(playerOptions,NULL);
            if (pVVar7 == NULL) {
              throw_null();
            }
            if (pVVar7->CollectedItems == NULL) {
              throw_null();
            }
            bVar4 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar7->CollectedItems,0x1c,
                               _MI_List_ItemType__Contains__);
            if (bVar4) goto LAB_07a432d8;
          }
          pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
          if (pvVar5 == NULL) {
            throw_null();
          }
          if (*(char *)((long)pvVar5 + 0xa9) == '\0') {
            if (self == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__object___Add
                      (self,iVar3,pvVar8,_MI_Dictionary_StageType__List_StageData___Add__);
          }
          goto LAB_07a432d8;
        }
        iStack_c8 = iVar3;
        SStack_d8.klass = _StageType_TypeInfo;
        ppSStack_d0 = (System_Enum_c **)0xffffffffffffffff;
        pSVar6 = Enum__ToString(&SStack_d8,NULL);
        pSVar6 = String__Concat(_STR__Stage_data_missing_frameName___,pSVar6,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogWarning(pSVar6,NULL);
      }
      goto LAB_07a432d8;
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&pSStack_90,_MI_Enumerator_StageType__List_StageData___Dispose__);
    if (((playerOptions != NULL) &&
        (pVVar7 = PlayerOptions__get_Config(playerOptions,NULL),
        pVVar7 != NULL)) &&
       (pVVar7->UnlockedStages != NULL)) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)pVVar7->UnlockedStages,
                 _MI_List_StageType__GetEnumerator__);
      uStack_a0 = CONCAT44(uStack_c4,iStack_c8);
      ppSStack_a8 = ppSStack_d0;
      pSStack_b0 = SStack_d8.klass;
      SStack_d8.klass = NULL;
      ppSStack_d0 = &pSStack_b0;
      while (bVar4 = Enumerator_Int32Enum___MoveNext
                               ((int)&pSStack_b0,_MI_Enumerator_StageType__MoveNext__), bVar4) {
        if (self == NULL) {
          throw_null();
        }
        iVar3 = (int)uStack_a0;
        bVar4 = Dictionary_Int32Enum__object___ContainsKey
                          (self,(int)uStack_a0,
                           _MI_Dictionary_StageType__List_StageData___ContainsKey__);
        if (bVar4) {
          pvVar8 = Dictionary_Int32Enum__object___get_Item
                             (self,iVar3,_MI_Dictionary_StageType__List_StageData___get_Item__);
          if (pvVar8 == NULL) {
            throw_null();
          }
          pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
          pvVar8 = _MI_Dictionary_StageType__List_StageData___get_Item__;
          if (pvVar5 == NULL) {
            throw_null();
          }
          *(undefined1 *)((long)pvVar5 + 0x80) = 1;
          pvVar8 = Dictionary_Int32Enum__object___get_Item(self,iVar3,pvVar8);
          if (pvVar8 == NULL) {
            throw_null();
          }
          pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__);
          if (pvVar8 == NULL) {
            throw_null();
          }
          *(undefined1 *)((long)pvVar8 + 0xa9) = 0;
        }
      }
      Enumerator_Int32Enum___Dispose((int)&pSStack_b0,_MI_Enumerator_StageType__Dispose__);
      if (self != NULL) {
        bVar4 = Dictionary_Int32Enum__object___ContainsKey
                          (self,0xf,_MI_Dictionary_StageType__List_StageData___ContainsKey__);
        if (!bVar4) {
          return self;
        }
        pvVar8 = Dictionary_Int32Enum__object___get_Item
                           (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
        if ((pvVar8 != NULL) &&
           (pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
           pvVar8 != NULL)) {
          *(undefined1 *)((long)pvVar8 + 0xa9) = 1;
          pVVar7 = PlayerOptions__get_Config(playerOptions,NULL);
          if ((pVVar7 != NULL) &&
             (pVVar7->CollectedItems != NULL)) {
            bVar4 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar7->CollectedItems,0x33,
                               _MI_List_ItemType__Contains__);
            if (bVar4) {
              pvVar8 = Dictionary_Int32Enum__object___get_Item
                                 (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
              if (((pvVar8 == NULL) ||
                  (pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
                  pvVar8 == NULL)) ||
                 (*(System_Collections_Generic_List_T_ **)((long)pvVar8 + 0x1b8) ==
                  NULL)) goto LAB_07a437ac;
              bVar4 = List_Int32Enum___Contains
                                (*(System_Collections_Generic_List_T_ **)((long)pvVar8 + 0x1b8),0x33
                                 ,_MI_List_ItemType__Contains__);
              if (!bVar4) {
                pvVar8 = Dictionary_Int32Enum__object___get_Item
                                   (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
                if (((pvVar8 == NULL) ||
                    (pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
                    lVar2 = _MI_List_ItemType__Add__, pvVar8 == NULL)) ||
                   (pSVar9 = *(System_Collections_Generic_List_T_ **)((long)pvVar8 + 0x1b8),
                   pSVar9 == NULL)) goto LAB_07a437ac;
                pvVar8 = pSVar9[2]._syncRoot;
                *(int *)((long)&pSVar9[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar9[3]._syncRoot + 4) + 1;
                if (pvVar8 == NULL) goto LAB_07a437ac;
                uVar1 = *(uint *)&pSVar9[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar8 + 0x18)) {
                  *(uint *)&pSVar9[3]._syncRoot = uVar1 + 1;
                  *(undefined4 *)((long)pvVar8 + (long)(int)uVar1 * 4 + 0x20) = 0x33;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (pSVar9,0x33,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
            pVVar7 = PlayerOptions__get_Config(playerOptions,NULL);
            if ((pVVar7 != NULL) &&
               (pVVar7->CollectedItems != NULL)) {
              pvVar8 = _MI_List_ItemType__Contains__;
              bVar4 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar7->CollectedItems,0x32,
                                 _MI_List_ItemType__Contains__);
              if (!bVar4) {
LAB_07a4375c:
                WSStageSelectPage__Stage6Checks(self,playerOptions,pvVar8);
                return self;
              }
              pvVar8 = Dictionary_Int32Enum__object___get_Item
                                 (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
              if (((pvVar8 != NULL) &&
                  (pvVar5 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
                  pvVar5 != NULL)) &&
                 (*(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x1b8) !=
                  NULL)) {
                pvVar8 = _MI_List_ItemType__Contains__;
                bVar4 = List_Int32Enum___Contains
                                  (*(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x1b8),
                                   0x32,_MI_List_ItemType__Contains__);
                if (bVar4) goto LAB_07a4375c;
                pvVar5 = Dictionary_Int32Enum__object___get_Item
                                   (self,0xf,_MI_Dictionary_StageType__List_StageData___get_Item__);
                if (((pvVar5 != NULL) &&
                    (pvVar8 = _MI_List_StageData__get_Item__,
                    pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_StageData__get_Item__),
                    lVar2 = _MI_List_ItemType__Add__, pvVar5 != NULL)) &&
                   (pSVar9 = *(System_Collections_Generic_List_T_ **)((long)pvVar5 + 0x1b8),
                   pSVar9 != NULL)) {
                  pvVar5 = pSVar9[2]._syncRoot;
                  *(int *)((long)&pSVar9[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar9[3]._syncRoot + 4) + 1;
                  if (pvVar5 != NULL) {
                    uVar1 = *(uint *)&pSVar9[3]._syncRoot;
                    if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
                      *(uint *)&pSVar9[3]._syncRoot = uVar1 + 1;
                      *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x32;
                    }
                    else {
                      pvVar8 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
                      List_Int32Enum___AddWithResize(pSVar9,0x32,pvVar8);
                    }
                    goto LAB_07a4375c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07a437ac:
  throw_null();
}
//@@ 07559c98 VampireSurvivors.UI.CharacterItem$$RefreshUnlockState
void CharacterItem__RefreshUnlockState(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *extraout_x1_00;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  int iVar2;
  CharacterData *pVVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_UI_SkinItem *pVStack_38;
  undefined8 uStack_30;
  if ((bRam000000000864f1da & 1) == 0) {
    bRam000000000864f1da = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->_characterData;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  pVStack_38 = NULL;
  uStack_40 = 0;
  if (pVVar3 == NULL) goto LAB_07559e14;
  if ((pVVar3->alwaysHidden != false) || (pVVar3->hidden != false)) {
    self->_unlockState = 0;
    return;
  }
  bVar1 = CharacterItem__IsCharacterUnlocked(self,a1);
  a1_02 = a1_00;
  if (((!bVar1) && (bVar1 = CharacterItem__IsCharacterBought(self,a1_00), a1_02 = a1_01, !bVar1)) &&
     (bVar1 = CharacterItem__IsCharacterCoffinOpen(self,a1_01), a1_02 = extraout_x1_00, !bVar1)) {
    iVar2 = 1;
    goto LAB_07559e08;
  }
  bVar1 = CharacterItem__IsCharacterUnlocked(self,a1_02);
  if ((bVar1) && (bVar1 = CharacterItem__IsCharacterBought(self,a1_03), !bVar1)) {
    bVar1 = CharacterItem__IsCharacterCoffinOpen(self,a1_04);
    if (bVar1) {
      if (self->_characterData == NULL)
      goto LAB_07559e14;
      if (self->_characterData->price <= 0.0) goto LAB_07559d6c;
    }
    iVar2 = 2;
LAB_07559e08:
    self->_unlockState = iVar2;
    return;
  }
LAB_07559d6c:
  self->_unlockState = 3;
  if (self->_skinItems != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->_skinItems,_MI_Dictionary_SkinType__SkinItem__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_50,_MI_Enumerator_SkinType__SkinItem__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_50,_MI_Enumerator_SkinType__SkinItem__Dispose__);
        return;
      }
      if (pVStack_38 == NULL) break;
      SkinItem__RefreshUnlockState(pVStack_38,NULL);
    }
    throw_null();
  }
LAB_07559e14:
  throw_null();
}
//@@ 0755a0a8 VampireSurvivors.UI.CharacterItem$$CanSeeSecrets
bool CharacterItem__CanSeeSecrets(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1c,
                       _MI_List_ItemType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07559e78 VampireSurvivors.UI.CharacterItem$$IsCharacterAlwaysHidden
bool CharacterItem__IsCharacterAlwaysHidden(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  if (self->_characterData != NULL) {
    return self->_characterData->alwaysHidden;
  }
  throw_null();
}
//@@ 0755a110 VampireSurvivors.UI.CharacterItem$$IsCharacterSecret
bool CharacterItem__IsCharacterSecret(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  if (self->_characterData != NULL) {
    return self->_characterData->secret;
  }
  throw_null();
}
//@@ 07559e90 VampireSurvivors.UI.CharacterItem$$IsCharacterHidden
bool CharacterItem__IsCharacterHidden(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  if (self->_characterData != NULL) {
    return self->_characterData->hidden;
  }
  throw_null();
}
//@@ 07559f10 VampireSurvivors.UI.CharacterItem$$IsCharacterBought
bool CharacterItem__IsCharacterBought(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->BoughtCharacters != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->BoughtCharacters,
                       self->_characterType,_MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07559f78 VampireSurvivors.UI.CharacterItem$$IsCharacterCoffinOpen
bool CharacterItem__IsCharacterCoffinOpen(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->OpenedCoffins != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->OpenedCoffins,
                       self->_characterType,_MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07559ea8 VampireSurvivors.UI.CharacterItem$$IsCharacterUnlocked
bool CharacterItem__IsCharacterUnlocked(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedCharacters != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,
                       self->_characterType,_MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07559fe0 VampireSurvivors.UI.CharacterItem$$CharacterHasPrice
bool CharacterItem__CharacterHasPrice(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  if (self->_characterData != NULL) {
    return 0.0 < self->_characterData->price;
  }
  throw_null();
}
//@@ 0755a128 VampireSurvivors.UI.CharacterItem$$HasCharacterRequirements
bool CharacterItem__HasCharacterRequirements(VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  int item;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  Nullable_int NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0;
  if (self->_characterData != NULL) {
    NStack_18 = self->_characterData->requiresRelic;
    if (((ulong)NStack_18 & 0xff) == 0) {
      return true;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      self_00 = pVVar2->CollectedItems;
      item = Nullable_Int32Enum___get_Value
                       ((Nullable_int)&NStack_18,_MI_Nullable_ItemType__get_Value__);
      if (self_00 != NULL) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,item,
                           _MI_List_ItemType__Contains__);
        return bVar1;
      }
    }
  }
  throw_null();
}
//@@ 0755a1ec VampireSurvivors.UI.CharacterItem$$HasCharacterRequirementsOrUnlock
bool CharacterItem__HasCharacterRequirementsOrUnlock
               (VampireSurvivors_UI_CharacterItem *self,void *a1)
{
  bool bVar1;
  int item;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  void *a1_01;
  List_int *self_00;
  Nullable_int NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0;
  if (self->_characterData != NULL) {
    NStack_18 = self->_characterData->requiresRelic;
    if (((ulong)NStack_18 & 0xff) == 0) {
      return true;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      self_00 = pVVar2->CollectedItems;
      item = Nullable_Int32Enum___get_Value
                       ((Nullable_int)&NStack_18,_MI_Nullable_ItemType__get_Value__);
      if (self_00 != NULL) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,item,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          return true;
        }
        bVar1 = CharacterItem__IsCharacterUnlocked(self,a1_00);
        if (bVar1) {
          return true;
        }
        bVar1 = CharacterItem__IsCharacterBought(self,a1_01);
        return bVar1;
      }
    }
  }
  throw_null();
}
