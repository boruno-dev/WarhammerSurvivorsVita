//@@ 074ceff4 Wilson.UI.WSArcanaGridModule$$GenerateFullArcanaGrid

/* WARNING: Removing unreachable block (ram,0x074cf388) */
/* WARNING: Removing unreachable block (ram,0x074cf538) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaGridModule__GenerateFullArcanaGrid(Wilson_UI_WSArcanaGridModule *self,void *a1)

{
  int key;
  bool bVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  UnityEngine_Component *self_00;
  UnityEngine_Object *x;
  void *pvVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  List_int *self_02;
  void *in_x2;
  long lVar6;
  Wilson_UI_WSArcanaMainSelectionPage *pWVar7;
  float *pfVar8;
  ulong uVar9;
  int *piVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uStack_a8;
  void *pvStack_a0;
  undefined8 uStack_90;
  long **pplStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  
  if ((bRam000000000864ed2e & 1) == 0) {
    init_metadata(&MI_GetComponentInParent_UIOrientation___);
    init_metadata(&MI_GetComponent_FlexibleGridLayout___);
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__Add__);
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__Clear__);
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__GetEnumerator__);
    init_metadata(&MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
    init_metadata(&MI_Enumerator_ArcanaType__ArcanaData__MoveNext__);
    init_metadata(&MI_Enumerator_ArcanaType__ArcanaData__get_Current__);
    init_metadata(&IDisposable_TypeInfo);
    init_metadata(&IEnumerator_WSLayoutGroupController__TypeInfo);
    init_metadata(&IEnumerator_TypeInfo);
    init_metadata(&MI_KeyValuePair_ArcanaType__ArcanaData__get_Key__);
    init_metadata(&MI_KeyValuePair_ArcanaType__ArcanaData__get_Value__);
    init_metadata(&MI_List_ArcanaType__Contains__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
    bRam000000000864ed2e = 1;
  }
  uStack_70 = 0;
  plStack_68 = (long *)0x0;
  pplStack_88 = (long **)0x0;
  uStack_90 = 0;
  pvStack_78 = (void *)0x0;
  uStack_80 = 0;
  if (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != (Wilson_UI_UIGroup_T_ *)0x0) {
    plVar3 = UIGroup_object___GetEnumerator
                       (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                        _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
    do {
      plStack_68 = plVar3;
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      lVar6 = *plVar3;
      uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
            puVar4 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_074cf19c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      in_x2 = (void *)0x0;
      puVar4 = (undefined8 *)func_0x036c1bd8(plVar3);
LAB_074cf19c:
      uVar9 = (*(code *)*puVar4)(plVar3,puVar4[1]);
      plVar3 = plStack_68;
      if ((uVar9 & 1) == 0) {
        if (plStack_68 == (long *)0x0) goto LAB_074cf37c;
        lVar6 = *plStack_68;
        uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar9 == 0) goto LAB_074cf354;
        piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        goto LAB_074cf33c;
      }
      if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      lVar6 = *plStack_68;
      uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo) {
            puVar4 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_074cf200;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)
               func_0x036c1bd8(plStack_68,_IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_074cf200:
      self_00 = (UnityEngine_Component *)(*(code *)*puVar4)(plVar3,puVar4[1]);
      if (self_00 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      x = Component__GetComponentInParent_object_
                    (self_00,true,_MI_GetComponentInParent_UIOrientation___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (x == (UnityEngine_Object *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar1 = *(int *)&x[2].klass == 1;
      }
      else {
        bVar1 = false;
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar2 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
      pWVar7 = self->_page;
      if (bVar2) {
        if (bVar1) {
          if (pWVar7 == (Wilson_UI_WSArcanaMainSelectionPage *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pfVar8 = &pWVar7->portraitFullGridCardHeight;
        }
        else {
          if (pWVar7 == (Wilson_UI_WSArcanaMainSelectionPage *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pfVar8 = &pWVar7->landscapeFullGridCardHeight;
        }
      }
      else {
        if (pWVar7 == (Wilson_UI_WSArcanaMainSelectionPage *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pfVar8 = &pWVar7->desktopFullGridCardHeight;
      }
      if (*(UnityEngine_Component **)&self_00[0xb].field_0x8 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      fVar12 = *pfVar8;
      pvVar5 = Component__GetComponent_object_
                         (*(UnityEngine_Component **)&self_00[0xb].field_0x8,
                          _MI_GetComponent_FlexibleGridLayout___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      in_x2 = (void *)0x0;
      bVar1 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      *(float *)((long)pvVar5 + 0x30) = fVar12;
      uVar11 = 3;
      if (bVar1) {
        uVar11 = 4;
      }
      *(undefined4 *)((long)pvVar5 + 0x20) = uVar11;
      plVar3 = plStack_68;
    } while( true );
  }
  goto LAB_074cf4d0;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_074cf33c:
    if (*(long *)(piVar10 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_074cf370;
    }
  }
LAB_074cf354:
  in_x2 = (void *)0x0;
  puVar4 = (undefined8 *)func_0x036c1bd8(plStack_68);
LAB_074cf370:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
LAB_074cf37c:
  if (self->_cachedOptions != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
    Dictionary_Int32Enum__object___Clear
              (self->_cachedOptions,_MI_Dictionary_ArcanaType__ArcanaData__Clear__);
    if ((self->_dataManager != (VampireSurvivors_Data_DataManager *)0x0) &&
       (self_01 = self->_dataManager->AllArcanas,
       self_01 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self_01,_MI_Dictionary_ArcanaType__ArcanaData__GetEnumerator__);
      uStack_90 = 0;
      pvStack_78 = pvStack_a0;
      uStack_80 = uStack_a8;
      pplStack_88 = &plStack_68;
      while( true ) {
        do {
          bVar1 = Enumerator_Int32Enum__object___MoveNext
                            ((int)&uStack_90,_MI_Enumerator_ArcanaType__ArcanaData__MoveNext__);
          pvVar5 = pvStack_78;
          if (!bVar1) {
            Enumerator_Int32Enum__object___Dispose
                      ((int)&uStack_90,_MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
            WSArcanaGridModule__GenerateGridOfCards(self,self->_cachedOptions,in_x2);
            return;
          }
        } while (((pvStack_78 == (void *)0x0) || (*(char *)((long)pvStack_78 + 0x5b) != '\0')) ||
                (*(char *)((long)pvStack_78 + 0x5a) == '\0'));
        if (self->_arcanaManager == (VampireSurvivors_Framework_ArcanaManager *)0x0) break;
        self_02 = self->_arcanaManager->ActiveArcanas;
        if (self_02 == (List_int *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        key = (int)uStack_80;
        in_x2 = _MI_List_ArcanaType__Contains__;
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_02,(int)uStack_80,
                           _MI_List_ArcanaType__Contains__);
        if (!bVar1) {
          if (self->_cachedOptions == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          Dictionary_Int32Enum__object___Add
                    (self->_cachedOptions,key,pvVar5,_MI_Dictionary_ArcanaType__ArcanaData__Add__);
          in_x2 = pvVar5;
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
LAB_074cf4d0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074cf5b8 Wilson.UI.WSArcanaGridModule$$GenerateSubsetArcanaGrid

/* WARNING: Removing unreachable block (ram,0x074cf984) */
/* WARNING: Removing unreachable block (ram,0x074cfc28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSArcanaGridModule__GenerateSubsetArcanaGrid(Wilson_UI_WSArcanaGridModule *self,void *a1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int key;
  long *plVar5;
  undefined8 *puVar6;
  UnityEngine_Component *self_00;
  UnityEngine_Object *x;
  void *pvVar7;
  System_Collections_Generic_List_T_ *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar8;
  List_int *self_02;
  VampireSurvivors_Data_PlayerOptionsData *pVVar9;
  void *a1_00;
  void *in_x2;
  long lVar10;
  Wilson_UI_WSArcanaMainSelectionPage *pWVar11;
  float *pfVar12;
  ulong uVar13;
  int *piVar14;
  int index;
  undefined4 uVar15;
  float fVar16;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long **pplStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  long *plStack_68;
  
  if ((bRam000000000864ed2f & 1) == 0) {
    init_metadata(&MI_GetComponentInParent_UIOrientation___);
    init_metadata(&MI_GetComponent_FlexibleGridLayout___);
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__Add__);
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__Clear__);
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__GetEnumerator__);
    init_metadata(&MI_Dictionary_ArcanaType__ArcanaData__get_Item__);
    init_metadata(&MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
    init_metadata(&MI_Enumerator_ArcanaType__ArcanaData__MoveNext__);
    init_metadata(&MI_Enumerator_ArcanaType__ArcanaData__get_Current__);
    init_metadata(&MI_Shuffle_ArcanaType___);
    init_metadata(&IDisposable_TypeInfo);
    init_metadata(&IEnumerator_WSLayoutGroupController__TypeInfo);
    init_metadata(&IEnumerator_TypeInfo);
    init_metadata(&MI_KeyValuePair_ArcanaType__ArcanaData__get_Key__);
    init_metadata(&MI_KeyValuePair_ArcanaType__ArcanaData__get_Value__);
    init_metadata(&MI_List_ArcanaType__Add__);
    init_metadata(&MI_List_ArcanaType__Contains__);
    init_metadata(&MI_List_ArcanaType___ctor__);
    init_metadata(&MI_List_ArcanaType__get_Count__);
    init_metadata(&MI_List_ArcanaType__get_Item__);
    init_metadata(&List_ArcanaType__TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
    bRam000000000864ed2f = 1;
  }
  plStack_68 = (long *)0x0;
  uStack_80 = 0;
  pplStack_98 = (long **)0x0;
  uStack_a0 = 0;
  lStack_88 = 0;
  uStack_90 = 0;
  if (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != (Wilson_UI_UIGroup_T_ *)0x0) {
    plVar5 = UIGroup_object___GetEnumerator
                       (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                        _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
    do {
      plStack_68 = plVar5;
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      lVar10 = *plVar5;
      uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == _IEnumerator_TypeInfo) {
            puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_074cf7bc;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      in_x2 = (void *)0x0;
      puVar6 = (undefined8 *)func_0x036c1bd8(plVar5);
LAB_074cf7bc:
      uVar13 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      plVar5 = plStack_68;
      if ((uVar13 & 1) == 0) {
        if (plStack_68 == (long *)0x0) goto LAB_074cf978;
        lVar10 = *plStack_68;
        uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar13 == 0) goto LAB_074cf950;
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        goto LAB_074cf938;
      }
      if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      lVar10 = *plStack_68;
      uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo) {
            puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_074cf820;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar6 = (undefined8 *)
               func_0x036c1bd8(plStack_68,_IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_074cf820:
      self_00 = (UnityEngine_Component *)(*(code *)*puVar6)(plVar5,puVar6[1]);
      if (self_00 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      x = Component__GetComponentInParent_object_
                    (self_00,true,_MI_GetComponentInParent_UIOrientation___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar3 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (x == (UnityEngine_Object *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar3 = *(int *)&x[2].klass == 1;
      }
      else {
        bVar3 = false;
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      in_x2 = (void *)0x0;
      bVar4 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
      pWVar11 = self->_page;
      if (bVar4) {
        if (bVar3) {
          if (pWVar11 == (Wilson_UI_WSArcanaMainSelectionPage *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pfVar12 = &pWVar11->portraitSubGridCardHeight;
        }
        else {
          if (pWVar11 == (Wilson_UI_WSArcanaMainSelectionPage *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pfVar12 = &pWVar11->landscapeSubGridCardHeight;
        }
      }
      else {
        if (pWVar11 == (Wilson_UI_WSArcanaMainSelectionPage *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pfVar12 = &pWVar11->desktopSubGridCardHeight;
      }
      if (*(UnityEngine_Component **)&self_00[0xb].field_0x8 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      fVar16 = *pfVar12;
      pvVar7 = Component__GetComponent_object_
                         (*(UnityEngine_Component **)&self_00[0xb].field_0x8,
                          _MI_GetComponent_FlexibleGridLayout___);
      if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      *(float *)((long)pvVar7 + 0x30) = fVar16;
      uVar15 = 2;
      if (bVar3) {
        uVar15 = 4;
      }
      *(undefined4 *)((long)pvVar7 + 0x20) = uVar15;
      plVar5 = plStack_68;
    } while( true );
  }
  goto LAB_074cfbec;
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar14 = piVar14 + 4;
    if (uVar13 == 0) break;
LAB_074cf938:
    if (*(long *)(piVar14 + -2) == _IDisposable_TypeInfo) {
      puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_074cf96c;
    }
  }
LAB_074cf950:
  in_x2 = (void *)0x0;
  puVar6 = (undefined8 *)func_0x036c1bd8(plStack_68);
LAB_074cf96c:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
LAB_074cf978:
  self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_ArcanaType__TypeInfo);
  List_Int32Enum____ctor(self_01,_MI_List_ArcanaType___ctor__);
  if ((self->_dataManager != (VampireSurvivors_Data_DataManager *)0x0) &&
     (pSVar8 = self->_dataManager->AllArcanas,
     pSVar8 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (pSVar8,_MI_Dictionary_ArcanaType__ArcanaData__GetEnumerator__);
    uStack_80 = uStack_a8;
    uStack_a0 = 0;
    lStack_88 = lStack_b0;
    uStack_90 = uStack_b8;
    pplStack_98 = &plStack_68;
LAB_074cfa1c:
    bVar3 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&uStack_a0,_MI_Enumerator_ArcanaType__ArcanaData__MoveNext__);
    if (bVar3) {
      if (((lStack_88 != 0) && (*(char *)(lStack_88 + 0x5b) == '\0')) &&
         (*(char *)(lStack_88 + 0x5a) != '\0')) {
        if (self->_arcanaManager == (VampireSurvivors_Framework_ArcanaManager *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        self_02 = self->_arcanaManager->ActiveArcanas;
        if (self_02 == (List_int *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        iVar1 = (int)uStack_90;
        in_x2 = _MI_List_ArcanaType__Contains__;
        bVar3 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_02,(int)uStack_90,
                           _MI_List_ArcanaType__Contains__);
        if (!bVar3) {
          if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pVVar9 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0);
          if (pVVar9 == (VampireSurvivors_Data_PlayerOptionsData *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          if (pVVar9->UnlockedArcanas == (List_int *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          in_x2 = _MI_List_ArcanaType__Contains__;
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar9->UnlockedArcanas,iVar1,
                             _MI_List_ArcanaType__Contains__);
          lVar10 = _MI_List_ArcanaType__Add__;
          if (bVar3) {
            if (self_01 != (System_Collections_Generic_List_T_ *)0x0) {
              pvVar7 = self_01[2]._syncRoot;
              *(int *)((long)&self_01[3]._syncRoot + 4) =
                   *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
              if (pvVar7 != (void *)0x0) {
                uVar2 = *(uint *)&self_01[3]._syncRoot;
                if (uVar2 < *(uint *)((long)pvVar7 + 0x18)) {
                  *(uint *)&self_01[3]._syncRoot = uVar2 + 1;
                  *(int *)((long)pvVar7 + (long)(int)uVar2 * 4 + 0x20) = iVar1;
                }
                else {
                  in_x2 = *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70);
                  List_Int32Enum___AddWithResize(self_01,iVar1,in_x2);
                }
                goto LAB_074cfa1c;
              }
            }
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
        }
      }
      goto LAB_074cfa1c;
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_a0,_MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
    Extensions__Shuffle_Int32Enum_(self_01,_MI_Shuffle_ArcanaType___);
    pWVar11 = self->_page;
    if ((pWVar11 != (Wilson_UI_WSArcanaMainSelectionPage *)0x0) &&
       (self_01 != (System_Collections_Generic_List_T_ *)0x0)) {
      iVar1 = pWVar11->DraftCardCount;
      if (*(int *)&self_01[3]._syncRoot <= pWVar11->DraftCardCount) {
        iVar1 = *(int *)&self_01[3]._syncRoot;
      }
      if (iVar1 < 1) {
        WSArcanaMainSelectionPage__Skip(pWVar11,a1_00);
      }
      if (self->_cachedOptions != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
        Dictionary_Int32Enum__object___Clear
                  (self->_cachedOptions,_MI_Dictionary_ArcanaType__ArcanaData__Clear__);
        if (0 < iVar1) {
          index = 0;
          do {
            key = List_Int32Enum___get_Item(self_01,index,_MI_List_ArcanaType__get_Item__);
            if ((self->_dataManager == (VampireSurvivors_Data_DataManager *)0x0) ||
               (pSVar8 = self->_dataManager->AllArcanas,
               pSVar8 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0))
            goto LAB_074cfbec;
            in_x2 = Dictionary_Int32Enum__object___get_Item
                              (pSVar8,key,_MI_Dictionary_ArcanaType__ArcanaData__get_Item__);
            if (self->_cachedOptions == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
            goto LAB_074cfbec;
            Dictionary_Int32Enum__object___Add
                      (self->_cachedOptions,key,in_x2,_MI_Dictionary_ArcanaType__ArcanaData__Add__);
            index = index + 1;
          } while (iVar1 != index);
        }
        WSArcanaGridModule__GenerateGridOfCards(self,self->_cachedOptions,in_x2);
        return;
      }
    }
  }
LAB_074cfbec:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


