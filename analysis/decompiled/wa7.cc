//@@ 076ba11c VampireSurvivors.Objects.TilingTileset$$MergeHorizontal

/* WARNING: Removing unreachable block (ram,0x076ba984) */
/* WARNING: Removing unreachable block (ram,0x076bac90) */
/* WARNING: Removing unreachable block (ram,0x076baca0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * TilingTileset__MergeHorizontal
                 (VampireSurvivors_Objects_TilingTileset *self,void *colliders,
                 UnityEngine_GameObject *parent,void *a3)

{
  uint uVar1;
  long lVar2;
  UnityEngine_CompositeCollider2D *pUVar3;
  UnityEngine_Component *pUVar4;
  bool bVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar7;
  VampireSurvivors_Objects_TilingTileset *self_01;
  VampireSurvivors_Objects_TilingTileset *self_02;
  VampireSurvivors_Objects_TilingTileset *self_03;
  VampireSurvivors_Objects_TilingTileset *self_04;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_CompositeCollider2D *self_05;
  UnityEngine_Rigidbody2D *self_06;
  undefined8 *puVar11;
  UnityEngine_GameObject *self_07;
  UnityEngine_Collider2D *self_08;
  void *self_09;
  VampireSurvivors_Objects_TilingTileset *self_10;
  VampireSurvivors_Objects_TilingTileset *self_11;
  VampireSurvivors_Objects_TilingTileset *self_12;
  VampireSurvivors_Objects_TilingTileset *self_13;
  void *a2;
  void *a2_00;
  void *a2_01;
  void *a2_02;
  void *a2_03;
  void *a2_04;
  void *a2_05;
  void *a2_06;
  long lVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector2 UVar17;
  UnityEngine_Vector2 UVar18;
  UnityEngine_Vector2 key;
  UnityEngine_Rect item;
  UnityEngine_Rect item_00;
  UnityEngine_Vector3 value;
  undefined8 *puStack_118;
  UnityEngine_CompositeCollider2D *pUStack_110;
  UnityEngine_Vector2 UStack_108;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  UnityEngine_CompositeCollider2D *pUStack_e0;
  UnityEngine_Vector2 UStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  UnityEngine_CompositeCollider2D *pUStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  UnityEngine_Component *pUStack_a0;
  
  if ((bRam000000000864fb9a & 1) == 0) {
    init_metadata(&MI_GetComponent_Rigidbody2D___);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___Add__);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___ContainsKey__);
    init_metadata(&MI_Dictionary_Vector2__List_Rect____ctor__);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___get_Item__);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___get_Values__);
    init_metadata(&Dictionary_Vector2__List_Rect___TypeInfo);
    init_metadata(&MI_Enumerator_Vector2__List_Rect___Dispose__);
    init_metadata(&MI_Enumerator_Rect__Dispose__);
    init_metadata(&MI_Enumerator_CompositeCollider2D__Dispose__);
    init_metadata(&MI_Enumerator_CompositeCollider2D__MoveNext__);
    init_metadata(&MI_Enumerator_Vector2__List_Rect___MoveNext__);
    init_metadata(&MI_Enumerator_Rect__MoveNext__);
    init_metadata(&MI_Enumerator_CompositeCollider2D__get_Current__);
    init_metadata(&MI_Enumerator_Rect__get_Current__);
    init_metadata(&MI_Enumerator_Vector2__List_Rect___get_Current__);
    init_metadata(&MI_AddComponent_BoxCollider2D___);
    init_metadata(&MI_AddComponent_CompositeCollider2D___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_CompositeCollider2D__Add__);
    init_metadata(&MI_List_Rect__Add__);
    init_metadata(&MI_List_CompositeCollider2D__Clear__);
    init_metadata(&MI_List_Rect__GetEnumerator__);
    init_metadata(&MI_List_CompositeCollider2D__GetEnumerator__);
    init_metadata(&MI_List_Rect___ctor__);
    init_metadata(&MI_List_Vector2___ctor__);
    init_metadata(&MI_List_Vector2__get_Item__);
    init_metadata(&List_Vector2__TypeInfo);
    init_metadata(&List_Rect__TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_ValueCollection_Vector2__List_Rect___GetEnumerator__);
    init_metadata(&STR__Composite_Collider__Horizontal__);
    init_metadata(&STR__Box_);
    bRam000000000864fb9a = 1;
  }
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  pUStack_a0 = (UnityEngine_Component *)0x0;
  uStack_d0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  pUStack_c0 = (UnityEngine_CompositeCollider2D *)0x0;
  puStack_e8 = (undefined8 *)0x0;
  uStack_f0 = 0;
  UStack_d8.x = 0.0;
  UStack_d8.y = 0.0;
  pUStack_e0 = (UnityEngine_CompositeCollider2D *)0x0;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_Vector2__List_Rect___TypeInfo);
  Dictionary_Vector2__object____ctor(self_00,_MI_Dictionary_Vector2__List_Rect____ctor__);
  if (cRam000000000862ef70 == '\0') {
    init_metadata(&Vector2_TypeInfo);
    cRam000000000862ef70 = '\x01';
  }
  if (colliders != (void *)0x0) {
    List_object___GetEnumerator(colliders,_MI_List_CompositeCollider2D__GetEnumerator__);
    pUStack_a0 = (UnityEngine_Component *)pUStack_110;
    while (bVar5 = Enumerator_object___MoveNext
                             ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__MoveNext__),
          pUVar4 = pUStack_a0, bVar5) {
      if (pUStack_a0 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      for (iVar13 = 0;
          iVar6 = CompositeCollider2D__get_pathCount
                            ((UnityEngine_CompositeCollider2D *)pUVar4,(void *)0x0), iVar13 < iVar6;
          iVar13 = iVar13 + 1) {
        pvVar7 = (void *)object_new(_List_Vector2__TypeInfo);
        List_Vector2____ctor(pvVar7,_MI_List_Vector2___ctor__);
        iVar6 = CompositeCollider2D__GetPath
                          ((UnityEngine_CompositeCollider2D *)pUVar4,iVar13,pvVar7,(void *)0x0);
        if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null(iVar6);
        }
        UVar17 = List_Vector2___get_Item(pvVar7,2,_MI_List_Vector2__get_Item__);
        key.x = TilingTileset__Rnd(self_01,UVar17.x,a2);
        UVar17 = List_Vector2___get_Item(pvVar7,0,_MI_List_Vector2__get_Item__);
        fVar14 = TilingTileset__Rnd(self_02,UVar17.y,a2_00);
        UVar17 = List_Vector2___get_Item(pvVar7,0,_MI_List_Vector2__get_Item__);
        UVar18 = List_Vector2___get_Item(pvVar7,2,_MI_List_Vector2__get_Item__);
        fVar15 = TilingTileset__Rnd(self_03,UVar17.x - UVar18.x,a2_01);
        UVar17 = List_Vector2___get_Item(pvVar7,2,_MI_List_Vector2__get_Item__);
        UVar18 = List_Vector2___get_Item(pvVar7,0,_MI_List_Vector2__get_Item__);
        fVar16 = TilingTileset__Rnd(self_04,UVar17.y - UVar18.y,a2_02);
        if (self_00 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        key.y = fVar15;
        bVar5 = Dictionary_Vector2__object___ContainsKey
                          (self_00,key,_MI_Dictionary_Vector2__List_Rect___ContainsKey__);
        if (!bVar5) {
          pvVar7 = (void *)object_new(_List_Rect__TypeInfo);
          List_Rect____ctor(pvVar7,_MI_List_Rect___ctor__);
          UVar17.y = fVar15;
          UVar17.x = key.x;
          Dictionary_Vector2__object___Add
                    (self_00,UVar17,pvVar7,_MI_Dictionary_Vector2__List_Rect___Add__);
        }
        UVar18.y = fVar15;
        UVar18.x = key.x;
        pvVar7 = Dictionary_Vector2__object___get_Item
                           (self_00,UVar18,_MI_Dictionary_Vector2__List_Rect___get_Item__);
        lVar2 = _MI_List_Rect__Add__;
        if (pvVar7 == (void *)0x0) {
LAB_076bac58:
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        lVar12 = *(long *)((long)pvVar7 + 0x10);
        *(int *)((long)pvVar7 + 0x1c) = *(int *)((long)pvVar7 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_076bac58;
        uVar1 = *(uint *)((long)pvVar7 + 0x18);
        item.m_XMin = key.x + fVar15 * 0.5;
        item.m_YMin = fVar14 + fVar16 * 0.5;
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
          *(uint *)((long)pvVar7 + 0x18) = uVar1 + 1;
          *(float *)(lVar12 + 0x20) = item.m_XMin;
          *(float *)(lVar12 + 0x24) = item.m_YMin;
          *(float *)(lVar12 + 0x28) = fVar15;
          *(float *)(lVar12 + 0x2c) = fVar16;
        }
        else {
          item.m_Height = fVar16;
          item.m_Width = fVar15;
          List_Rect___AddWithResize
                    (pvVar7,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__Dispose__);
    List_object___GetEnumerator(colliders,_MI_List_CompositeCollider2D__GetEnumerator__);
    pUStack_a0 = (UnityEngine_Component *)pUStack_110;
    uStack_b0 = 0;
    puStack_a8 = &uStack_b0;
    while (bVar5 = Enumerator_object___MoveNext
                             ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__MoveNext__), bVar5
          ) {
      if (pUStack_a0 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pUVar8 = Component__get_gameObject(pUStack_a0,(void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      Object__Destroy((UnityEngine_Object *)pUVar8,(void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__Dispose__);
    iVar13 = *(int *)((long)colliders + 0x18);
    *(undefined4 *)((long)colliders + 0x18) = 0;
    *(int *)((long)colliders + 0x1c) = *(int *)((long)colliders + 0x1c) + 1;
    if (0 < iVar13) {
      Array__Clear(*(System_Array **)((long)colliders + 0x10),0,iVar13,(void *)0x0);
    }
    if ((self_00 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) &&
       (pvVar7 = Dictionary_Vector2__object___get_Values
                           (self_00,_MI_Dictionary_Vector2__List_Rect___get_Values__),
       pvVar7 != (void *)0x0)) {
      ValueCollection_Vector2__object___GetEnumerator
                (pvVar7,_MI_ValueCollection_Vector2__List_Rect___GetEnumerator__);
      uStack_d0 = 0;
      pUStack_c0 = pUStack_110;
      puStack_118 = &uStack_b0;
      puStack_c8 = &uStack_b0;
      do {
        bVar5 = Enumerator_Vector2__object___MoveNext
                          ((int)&uStack_d0,_MI_Enumerator_Vector2__List_Rect___MoveNext__);
        pUVar3 = pUStack_c0;
        if (!bVar5) {
          Enumerator_Vector2__object___Dispose
                    ((int)&uStack_d0,_MI_Enumerator_Vector2__List_Rect___Dispose__);
          pvVar7 = (void *)object_new(_List_Rect__TypeInfo);
          List_Rect____ctor(pvVar7,_MI_List_Rect___ctor__);
          List_object___GetEnumerator(colliders,_MI_List_CompositeCollider2D__GetEnumerator__);
          pUStack_a0 = (UnityEngine_Component *)pUStack_110;
          puStack_a8 = puStack_118;
          uStack_b0 = 0;
          do {
            bVar5 = Enumerator_object___MoveNext
                              ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__MoveNext__);
            pUVar4 = pUStack_a0;
            if (!bVar5) {
              Enumerator_object___Dispose
                        ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__Dispose__);
              return pvVar7;
            }
            if (pUStack_a0 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            for (iVar13 = 0;
                iVar6 = CompositeCollider2D__get_pathCount
                                  ((UnityEngine_CompositeCollider2D *)pUVar4,(void *)0x0),
                iVar13 < iVar6; iVar13 = iVar13 + 1) {
              self_09 = (void *)object_new(_List_Vector2__TypeInfo);
              List_Vector2____ctor(self_09,_MI_List_Vector2___ctor__);
              iVar6 = CompositeCollider2D__GetPath
                                ((UnityEngine_CompositeCollider2D *)pUVar4,iVar13,self_09,
                                 (void *)0x0);
              if (self_09 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null(iVar6);
              }
              UVar17 = List_Vector2___get_Item(self_09,2,_MI_List_Vector2__get_Item__);
              item_00.m_XMin = TilingTileset__Rnd(self_10,UVar17.x,a2_03);
              UVar17 = List_Vector2___get_Item(self_09,0,_MI_List_Vector2__get_Item__);
              fVar14 = TilingTileset__Rnd(self_11,UVar17.y,a2_04);
              UVar17 = List_Vector2___get_Item(self_09,0,_MI_List_Vector2__get_Item__);
              UVar18 = List_Vector2___get_Item(self_09,2,_MI_List_Vector2__get_Item__);
              fVar15 = TilingTileset__Rnd(self_12,UVar17.x - UVar18.x,a2_05);
              UVar17 = List_Vector2___get_Item(self_09,2,_MI_List_Vector2__get_Item__);
              UVar18 = List_Vector2___get_Item(self_09,0,_MI_List_Vector2__get_Item__);
              fVar16 = TilingTileset__Rnd(self_13,UVar17.y - UVar18.y,a2_06);
              lVar2 = _MI_List_Rect__Add__;
              if (pvVar7 == (void *)0x0) {
LAB_076bac5c:
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              lVar12 = *(long *)((long)pvVar7 + 0x10);
              *(int *)((long)pvVar7 + 0x1c) = *(int *)((long)pvVar7 + 0x1c) + 1;
              if (lVar12 == 0) goto LAB_076bac5c;
              item_00.m_YMin = fVar14 + fVar16;
              uVar1 = *(uint *)((long)pvVar7 + 0x18);
              item_00.m_Width = fVar15 * 100.0;
              item_00.m_Height = fVar16 * 100.0;
              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
                *(uint *)((long)pvVar7 + 0x18) = uVar1 + 1;
                *(float *)(lVar12 + 0x20) = item_00.m_XMin;
                *(float *)(lVar12 + 0x24) = item_00.m_YMin;
                *(float *)(lVar12 + 0x28) = item_00.m_Width;
                *(float *)(lVar12 + 0x2c) = item_00.m_Height;
              }
              else {
                List_Rect___AddWithResize
                          (pvVar7,item_00,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          } while( true );
        }
        pUVar8 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
        GameObject___ctor(pUVar8,_STR__Composite_Collider__Horizontal__,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pUVar9 = GameObject__get_transform(pUVar8,(void *)0x0);
        if (parent == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pUVar10 = GameObject__get_transform(parent,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Transform__SetParent(pUVar9,pUVar10,true,(void *)0x0);
        pUVar9 = GameObject__get_transform(pUVar8,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Transform__set_localPosition
                  (pUVar9,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
        self_05 = GameObject__AddComponent_object_(pUVar8,_MI_AddComponent_CompositeCollider2D___);
        if (self_05 == (UnityEngine_CompositeCollider2D *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        CompositeCollider2D__set_generationType(self_05,1,(void *)0x0);
        self_06 = Component__GetComponent_object_
                            ((UnityEngine_Component *)self_05,_MI_GetComponent_Rigidbody2D___);
        if (self_06 == (UnityEngine_Rigidbody2D *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Rigidbody2D__set_bodyType(self_06,2,(void *)0x0);
        lVar2 = _MI_List_CompositeCollider2D__Add__;
        lVar12 = *(long *)((long)colliders + 0x10);
        *(int *)((long)colliders + 0x1c) = *(int *)((long)colliders + 0x1c) + 1;
        if (lVar12 == 0) {
LAB_076bac6c:
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        uVar1 = *(uint *)((long)colliders + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)((long)colliders + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = self_05;
          write_barrier(puVar11,self_05);
        }
        else {
          List_object___AddWithResize
                    (colliders,self_05,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
          ;
        }
        if (pUVar3 == (UnityEngine_CompositeCollider2D *)0x0) goto LAB_076bac6c;
        List_Rect___GetEnumerator(pUVar3,_MI_List_Rect__GetEnumerator__);
        puStack_e8 = puStack_118;
        uStack_f0 = 0;
        UStack_d8 = UStack_108;
        pUStack_e0 = pUStack_110;
        while (bVar5 = Enumerator_Rect___MoveNext((int)&uStack_f0,_MI_Enumerator_Rect__MoveNext__),
              UVar17 = UStack_d8, pUVar3 = pUStack_e0, bVar5) {
          self_07 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
          GameObject___ctor(self_07,_STR__Box_,(void *)0x0);
          if (self_07 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pUVar9 = GameObject__get_transform(self_07,(void *)0x0);
          pUVar10 = GameObject__get_transform(pUVar8,(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          Transform__SetParent(pUVar9,pUVar10,true,(void *)0x0);
          pUVar9 = GameObject__get_transform(self_07,(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          value.z = 0.0;
          value._0_8_ = pUVar3;
          Transform__set_localPosition(pUVar9,value,(void *)0x0);
          self_08 = GameObject__AddComponent_object_(self_07,_MI_AddComponent_BoxCollider2D___);
          if (self_08 == (UnityEngine_Collider2D *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          Collider2D__set_compositeOperation(self_08,1,(void *)0x0);
          BoxCollider2D__set_size((UnityEngine_BoxCollider2D *)self_08,UVar17,(void *)0x0);
        }
        Enumerator_Rect___Dispose((int)&uStack_f0,_MI_Enumerator_Rect__Dispose__);
        CompositeCollider2D__GenerateGeometry(self_05,(void *)0x0);
        CompositeCollider2D__get_pathCount(self_05,(void *)0x0);
        puStack_118 = &uStack_f0;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b9b10 VampireSurvivors.Objects.TilingTileset$$MergeVertical

/* WARNING: Removing unreachable block (ram,0x076b9f68) */
/* WARNING: Removing unreachable block (ram,0x076ba060) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * TilingTileset__MergeVertical
                 (VampireSurvivors_Objects_TilingTileset *self,void *groupedRects,
                 UnityEngine_GameObject *parent,void *a3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  UnityEngine_Vector2 value;
  bool bVar4;
  void *pvVar5;
  void *pvVar6;
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_CompositeCollider2D *self_01;
  UnityEngine_Rigidbody2D *self_02;
  undefined8 *puVar9;
  UnityEngine_GameObject *self_03;
  UnityEngine_Collider2D *self_04;
  long lVar10;
  UnityEngine_Vector3 value_00;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  void *pvStack_e0;
  UnityEngine_Vector2 UStack_d8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  void *pvStack_b0;
  UnityEngine_Vector2 UStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  void *pvStack_90;
  
  if ((bRam000000000864fb9b & 1) == 0) {
    init_metadata(&MI_GetComponent_Rigidbody2D___);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___get_Values__);
    init_metadata(&MI_Enumerator_Vector2__List_Rect___Dispose__);
    init_metadata(&MI_Enumerator_Rect__Dispose__);
    init_metadata(&MI_Enumerator_Vector2__List_Rect___MoveNext__);
    init_metadata(&MI_Enumerator_Rect__MoveNext__);
    init_metadata(&MI_Enumerator_Rect__get_Current__);
    init_metadata(&MI_Enumerator_Vector2__List_Rect___get_Current__);
    init_metadata(&MI_AddComponent_BoxCollider2D___);
    init_metadata(&MI_AddComponent_CompositeCollider2D___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_CompositeCollider2D__Add__);
    init_metadata(&MI_List_Rect__GetEnumerator__);
    init_metadata(&MI_List_CompositeCollider2D___ctor__);
    init_metadata(&List_CompositeCollider2D__TypeInfo);
    init_metadata(&MI_ValueCollection_Vector2__List_Rect___GetEnumerator__);
    init_metadata(&STR__Composite_Collider__Vertical__);
    init_metadata(&STR__Box_);
    bRam000000000864fb9b = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  pvStack_90 = (void *)0x0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  UStack_a8.x = 0.0;
  UStack_a8.y = 0.0;
  pvStack_b0 = (void *)0x0;
  pvVar5 = (void *)object_new(_List_CompositeCollider2D__TypeInfo);
  List_object____ctor(pvVar5,_MI_List_CompositeCollider2D___ctor__);
  if ((groupedRects == (void *)0x0) ||
     (pvVar6 = Dictionary_Vector2__object___get_Values
                         (groupedRects,_MI_Dictionary_Vector2__List_Rect___get_Values__),
     pvVar6 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  ValueCollection_Vector2__object___GetEnumerator
            (pvVar6,_MI_ValueCollection_Vector2__List_Rect___GetEnumerator__);
  pvStack_90 = pvStack_e0;
  while( true ) {
    uVar3 = uStack_f0;
    bVar4 = Enumerator_Vector2__object___MoveNext
                      ((int)&uStack_a0,_MI_Enumerator_Vector2__List_Rect___MoveNext__);
    pvVar6 = pvStack_90;
    if (!bVar4) {
      pvVar5 = (void *)func_0x07bc564c(&UNK_08125000,&uStack_a0);
      return pvVar5;
    }
    self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_00,_STR__Composite_Collider__Vertical__,(void *)0x0);
    if (self_00 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pUVar7 = GameObject__get_transform(self_00,(void *)0x0);
    if (parent == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pUVar8 = GameObject__get_transform(parent,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    Transform__SetParent(pUVar7,pUVar8,true,(void *)0x0);
    pUVar7 = GameObject__get_transform(self_00,(void *)0x0);
    if (cRam000000000862ed10 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed10 = '\x01';
    }
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    Transform__set_localPosition
              (pUVar7,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
    self_01 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_CompositeCollider2D___);
    if (self_01 == (UnityEngine_CompositeCollider2D *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    CompositeCollider2D__set_generationType(self_01,1,(void *)0x0);
    self_02 = Component__GetComponent_object_
                        ((UnityEngine_Component *)self_01,_MI_GetComponent_Rigidbody2D___);
    if (self_02 == (UnityEngine_Rigidbody2D *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    Rigidbody2D__set_bodyType(self_02,2,(void *)0x0);
    lVar2 = _MI_List_CompositeCollider2D__Add__;
    if (pvVar5 == (void *)0x0) break;
    lVar10 = *(long *)((long)pvVar5 + 0x10);
    *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
    if (lVar10 == 0) break;
    uVar1 = *(uint *)((long)pvVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
      *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
      puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
      *puVar9 = self_01;
      write_barrier(puVar9,self_01);
    }
    else {
      List_object___AddWithResize
                (pvVar5,self_01,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
    if (pvVar6 == (void *)0x0) break;
    List_Rect___GetEnumerator(pvVar6,_MI_List_Rect__GetEnumerator__);
    uStack_f0 = 0;
    puStack_b8 = puStack_e8;
    uStack_c0 = uVar3;
    UStack_a8 = UStack_d8;
    pvStack_b0 = pvStack_e0;
    while (bVar4 = Enumerator_Rect___MoveNext((int)&uStack_c0,_MI_Enumerator_Rect__MoveNext__),
          value = UStack_a8, pvVar6 = pvStack_b0, bVar4) {
      self_03 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
      GameObject___ctor(self_03,_STR__Box_,(void *)0x0);
      if (self_03 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pUVar7 = GameObject__get_transform(self_03,(void *)0x0);
      pUVar8 = GameObject__get_transform(self_00,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Transform__SetParent(pUVar7,pUVar8,true,(void *)0x0);
      pUVar7 = GameObject__get_transform(self_03,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      value_00.z = 0.0;
      value_00._0_8_ = pvVar6;
      Transform__set_localPosition(pUVar7,value_00,(void *)0x0);
      self_04 = GameObject__AddComponent_object_(self_03,_MI_AddComponent_BoxCollider2D___);
      if (self_04 == (UnityEngine_Collider2D *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Collider2D__set_compositeOperation(self_04,1,(void *)0x0);
      BoxCollider2D__set_size((UnityEngine_BoxCollider2D *)self_04,value,(void *)0x0);
    }
    Enumerator_Rect___Dispose((int)&uStack_c0,_MI_Enumerator_Rect__Dispose__);
    CompositeCollider2D__GenerateGeometry(self_01,(void *)0x0);
    puStack_e8 = &uStack_c0;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cae0a0 MathUtils$$GetOverlapX

float MathUtils__GetOverlapX(BaseBody *body1,BaseBody *body2,bool overlapOnly,float bias,void *a4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((body1 != (BaseBody *)0x0) &&
     (fVar2 = (float)(*body1->klass->vt_deltaAbsX)(body1,body1->klass->mi_deltaAbsX),
     body2 != (BaseBody *)0x0)) {
    fVar3 = (float)(*body2->klass->vt_deltaAbsX)(body2,body2->klass->mi_deltaAbsX);
    fVar4 = body1->_dx;
    fVar5 = body2->_dx;
    if ((fVar4 == 0.0) && (fVar5 == 0.0)) {
      body1->_embedded = true;
      body2->_embedded = true;
      fVar2 = 0.0;
    }
    else {
      fVar3 = fVar2 + fVar3 + bias;
      if (fVar4 <= fVar5) {
        fVar2 = 0.0;
        if ((fVar4 < fVar5) &&
           (((fVar4 = ((body1->_position).x - (body2->_size).x) - (body2->_position).x,
             -fVar4 <= fVar3 || (overlapOnly)) &&
            (((byte)(body1->_checkCollision)._data >> 2 & 1) != 0)))) {
          uVar1 = (body2->_checkCollision)._data;
          if ((uVar1 & 8) != 0) {
            fVar2 = fVar4;
          }
          if (((uVar1 >> 3 & 1) != 0) && (!overlapOnly)) {
            if (body2->_physicsType == 1) {
              ArcadeBodyCollision__set_left
                        ((ArcadeBodyCollision)((int)body1 + 0xa4),true,(void *)0x0);
            }
            fVar2 = fVar4;
            if (body1->_physicsType == 1) {
              ArcadeBodyCollision__set_right
                        ((ArcadeBodyCollision)((int)body2 + 0xa4),true,(void *)0x0);
            }
          }
        }
      }
      else {
        fVar4 = ((body1->_position).x + (body1->_size).x) - (body2->_position).x;
        fVar2 = 0.0;
        if (((fVar4 <= fVar3) || (overlapOnly)) &&
           (((byte)(body1->_checkCollision)._data >> 3 & 1) != 0)) {
          uVar1 = (body2->_checkCollision)._data;
          if ((uVar1 & 4) != 0) {
            fVar2 = fVar4;
          }
          if (((uVar1 >> 2 & 1) != 0) && (!overlapOnly)) {
            if (body2->_physicsType == 1) {
              ArcadeBodyCollision__set_right
                        ((ArcadeBodyCollision)((int)body1 + 0xa4),true,(void *)0x0);
            }
            fVar2 = fVar4;
            if (body1->_physicsType == 1) {
              ArcadeBodyCollision__set_left
                        ((ArcadeBodyCollision)((int)body2 + 0xa4),true,(void *)0x0);
            }
          }
        }
      }
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cae23c MathUtils$$GetOverlapY

float MathUtils__GetOverlapY(BaseBody *body1,BaseBody *body2,bool overlapOnly,float bias,void *a4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((body1 != (BaseBody *)0x0) &&
     (fVar2 = (float)(*body1->klass->vt_deltaAbsY)(body1,body1->klass->mi_deltaAbsY),
     body2 != (BaseBody *)0x0)) {
    fVar3 = (float)(*body2->klass->vt_deltaAbsY)(body2,body2->klass->mi_deltaAbsY);
    fVar4 = body1->_dy;
    fVar5 = body2->_dy;
    if ((fVar4 == 0.0) && (fVar5 == 0.0)) {
      body1->_embedded = true;
      body2->_embedded = true;
      fVar2 = 0.0;
    }
    else {
      fVar3 = fVar2 + fVar3 + bias;
      if (fVar4 <= fVar5) {
        fVar2 = 0.0;
        if ((fVar4 < fVar5) &&
           (((fVar4 = (body1->_position).y - ((body2->_position).y + (body2->_size).y),
             -fVar4 <= fVar3 || (overlapOnly)) && (((body1->_checkCollision)._data & 1) != 0)))) {
          uVar1 = (body2->_checkCollision)._data;
          if ((uVar1 & 2) != 0) {
            fVar2 = fVar4;
          }
          if (((uVar1 >> 1 & 1) != 0) && (!overlapOnly)) {
            if (body2->_physicsType == 1) {
              ArcadeBodyCollision__set_up((ArcadeBodyCollision)((int)body1 + 0xa4),true,(void *)0x0)
              ;
            }
            fVar2 = fVar4;
            if (body1->_physicsType == 1) {
              ArcadeBodyCollision__set_down
                        ((ArcadeBodyCollision)((int)body2 + 0xa4),true,(void *)0x0);
            }
          }
        }
      }
      else {
        fVar4 = ((body1->_position).y + (body1->_size).y) - (body2->_position).y;
        fVar2 = 0.0;
        if (((fVar4 <= fVar3) || (overlapOnly)) &&
           (((byte)(body1->_checkCollision)._data >> 1 & 1) != 0)) {
          uVar1 = (body2->_checkCollision)._data;
          if ((uVar1 & 1) != 0) {
            fVar2 = fVar4;
          }
          if (((uVar1 & 1) != 0) && (!overlapOnly)) {
            if (body2->_physicsType == 1) {
              ArcadeBodyCollision__set_down
                        ((ArcadeBodyCollision)((int)body1 + 0xa4),true,(void *)0x0);
            }
            fVar2 = fVar4;
            if (body1->_physicsType == 1) {
              ArcadeBodyCollision__set_up((ArcadeBodyCollision)((int)body2 + 0xa4),true,(void *)0x0)
              ;
            }
          }
        }
      }
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cae3e0 MathUtils$$SeparateX

bool MathUtils__SeparateX(BaseBody *body1,BaseBody *body2,bool overlapOnly,float bias,void *a4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int blockedState;
  void *a1;
  void *a3;
  float ov;
  
  a3 = (void *)(ulong)overlapOnly;
  ov = MathUtils__GetOverlapX(body1,body2,overlapOnly,bias,a4);
  if ((body1 != (BaseBody *)0x0) && (body2 != (BaseBody *)0x0)) {
    iVar1 = body1->_physicsType;
    iVar2 = body2->_physicsType;
    if (((overlapOnly) || (ov == 0.0)) || (iVar1 == 1 && iVar2 == 1)) {
      if (ov == 0.0) {
        if (body1->_embedded != false) {
          return body2->_embedded != false;
        }
        return false;
      }
    }
    else {
      blockedState = ProcessX__Set(body1,body2,ov,a3);
      if ((iVar1 == 1) || (iVar2 == 1)) {
        if (iVar1 == 1) {
          ProcessX__RunImmovableBody1(blockedState,a1);
        }
        else if (iVar2 == 1) {
          ProcessX__RunImmovableBody2(blockedState,a1);
        }
      }
      else if (blockedState == 0) {
        bVar3 = ProcessX__Check((void *)0x0);
        return bVar3;
      }
    }
    return true;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05caeb40 MathUtils$$SeparateY

bool MathUtils__SeparateY(BaseBody *body1,BaseBody *body2,bool overlapOnly,float bias,void *a4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int blockedState;
  float ov;
  
  ov = MathUtils__GetOverlapY(body1,body2,overlapOnly,bias,a4);
  if ((body1 != (BaseBody *)0x0) && (body2 != (BaseBody *)0x0)) {
    iVar1 = body1->_physicsType;
    iVar2 = body2->_physicsType;
    if (((overlapOnly) || (ov == 0.0)) || (iVar1 == 1 && iVar2 == 1)) {
      if (ov == 0.0) {
        if (body1->_embedded != false) {
          return body2->_embedded != false;
        }
        return false;
      }
    }
    else {
      blockedState = ProcessY__Set(body1,body2,ov,(void *)0x0);
      if ((iVar1 == 1) || (iVar2 == 1)) {
        if (iVar1 == 1) {
          ProcessY__RunImmovableBody1(blockedState,(void *)0x0);
        }
        else if (iVar2 == 1) {
          ProcessY__RunImmovableBody2(blockedState,(void *)0x0);
        }
      }
      else if (blockedState < 1) {
        bVar3 = ProcessY__Check((void *)0x0);
        return bVar3;
      }
    }
    return true;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cbbeac World$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World___ctor(World *self,PhaserScene *scene,ArcadeWorldConfig *config,void *a3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  ArcadeWorldDefaults_c *pAVar5;
  Array_PhaserTile *pAVar6;
  void *pvVar7;
  ProcessQueue_T_ *self_00;
  ArcadeWorldDefaults *self_01;
  List_System_Text_RegularExpressions_Group *self_02;
  RBush *self_03;
  ArcadeWorldConfig *a2;
  double dVar8;
  UnityEngine_Vector2 UVar9;
  
  a2 = config;
  if ((bRam000000000863610c & 1) == 0) {
    init_metadata(&ArcadeWorldDefaults_TypeInfo);
    init_metadata(&MI_Dictionary_Group__RBush___ctor__);
    init_metadata(&Dictionary_Group__RBush__TypeInfo);
    init_metadata(&MI_HashSet_Body___ctor__);
    init_metadata(&MI_HashSet_BaseBody___ctor__);
    init_metadata(&HashSet_Body__TypeInfo);
    init_metadata(&HashSet_BaseBody__TypeInfo);
    init_metadata(&MI_List_Group___ctor__);
    init_metadata(&List_Group__TypeInfo);
    init_metadata(&PhaserTile___TypeInfo);
    init_metadata(&MI_Method_ProcessQueue_Collider___ctor__);
    init_metadata(&ProcessQueue_Collider__TypeInfo);
    init_metadata(&RBush_TypeInfo);
    init_metadata(&MI_Stack_Body___ctor__);
    init_metadata(&Stack_Body__TypeInfo);
    init_metadata(&VSDebug_TypeInfo);
    bRam000000000863610c = 1;
  }
  uVar4 = _PhaserTile___TypeInfo;
  self->_reloadStaticTrees = true;
  self->_cullPerDelta = 0.2;
  pAVar6 = (Array_PhaserTile *)func_0x03688194(uVar4,0x400);
  self->_tileCache = pAVar6;
  write_barrier();
  EventEmitter___ctor((EventEmitter *)self,(void *)0x0);
  self->_scene = scene;
  write_barrier(&self->_scene,scene);
  pvVar7 = (void *)object_new(_HashSet_Body__TypeInfo);
  HashSet_object____ctor(pvVar7,_MI_HashSet_Body___ctor__);
  self->_bodies = pvVar7;
  write_barrier(&self->_bodies,pvVar7);
  pvVar7 = (void *)object_new(_Stack_Body__TypeInfo);
  Stack_object____ctor(pvVar7,_MI_Stack_Body___ctor__);
  self->_spareBodies = pvVar7;
  write_barrier(&self->_spareBodies,pvVar7);
  pvVar7 = (void *)object_new(_HashSet_Body__TypeInfo);
  HashSet_object____ctor(pvVar7,_MI_HashSet_Body___ctor__);
  self->_staticBodies = pvVar7;
  write_barrier(&self->_staticBodies,pvVar7);
  pvVar7 = (void *)object_new(_HashSet_BaseBody__TypeInfo);
  HashSet_object____ctor(pvVar7,_MI_HashSet_BaseBody___ctor__);
  self->_pendingAdd = pvVar7;
  write_barrier(&self->_pendingAdd,pvVar7);
  pvVar7 = (void *)object_new(_HashSet_BaseBody__TypeInfo);
  HashSet_object____ctor(pvVar7,_MI_HashSet_BaseBody___ctor__);
  self->_pendingDestroy = pvVar7;
  write_barrier(&self->_pendingDestroy,pvVar7);
  self_00 = (ProcessQueue_T_ *)object_new(_ProcessQueue_Collider__TypeInfo);
  ProcessQueue_object____ctor(self_00,_MI_Method_ProcessQueue_Collider___ctor__);
  self->_colliders = self_00;
  write_barrier(&self->_colliders,self_00);
  self->_config = config;
  write_barrier(&self->_config,config);
  if (config != (ArcadeWorldConfig *)0x0) {
    UVar9 = float2__op_Implicit(config->_gravity,(void *)0x0);
    self->_gravity = UVar9;
    self->_bounds = config->_bounds;
    write_barrier();
    self->_checkCollision = config->_checkCollision;
    write_barrier();
    iVar1 = config->_fps;
    dVar8 = config->_timeScale;
    self->_elapsed = 0.0;
    pAVar5 = ArcadeWorldDefaults_TypeInfo;
    self->_stepsLastFrame = 0;
    self->_timeScale = dVar8;
    self->_fps = iVar1;
    dVar8 = 1.0 / (double)iVar1;
    self->_fixedStep = config->_fixedStep;
    self->_frameTime = dVar8;
    self->_frameTimeMS = dVar8 * 1000.0;
    dVar8 = config->_tileBias;
    self->OVERLAP_BIAS = (float)config->_overlapBias;
    self->TILE_BIAS = (float)dVar8;
    bVar2 = config->_forceX;
    bVar3 = config->_isPaused;
    self->_total = 0;
    self->_forceX = bVar2;
    self->_isPaused = bVar3;
    self_01 = (ArcadeWorldDefaults *)object_new(pAVar5);
    self_01->_debugShowStaticBody = true;
    self_01->_debugShowVelocity = true;
    self_01->_velocityDebugColor = 0xff00;
    self_01->_bodyDebugColor = 0xff00ff;
    self_01->_staticBodyDebugColor = 0xff;
    Object___ctor(self_01,(void *)0x0);
    self->_defaults = self_01;
    write_barrier(&self->_defaults,self_01);
    uVar4 = _List_Group__TypeInfo;
    bVar2 = config->_useTree;
    self->_maxEntries = config->_maxEntries;
    self->_useTree = bVar2;
    self_02 = (List_System_Text_RegularExpressions_Group *)object_new(uVar4);
    List_object____ctor(self_02,_MI_List_Group___ctor__);
    self->_groupsWithRTrees = self_02;
    write_barrier(&self->_groupsWithRTrees,self_02);
    pvVar7 = (void *)object_new(_Dictionary_Group__RBush__TypeInfo);
    Dictionary_object__object____ctor(pvVar7,_MI_Dictionary_Group__RBush___ctor__);
    self->_groupRTrees = pvVar7;
    write_barrier(&self->_groupRTrees,pvVar7);
    iVar1 = self->_maxEntries;
    self_03 = (RBush *)object_new(RBush_TypeInfo);
    RBush___ctor(self_03,iVar1,a2);
    self->_staticTree = self_03;
    write_barrier(&self->_staticTree,self_03);
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    VSDebug__Init((void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 05cc310c World$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World___cctor(void *a0)

{
  System_String *pSVar1;
  Unity_Profiling_ProfilerCategory UVar2;
  ushort uVar3;
  uint uVar4;
  
  if ((bRam0000000008636130 & 1) == 0) {
    init_metadata(&World_TypeInfo);
    init_metadata(&STR__World_postUpdate_drawDebug_);
    init_metadata(&STR__World_add_);
    init_metadata(&STR__World_postUpdate_);
    init_metadata(&STR__World_collideSpriteVsTilemapLayer_);
    init_metadata(&STR__World_update_preUpdate_);
    init_metadata(&STR__World_SeparateTile_);
    init_metadata(&STR__World_update_separate_);
    init_metadata(&STR__World_update_colliders_);
    init_metadata(&STR__World_update_intersects_);
    init_metadata(&STR__World_collideSpriteVsTilesHandler_callb);
    init_metadata(&STR__World_postUpdate_bodyDestruction_);
    init_metadata(&STR__World_update_);
    init_metadata(&STR__World_update_separateCircle_);
    init_metadata(&STR__World_collideSpriteVsTilemapLayerFast_);
    init_metadata(&STR__World_enableBody_);
    init_metadata(&STR__World_step_);
    init_metadata(&STR__World_update_separateCircle_sqrRt_);
    bRam0000000008636130 = 1;
  }
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_enableBody_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->_markerEnableBody).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_add_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->MarkerAdd).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_update_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_updateMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_update_preUpdate_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_preUpdateMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_update_colliders_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_collidersMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_step_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_stepMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_postUpdate_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_postUpdateMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_postUpdate_drawDebug_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_drawDebugMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_postUpdate_bodyDestruction_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_bodyDestructionMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_update_separate_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_separateMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_update_separateCircle_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_separateCircleMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_update_separateCircle_sqrRt_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_separateCircleSqrRtMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_update_intersects_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_intersectsMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_collideSpriteVsTilemapLayer_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_spriteVsTilemapMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_collideSpriteVsTilemapLayerFast_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_spriteVsTilemapFastMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_collideSpriteVsTilesHandler_callb;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_spriteVsTilemapCallbacksMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  UVar2 = ProfilerCategory__get_Physics((void *)0x0);
  pSVar1 = _STR__World_SeparateTile_;
  uVar3 = ProfilerCategory__op_Implicit(UVar2,(void *)0x0);
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar1,uVar3,0,0,(void *)0x0);
  (World_TypeInfo->statics->s_separateTileMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  return;
}


