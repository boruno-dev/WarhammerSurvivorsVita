//@@ 075bf4c8 Wilson.UI.WSCollectionGridModule.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 075bf538 Wilson.UI.WSCollectionGridModule.<>c$$<Populate>b__6_0
int __c___Populate_b__6_0(void *self,int kvp,void *a2)
{
  void *pvVar1;
  int iVar2;
  ulong uStack_18;
  if ((a2 == NULL) ||
     (pvVar1 = Enumerable__FirstOrDefault_object_(a2,_MI_FirstOrDefault_WeaponData___),
     pvVar1 == NULL)) {
    iVar2 = -1;
  }
  else {
    uStack_18 = 0;
    Nullable_int____ctor
              ((Nullable_int)&uStack_18,*(int *)((long)pvVar1 + 0x224),_MI_Nullable_int___ctor__);
    iVar2 = (int)(uStack_18 >> 0x20);
    if ((uStack_18 & 0xff) == 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}
//@@ 075bf5f0 Wilson.UI.WSCollectionGridModule.<>c$$<Populate>b__6_2
int __c___Populate_b__6_2(void *self,int kvp,void *a2)
{
  void *pvVar1;
  int iVar2;
  ulong uStack_18;
  if ((a2 == NULL) ||
     (pvVar1 = Enumerable__FirstOrDefault_object_(a2,_MI_FirstOrDefault_WeaponData___),
     pvVar1 == NULL)) {
    iVar2 = -1;
  }
  else {
    uStack_18 = 0;
    Nullable_int____ctor
              ((Nullable_int)&uStack_18,*(int *)((long)pvVar1 + 0x224),_MI_Nullable_int___ctor__);
    iVar2 = (int)(uStack_18 >> 0x20);
    if ((uStack_18 & 0xff) == 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}
//@@ 075bf6a8 Wilson.UI.WSCollectionGridModule.<>c$$<Populate>b__6_4
int __c___Populate_b__6_4(void *self,int kvp,void *a2)
{
  int iVar1;
  if (a2 == NULL) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)((long)a2 + 0xcc);
  }
  return iVar1;
}
//@@ 075bf6f0 Wilson.UI.WSCollectionGridModule.<>c$$<Populate>b__6_6
int __c___Populate_b__6_6(void *self,int kvp,void *a2)
{
  int iVar1;
  if (a2 == NULL) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)((long)a2 + 0xcc);
  }
  return iVar1;
}
//@@ 075bf748 Wilson.UI.WSCollectionGridModule.<>c__DisplayClass6_1$$<Populate>b__1
Wilson_UI_WSCollectionItemUI *
__c__DisplayClass6_1___Populate_b__1(void *self,Wilson_UI_WSCollectionsGrid *grid,void *a2)
{
  Wilson_UI_WSCollectionItemUI *pWVar1;
  long lVar2;
  lVar2 = *(long *)((long)self + 0x20);
  if ((lVar2 != 0) && (grid != NULL)) {
    pWVar1 = WSCollectionsGrid__AddWeapon
                       (grid,*(Wilson_UI_WSCollectionsPage **)(lVar2 + 0x10),
                        *(PlayerOptions **)(lVar2 + 0x18),
                        *(WeaponData **)((long)self + 0x10),
                        *(int *)((long)self + 0x18),NULL);
    return pWVar1;
  }
  throw_null();
}
//@@ 075bf784 Wilson.UI.WSCollectionGridModule.<>c__DisplayClass6_2$$<Populate>b__3
Wilson_UI_WSCollectionItemUI *
__c__DisplayClass6_2___Populate_b__3(void *self,Wilson_UI_WSCollectionsGrid *grid,void *a2)
{
  Wilson_UI_WSCollectionItemUI *pWVar1;
  long lVar2;
  lVar2 = *(long *)((long)self + 0x20);
  if ((lVar2 != 0) && (grid != NULL)) {
    pWVar1 = WSCollectionsGrid__AddWeapon
                       (grid,*(Wilson_UI_WSCollectionsPage **)(lVar2 + 0x10),
                        *(PlayerOptions **)(lVar2 + 0x18),
                        *(WeaponData **)((long)self + 0x10),
                        *(int *)((long)self + 0x18),NULL);
    return pWVar1;
  }
  throw_null();
}
//@@ 075bf7c0 Wilson.UI.WSCollectionGridModule.<>c__DisplayClass6_3$$<Populate>b__5
Wilson_UI_WSCollectionItemUI *
__c__DisplayClass6_3___Populate_b__5(void *self,Wilson_UI_WSCollectionsGrid *grid,void *a2)
{
  Wilson_UI_WSCollectionItemUI *pWVar1;
  long lVar2;
  lVar2 = *(long *)((long)self + 0x20);
  if ((lVar2 != 0) && (grid != NULL)) {
    pWVar1 = WSCollectionsGrid__AddItem
                       (grid,*(Wilson_UI_WSCollectionsPage **)(lVar2 + 0x10),
                        *(PlayerOptions **)(lVar2 + 0x18),
                        *(ItemData **)((long)self + 0x10),
                        *(int *)((long)self + 0x18),NULL);
    return pWVar1;
  }
  throw_null();
}
//@@ 075bf7fc Wilson.UI.WSCollectionGridModule.<>c__DisplayClass6_4$$<Populate>b__7
Wilson_UI_WSCollectionItemUI *
__c__DisplayClass6_4___Populate_b__7(void *self,Wilson_UI_WSCollectionsGrid *grid,void *a2)
{
  Wilson_UI_WSCollectionItemUI *pWVar1;
  long lVar2;
  lVar2 = *(long *)((long)self + 0x20);
  if ((lVar2 != 0) && (grid != NULL)) {
    pWVar1 = WSCollectionsGrid__AddItem
                       (grid,*(Wilson_UI_WSCollectionsPage **)(lVar2 + 0x10),
                        *(PlayerOptions **)(lVar2 + 0x18),
                        *(ItemData **)((long)self + 0x10),
                        *(int *)((long)self + 0x18),NULL);
    return pWVar1;
  }
  throw_null();
}
//@@ 075bf838 Wilson.UI.WSCollectionGridModule.<>c__DisplayClass6_5$$<Populate>b__8
Wilson_UI_WSCollectionItemUI *
__c__DisplayClass6_5___Populate_b__8(void *self,Wilson_UI_WSCollectionsGrid *grid,void *a2)
{
  Wilson_UI_WSCollectionItemUI *pWVar1;
  if ((*(long *)((long)self + 0x20) != 0) && (grid != NULL)) {
    pWVar1 = WSCollectionsGrid__AddArcana
                       (grid,*(Wilson_UI_WSCollectionsPage **)(*(long *)((long)self + 0x20) + 0x10),
                        *(ArcanaData **)((long)self + 0x18),
                        *(int *)((long)self + 0x10),NULL);
    return pWVar1;
  }
  throw_null();
}
//@@ 074e17e4 Wilson.UI.WSCollectionGridModule$$get_SpawnedCollectionListItems
void * WSCollectionGridModule__get_SpawnedCollectionListItems
                 (Wilson_UI_WSCollectionGridModule *self,void *a1)
{
  return self->SpawnedCollectionListItems;
}
//@@ 074e17ec Wilson.UI.WSCollectionGridModule$$set_SpawnedCollectionListItems
void WSCollectionGridModule__set_SpawnedCollectionListItems
               (Wilson_UI_WSCollectionGridModule *self,void *value,void *a2)
{
  self->SpawnedCollectionListItems = value;
  return;
}
//@@ 074dc614 Wilson.UI.WSCollectionGridModule$$Populate
void WSCollectionGridModule__Populate
               (Wilson_UI_WSCollectionGridModule *self,Wilson_UI_WSCollectionsPage *page,
               PlayerOptions *playerOptions,
               DataManager *dataManager,void *a4)
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar8;
  PlayerOptionsData *pVVar9;
  void *pvVar10;
  void *pvVar11;
  long *plVar12;
  PlayerOptions *pVVar13;
  List_Wilson_UI_WSCollectionsGrid *pLVar14;
  Wilson_UI_WSCollectionGridModule *self_00;
  undefined8 uVar15;
  void *self_01;
  void *self_02;
  long extraout_x1;
  long extraout_x1_00;
  void *a1;
  DataManager *a3;
  List_void *pLVar16;
  List_List_Wilson_UI_WSCollectionsGrid *pLVar17;
  long lVar18;
  Array_List_Wilson_UI_WSCollectionsGrid *pAVar19;
  ulong uVar20;
  int *piVar21;
  undefined8 *puVar22;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_03;
  UnityEngine_MonoBehaviour *self_04;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_05;
  undefined8 *puVar23;
  System_Func_T__TResult_ *pSVar24;
  List_int *pLVar25;
  System_Collections_Generic_List_T_ *pSVar26;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_06;
  long *plVar27;
  long *plVar28;
  int iStack_19c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  long **pplStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulong uStack_120;
  ulong uStack_118;
  long *plStack_110;
  long *plStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  List_Wilson_UI_WSCollectionsGrid *pLStack_88;
  List_Wilson_UI_WSCollectionsGrid *pLStack_80;
  List_Wilson_UI_WSCollectionsGrid *pLStack_78;
  List_Wilson_UI_WSCollectionsGrid *pLStack_70;
  List_Wilson_UI_WSCollectionsGrid *pLStack_68;
  a3 = dataManager;
  pLStack_70 = NULL;
  pLStack_68 = NULL;
  pLStack_80 = NULL;
  pLStack_78 = NULL;
  uStack_90 = 0;
  pLStack_88 = NULL;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  uStack_b0 = 0;
  uStack_e0 = 0;
  puStack_d8 = NULL;
  uStack_d0 = 0;
  uStack_100 = 0;
  puStack_f8 = NULL;
  uStack_f0 = 0;
  plStack_110 = NULL;
  plStack_108 = NULL;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_130 = 0;
  pplStack_148 = (long **)0x0;
  uStack_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  pvVar7 = (void *)object_new(___c__DisplayClass6_0_TypeInfo);
  __c__DisplayClass6_0___ctor(pvVar7,NULL);
  if (pvVar7 != NULL) {
    puVar22 = (undefined8 *)((long)pvVar7 + 0x10);
    *puVar22 = page;
    puVar23 = (undefined8 *)((long)pvVar7 + 0x18);
    *puVar23 = playerOptions;
    self->_page = (Wilson_UI_WSCollectionsPage *)*puVar22;
    (**(code **)&self->klass[1].field_0x60)(self,*(undefined8 *)&self->klass[1].field_0x68);
    pLVar16 = self->SpawnedCollectionListItems;
    if (pLVar16 != NULL) {
      iVar1 = pLVar16->_size;
      pLVar16->_size = 0;
      pLVar16->_version = pLVar16->_version + 1;
      if (0 < iVar1) {
        a3 = NULL;
        Array__Clear((System_Array *)pLVar16->_items,0,iVar1,NULL);
      }
      pLVar17 = self->_allLayoutGrids;
      if (pLVar17 != NULL) {
        iVar1 = pLVar17->_size;
        pLVar17->_size = 0;
        pLVar17->_version = pLVar17->_version + 1;
        if (0 < iVar1) {
          a3 = NULL;
          Array__Clear((System_Array *)pLVar17->_items,0,iVar1,NULL);
        }
        if (dataManager != NULL) {
          pSVar8 = DataManager__GetConvertedWeapons(dataManager,NULL);
          if ((PlayerOptions *)*puVar23 !=
              NULL) {
            self_05 = dataManager->AllItems;
            self_03 = dataManager->AllArcanas;
            self_06 = dataManager->AllPaintPots;
            pVVar9 = PlayerOptions__get_Config
                               ((PlayerOptions *)*puVar23,NULL);
            if ((pVVar9 != NULL) &&
               (pVVar9->CollectedWeapons != NULL)) {
              List_Int32Enum___GetEnumerator
                        ((System_Collections_Generic_List_T_ *)pVVar9->CollectedWeapons,
                         _MI_List_WeaponType__GetEnumerator__);
              uStack_90 = uStack_168;
              uStack_98 = uStack_170;
              uStack_a0 = uStack_178;
              while (bVar3 = Enumerator_Int32Enum___MoveNext
                                       ((int)&uStack_a0,_MI_Enumerator_WeaponType__MoveNext__),
                    bVar3) {
                if (pSVar8 == NULL) {
                  throw_null();
                }
                iVar1 = (int)uStack_90;
                bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                  (pSVar8,(int)uStack_90,
                                   _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
                if (bVar3) {
                  pvVar10 = Dictionary_Int32Enum__object___get_Item
                                      (pSVar8,iVar1,
                                       _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
                  if (pvVar10 == NULL) {
                    throw_null();
                  }
                  pvVar11 = List_object___get_Item(pvVar10,0,_MI_List_WeaponData__get_Item__);
                  pvVar10 = _MI_Dictionary_WeaponType__List_WeaponData___get_Item__;
                  if (pvVar11 == NULL) {
                    throw_null();
                  }
                  *(undefined1 *)((long)pvVar11 + 0x108) = 1;
                  pvVar10 = Dictionary_Int32Enum__object___get_Item(pSVar8,iVar1,pvVar10);
                  if (pvVar10 == NULL) {
                    throw_null();
                  }
                  pvVar10 = List_object___get_Item(pvVar10,0,_MI_List_WeaponData__get_Item__);
                  if (pvVar10 == NULL) {
                    throw_null();
                  }
                  *(undefined1 *)((long)pvVar10 + 0x30) = 0;
                }
              }
              Enumerator_Int32Enum___Dispose((int)&uStack_a0,_MI_Enumerator_WeaponType__Dispose__);
              if ((((PlayerOptions *)*puVar23 !=
                    NULL) &&
                  (pVVar9 = PlayerOptions__get_Config
                                      ((PlayerOptions *)*puVar23,
                                       NULL),
                  pVVar9 != NULL)) &&
                 (pVVar9->CollectedItems != NULL)) {
                List_Int32Enum___GetEnumerator
                          ((System_Collections_Generic_List_T_ *)pVVar9->CollectedItems,
                           _MI_List_ItemType__GetEnumerator__);
                uStack_b0 = uStack_168;
                uStack_c0 = 0;
                puStack_b8 = &uStack_a0;
                while (bVar3 = Enumerator_Int32Enum___MoveNext
                                         ((int)&uStack_c0,_MI_Enumerator_ItemType__MoveNext__),
                      bVar3) {
                  if (self_05 == NULL) {
                    throw_null();
                  }
                  iVar1 = (int)uStack_b0;
                  bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                    (self_05,(int)uStack_b0,
                                     _MI_Dictionary_ItemType__ItemData__ContainsKey__);
                  if (bVar3) {
                    pvVar10 = Dictionary_Int32Enum__object___get_Item
                                        (self_05,iVar1,_MI_Dictionary_ItemType__ItemData__get_Item__
                                        );
                    if (pvVar10 == NULL) {
                      throw_null();
                    }
                    *(undefined1 *)((long)pvVar10 + 0x8d) = 1;
                  }
                }
                Enumerator_Int32Enum___Dispose((int)&uStack_c0,_MI_Enumerator_ItemType__Dispose__);
                if ((((PlayerOptions *)*puVar23 !=
                      NULL) &&
                    (pVVar9 = PlayerOptions__get_Config
                                        ((PlayerOptions *)*puVar23,
                                         NULL),
                    pVVar9 != NULL)) &&
                   (pVVar9->UnlockedArcanas != NULL)) {
                  List_Int32Enum___GetEnumerator
                            ((System_Collections_Generic_List_T_ *)pVVar9->UnlockedArcanas,
                             _MI_List_ArcanaType__GetEnumerator__);
                  uStack_d0 = uStack_168;
                  uStack_e0 = 0;
                  puStack_d8 = &uStack_c0;
                  while (bVar3 = Enumerator_Int32Enum___MoveNext
                                           ((int)&uStack_e0,_MI_Enumerator_ArcanaType__MoveNext__),
                        bVar3) {
                    if (self_03 == NULL) {
                      throw_null();
                    }
                    iVar1 = (int)uStack_d0;
                    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                      (self_03,(int)uStack_d0,
                                       _MI_Dictionary_ArcanaType__ArcanaData__ContainsKey__);
                    if (bVar3) {
                      pvVar10 = Dictionary_Int32Enum__object___get_Item
                                          (self_03,iVar1,
                                           _MI_Dictionary_ArcanaType__ArcanaData__get_Item__);
                      if (pvVar10 == NULL) {
                        throw_null();
                      }
                      *(undefined1 *)((long)pvVar10 + 0x59) = 1;
                    }
                  }
                  Enumerator_Int32Enum___Dispose
                            ((int)&uStack_e0,_MI_Enumerator_ArcanaType__Dispose__);
                  if ((((PlayerOptions *)*puVar23 !=
                        NULL) &&
                      (pVVar9 = PlayerOptions__get_Config
                                          ((PlayerOptions *)*puVar23,
                                           NULL),
                      pVVar9 != NULL)) &&
                     (pVVar9->CollectedPaintPots != NULL)) {
                    List_Int32Enum___GetEnumerator
                              ((System_Collections_Generic_List_T_ *)pVVar9->CollectedPaintPots,
                               _MI_List_PaintPotType__GetEnumerator__);
                    uStack_f0 = uStack_168;
                    uStack_100 = 0;
                    puStack_f8 = &uStack_e0;
                    while (bVar3 = Enumerator_Int32Enum___MoveNext
                                             ((int)&uStack_100,
                                              _MI_Enumerator_PaintPotType__MoveNext__), bVar3) {
                      if (self_06 == NULL) {
                        throw_null();
                      }
                      iVar1 = (int)uStack_f0;
                      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                        (self_06,(int)uStack_f0,
                                         _MI_Dictionary_PaintPotType__PaintPotData__ContainsKey__);
                      if (bVar3) {
                        pvVar10 = Dictionary_Int32Enum__object___get_Item
                                            (self_06,iVar1,
                                             _MI_Dictionary_PaintPotType__PaintPotData__get_Item__);
                        if (pvVar10 == NULL) {
                          throw_null();
                        }
                        *(undefined1 *)((long)pvVar10 + 0x51) = 1;
                      }
                    }
                    Enumerator_Int32Enum___Dispose
                              ((int)&uStack_100,_MI_Enumerator_PaintPotType__Dispose__);
                    WSCollectionGridModule__SpawnGrid(self,_STR__weapons_,&pLStack_68,a3);
                    puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                    pSVar24 = (System_Func_T__TResult_ *)puVar23[1];
                    if (pSVar24 == NULL) {
                      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                        puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                      }
                      pvVar10 = (void *)*puVar23;
                      pSVar24 = (System_Func_T__TResult_ *)
                                object_new(
                                          _Func_KeyValuePair_WeaponType__List_WeaponData____int__TypeInfo
                                          );
                      a3 = NULL;
                      Func_KeyValuePair_Int32Enum__object___int____ctor
                                (pSVar24,pvVar10,(int)_MI___c__Populate_b__6_0__,NULL);
                      puVar23 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
                      *puVar23 = pSVar24;
                    }
                    plVar12 = Enumerable__OrderBy_KeyValuePair_Int32Enum__object___int_
                                        (pSVar8,pSVar24,
                                         _MI_OrderBy_KeyValuePair_WeaponType__List_WeaponData____int___
                                        );
                    if (plVar12 != NULL) {
                      lVar18 = *plVar12;
                      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
                      if (uVar20 != 0) {
                        piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar21 + -2) ==
                              _IEnumerable_KeyValuePair_WeaponType__List_WeaponData____TypeInfo) {
                            puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                            goto LAB_074dcfc4;
                          }
                          uVar20 = uVar20 - 1;
                          piVar21 = piVar21 + 4;
                        } while (uVar20 != 0);
                      }
                      puVar23 = (undefined8 *)
                                func_0x036c1bd8(plVar12,
                                                _IEnumerable_KeyValuePair_WeaponType__List_WeaponData____TypeInfo
                                                ,0);
LAB_074dcfc4:
                      plStack_108 = (long *)(*(code *)*puVar23)(plVar12,puVar23[1]);
                      if (plStack_108 != NULL) {
                        iStack_19c = 0;
                        iVar1 = 0;
LAB_074dcfe8:
                        do {
                          plVar12 = plStack_108;
                          lVar18 = *plStack_108;
                          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
                          if (uVar20 != 0) {
                            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar21 + -2) == _IEnumerator_TypeInfo) {
                                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                                goto LAB_074dd034;
                              }
                              uVar20 = uVar20 - 1;
                              piVar21 = piVar21 + 4;
                            } while (uVar20 != 0);
                          }
                          puVar23 = (undefined8 *)
                                    func_0x036c1bd8(plStack_108,_IEnumerator_TypeInfo,0);
LAB_074dd034:
                          uVar20 = (*(code *)*puVar23)(plVar12,puVar23[1]);
                          plVar12 = plStack_108;
                          if ((uVar20 & 1) == 0) {
                            if (plStack_108 == NULL) goto LAB_074dd224;
                            lVar18 = *plStack_108;
                            uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
                            if (uVar20 == 0) goto LAB_074dd1fc;
                            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                            goto LAB_074dd1e4;
                          }
                          if (plStack_108 == NULL) {
                            throw_null();
                          }
                          lVar18 = *plStack_108;
                          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
                          if (uVar20 != 0) {
                            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar21 + -2) ==
                                  _IEnumerator_KeyValuePair_WeaponType__List_WeaponData____TypeInfo)
                              {
                                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                                goto LAB_074dd098;
                              }
                              uVar20 = uVar20 - 1;
                              piVar21 = piVar21 + 4;
                            } while (uVar20 != 0);
                          }
                          puVar23 = (undefined8 *)
                                    func_0x036c1bd8(plStack_108,
                                                  _IEnumerator_KeyValuePair_WeaponType__List_WeaponData____TypeInfo
                                                  ,0);
LAB_074dd098:
                          uVar5 = (*(code *)*puVar23)(plVar12,puVar23[1]);
                          pvVar10 = (void *)object_new(___c__DisplayClass6_1_TypeInfo);
                          __c__DisplayClass6_1___ctor(pvVar10,NULL);
                          if (pvVar10 == NULL) {
                            throw_null();
                          }
                          *(undefined8 *)((long)pvVar10 + 0x20) = pvVar7;
                          *(undefined4 *)((long)pvVar10 + 0x18) = uVar5;
                          if (self_01 != NULL) {
                            pvVar11 = List_object___get_Item
                                                (self_01,0,_MI_List_WeaponData__get_Item__);
                            plVar12 = (long *)((long)pvVar10 + 0x10);
                            *plVar12 = (long)pvVar11;
                            pLVar14 = pLStack_68;
                            lVar18 = *plVar12;
                            if (lVar18 == 0) {
                              throw_null();
                            }
                            if ((((*(char *)(lVar18 + 0x30) == '\0') &&
                                 (*(char *)(lVar18 + 0x31) == '\0')) &&
                                (*(char *)(lVar18 + 0x89) == '\0')) &&
                               (*(char *)(lVar18 + 0x129) == '\0')) {
                              pvVar11 = (void *)object_new(
                                                  _Func_WSCollectionsGrid__WSCollectionItemUI__TypeInfo
                                                  );
                              a3 = NULL;
                              Func_object__object____ctor
                                        (pvVar11,pvVar10,
                                         (int)_MI___c__DisplayClass6_1__Populate_b__1__,NULL)
                              ;
                              WSCollectionGridModule__SpawnGridCollectionUIElements
                                        (self,pLVar14,pvVar11,a3);
                              iVar1 = iVar1 + 1;
                              if (*plVar12 == 0) {
                                throw_null();
                              }
                              iStack_19c = iStack_19c + (uint)*(byte *)(*plVar12 + 0x108);
                              if (plStack_108 == NULL) break;
                              goto LAB_074dcfe8;
                            }
                          }
                        } while (plStack_108 != NULL);
                      }
                      throw_null();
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
  goto LAB_074de454;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_074dd1e4:
    if (*(long *)(piVar21 + -2) == _IDisposable_TypeInfo) {
      puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
      goto LAB_074dd218;
    }
  }
LAB_074dd1fc:
  puVar23 = (undefined8 *)func_0x036c1bd8(plStack_108,_IDisposable_TypeInfo,0);
LAB_074dd218:
  (*(code *)*puVar23)(plVar12,puVar23[1]);
LAB_074dd224:
  lVar18 = _MI_List_List_WSCollectionsGrid___Add__;
  pLVar17 = self->_allLayoutGrids;
  if (pLVar17 != NULL) {
    pAVar19 = pLVar17->_items;
    pLVar17->_version = pLVar17->_version + 1;
    if (pAVar19 != NULL) {
      uVar2 = pLVar17->_size;
      if (uVar2 < (uint)pAVar19->length) {
        pLVar17->_size = uVar2 + 1;
        pAVar19->items[(int)uVar2] = pLStack_68;
      }
      else {
        List_object___AddWithResize
                  (pLVar17,pLStack_68,*(void **)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70))
        ;
      }
      WSCollectionGridModule__SpawnGrid(self,_STR__passives_,&pLStack_70,a3);
      puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar24 = (System_Func_T__TResult_ *)puVar23[2];
      if (pSVar24 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar10 = (void *)*puVar23;
        pSVar24 = (System_Func_T__TResult_ *)
                  object_new(_Func_KeyValuePair_WeaponType__List_WeaponData____int__TypeInfo);
        a3 = NULL;
        Func_KeyValuePair_Int32Enum__object___int____ctor
                  (pSVar24,pvVar10,(int)_MI___c__Populate_b__6_2__,NULL);
        puVar23 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
        *puVar23 = pSVar24;
      }
      plVar12 = Enumerable__OrderBy_KeyValuePair_Int32Enum__object___int_
                          (pSVar8,pSVar24,
                           _MI_OrderBy_KeyValuePair_WeaponType__List_WeaponData____int___);
      if (plVar12 != NULL) {
        lVar18 = *plVar12;
        uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar20 != 0) {
          piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar21 + -2) ==
                _IEnumerable_KeyValuePair_WeaponType__List_WeaponData____TypeInfo) {
              puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
              goto LAB_074dd3a4;
            }
            uVar20 = uVar20 - 1;
            piVar21 = piVar21 + 4;
          } while (uVar20 != 0);
        }
        puVar23 = (undefined8 *)
                  func_0x036c1bd8(plVar12,
                                  _IEnumerable_KeyValuePair_WeaponType__List_WeaponData____TypeInfo,
                                  0);
LAB_074dd3a4:
        plVar12 = (long *)(*(code *)*puVar23)(plVar12,puVar23[1]);
        do {
          plStack_108 = plVar12;
          if (plVar12 == NULL) {
            throw_null();
          }
          lVar18 = *plVar12;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == _IEnumerator_TypeInfo) {
                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_074dd410;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          puVar23 = (undefined8 *)func_0x036c1bd8(plVar12,_IEnumerator_TypeInfo,0);
LAB_074dd410:
          uVar20 = (*(code *)*puVar23)(plVar12,puVar23[1]);
          plVar12 = plStack_108;
          if ((uVar20 & 1) == 0) {
            if (plStack_108 == NULL) goto LAB_074dd600;
            lVar18 = *plStack_108;
            uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
            if (uVar20 == 0) goto LAB_074dd5d8;
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            goto LAB_074dd5c0;
          }
          if (plStack_108 == NULL) {
            throw_null();
          }
          lVar18 = *plStack_108;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) ==
                  _IEnumerator_KeyValuePair_WeaponType__List_WeaponData____TypeInfo) {
                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_074dd474;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          puVar23 = (undefined8 *)
                    func_0x036c1bd8(plStack_108,
                                    _IEnumerator_KeyValuePair_WeaponType__List_WeaponData____TypeInfo
                                    ,0);
LAB_074dd474:
          uVar5 = (*(code *)*puVar23)(plVar12,puVar23[1]);
          pvVar10 = (void *)object_new(___c__DisplayClass6_2_TypeInfo);
          __c__DisplayClass6_2___ctor(pvVar10,NULL);
          if (pvVar10 == NULL) {
            throw_null();
          }
          *(undefined8 *)((long)pvVar10 + 0x20) = pvVar7;
          *(undefined4 *)((long)pvVar10 + 0x18) = uVar5;
          plVar12 = plStack_108;
          if (self_02 != NULL) {
            pvVar11 = List_object___get_Item(self_02,0,_MI_List_WeaponData__get_Item__);
            plVar27 = (long *)((long)pvVar10 + 0x10);
            *plVar27 = (long)pvVar11;
            pLVar14 = pLStack_70;
            lVar18 = *plVar27;
            if (lVar18 == 0) {
              throw_null();
            }
            plVar12 = plStack_108;
            if (((*(char *)(lVar18 + 0x30) == '\0') && (*(char *)(lVar18 + 0x31) == '\0')) &&
               ((*(char *)(lVar18 + 0x89) == '\0' && (*(char *)(lVar18 + 0x129) != '\0')))) {
              pvVar11 = (void *)object_new(_Func_WSCollectionsGrid__WSCollectionItemUI__TypeInfo);
              a3 = NULL;
              Func_object__object____ctor
                        (pvVar11,pvVar10,(int)_MI___c__DisplayClass6_2__Populate_b__3__,NULL)
              ;
              WSCollectionGridModule__SpawnGridCollectionUIElements(self,pLVar14,pvVar11,a3);
              iVar1 = iVar1 + 1;
              if (*plVar27 == 0) {
                throw_null();
              }
              iStack_19c = iStack_19c + (uint)*(byte *)(*plVar27 + 0x108);
              plVar12 = plStack_108;
            }
          }
        } while( true );
      }
    }
  }
  goto LAB_074de454;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_074dd5c0:
    if (*(long *)(piVar21 + -2) == _IDisposable_TypeInfo) {
      puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
      goto LAB_074dd5f4;
    }
  }
LAB_074dd5d8:
  puVar23 = (undefined8 *)func_0x036c1bd8(plStack_108,_IDisposable_TypeInfo,0);
LAB_074dd5f4:
  (*(code *)*puVar23)(plVar12,puVar23[1]);
LAB_074dd600:
  lVar18 = _MI_List_List_WSCollectionsGrid___Add__;
  pLVar17 = self->_allLayoutGrids;
  if (pLVar17 != NULL) {
    pAVar19 = pLVar17->_items;
    pLVar17->_version = pLVar17->_version + 1;
    if (pAVar19 != NULL) {
      uVar2 = pLVar17->_size;
      if (uVar2 < (uint)pAVar19->length) {
        pLVar17->_size = uVar2 + 1;
        pAVar19->items[(int)uVar2] = pLStack_70;
      }
      else {
        List_object___AddWithResize
                  (pLVar17,pLStack_70,*(void **)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70))
        ;
      }
      WSCollectionGridModule__SpawnGrid(self,_STR__items_,&pLStack_78,a3);
      puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar24 = (System_Func_T__TResult_ *)puVar23[3];
      if (pSVar24 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar10 = (void *)*puVar23;
        pSVar24 = (System_Func_T__TResult_ *)
                  object_new(_Func_KeyValuePair_ItemType__ItemData___int__TypeInfo);
        a3 = NULL;
        Func_KeyValuePair_Int32Enum__object___int____ctor
                  (pSVar24,pvVar10,(int)_MI___c__Populate_b__6_4__,NULL);
        puVar23 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
        *puVar23 = pSVar24;
      }
      plVar12 = Enumerable__OrderBy_KeyValuePair_Int32Enum__object___int_
                          (self_05,pSVar24,_MI_OrderBy_KeyValuePair_ItemType__ItemData___int___);
      if (plVar12 != NULL) {
        lVar18 = *plVar12;
        uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar20 != 0) {
          piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar21 + -2) == _IEnumerable_KeyValuePair_ItemType__ItemData___TypeInfo)
            {
              puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
              goto LAB_074dd778;
            }
            uVar20 = uVar20 - 1;
            piVar21 = piVar21 + 4;
          } while (uVar20 != 0);
        }
        puVar23 = (undefined8 *)
                  func_0x036c1bd8(plVar12,_IEnumerable_KeyValuePair_ItemType__ItemData___TypeInfo,0)
        ;
LAB_074dd778:
        plVar12 = (long *)(*(code *)*puVar23)(plVar12,puVar23[1]);
joined_r0x074dd790:
        do {
          plStack_110 = plVar12;
          if (plVar12 == NULL) {
            throw_null();
          }
          lVar18 = *plVar12;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == _IEnumerator_TypeInfo) {
                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_074dd7fc;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          puVar23 = (undefined8 *)func_0x036c1bd8(plVar12,_IEnumerator_TypeInfo,0);
LAB_074dd7fc:
          uVar20 = (*(code *)*puVar23)(plVar12,puVar23[1]);
          plVar12 = plStack_110;
          if ((uVar20 & 1) == 0) {
            if (plStack_110 == NULL) goto LAB_074ddb18;
            lVar18 = *plStack_110;
            uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
            if (uVar20 == 0) goto LAB_074ddaf0;
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            goto LAB_074ddad8;
          }
          if (plStack_110 == NULL) {
            throw_null();
          }
          lVar18 = *plStack_110;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == _IEnumerator_KeyValuePair_ItemType__ItemData___TypeInfo
                 ) {
                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_074dd860;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          puVar23 = (undefined8 *)
                    func_0x036c1bd8(plStack_110,
                                    _IEnumerator_KeyValuePair_ItemType__ItemData___TypeInfo,0);
LAB_074dd860:
          uVar5 = (*(code *)*puVar23)(plVar12,puVar23[1]);
          pvVar10 = (void *)object_new(___c__DisplayClass6_3_TypeInfo);
          __c__DisplayClass6_3___ctor(pvVar10,NULL);
          if (pvVar10 == NULL) {
            throw_null();
          }
          plVar28 = (long *)((long)pvVar10 + 0x20);
          *plVar28 = (long)pvVar7;
          plVar27 = (long *)((long)pvVar10 + 0x10);
          *plVar27 = extraout_x1;
          *(undefined4 *)((long)pvVar10 + 0x18) = uVar5;
          lVar18 = *plVar27;
          plVar12 = plStack_110;
        } while (((lVar18 == 0) || (*(char *)(lVar18 + 0x92) != '\0')) ||
                ((*(char *)(lVar18 + 0x93) != '\0' || (*(char *)(lVar18 + 0x8f) != '\0'))));
        uStack_118 = *(ulong *)(lVar18 + 0x9c);
        if ((uStack_118 & 0xff) != 0) {
          pSVar8 = DlcSystem__get_LoadedDlc(NULL);
          if (*plVar27 == 0) {
            throw_null();
          }
          uStack_118 = *(ulong *)(*plVar27 + 0x9c);
          iVar6 = Nullable_Int32Enum___get_Value
                            ((Nullable_int)&uStack_118,_MI_Nullable_DlcType__get_Value__);
          if (pSVar8 == NULL) {
            throw_null();
          }
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (pSVar8,iVar6,_MI_Dictionary_DlcType__BundleManifestData__ContainsKey__)
          ;
          plVar12 = plStack_110;
          if (!bVar3) goto joined_r0x074dd790;
          lVar18 = *plVar27;
          if (lVar18 == 0) {
            throw_null();
          }
        }
        uStack_120 = *(ulong *)(lVar18 + 0xa4);
        if ((uStack_120 & 0xff) != 0) {
          if (*plVar28 == 0) {
            throw_null();
          }
          pVVar13 = *(PlayerOptions **)(*plVar28 + 0x18);
          if (pVVar13 == NULL) {
            throw_null();
          }
          pVVar9 = PlayerOptions__get_Config(pVVar13,NULL);
          if (pVVar9 == NULL) {
            throw_null();
          }
          if (*plVar27 == 0) {
            throw_null();
          }
          uStack_120 = *(ulong *)(*plVar27 + 0xa4);
          pLVar25 = pVVar9->CollectedItems;
          iVar6 = Nullable_Int32Enum___get_Value
                            ((Nullable_int)&uStack_120,_MI_Nullable_ItemType__get_Value__);
          if (pLVar25 == NULL) {
            throw_null();
          }
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pLVar25,iVar6,
                             _MI_List_ItemType__Contains__);
          plVar12 = plStack_110;
          if (!bVar3) goto joined_r0x074dd790;
        }
        bVar3 = SiloManager__get_HasSiloChoice(NULL);
        if (bVar3) {
          if (*plVar27 == 0) {
            throw_null();
          }
          pSVar26 = *(System_Collections_Generic_List_T_ **)(*plVar27 + 0x18);
          plVar12 = plStack_110;
          if (pSVar26 == NULL) goto joined_r0x074dd790;
          if (cRam000000000864742d == '\0') {
            cRam000000000864742d = '\x01';
          }
          bVar3 = List_Int32Enum___Contains
                            (pSVar26,SiloManager_TypeInfo->statics->CurrentSilo,
                             _MI_List_SiloType__Contains__);
          plVar12 = plStack_110;
          if (!bVar3) goto joined_r0x074dd790;
        }
        pLVar14 = pLStack_78;
        pvVar11 = (void *)object_new(_Func_WSCollectionsGrid__WSCollectionItemUI__TypeInfo);
        a3 = NULL;
        Func_object__object____ctor
                  (pvVar11,pvVar10,(int)_MI___c__DisplayClass6_3__Populate_b__5__,NULL);
        WSCollectionGridModule__SpawnGridCollectionUIElements(self,pLVar14,pvVar11,a3);
        iVar1 = iVar1 + 1;
        if (*plVar27 == 0) {
          throw_null();
        }
        iStack_19c = iStack_19c + (uint)*(byte *)(*plVar27 + 0x8d);
        plVar12 = plStack_110;
        goto joined_r0x074dd790;
      }
    }
  }
  goto LAB_074de454;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_074ddad8:
    if (*(long *)(piVar21 + -2) == _IDisposable_TypeInfo) {
      puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
      goto LAB_074ddb0c;
    }
  }
LAB_074ddaf0:
  puVar23 = (undefined8 *)func_0x036c1bd8(plStack_110,_IDisposable_TypeInfo,0);
LAB_074ddb0c:
  (*(code *)*puVar23)(plVar12,puVar23[1]);
LAB_074ddb18:
  lVar18 = _MI_List_List_WSCollectionsGrid___Add__;
  pLVar17 = self->_allLayoutGrids;
  if (pLVar17 != NULL) {
    pAVar19 = pLVar17->_items;
    pLVar17->_version = pLVar17->_version + 1;
    if (pAVar19 != NULL) {
      uVar2 = pLVar17->_size;
      if (uVar2 < (uint)pAVar19->length) {
        pLVar17->_size = uVar2 + 1;
        pAVar19->items[(int)uVar2] = pLStack_78;
      }
      else {
        List_object___AddWithResize
                  (pLVar17,pLStack_78,*(void **)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70))
        ;
      }
      WSCollectionGridModule__SpawnGrid(self,_STR__relics_,&pLStack_80,a3);
      puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar24 = (System_Func_T__TResult_ *)puVar23[4];
      if (pSVar24 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar23 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar10 = (void *)*puVar23;
        pSVar24 = (System_Func_T__TResult_ *)
                  object_new(_Func_KeyValuePair_ItemType__ItemData___int__TypeInfo);
        a3 = NULL;
        Func_KeyValuePair_Int32Enum__object___int____ctor
                  (pSVar24,pvVar10,(int)_MI___c__Populate_b__6_6__,NULL);
        puVar23 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
        *puVar23 = pSVar24;
      }
      pvVar10 = _MI_OrderBy_KeyValuePair_ItemType__ItemData___int___;
      plVar12 = Enumerable__OrderBy_KeyValuePair_Int32Enum__object___int_
                          (self_05,pSVar24,_MI_OrderBy_KeyValuePair_ItemType__ItemData___int___);
      if (plVar12 != NULL) {
        lVar18 = *plVar12;
        uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar20 != 0) {
          piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar21 + -2) == _IEnumerable_KeyValuePair_ItemType__ItemData___TypeInfo)
            {
              puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
              goto LAB_074ddc8c;
            }
            uVar20 = uVar20 - 1;
            piVar21 = piVar21 + 4;
          } while (uVar20 != 0);
        }
        pvVar10 = NULL;
        puVar23 = (undefined8 *)func_0x036c1bd8(plVar12);
LAB_074ddc8c:
        plVar12 = (long *)(*(code *)*puVar23)(plVar12,puVar23[1]);
joined_r0x074ddca4:
        do {
          plStack_110 = plVar12;
          if (plVar12 == NULL) {
            throw_null();
          }
          lVar18 = *plVar12;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == _IEnumerator_TypeInfo) {
                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_074ddd18;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          pvVar10 = NULL;
          puVar23 = (undefined8 *)func_0x036c1bd8(plVar12);
LAB_074ddd18:
          uVar20 = (*(code *)*puVar23)(plVar12,puVar23[1]);
          plVar12 = plStack_110;
          if ((uVar20 & 1) == 0) {
            if (plStack_110 == NULL) goto LAB_074de020;
            lVar18 = *plStack_110;
            uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
            if (uVar20 == 0) goto LAB_074ddff8;
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            goto LAB_074ddfe0;
          }
          if (plStack_110 == NULL) {
            throw_null();
          }
          lVar18 = *plStack_110;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == _IEnumerator_KeyValuePair_ItemType__ItemData___TypeInfo
                 ) {
                puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_074ddd7c;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          pvVar10 = NULL;
          puVar23 = (undefined8 *)func_0x036c1bd8(plStack_110);
LAB_074ddd7c:
          uVar5 = (*(code *)*puVar23)(plVar12,puVar23[1]);
          pvVar11 = (void *)object_new(___c__DisplayClass6_4_TypeInfo);
          __c__DisplayClass6_4___ctor(pvVar11,NULL);
          if (pvVar11 == NULL) {
            throw_null();
          }
          plVar28 = (long *)((long)pvVar11 + 0x20);
          *plVar28 = (long)pvVar7;
          plVar27 = (long *)((long)pvVar11 + 0x10);
          *plVar27 = extraout_x1_00;
          *(undefined4 *)((long)pvVar11 + 0x18) = uVar5;
          lVar18 = *plVar27;
          plVar12 = plStack_110;
        } while ((((lVar18 == 0) || (*(char *)(lVar18 + 0x92) != '\0')) ||
                 (*(char *)(lVar18 + 0x93) != '\0')) || (*(char *)(lVar18 + 0x8f) == '\0'));
        uStack_118 = *(ulong *)(lVar18 + 0x9c);
        if ((uStack_118 & 0xff) != 0) {
          pSVar8 = DlcSystem__get_LoadedDlc(NULL);
          if (*plVar27 == 0) {
            throw_null();
          }
          uStack_118 = *(ulong *)(*plVar27 + 0x9c);
          iVar6 = Nullable_Int32Enum___get_Value
                            ((Nullable_int)&uStack_118,_MI_Nullable_DlcType__get_Value__);
          if (pSVar8 == NULL) {
            throw_null();
          }
          pvVar10 = _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__;
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (pSVar8,iVar6,_MI_Dictionary_DlcType__BundleManifestData__ContainsKey__)
          ;
          plVar12 = plStack_110;
          if (!bVar3) goto joined_r0x074ddca4;
          lVar18 = *plVar27;
          if (lVar18 == 0) {
            throw_null();
          }
        }
        uStack_120 = *(ulong *)(lVar18 + 0xa4);
        if ((uStack_120 & 0xff) != 0) {
          if (*plVar28 == 0) {
            throw_null();
          }
          pVVar13 = *(PlayerOptions **)(*plVar28 + 0x18);
          if (pVVar13 == NULL) {
            throw_null();
          }
          pVVar9 = PlayerOptions__get_Config(pVVar13,NULL);
          if (pVVar9 == NULL) {
            throw_null();
          }
          if (*plVar27 == 0) {
            throw_null();
          }
          uStack_120 = *(ulong *)(*plVar27 + 0xa4);
          pLVar25 = pVVar9->CollectedItems;
          iVar6 = Nullable_Int32Enum___get_Value
                            ((Nullable_int)&uStack_120,_MI_Nullable_ItemType__get_Value__);
          if (pLVar25 == NULL) {
            throw_null();
          }
          pvVar10 = _MI_List_ItemType__Contains__;
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pLVar25,iVar6,
                             _MI_List_ItemType__Contains__);
          plVar12 = plStack_110;
          if (!bVar3) goto joined_r0x074ddca4;
        }
        bVar3 = SiloManager__get_HasSiloChoice(NULL);
        if (bVar3) {
          if (*plVar27 == 0) {
            throw_null();
          }
          pSVar26 = *(System_Collections_Generic_List_T_ **)(*plVar27 + 0x18);
          plVar12 = plStack_110;
          if (pSVar26 == NULL) goto joined_r0x074ddca4;
          if (cRam000000000864742d == '\0') {
            cRam000000000864742d = '\x01';
          }
          pvVar10 = _MI_List_SiloType__Contains__;
          bVar3 = List_Int32Enum___Contains
                            (pSVar26,SiloManager_TypeInfo->statics->CurrentSilo,
                             _MI_List_SiloType__Contains__);
          plVar12 = plStack_110;
          if (!bVar3) goto joined_r0x074ddca4;
        }
        pLVar14 = pLStack_80;
        pvVar10 = (void *)object_new(_Func_WSCollectionsGrid__WSCollectionItemUI__TypeInfo);
        a3 = NULL;
        Func_object__object____ctor
                  (pvVar10,pvVar11,(int)_MI___c__DisplayClass6_4__Populate_b__7__,NULL);
        WSCollectionGridModule__SpawnGridCollectionUIElements(self,pLVar14,pvVar10,a3);
        iVar1 = iVar1 + 1;
        if (*plVar27 == 0) {
          throw_null();
        }
        iStack_19c = iStack_19c + (uint)*(byte *)(*plVar27 + 0x8d);
        plVar12 = plStack_110;
        goto joined_r0x074ddca4;
      }
    }
  }
  goto LAB_074de454;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_074ddfe0:
    if (*(long *)(piVar21 + -2) == _IDisposable_TypeInfo) {
      puVar23 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
      goto LAB_074de014;
    }
  }
LAB_074ddff8:
  pvVar10 = NULL;
  puVar23 = (undefined8 *)func_0x036c1bd8(plStack_110);
LAB_074de014:
  (*(code *)*puVar23)(plVar12,puVar23[1]);
LAB_074de020:
  lVar18 = _MI_List_List_WSCollectionsGrid___Add__;
  pLVar17 = self->_allLayoutGrids;
  if (pLVar17 != NULL) {
    pAVar19 = pLVar17->_items;
    pLVar17->_version = pLVar17->_version + 1;
    if (pAVar19 != NULL) {
      uVar2 = pLVar17->_size;
      if (uVar2 < (uint)pAVar19->length) {
        pLVar17->_size = uVar2 + 1;
        pAVar19->items[(int)uVar2] = pLStack_80;
      }
      else {
        pvVar10 = *(void **)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70);
        List_object___AddWithResize(pLVar17,pLStack_80,pvVar10);
      }
      pLVar14 = (List_Wilson_UI_WSCollectionsGrid *)object_new(_List_WSCollectionsGrid__TypeInfo);
      List_object____ctor(pLVar14,_MI_List_WSCollectionsGrid___ctor__);
      pLStack_88 = pLVar14;
      if (self_03 != NULL) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self_03,_MI_Dictionary_ArcanaType__ArcanaData__GetEnumerator__);
        uStack_150 = 0;
        uStack_138 = uStack_160;
        uStack_140 = uStack_168;
        uStack_130 = uStack_158;
        bVar3 = false;
        pplStack_148 = &plStack_110;
        while (bVar4 = Enumerator_Int32Enum__object___MoveNext
                                 ((int)&uStack_150,_MI_Enumerator_ArcanaType__ArcanaData__MoveNext__
                                 ), bVar4) {
          pvVar11 = (void *)object_new(___c__DisplayClass6_5_TypeInfo);
          __c__DisplayClass6_5___ctor(pvVar11,NULL);
          if (pvVar11 == NULL) {
            throw_null();
          }
          *(undefined8 *)((long)pvVar11 + 0x20) = pvVar7;
          *(undefined8 *)((long)pvVar11 + 0x18) = uStack_138;
          *(undefined8 *)((long)pvVar11 + 0x10) = uStack_140;
          lVar18 = *(long *)((long)pvVar11 + 0x18);
          if ((((lVar18 != 0) && (*(char *)(lVar18 + 0x5b) == '\0')) &&
              (*(char *)(lVar18 + 0x5a) != '\0')) && (*(char *)(lVar18 + 0x59) != '\0')) {
            if (!bVar3) {
              if (cRam000000000864742d == '\0') {
                cRam000000000864742d = '\x01';
              }
              puVar23 = (undefined8 *)&STR__arcanas_40k_;
              if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
                puVar23 = (undefined8 *)&STR__arcanas_aos_;
              }
              WSCollectionGridModule__SpawnGrid(self,(System_String *)*puVar23,&pLStack_88,a3);
            }
            pLVar14 = pLStack_88;
            pvVar10 = (void *)object_new(_Func_WSCollectionsGrid__WSCollectionItemUI__TypeInfo);
            a3 = NULL;
            Func_object__object____ctor
                      (pvVar10,pvVar11,(int)_MI___c__DisplayClass6_5__Populate_b__8__,NULL);
            WSCollectionGridModule__SpawnGridCollectionUIElements(self,pLVar14,pvVar10,a3);
            bVar3 = true;
            iVar1 = iVar1 + 1;
            iStack_19c = iStack_19c + (uint)*(byte *)(lVar18 + 0x59);
          }
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_150,_MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
        lVar18 = _MI_List_List_WSCollectionsGrid___Add__;
        pLVar17 = self->_allLayoutGrids;
        if (pLVar17 != NULL) {
          pAVar19 = pLVar17->_items;
          pLVar17->_version = pLVar17->_version + 1;
          if (pAVar19 != NULL) {
            uVar2 = pLVar17->_size;
            if (uVar2 < (uint)pAVar19->length) {
              pLVar17->_size = uVar2 + 1;
              pAVar19->items[(int)uVar2] = pLStack_88;
            }
            else {
              pvVar10 = *(void **)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70);
              List_object___AddWithResize(pLVar17,pLStack_88,pvVar10);
            }
            plVar12 = (long *)func_0x03688194(_List_WSCollectionsGrid____TypeInfo,5);
            pLVar14 = pLStack_68;
            if (plVar12 != NULL) {
              if ((pLStack_68 != NULL) &&
                 (lVar18 = func_0x03688228(pLStack_68,*(undefined8 *)(*plVar12 + 0x40)), lVar18 == 0
                 )) {
LAB_074de4ac:
                uVar15 = func_0x03688374();
                throw_exc(uVar15,0);
              }
              if ((int)plVar12[3] != 0) {
                plVar12[4] = (long)pLVar14;
                pLVar14 = pLStack_70;
                if ((pLStack_70 != NULL) &&
                   (lVar18 = func_0x03688228(pLStack_70,*(undefined8 *)(*plVar12 + 0x40)),
                   lVar18 == 0)) goto LAB_074de4ac;
                if ((*(uint *)(plVar12 + 3) & 0xfffffffe) != 0) {
                  plVar12[5] = (long)pLVar14;
                  pLVar14 = pLStack_78;
                  if ((pLStack_78 != NULL) &&
                     (lVar18 = func_0x03688228(pLStack_78,*(undefined8 *)(*plVar12 + 0x40)),
                     lVar18 == 0)) goto LAB_074de4ac;
                  if (2 < *(uint *)(plVar12 + 3)) {
                    plVar12[6] = (long)pLVar14;
                    pLVar14 = pLStack_80;
                    if ((pLStack_80 != NULL) &&
                       (lVar18 = func_0x03688228(pLStack_80,*(undefined8 *)(*plVar12 + 0x40)),
                       lVar18 == 0)) goto LAB_074de4ac;
                    if ((*(uint *)(plVar12 + 3) & 0xfffffffc) != 0) {
                      plVar12[7] = (long)pLVar14;
                      pLVar14 = pLStack_88;
                      if ((pLStack_88 != NULL) &&
                         (lVar18 = func_0x03688228(pLStack_88,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar18 == 0)) goto LAB_074de4ac;
                      if (4 < *(uint *)(plVar12 + 3)) {
                        plVar12[8] = (long)pLVar14;
                        self_00 = (Wilson_UI_WSCollectionGridModule *)
                        WSCollectionGridModule__AddGridExternalNavigation(self_00,plVar12,pvVar10);
                        if ((Wilson_UI_WSCollectionsPage *)*puVar22 !=
                            NULL) {
                          WSCollectionsPage__SetTotalCollectedText
                                    ((Wilson_UI_WSCollectionsPage *)*puVar22,iVar1,iStack_19c,a3);
                          self_04 = (UnityEngine_MonoBehaviour *)*puVar22;
                          pvVar7 = WSCollectionGridModule__SelectFirstGridItem(self,a1);
                          if (self_04 != NULL) {
                            MonoBehaviour__StartCoroutine(self_04,pvVar7,NULL);
                            return;
                          }
                        }
                        goto LAB_074de454;
                      }
                    }
                  }
                }
              }
              throw_range();
            }
          }
        }
      }
    }
  }
LAB_074de454:
  throw_null();
}
//@@ 074df240 Wilson.UI.WSCollectionGridModule$$SelectFirstGridItem
void * WSCollectionGridModule__SelectFirstGridItem(Wilson_UI_WSCollectionGridModule *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864edaa & 1) == 0) {
    bRam000000000864edaa = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__SelectFirstGridItem_d__7_TypeInfo,a1);
  _SelectFirstGridItem_d__7___ctor(self_00,0,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x20) = self;
    return self_00;
  }
  throw_null();
}
//@@ 074e1c2c Wilson.UI.WSCollectionGridModule$$SpawnGridCollectionUIElements
void * WSCollectionGridModule__SpawnGridCollectionUIElements
                 (Wilson_UI_WSCollectionGridModule *self,void *grids,void *gridAddAction,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *self_00;
  void *item;
  Wilson_UI_UISelectableGroup_T_ *self_01;
  List_void *self_02;
  long lVar4;
  Array_void *pAVar5;
  Wilson_UI_WSCollectionsPage *page;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (void *)object_new(_List_WSCollectionItemUI__TypeInfo);
  List_object____ctor(self_00,_MI_List_WSCollectionItemUI___ctor__);
  if (grids != NULL) {
    List_object___GetEnumerator(grids,_MI_List_WSCollectionsGrid__GetEnumerator__);
    uStack_70 = uStack_88;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    while( true ) {
      bVar3 = Enumerator_object___MoveNext
                        ((int)&uStack_80,_MI_Enumerator_WSCollectionsGrid__MoveNext__);
      if (!bVar3) break;
      if (gridAddAction == NULL) {
        throw_null();
      }
      item = (void *)(**(code **)((long)gridAddAction + 0x18))
                               (*(undefined8 *)((long)gridAddAction + 0x40),uStack_70,
                                *(undefined8 *)((long)gridAddAction + 0x28));
      lVar2 = _MI_List_WSCollectionItemUI__Add__;
      if (self_00 == NULL) {
LAB_074e1eac:
        throw_null();
      }
      lVar4 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar4 == 0) goto LAB_074e1eac;
      uVar1 = *(uint *)((long)self_00 + 0x18);
      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
        *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = item;
      }
      else {
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_WSCollectionsGrid__Dispose__);
    page = self->_page;
    self_01 = (Wilson_UI_UISelectableGroup_T_ *)
              object_new(_UISelectableGroup_WSCollectionItemUI__TypeInfo);
    UISelectableGroup_object____ctor
              (self_01,(VampireSurvivors_UI_BaseUIPage *)page,self_00,
               _MI_UISelectableGroup_WSCollectionItemUI___ctor__);
    lVar2 = _MI_List_UISelectableGroup_WSCollectionItemUI___Add__;
    self_02 = self->SpawnedCollectionListItems;
    if (self_02 != NULL) {
      pAVar5 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = self_02->_size;
        if (uVar1 < (uint)pAVar5->length) {
          self_02->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = self_01;
        }
        else {
          List_object___AddWithResize
                    (self_02,self_01,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        return self_00;
      }
    }
  }
  throw_null();
}
//@@ 074e17f4 Wilson.UI.WSCollectionGridModule$$SpawnGrid
void WSCollectionGridModule__SpawnGrid
               (Wilson_UI_WSCollectionGridModule *self,System_String *locId,void *layoutGrids,
               void *a3)
{
  uint uVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *puVar4;
  Wilson_UI_WSLayoutGroupController *self_00;
  Wilson_UI_WSCollectionsGrid *self_01;
  Wilson_UI_UIGroup_T_ *self_02;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  pvVar2 = (void *)object_new(_List_WSCollectionsGrid__TypeInfo);
  List_object____ctor(pvVar2,_MI_List_WSCollectionsGrid___ctor__);
  *(void **)layoutGrids = pvVar2;
  if (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != NULL) {
    plVar3 = UIGroup_object___GetEnumerator
                       (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                        _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
    do {
      if (plVar3 == NULL) {
        throw_null();
      }
      lVar5 = *plVar3;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_074e1980;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_074e1980:
      uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
      if ((uVar7 & 1) == 0) {
        if (plVar3 == NULL) goto LAB_074e1af4;
        lVar5 = *plVar3;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 == 0) goto LAB_074e1acc;
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        goto LAB_074e1ab4;
      }
      if (plVar3 == NULL) {
        throw_null();
      }
      lVar5 = *plVar3;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_074e19e4;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)
               func_0x036c1bd8(plVar3,_IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_074e19e4:
      self_00 = (Wilson_UI_WSLayoutGroupController *)(*(code *)*puVar4)(plVar3,puVar4[1]);
      if (self_00 == NULL) {
        throw_null();
      }
      pvVar2 = _MI_CreateContentItem_WSCollectionsGrid___;
      self_01 = WSLayoutGroupController__CreateContentItem_object_
                          (self_00,NULL,_MI_CreateContentItem_WSCollectionsGrid___);
      if (self_01 == NULL) {
        throw_null();
      }
      WSCollectionsGrid__SetHeader(self_01,locId,pvVar2);
      lVar5 = _MI_List_WSCollectionsGrid__Add__;
      pvVar2 = *(void **)layoutGrids;
      if (pvVar2 == NULL) {
LAB_074e1bac:
        throw_null();
      }
      lVar6 = *(long *)((long)pvVar2 + 0x10);
      *(int *)((long)pvVar2 + 0x1c) = *(int *)((long)pvVar2 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_074e1bac;
      uVar1 = *(uint *)((long)pvVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)((long)pvVar2 + 0x18) = uVar1 + 1;
        puVar4 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
        *puVar4 = self_01;
      }
      else {
        List_object___AddWithResize
                  (pvVar2,self_01,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
    } while( true );
  }
  goto LAB_074e1bbc;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_074e1ab4:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_074e1ae8;
    }
  }
LAB_074e1acc:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_074e1ae8:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
LAB_074e1af4:
  pvVar2 = *(void **)layoutGrids;
  self_02 = (Wilson_UI_UIGroup_T_ *)object_new(_UIGroup_WSCollectionsGrid__TypeInfo);
  UIGroup_object____ctor(self_02,pvVar2,_MI_UIGroup_WSCollectionsGrid___ctor__);
  lVar5 = _MI_List_UIGroup_WSCollectionsGrid___Add__;
  pvVar2 = *(void **)&self->field_0x18;
  if (pvVar2 != NULL) {
    lVar6 = *(long *)((long)pvVar2 + 0x10);
    *(int *)((long)pvVar2 + 0x1c) = *(int *)((long)pvVar2 + 0x1c) + 1;
    if (lVar6 != 0) {
      uVar1 = *(uint *)((long)pvVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)((long)pvVar2 + 0x18) = uVar1 + 1;
        puVar4 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
        *puVar4 = self_02;
      }
      else {
        List_object___AddWithResize
                  (pvVar2,self_02,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      return;
    }
  }
LAB_074e1bbc:
  throw_null();
}
//@@ 074e1f18 Wilson.UI.WSCollectionGridModule$$AddGridExternalNavigation
void WSCollectionGridModule__AddGridExternalNavigation
               (Wilson_UI_WSCollectionGridModule *self,void *grids,void *a2)
{
  uint uVar1;
  long lVar2;
  void *self_00;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int index;
  ulong uVar7;
  UnityEngine_UI_Selectable *pUVar8;
  if (grids != NULL) {
    self_00 = (void *)object_new(_List_List_WSCollectionsGrid___TypeInfo);
    List_object____ctor(self_00,_MI_List_List_WSCollectionsGrid____ctor__);
    if (0 < (int)*(ulong *)((long)grids + 0x18)) {
      uVar7 = 0;
      uVar5 = *(ulong *)((long)grids + 0x18) & 0xffffffff;
      do {
        lVar2 = _MI_List_List_WSCollectionsGrid___Add__;
        if (uVar5 <= uVar7) {
          throw_range();
        }
        pvVar3 = *(void **)((long)grids + uVar7 * 8 + 0x20);
        if ((pvVar3 != NULL) && (*(int *)((long)pvVar3 + 0x18) != 0)) {
          if (self_00 == NULL) goto LAB_074e226c;
          lVar6 = *(long *)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_074e226c;
          uVar1 = *(uint *)((long)self_00 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
            *(void **)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
          }
          else {
            List_object___AddWithResize
                      (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
        }
        uVar5 = (ulong)*(uint *)((long)grids + 0x18);
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)(int)*(uint *)((long)grids + 0x18));
    }
    if (self_00 == NULL) {
LAB_074e226c:
      throw_null();
    }
    iVar4 = *(int *)((long)self_00 + 0x18);
    if (0 < iVar4) {
      index = 0;
      do {
        if (index != 0) {
          pvVar3 = List_object___get_Item
                             (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
          if (pvVar3 == NULL) goto LAB_074e226c;
          iVar4 = 0;
          while (iVar4 < *(int *)((long)pvVar3 + 0x18)) {
            pvVar3 = List_object___get_Item
                               (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
            if ((pvVar3 == NULL) ||
               (pvVar3 = List_object___get_Item(pvVar3,iVar4,_MI_List_WSCollectionsGrid__get_Item__)
               , pvVar3 == NULL)) goto LAB_074e226c;
            Extensions__SetNavigationMode
                      (*(UnityEngine_UI_Selectable **)((long)pvVar3 + 0x38),4,NULL);
            pvVar3 = List_object___get_Item
                               (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
            if ((pvVar3 == NULL) ||
               (pvVar3 = List_object___get_Item(pvVar3,iVar4,_MI_List_WSCollectionsGrid__get_Item__)
               , pvVar3 == NULL)) goto LAB_074e226c;
            pUVar8 = *(UnityEngine_UI_Selectable **)((long)pvVar3 + 0x38);
            pvVar3 = List_object___get_Item
                               (self_00,index + -1,_MI_List_List_WSCollectionsGrid___get_Item__);
            if ((pvVar3 == NULL) ||
               (pvVar3 = List_object___get_Item(pvVar3,iVar4,_MI_List_WSCollectionsGrid__get_Item__)
               , pvVar3 == NULL)) goto LAB_074e226c;
            Extensions__SetNavigationUp
                      (pUVar8,*(UnityEngine_UI_Selectable **)((long)pvVar3 + 0x38),false,NULL
                      );
            iVar4 = iVar4 + 1;
            pvVar3 = List_object___get_Item
                               (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
            if (pvVar3 == NULL) goto LAB_074e226c;
          }
          iVar4 = *(int *)((long)self_00 + 0x18);
        }
        if (index < iVar4 + -1) {
          pvVar3 = List_object___get_Item
                             (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
          if (pvVar3 == NULL) goto LAB_074e226c;
          iVar4 = 0;
          while (iVar4 < *(int *)((long)pvVar3 + 0x18)) {
            pvVar3 = List_object___get_Item
                               (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
            if ((pvVar3 == NULL) ||
               (pvVar3 = List_object___get_Item(pvVar3,iVar4,_MI_List_WSCollectionsGrid__get_Item__)
               , pvVar3 == NULL)) goto LAB_074e226c;
            Extensions__SetNavigationMode
                      (*(UnityEngine_UI_Selectable **)((long)pvVar3 + 0x38),4,NULL);
            pvVar3 = List_object___get_Item
                               (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
            if ((pvVar3 == NULL) ||
               (pvVar3 = List_object___get_Item(pvVar3,iVar4,_MI_List_WSCollectionsGrid__get_Item__)
               , pvVar3 == NULL)) goto LAB_074e226c;
            pUVar8 = *(UnityEngine_UI_Selectable **)((long)pvVar3 + 0x38);
            pvVar3 = List_object___get_Item
                               (self_00,index + 1,_MI_List_List_WSCollectionsGrid___get_Item__);
            if ((pvVar3 == NULL) ||
               (pvVar3 = List_object___get_Item(pvVar3,iVar4,_MI_List_WSCollectionsGrid__get_Item__)
               , pvVar3 == NULL)) goto LAB_074e226c;
            Extensions__SetNavigationDown
                      (pUVar8,*(UnityEngine_UI_Selectable **)((long)pvVar3 + 0x38),false,NULL
                      );
            iVar4 = iVar4 + 1;
            pvVar3 = List_object___get_Item
                               (self_00,index,_MI_List_List_WSCollectionsGrid___get_Item__);
            if (pvVar3 == NULL) goto LAB_074e226c;
          }
        }
        index = index + 1;
        iVar4 = *(int *)((long)self_00 + 0x18);
      } while (index < iVar4);
    }
  }
  return;
}
//@@ 077b3f50 Wilson.UI.WSPaintPotCollectionGridModule$$Populate
void WSPaintPotCollectionGridModule__Populate
               (Wilson_UI_WSPaintPotCollectionGridModule *self,
               Wilson_UI_WSPaintPotCollectionPage *page,
               PlayerOptions *playerOptions,
               DataManager *dataManager,void *a4)
{
  uint uVar1;
  System_String *pSVar2;
  int paintPotType;
  PaintPotData *pWVar3;
  bool bVar4;
  void *pvVar5;
  PlayerOptionsData *pVVar6;
  long *plVar7;
  Wilson_UI_WSLayoutGroupController *self_00;
  VampireSurvivors_WSPaintPotCollectionGridItem *self_01;
  Wilson_UI_UISelectableGroup_T_ *pWVar8;
  DataManager *a3;
  List_void *pLVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  int totalCollected;
  int iVar15;
  System_Comparison_T_ *comparison;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *object;
  System_String *pSStack_130;
  System_String **ppSStack_128;
  PaintPotData *pWStack_120;
  PaintPotData *pWStack_118;
  PaintPotData *pWStack_110;
  long *plStack_108;
  System_String *pSStack_100;
  System_String **ppSStack_f8;
  PaintPotData *pWStack_f0;
  PaintPotData *pWStack_e8;
  PaintPotData *pWStack_e0;
  System_String *pSStack_d0;
  System_String **ppSStack_c8;
  PaintPotData *pWStack_c0;
  PaintPotData *pWStack_b8;
  PaintPotData *pWStack_b0;
  long lStack_a8;
  System_String *pSStack_a0;
  System_String **ppSStack_98;
  PaintPotData *pWStack_90;
  System_String *pSStack_80;
  System_String **ppSStack_78;
  PaintPotData *pWStack_70;
  a3 = dataManager;
  if ((bRam000000000865019e & 1) == 0) {
    init_metadata(&MI_Enumerator_WSPaintPotCollectionGridModule_SortablePaintPotData__get_Current__)
    ;
    bRam000000000865019e = 1;
  }
  pSStack_a0 = NULL;
  ppSStack_98 = (System_String **)0x0;
  pWStack_90 = NULL;
  pWStack_b0 = NULL;
  lStack_a8 = 0;
  ppSStack_c8 = (System_String **)0x0;
  pSStack_d0 = NULL;
  pWStack_b8 = NULL;
  pWStack_c0 = NULL;
  pWStack_e0 = NULL;
  ppSStack_f8 = (System_String **)0x0;
  pSStack_100 = NULL;
  pWStack_e8 = NULL;
  pWStack_f0 = NULL;
  plStack_108 = NULL;
  self->_page = page;
  (**(code **)&self->klass[1].field_0x60)(self,*(undefined8 *)&self->klass[1].field_0x68);
  pLVar9 = self->SpawnedGridItems;
  if (pLVar9 != NULL) {
    iVar15 = pLVar9->_size;
    pLVar9->_size = 0;
    pLVar9->_version = pLVar9->_version + 1;
    if (0 < iVar15) {
      a3 = NULL;
      Array__Clear((System_Array *)pLVar9->_items,0,iVar15,NULL);
    }
    if (dataManager != NULL) {
      self_02 = dataManager->AllPaintPots;
      pvVar5 = (void *)object_new(
                                 _List_WSPaintPotCollectionGridModule_SortablePaintPotData__TypeInfo
                                 );
      List_WSPaintPotCollectionGridModule_SortablePaintPotData____ctor
                (pvVar5,_MI_List_WSPaintPotCollectionGridModule_SortablePaintPotData___ctor__);
      if (((playerOptions != NULL) &&
          (pVVar6 = PlayerOptions__get_Config(playerOptions,NULL),
          pVVar6 != NULL)) &&
         (pVVar6->CollectedPaintPots != NULL)) {
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)pVVar6->CollectedPaintPots,
                   _MI_List_PaintPotType__GetEnumerator__);
        pWStack_90 = pWStack_120;
        ppSStack_98 = ppSStack_128;
        pSStack_a0 = pSStack_130;
        pSStack_130 = NULL;
        ppSStack_128 = &pSStack_a0;
        while (bVar4 = Enumerator_Int32Enum___MoveNext
                                 ((int)&pSStack_a0,_MI_Enumerator_PaintPotType__MoveNext__), bVar4)
        {
          if (self_02 == NULL) {
            throw_null();
          }
          a3 = _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__;
          bVar4 = Dictionary_Int32Enum__object___TryGetValue
                            (self_02,(int)pWStack_90,&lStack_a8,
                             _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__);
          if (bVar4) {
            if (lStack_a8 == 0) {
              throw_null();
            }
            *(undefined1 *)(lStack_a8 + 0x51) = 1;
          }
        }
        Enumerator_Int32Enum___Dispose((int)&pSStack_a0,_MI_Enumerator_PaintPotType__Dispose__);
        if (self_02 != NULL) {
          Dictionary_Int32Enum__object___GetEnumerator
                    (self_02,_MI_Dictionary_PaintPotType__PaintPotData__GetEnumerator__);
          pWStack_b0 = pWStack_110;
          ppSStack_c8 = ppSStack_128;
          pSStack_d0 = pSStack_130;
          pWStack_b8 = pWStack_118;
          pWStack_c0 = pWStack_120;
          while (bVar4 = Enumerator_Int32Enum__object___MoveNext
                                   ((int)&pSStack_d0,
                                    _MI_Enumerator_PaintPotType__PaintPotData__MoveNext__),
                pWVar3 = pWStack_b8, bVar4) {
            if (pWStack_b8 == NULL) {
              throw_null();
            }
            iVar15 = (int)pWStack_c0;
            pSStack_130 = PaintPotData__GetLocalizedName(pWStack_b8,(int)pWStack_c0,NULL);
            ppSStack_128 = (System_String **)0x0;
            pWStack_120 = NULL;
            ppSStack_128 = (System_String **)CONCAT44(ppSStack_128._4_4_,iVar15);
            pWStack_120 = pWVar3;
            lVar12 = _MI_List_WSPaintPotCollectionGridModule_SortablePaintPotData__Add__;
            if (pvVar5 == NULL) {
LAB_077b48e4:
              throw_null();
            }
            lVar10 = *(long *)((long)pvVar5 + 0x10);
            *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
            if (lVar10 == 0) goto LAB_077b48e4;
            uVar1 = *(uint *)((long)pvVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              lVar10 = lVar10 + (long)(int)uVar1 * 0x18;
              *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
              *(PaintPotData **)(lVar10 + 0x30) = pWStack_120;
              *(System_String ***)(lVar10 + 0x28) = ppSStack_128;
              *(System_String **)(lVar10 + 0x20) = pSStack_130;
            }
            else {
              ppSStack_78 = ppSStack_128;
              pSStack_80 = pSStack_130;
              pWStack_70 = pWStack_120;
              List_WSPaintPotCollectionGridModule_SortablePaintPotData___AddWithResize
                        (pvVar5,(int)&pSStack_80,
                         *(void **)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
          }
          Enumerator_Int32Enum__object___Dispose
                    ((int)&pSStack_d0,_MI_Enumerator_PaintPotType__PaintPotData__Dispose__);
          puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          comparison = (System_Comparison_T_ *)puVar11[1];
          if (comparison == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar11 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            object = (void *)*puVar11;
            comparison = (System_Comparison_T_ *)
                         object_new(
                                   _Comparison_WSPaintPotCollectionGridModule_SortablePaintPotData__TypeInfo
                                   );
            a3 = NULL;
            Comparison_WSPaintPotCollectionGridModule_SortablePaintPotData____ctor
                      (comparison,object,(int)_MI___c__Populate_b__6_0__,NULL);
            puVar11 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
            *puVar11 = comparison;
          }
          if (pvVar5 != NULL) {
            List_WSPaintPotCollectionGridModule_SortablePaintPotData___Sort
                      (pvVar5,comparison,
                       _MI_List_WSPaintPotCollectionGridModule_SortablePaintPotData__Sort__);
            List_WSPaintPotCollectionGridModule_SortablePaintPotData___GetEnumerator
                      (pvVar5,
                       _MI_List_WSPaintPotCollectionGridModule_SortablePaintPotData__GetEnumerator__
                      );
            iVar15 = 0;
            totalCollected = 0;
            pWStack_e0 = pWStack_110;
            ppSStack_f8 = ppSStack_128;
            pSStack_100 = pSStack_130;
            pWStack_e8 = pWStack_118;
            pWStack_f0 = pWStack_120;
            pSStack_130 = NULL;
            ppSStack_128 = &pSStack_100;
LAB_077b44c0:
            do {
              bVar4 = Enumerator_WSPaintPotCollectionGridModule_SortablePaintPotData___MoveNext
                                ((int)&pSStack_100,
                                 _MI_Enumerator_WSPaintPotCollectionGridModule_SortablePaintPotData__MoveNext__
                                );
              pWVar3 = pWStack_e0;
              pSVar2 = pSStack_130;
              if (!bVar4) goto LAB_077b4848;
              if (pWStack_e0 == NULL) {
                throw_null();
              }
              if (pWStack_e0->hidden == false) {
                paintPotType = (int)pWStack_e8;
                pvVar5 = (void *)object_new(_List_WSPaintPotCollectionGridItem__TypeInfo);
                List_object____ctor(pvVar5,_MI_List_WSPaintPotCollectionGridItem___ctor__);
                if (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 == NULL) {
                  throw_null();
                }
                plVar7 = UIGroup_object___GetEnumerator
                                   (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                                    _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
joined_r0x077b4534:
                plStack_108 = plVar7;
                if (plVar7 == NULL) {
                  throw_null();
                }
                lVar12 = *plVar7;
                uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar13 != 0) {
                  piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == _IEnumerator_TypeInfo) {
                      puVar11 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                      goto LAB_077b4584;
                    }
                    uVar13 = uVar13 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar13 != 0);
                }
                puVar11 = (undefined8 *)func_0x036c1bd8(plVar7,_IEnumerator_TypeInfo,0);
LAB_077b4584:
                uVar13 = (*(code *)*puVar11)(plVar7,puVar11[1]);
                plVar7 = plStack_108;
                if ((uVar13 & 1) != 0) {
                  if (plStack_108 == NULL) {
                    throw_null();
                  }
                  lVar12 = *plStack_108;
                  uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar13 != 0) {
                    piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo)
                      {
                        puVar11 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                        goto LAB_077b45e8;
                      }
                      uVar13 = uVar13 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar13 != 0);
                  }
                  puVar11 = (undefined8 *)
                            func_0x036c1bd8(plStack_108,
                                            _IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_077b45e8:
                  self_00 = (Wilson_UI_WSLayoutGroupController *)
                            (*(code *)*puVar11)(plVar7,puVar11[1]);
                  if (self_00 == NULL) {
                    throw_null();
                  }
                  self_01 = WSLayoutGroupController__CreateContentItem_object_
                                      (self_00,NULL,
                                       _MI_CreateContentItem_WSPaintPotCollectionGridItem___);
                  if (self_01 == NULL) {
                    throw_null();
                  }
                  WSPaintPotCollectionGridItem__SetData
                            (self_01,page,paintPotType,pWVar3,NULL);
                  lVar12 = _MI_List_WSPaintPotCollectionGridItem__Add__;
                  if (pvVar5 == NULL) {
LAB_077b47d4:
                    throw_null();
                  }
                  lVar10 = *(long *)((long)pvVar5 + 0x10);
                  *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
                  if (lVar10 == 0) goto LAB_077b47d4;
                  uVar1 = *(uint *)((long)pvVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
                    puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar11 = self_01;
                    plVar7 = plStack_108;
                  }
                  else {
                    List_object___AddWithResize
                              (pvVar5,self_01,
                               *(void **)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                    plVar7 = plStack_108;
                  }
                  goto joined_r0x077b4534;
                }
                if (plStack_108 != NULL) {
                  lVar12 = *plStack_108;
                  uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar13 != 0) {
                    piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == _IDisposable_TypeInfo) {
                        puVar11 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                        goto LAB_077b4704;
                      }
                      uVar13 = uVar13 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar13 != 0);
                  }
                  puVar11 = (undefined8 *)func_0x036c1bd8(plStack_108,_IDisposable_TypeInfo,0);
LAB_077b4704:
                  (*(code *)*puVar11)(plVar7,puVar11[1]);
                }
                pWVar8 = (Wilson_UI_UISelectableGroup_T_ *)
                         object_new(_UISelectableGroup_WSPaintPotCollectionGridItem__TypeInfo);
                a3 = _MI_UISelectableGroup_WSPaintPotCollectionGridItem___ctor__;
                UISelectableGroup_object____ctor
                          (pWVar8,(VampireSurvivors_UI_BaseUIPage *)page,pvVar5,
                           _MI_UISelectableGroup_WSPaintPotCollectionGridItem___ctor__);
                lVar12 = _MI_List_UISelectableGroup_WSPaintPotCollectionGridItem___Add__;
                pvVar5 = *(void **)&self->field_0x18;
                if (pvVar5 != NULL) {
                  lVar10 = *(long *)((long)pvVar5 + 0x10);
                  *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
                  if (lVar10 != 0) {
                    uVar1 = *(uint *)((long)pvVar5 + 0x18);
                    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                      *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
                      puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar11 = pWVar8;
                    }
                    else {
                      List_object___AddWithResize
                                (pvVar5,pWVar8,
                                 *(void **)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                    }
                    iVar15 = iVar15 + 1;
                    totalCollected = totalCollected + (uint)pWVar3->seen;
                    goto LAB_077b44c0;
                  }
                }
                throw_null();
              }
            } while( true );
          }
        }
      }
    }
  }
LAB_077b490c:
  throw_null();
LAB_077b4848:
  Enumerator_WSPaintPotCollectionGridModule_SortablePaintPotData___Dispose
            ((int)ppSStack_128,
             _MI_Enumerator_WSPaintPotCollectionGridModule_SortablePaintPotData__Dispose__);
  if (pSVar2 != NULL) {
    throw_div0(pSVar2);
  }
  pvVar5 = *(void **)&self->field_0x18;
  if (pvVar5 != NULL) {
    if (0 < *(int *)((long)pvVar5 + 0x18)) {
      pWVar8 = List_object___get_Item
                         (pvVar5,0,
                          _MI_List_UISelectableGroup_WSPaintPotCollectionGridItem___get_Item__);
      if (pWVar8 == NULL) goto LAB_077b490c;
      UISelectableGroup_object___Select
                (pWVar8,_MI_UISelectableGroup_WSPaintPotCollectionGridItem__Select__);
    }
    if (page != NULL) {
      WSPaintPotCollectionPage__SetTotalCollectedText(page,iVar15,totalCollected,a3);
      return;
    }
  }
  goto LAB_077b490c;
}
