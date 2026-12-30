//@@ 074ecb30 VampireSurvivors.ColliderLayer$$ConvertToPhaserObjects

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * ColliderLayer__ConvertToPhaserObjects(VampireSurvivors_ColliderLayer *self,void *a1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  Body_c *pBVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  UnityEngine_GameObject *pUVar8;
  void *pvVar9;
  ArcadeSprite *pAVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Transform *pUVar14;
  Body *pBVar15;
  UnityEngine_Object *pUVar16;
  List_int *pLVar17;
  void *self_01;
  List_UnityEngine_GameObject *self_02;
  void *extraout_x1;
  Array_int *pAVar18;
  long lVar19;
  undefined8 *puVar20;
  Array_UnityEngine_GameObject *pAVar21;
  uint uVar22;
  UnityEngine_Component *pUVar23;
  BaseBody *pBVar24;
  float fVar25;
  UnityEngine_Vector2 UVar26;
  undefined8 uStack_78;
  undefined8 uStack_68;
  
  if ((bRam000000000864ee1b & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_GetComponent_SuperCustomProperties___);
    init_metadata(&MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___Add__);
    init_metadata(&MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___ContainsKey__);
    init_metadata(&MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite____ctor__);
    init_metadata(&MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__);
    init_metadata(&Dictionary_TiledCollisionLayer__List_ArcadeSprite___TypeInfo);
    init_metadata(&MI_GetComponentsInChildren_BoxCollider2D___);
    init_metadata(&MI_GetComponentsInChildren_CircleCollider2D___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_int__Add__);
    init_metadata(&MI_List_GameObject__Add__);
    init_metadata(&MI_List_ArcadeSprite__Add__);
    init_metadata(&MI_List_int___ctor__);
    init_metadata(&MI_List_ArcadeSprite___ctor__);
    init_metadata(&List_int__TypeInfo);
    init_metadata(&List_ArcadeSprite__TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__PhaserCollider__Rect__);
    init_metadata(&STR__IgnoreProjectiles_);
    init_metadata(&STR__PlayerWall_);
    bRam000000000864ee1b = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_TiledCollisionLayer__List_ArcadeSprite___TypeInfo,a1);
  Dictionary_Int32Enum__object____ctor
            (self_00,_MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite____ctor__);
  pUVar8 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
     (pvVar9 = GameObject__GetComponentsInChildren_object_
                         (pUVar8,_MI_GetComponentsInChildren_BoxCollider2D___),
     pvVar9 != (void *)0x0)) {
    if (*(int *)((long)pvVar9 + 0x18) < 1) {
      pUVar8 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
      if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
         (pvVar9 = GameObject__GetComponentsInChildren_object_
                             (pUVar8,_MI_GetComponentsInChildren_CircleCollider2D___),
         pvVar9 != (void *)0x0)) {
        uVar7 = *(uint *)((long)pvVar9 + 0x18);
        if (0 < (int)uVar7) {
          uVar22 = 0;
          do {
            if (uVar7 <= uVar22) goto LAB_074ed54c;
            pUVar23 = *(UnityEngine_Component **)((long)pvVar9 + (long)(int)uVar22 * 8 + 0x20);
            pUVar8 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
            GameObject___ctor(pUVar8,_STR__PhaserCollider__Rect__,(void *)0x0);
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pAVar10 = RenderingExtensions__AddArcadeSprite
                                (pUVar8,(UnityEngine_Vector2)0x0,(System_String *)0x0,
                                 (System_String *)0x0,true,(void *)0x0);
            if (((((pAVar10 == (ArcadeSprite *)0x0) ||
                  (pUVar11 = ArcadeSprite__get_Rend(pAVar10,(void *)0x0),
                  pUVar11 == (UnityEngine_SpriteRenderer *)0x0)) ||
                 (pUVar12 = Component__get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0),
                 pUVar12 == (UnityEngine_GameObject *)0x0)) ||
                ((GameObject__SetActive(pUVar12,false,(void *)0x0),
                 pUVar8 == (UnityEngine_GameObject *)0x0 ||
                 (pUVar13 = GameObject__get_transform(pUVar8,(void *)0x0),
                 pUVar23 == (UnityEngine_Component *)0x0)))) ||
               (pUVar14 = Component__get_transform(pUVar23,(void *)0x0),
               pUVar13 == (UnityEngine_Transform *)0x0)) goto LAB_074ed520;
            Transform__SetParent(pUVar13,pUVar14,false,(void *)0x0);
            pBVar24 = pAVar10->body;
            fVar25 = CircleCollider2D__get_radius
                               ((UnityEngine_CircleCollider2D *)pUVar23,(void *)0x0);
            if (pBVar24 == (BaseBody *)0x0) goto LAB_074ed520;
            (*pBVar24->klass->vt_setCircle)
                      (fVar25 * 100.0,pBVar24,0,0,0,pBVar24->klass->mi_setCircle);
            pBVar15 = (Body *)pAVar10->body;
            if (pBVar15 == (Body *)0x0) goto LAB_074ed520;
            pBVar15->_immovable = true;
            pBVar15->_physicsType = 1;
            pBVar4 = Body_TypeInfo;
            bVar1 = pBVar15->klass->field_0x130;
            pBVar15->_enable = true;
            bVar2 = pBVar4->field_0x130;
            if ((bVar1 < bVar2) ||
               (*(Body_c **)(*(long *)&pBVar15->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pBVar4
               )) goto LAB_074ed520;
            Body__setFriction(pBVar15,0.0,0.0,(void *)0x0);
            pUVar16 = Component__GetComponent_object_
                                (pUVar23,_MI_GetComponent_SuperCustomProperties___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init(Object_TypeInfo);
            }
            bVar6 = Object__op_Inequality(pUVar16,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar6) {
              if (pUVar16 == (UnityEngine_Object *)0x0) goto LAB_074ed520;
              bVar6 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                (*(void **)&pUVar16[1].field_0x8,_STR__PlayerWall_,(void *)0x0);
              uVar7 = (uint)bVar6;
              bVar6 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                (*(void **)&pUVar16[1].field_0x8,_STR__IgnoreProjectiles_,
                                 (void *)0x0);
              if (bVar6) {
                pLVar17 = (List_int *)object_new(_List_int__TypeInfo);
                List_int____ctor(pLVar17,_MI_List_int___ctor__);
                lVar5 = _MI_List_int__Add__;
                if (pLVar17 == (List_int *)0x0) goto LAB_074ed520;
                pAVar18 = pLVar17->_items;
                pLVar17->_version = pLVar17->_version + 1;
                if (pAVar18 == (Array_int *)0x0) goto LAB_074ed520;
                uVar3 = pLVar17->_size;
                if (uVar3 < (uint)pAVar18->length) {
                  pLVar17->_size = uVar3 + 1;
                  pAVar18->items[(int)uVar3] = 0;
                }
                else {
                  List_int___AddWithResize
                            (pLVar17,0,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70))
                  ;
                }
                pAVar10->flags = pLVar17;
                write_barrier(&pAVar10->flags,pLVar17);
              }
            }
            else {
              uVar7 = 0;
            }
            if ((self_00 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) ||
               (self_01 = Dictionary_Int32Enum__object___get_Item
                                    (self_00,uVar7,
                                     _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__
                                    ), lVar5 = _MI_List_ArcadeSprite__Add__, self_01 == (void *)0x0)
               ) goto LAB_074ed520;
            lVar19 = *(long *)((long)self_01 + 0x10);
            *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
            if (lVar19 == 0) goto LAB_074ed520;
            uVar7 = *(uint *)((long)self_01 + 0x18);
            if (uVar7 < *(uint *)(lVar19 + 0x18)) {
              *(uint *)((long)self_01 + 0x18) = uVar7 + 1;
              puVar20 = (undefined8 *)(lVar19 + (long)(int)uVar7 * 8 + 0x20);
              *puVar20 = pAVar10;
              write_barrier(puVar20,pAVar10);
            }
            else {
              List_object___AddWithResize
                        (self_01,pAVar10,
                         *(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            Object__Destroy((UnityEngine_Object *)pUVar23,(void *)0x0);
            lVar5 = _MI_List_GameObject__Add__;
            self_02 = self->_allGeneratedObjects;
            if (self_02 == (List_UnityEngine_GameObject *)0x0) goto LAB_074ed520;
            pAVar21 = self_02->_items;
            self_02->_version = self_02->_version + 1;
            if (pAVar21 == (Array_UnityEngine_GameObject *)0x0) goto LAB_074ed520;
            uVar7 = self_02->_size;
            if (uVar7 < (uint)pAVar21->length) {
              self_02->_size = uVar7 + 1;
              pAVar21->items[(int)uVar7] = pUVar8;
              write_barrier(pAVar21->items + (int)uVar7,pUVar8);
            }
            else {
              List_object___AddWithResize
                        (self_02,pUVar8,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70)
                        );
            }
            uVar7 = *(uint *)((long)pvVar9 + 0x18);
            uVar22 = uVar22 + 1;
          } while ((int)uVar22 < (int)uVar7);
        }
        return self_00;
      }
    }
    else {
      if (*(int *)((long)pvVar9 + 0x18) == 0) {
LAB_074ed54c:
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      pUVar23 = *(UnityEngine_Component **)((long)pvVar9 + 0x20);
      pUVar8 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
      GameObject___ctor(pUVar8,_STR__PhaserCollider__Rect__,(void *)0x0);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pAVar10 = RenderingExtensions__AddArcadeSprite
                          (pUVar8,(UnityEngine_Vector2)0x0,(System_String *)0x0,(System_String *)0x0
                           ,true,(void *)0x0);
      if ((((pAVar10 != (ArcadeSprite *)0x0) &&
           (pUVar11 = ArcadeSprite__get_Rend(pAVar10,(void *)0x0),
           pUVar11 != (UnityEngine_SpriteRenderer *)0x0)) &&
          (pUVar12 = Component__get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0),
          pUVar12 != (UnityEngine_GameObject *)0x0)) &&
         (((GameObject__SetActive(pUVar12,false,(void *)0x0),
           pUVar8 != (UnityEngine_GameObject *)0x0 &&
           (pUVar13 = GameObject__get_transform(pUVar8,(void *)0x0),
           pUVar23 != (UnityEngine_Component *)0x0)) &&
          (pUVar14 = Component__get_transform(pUVar23,(void *)0x0),
          pUVar13 != (UnityEngine_Transform *)0x0)))) {
        Transform__SetParent(pUVar13,pUVar14,false,(void *)0x0);
        pBVar24 = pAVar10->body;
        UVar26 = BoxCollider2D__get_size((UnityEngine_BoxCollider2D *)pUVar23,(void *)0x0);
        uStack_68 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_68,UVar26.x * 100.0,_MI_Nullable_float___ctor__);
        UVar26 = BoxCollider2D__get_size((UnityEngine_BoxCollider2D *)pUVar23,(void *)0x0);
        uStack_78 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_78,UVar26.y * 100.0,_MI_Nullable_float___ctor__);
        if (pBVar24 != (BaseBody *)0x0) {
          (*pBVar24->klass->vt_setSize)(pBVar24,uStack_68,uStack_78,1,pBVar24->klass->mi_setSize);
          pBVar15 = (Body *)pAVar10->body;
          if (pBVar15 != (Body *)0x0) {
            pBVar15->_immovable = true;
            pBVar15->_enable = true;
            pBVar4 = Body_TypeInfo;
            bVar1 = pBVar15->klass->field_0x130;
            pBVar15->_physicsType = 1;
            bVar2 = pBVar4->field_0x130;
            if ((bVar2 <= bVar1) &&
               (*(Body_c **)(*(long *)&pBVar15->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) == pBVar4
               )) {
              Body__setFriction(pBVar15,0.0,0.0,(void *)0x0);
              pUVar16 = Component__GetComponent_object_
                                  (pUVar23,_MI_GetComponent_SuperCustomProperties___);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                rt_class_init(Object_TypeInfo);
              }
              bVar6 = Object__op_Inequality(pUVar16,(UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar6) {
                if (pUVar16 == (UnityEngine_Object *)0x0) goto LAB_074ed520;
                bVar6 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                  (*(void **)&pUVar16[1].field_0x8,_STR__PlayerWall_,(void *)0x0);
                uVar7 = (uint)bVar6;
                bVar6 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                  (*(void **)&pUVar16[1].field_0x8,_STR__IgnoreProjectiles_,
                                   (void *)0x0);
                if (bVar6) {
                  pLVar17 = (List_int *)object_new(_List_int__TypeInfo);
                  List_int____ctor(pLVar17,_MI_List_int___ctor__);
                  lVar5 = _MI_List_int__Add__;
                  if (pLVar17 == (List_int *)0x0) goto LAB_074ed520;
                  pAVar18 = pLVar17->_items;
                  pLVar17->_version = pLVar17->_version + 1;
                  if (pAVar18 == (Array_int *)0x0) goto LAB_074ed520;
                  uVar22 = pLVar17->_size;
                  if (uVar22 < (uint)pAVar18->length) {
                    pLVar17->_size = uVar22 + 1;
                    pAVar18->items[(int)uVar22] = 0;
                  }
                  else {
                    List_int___AddWithResize
                              (pLVar17,0,
                               *(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                  }
                  pAVar10->flags = pLVar17;
                  write_barrier(&pAVar10->flags,pLVar17);
                }
              }
              else {
                uVar7 = 0;
              }
              if (self_00 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                bVar6 = Dictionary_Int32Enum__object___ContainsKey
                                  (self_00,uVar7,
                                   _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___ContainsKey__
                                  );
                if (!bVar6) {
                  pvVar9 = (void *)object_new(_List_ArcadeSprite__TypeInfo);
                  List_object____ctor(pvVar9,_MI_List_ArcadeSprite___ctor__);
                  Dictionary_Int32Enum__object___Add
                            (self_00,uVar7,pvVar9,
                             _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___Add__);
                }
                pvVar9 = Dictionary_Int32Enum__object___get_Item
                                   (self_00,uVar7,
                                    _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__
                                   );
                if (pvVar9 != (void *)0x0) {
                  pvVar9 = (void *)func_0x07bc55ec(*(undefined8 *)((long)pvVar9 + 0x10));
                  return pvVar9;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_074ed520:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ed8e8 VampireSurvivors.TiledSafeSpawnArea$$Start

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TiledSafeSpawnArea__Start(VampireSurvivors_TiledSafeSpawnArea *self,void *a1)

{
  UnityEngine_Renderer *self_00;
  
  if ((bRam000000000864ee1f & 1) == 0) {
    init_metadata(&MI_GetComponent_TilemapRenderer___);
    bRam000000000864ee1f = 1;
  }
  self_00 = Component__GetComponent_object_
                      ((UnityEngine_Component *)self,_MI_GetComponent_TilemapRenderer___);
  if (self_00 != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled(self_00,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ed944 VampireSurvivors.TiledSafeSpawnArea$$RefreshData

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TiledSafeSpawnArea__RefreshData(VampireSurvivors_TiledSafeSpawnArea *self,void *a1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  Array_PhaserTile *pAVar10;
  PhaserTile *self_00;
  long lVar11;
  SuperTiled2Unity_SuperMap *pSVar12;
  long *plVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  Array_PhaserTile **ppAVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3 UVar25;
  UnityEngine_Vector3 UVar26;
  UnityEngine_BoundsInt UStack_108;
  UnityEngine_BoundsInt UStack_f0;
  UnityEngine_BoundsInt UStack_d0;
  UnityEngine_Bounds UStack_b8;
  
  if ((bRam000000000864ee20 & 1) == 0) {
    init_metadata(&PhaserTile___TypeInfo);
    init_metadata(&PhaserTile_TypeInfo);
    init_metadata(&SuperTile_TypeInfo);
    bRam000000000864ee20 = 1;
  }
  if (self->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) {
    Tilemap__get_cellBounds((UnityEngine_BoundsInt *)&UStack_b8,self->_layer,(void *)0x0);
    pSVar12 = self->_map;
    *(ulong *)&(self->_bounds).m_Position.m_Z = CONCAT44(UStack_b8.m_Extents.x,UStack_b8.m_Center.z)
    ;
    (self->_bounds).m_Position.m_X = (int)UStack_b8.m_Center.x;
    (self->_bounds).m_Position.m_Y = (int)UStack_b8.m_Center.y;
    (self->_bounds).m_Size.m_Y = (int)UStack_b8.m_Extents.y;
    (self->_bounds).m_Size.m_Z = (int)UStack_b8.m_Extents.z;
    if (pSVar12 != (SuperTiled2Unity_SuperMap *)0x0) {
      iVar21 = (self->_bounds).m_Size.m_Y;
      iVar3 = pSVar12->m_Width;
      iVar4 = pSVar12->m_Height;
      self->_width = (self->_bounds).m_Size.m_X;
      self->_height = iVar21;
      uVar6 = func_0x05cb9244(&self->_bounds,0);
      uVar7 = func_0x05cb935c(&self->_bounds,0);
      if (self->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) {
        UStack_d0._8_8_ = *(undefined8 *)&(self->_bounds).m_Position.m_Z;
        UStack_d0.m_Position.m_X = (self->_bounds).m_Position.m_X;
        UStack_d0.m_Position.m_Y = (self->_bounds).m_Position.m_Y;
        UStack_d0.m_Size.m_Y = (self->_bounds).m_Size.m_Y;
        UStack_d0.m_Size.m_Z = (self->_bounds).m_Size.m_Z;
        pvVar8 = Tilemap__GetTilesBlock(self->_layer,&UStack_d0,(void *)0x0);
        if ((self->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) &&
           (pUVar9 = Component__get_transform((UnityEngine_Component *)self->_layer,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UVar25 = Transform__get_localScale(pUVar9,(void *)0x0);
          self->_isInverse = UVar25.x < 0.0;
          if (self->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) {
            uVar20 = uVar7 >> 0x20;
            UVar25 = GridLayout__get_cellSize((UnityEngine_GridLayout *)self->_layer,(void *)0x0);
            uVar5 = _PhaserTile___TypeInfo;
            self->_cellSize = UVar25.x;
            pAVar10 = (Array_PhaserTile *)
                      func_0x03688194(UVar25.x,UVar25.y,UVar25.z,uVar5,self->_height * self->_width)
            ;
            ppAVar17 = &self->_phaserTiles;
            *ppAVar17 = pAVar10;
            write_barrier(ppAVar17,pAVar10);
            uVar15 = (uint)((ulong)uVar6 >> 0x20);
            if ((int)(uVar7 >> 0x20) < (int)uVar15) {
              iVar21 = 0;
              iVar14 = (int)uVar7;
              iVar18 = (int)uVar6;
              iVar2 = iVar14;
              if (iVar14 <= iVar18) {
                iVar2 = iVar18;
              }
              do {
                if (iVar14 < iVar18) {
                  if (pvVar8 == (void *)0x0) goto LAB_074edcbc;
                  iVar19 = 0;
                  do {
                    uVar1 = iVar21 + iVar19;
                    if (*(uint *)((long)pvVar8 + 0x18) <= uVar1) goto LAB_074edda8;
                    lVar16 = (long)(int)uVar1;
                    plVar13 = *(long **)((long)pvVar8 + lVar16 * 8 + 0x20);
                    if (plVar13 == (long *)0x0) {
LAB_074edb5c:
                      pAVar10 = *ppAVar17;
                      if (pAVar10 == (Array_PhaserTile *)0x0) goto LAB_074edcbc;
                      if ((uint)pAVar10->length <= uVar1) goto LAB_074edda8;
                      pAVar10->items[lVar16] = (PhaserTile *)0x0;
                      write_barrier(pAVar10->items + lVar16,0);
                    }
                    else {
                      if (((*(byte *)(*plVar13 + 0x130) < (byte)SuperTile_TypeInfo->field_0x130) ||
                          (*(SuperTiled2Unity_SuperTile_c **)
                            (*(long *)(*plVar13 + 200) +
                             (ulong)(byte)SuperTile_TypeInfo->field_0x130 * 8 + -8) !=
                           SuperTile_TypeInfo)) || (plVar13[0xb] == 0)) goto LAB_074edb5c;
                      lVar11 = plVar13[3];
                      pAVar10 = *ppAVar17;
                      self_00 = (PhaserTile *)object_new(PhaserTile_TypeInfo);
                      Object___ctor(self_00,(void *)0x0);
                      self_00->Index = uVar1;
                      self_00->position =
                           (Unity_Mathematics_int2)(uVar20 << 0x20 | (ulong)(uint)(iVar14 + iVar19))
                      ;
                      self_00->_data = 0xf;
                      self_00->ID = (int)lVar11;
                      if (pAVar10 == (Array_PhaserTile *)0x0) goto LAB_074edcbc;
                      lVar11 = func_0x03688228(self_00,*(undefined8 *)(*(long *)pAVar10 + 0x40));
                      if (lVar11 == 0) {
                        uVar6 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
                        throw_exc(uVar6,0);
                      }
                      if ((uint)pAVar10->length <= uVar1) goto LAB_074edda8;
                      pAVar10->items[lVar16] = self_00;
                      write_barrier(pAVar10->items + lVar16,self_00);
                    }
                    iVar19 = iVar19 + 1;
                  } while (iVar18 - iVar14 != iVar19);
                }
                uVar1 = (int)uVar20 + 1;
                uVar20 = (ulong)uVar1;
                iVar21 = iVar21 + (iVar2 - iVar14);
              } while (uVar1 != uVar15);
            }
            pAVar10 = *ppAVar17;
            if (pAVar10 != (Array_PhaserTile *)0x0) {
              uVar7 = 0;
              do {
                if ((long)pAVar10->length <= (long)uVar7) {
                  if (self->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) {
                    Tilemap__get_localBounds(&UStack_b8,self->_layer,(void *)0x0);
                    if (self->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) {
                      pUVar9 = Component__get_transform
                                         ((UnityEngine_Component *)self->_layer,(void *)0x0);
                      if (self->_isInverse == false) {
                        fVar22 = UStack_b8.m_Center.x - UStack_b8.m_Extents.x;
                        fVar23 = UStack_b8.m_Center.y - UStack_b8.m_Extents.y;
                        fVar24 = UStack_b8.m_Center.z - UStack_b8.m_Extents.z;
                      }
                      else {
                        fVar22 = UStack_b8.m_Center.x + UStack_b8.m_Extents.x;
                        fVar23 = UStack_b8.m_Center.y + UStack_b8.m_Extents.y;
                        fVar24 = UStack_b8.m_Center.z + UStack_b8.m_Extents.z;
                      }
                      if (pUVar9 != (UnityEngine_Transform *)0x0) {
                        UVar25.y = fVar23;
                        UVar25.x = fVar22;
                        UVar25.z = fVar24;
                        UVar25 = Transform__TransformPoint(pUVar9,UVar25,(void *)0x0);
                        if (self->_layer != (UnityEngine_Tilemaps_Tilemap *)0x0) {
                          pUVar9 = Component__get_transform
                                             ((UnityEngine_Component *)self->_layer,(void *)0x0);
                          if (self->_isInverse == false) {
                            UStack_b8.m_Center.x = UStack_b8.m_Center.x + UStack_b8.m_Extents.x;
                            UStack_b8.m_Center.y = UStack_b8.m_Center.y + UStack_b8.m_Extents.y;
                            UStack_b8.m_Center.z = UStack_b8.m_Center.z + UStack_b8.m_Extents.z;
                          }
                          else {
                            UStack_b8.m_Center.x = UStack_b8.m_Center.x - UStack_b8.m_Extents.x;
                            UStack_b8.m_Center.y = UStack_b8.m_Center.y - UStack_b8.m_Extents.y;
                            UStack_b8.m_Center.z = UStack_b8.m_Center.z - UStack_b8.m_Extents.z;
                          }
                          if (pUVar9 != (UnityEngine_Transform *)0x0) {
                            UVar26.y = UStack_b8.m_Center.y;
                            UVar26.x = UStack_b8.m_Center.x;
                            UVar26.z = UStack_b8.m_Center.z;
                            UVar26 = Transform__TransformPoint(pUVar9,UVar26,(void *)0x0);
                            (self->_worldBounds).x = UVar25.x;
                            (self->_worldBounds).y = UVar25.y;
                            (self->_worldBounds).z = UVar26.x;
                            (self->_worldBounds).w = UVar26.y;
                            return;
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                if ((uint)pAVar10->length <= uVar7) {
LAB_074edda8:
                    /* WARNING: Subroutine does not return */
                  throw_range();
                }
                if (pAVar10->items[uVar7] != (PhaserTile *)0x0) {
                  UStack_f0._8_8_ = *(undefined8 *)&(self->_bounds).m_Position.m_Z;
                  UStack_f0.m_Position.m_X = (self->_bounds).m_Position.m_X;
                  UStack_f0.m_Position.m_Y = (self->_bounds).m_Position.m_Y;
                  UStack_f0.m_Size.m_Y = (self->_bounds).m_Size.m_Y;
                  UStack_f0.m_Size.m_Z = (self->_bounds).m_Size.m_Z;
                  UStack_108.m_Position.m_X = 0;
                  UStack_108.m_Position.m_Z = 0;
                  UStack_108.m_Size.m_Z = 1;
                  UStack_108.m_Position.m_Y = 1 - iVar4;
                  UStack_108.m_Size.m_X = iVar3;
                  UStack_108.m_Size.m_Y = iVar4;
                  PhaserTile__updateTileFaces
                            (pAVar10->items[uVar7],pAVar10,&UStack_f0,&UStack_108,self->_isInverse,
                             (void *)0x0);
                  pAVar10 = self->_phaserTiles;
                }
                uVar7 = uVar7 + 1;
              } while (pAVar10 != (Array_PhaserTile *)0x0);
            }
          }
        }
      }
    }
  }
LAB_074edcbc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ee670 VampireSurvivors.TiledSafeSpawnArea$$IsPointWithinWorldBounds

bool TiledSafeSpawnArea__IsPointWithinWorldBounds
               (VampireSurvivors_TiledSafeSpawnArea *self,UnityEngine_Vector2 worldPosition,void *a2
               )

{
  if (((((self->_worldBounds).x <= worldPosition.x) && (worldPosition.x <= (self->_worldBounds).z))
      && ((self->_worldBounds).y <= worldPosition.y)) && (worldPosition.y <= (self->_worldBounds).w)
     ) {
    return true;
  }
  return false;
}


//@@ 074ee6b0 VampireSurvivors.TiledSafeSpawnArea$$IsTileAtPosition

bool TiledSafeSpawnArea__IsTileAtPosition
               (VampireSurvivors_TiledSafeSpawnArea *self,Unity_Mathematics_float2 worldPosition,
               int tileID,void *a3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  void *in_x3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  
  UVar8 = float2__op_Implicit(worldPosition,(void *)0x0);
  if (((((self->_worldBounds).x <= UVar8.x) && (UVar8.x <= (self->_worldBounds).z)) &&
      ((self->_worldBounds).y <= UVar8.y)) && (UVar8.y <= (self->_worldBounds).w)) {
    fVar4 = (self->data).worldpos.x;
    fVar6 = (self->data).worldpos.y;
    fVar5 = (self->data).size.x;
    fVar7 = (self->data).size.y;
    if (cRam00000000086360f4 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam00000000086360f4 = '\x01';
    }
    if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam00000000086360f4 == '\0')
       ) {
      init_metadata(&Math_TypeInfo);
      cRam00000000086360f4 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar7 = (worldPosition.y - fVar6) / fVar7;
    fVar5 = (worldPosition.x - fVar4) / fVar5;
    uVar1 = 0x8000000000000000;
    if ((float)(int)fVar7 != INFINITY) {
      uVar1 = (ulong)(uint)(int)fVar7 << 0x20;
    }
    uVar2 = 0x80000000;
    if ((float)(int)fVar5 != INFINITY) {
      uVar2 = (ulong)(uint)(int)fVar5;
    }
    bVar3 = TiledSafeSpawnArea__IsTileAtPosition
                      (self,(Unity_Mathematics_int2)(uVar1 | uVar2),tileID,in_x3);
    return bVar3;
  }
  return false;
}


//@@ 074ee5c4 VampireSurvivors.TiledSafeSpawnArea$$IsTileAtPositionWrapped

bool TiledSafeSpawnArea__IsTileAtPositionWrapped
               (VampireSurvivors_TiledSafeSpawnArea *self,Unity_Mathematics_int2 cellPos,int boundsX
               ,int boundsY,int tileID,void *a5)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  Array_PhaserTile *pAVar5;
  
  iVar3 = MathUtils__WrapInsideRange(cellPos.x - boundsX,self->_width,(void *)0x0);
  iVar4 = MathUtils__WrapInsideRange(cellPos.y - boundsY,self->_height,(void *)0x0);
  pAVar5 = self->_phaserTiles;
  bVar2 = false;
  if ((pAVar5 != (Array_PhaserTile *)0x0) && (uVar1 = iVar3 + self->_width * iVar4, -1 < (int)uVar1)
     ) {
    if (((int)uVar1 < pAVar5->length) && (pAVar5->items[uVar1] != (PhaserTile *)0x0)) {
      if (tileID == -1) {
        bVar2 = true;
      }
      else {
        bVar2 = pAVar5->items[uVar1]->ID == tileID;
      }
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}


//@@ 074ee808 VampireSurvivors.TiledSafeSpawnArea$$IsTileAtPosition

bool TiledSafeSpawnArea__IsTileAtPosition
               (VampireSurvivors_TiledSafeSpawnArea *self,Unity_Mathematics_int2 cellPos,int tileID,
               void *a3)

{
  uint uVar1;
  bool bVar2;
  Array_PhaserTile *pAVar3;
  
  pAVar3 = self->_phaserTiles;
  bVar2 = false;
  if ((pAVar3 != (Array_PhaserTile *)0x0) &&
     (uVar1 = (cellPos.x - (self->_bounds).m_Position.m_X) +
              (cellPos.y - (self->_bounds).m_Position.m_Y) * self->_width, -1 < (int)uVar1)) {
    if ((pAVar3->length <= (int)uVar1) || (pAVar3->items[uVar1] == (PhaserTile *)0x0)) {
      return false;
    }
    if (tileID == -1) {
      return true;
    }
    bVar2 = pAVar3->items[uVar1]->ID == tileID;
  }
  return bVar2;
}


//@@ 074ee874 VampireSurvivors.TiledSafeSpawnArea$$IsSafe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TiledSafeSpawnArea__IsSafe
               (VampireSurvivors_TiledSafeSpawnArea *self,UnityEngine_Vector3Int tile,void *a2)

{
  bool bVar1;
  char acStack_24 [4];
  
  if ((bRam000000000864ee23 & 1) == 0) {
    init_metadata(&MI_Dictionary_Vector3Int__bool__TryGetValue__);
    bRam000000000864ee23 = 1;
  }
  acStack_24[0] = '\0';
  if (self->_safeArea != (void *)0x0) {
    bVar1 = Dictionary_Vector3Int__bool___TryGetValue
                      (self->_safeArea,tile,acStack_24,
                       _MI_Dictionary_Vector3Int__bool__TryGetValue__);
    return bVar1 && acStack_24[0] != '\0';
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ee8f8 VampireSurvivors.WalkableArea$$Start

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WalkableArea__Start(VampireSurvivors_WalkableArea *self,void *a1)

{
  UnityEngine_Renderer *self_00;
  
  if ((bRam000000000864ee25 & 1) == 0) {
    init_metadata(&MI_GetComponent_TilemapRenderer___);
    bRam000000000864ee25 = 1;
  }
  self_00 = Component__GetComponent_object_
                      ((UnityEngine_Component *)self,_MI_GetComponent_TilemapRenderer___);
  if (self_00 != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled(self_00,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076a7078 VampireSurvivors.Objects.TilingTileset$$get_DefaultMap

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

SuperTiled2Unity_SuperMap *
TilingTileset__get_DefaultMap(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  SuperTiled2Unity_SuperMap *pSVar1;
  void *extraout_x1;
  
  if ((bRam000000000864fb3e & 1) == 0) {
    init_metadata(&MI_List_SuperMap__get_Item__);
    bRam000000000864fb3e = 1;
    a1 = extraout_x1;
  }
  if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
    pSVar1 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
    return pSVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 076a7290 VampireSurvivors.Objects.TilingTileset$$get_DefaultMapPosition

UnityEngine_Vector2
TilingTileset__get_DefaultMapPosition(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 UVar1;
  
  self_00 = TilingTileset__get_DefaultMap(self,a1);
  if ((self_00 != (SuperTiled2Unity_SuperMap *)0x0) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
     self_01 != (UnityEngine_Transform *)0x0)) {
    UVar1 = Transform__get_position(self_01,(void *)0x0);
    return UVar1._0_8_;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076a94b4 VampireSurvivors.Objects.TilingTileset$$InitPostLoad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__InitPostLoad(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  SuperTiled2Unity_SuperMap *map;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a2;
  
  if ((bRam000000000864fb44 & 1) == 0) {
    init_metadata(&MI_List_SuperMap__get_Item__);
    bRam000000000864fb44 = 1;
    a1 = extraout_x1;
  }
  if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
    a2 = _MI_List_SuperMap__get_Item__;
    map = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
    TilingTileset__HandleCustomScriptProperties(self,map,a2);
    TilingTileset__SpawnMoongates(self,a1_00);
    TilingTileset__MakeTeleporters(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 076ac2cc VampireSurvivors.Objects.TilingTileset$$IsPointWithinFlyableArea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__IsPointWithinFlyableArea
               (VampireSurvivors_Objects_TilingTileset *self,UnityEngine_Vector2 point,void *a2)

{
  bool bVar1;
  SuperTiled2Unity_SuperMap *key;
  VampireSurvivors_TiledSafeSpawnArea *self_00;
  void *extraout_x1;
  void *pvVar2;
  int index;
  Unity_Mathematics_float2 worldPosition;
  
  if ((bRam000000000864fb53 & 1) == 0) {
    init_metadata(&MI_Dictionary_SuperMap__List_FlyableArea___get_Item__);
    init_metadata(&MI_List_FlyableArea__get_Count__);
    init_metadata(&MI_List_FlyableArea__get_Item__);
    bRam000000000864fb53 = 1;
    a2 = extraout_x1;
  }
  pvVar2 = self->_cachedFlyableAreas;
  key = TilingTileset__get_DefaultMap(self,a2);
  if (pvVar2 == (void *)0x0) {
LAB_076ac3f4:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pvVar2 = Dictionary_object__object___get_Item
                     (pvVar2,key,_MI_Dictionary_SuperMap__List_FlyableArea___get_Item__);
  if ((self->_flyableAreas == (List_VampireSurvivors_FlyableArea *)0x0) ||
     (self->_flyableAreas->_size < 1)) {
    bVar1 = true;
  }
  else {
    if (pvVar2 == (void *)0x0) goto LAB_076ac3f4;
    if (*(int *)((long)pvVar2 + 0x18) < 1) {
      bVar1 = false;
    }
    else {
      index = 0;
      do {
        if (self->_flyableAreas == (List_VampireSurvivors_FlyableArea *)0x0) goto LAB_076ac3f4;
        self_00 = List_object___get_Item(self->_flyableAreas,index,_MI_List_FlyableArea__get_Item__)
        ;
        worldPosition = float2__op_Implicit(point,(void *)0x0);
        if (self_00 == (VampireSurvivors_TiledSafeSpawnArea *)0x0) goto LAB_076ac3f4;
        bVar1 = TiledSafeSpawnArea__IsTileAtPosition(self_00,worldPosition,-1,(void *)0x0);
      } while ((!bVar1) && (index = index + 1, index < *(int *)((long)pvVar2 + 0x18)));
    }
  }
  return bVar1;
}


//@@ 076bb190 VampireSurvivors.Objects.TilingTileset$$UpdatePhaserTilemapBounds

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__UpdatePhaserTilemapBounds(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  bool bVar1;
  List_PhaserTilemap *self_00;
  UnityEngine_Object *x;
  PhaserTilemap *self_01;
  void *pvVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *a1_01;
  int index;
  List_UnityEngine_Bounds *self_02;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  
  if ((bRam000000000864fba2 & 1) == 0) {
    init_metadata(&MI_List_PhaserTilemap__get_Count__);
    init_metadata(&MI_List_PhaserTilemap__get_Item__);
    init_metadata(&MI_List_Bounds__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864fba2 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_phaserTilemaps;
  if (self_00 == (List_PhaserTilemap *)0x0) {
LAB_076bb2d8:
    TilingTileset__UpdateSafeSpawnAreaBounds(self,a1);
    TilingTileset__UpdateWalkableAreaBounds(self,a1_00);
    TilingTileset__UpdateFlyableAreaBounds(self,a1_01);
    return;
  }
  index = 0;
  do {
    if (self_00->_size <= index) goto LAB_076bb2d8;
    x = List_object___get_Item(self_00,index,_MI_List_PhaserTilemap__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
    a1 = extraout_x1_00;
    if (bVar1) {
      if (self->_phaserTilemaps == (List_PhaserTilemap *)0x0) break;
      self_01 = List_object___get_Item
                          (self->_phaserTilemaps,index,_MI_List_PhaserTilemap__get_Item__);
      if (self->_phaserTilemaps == (List_PhaserTilemap *)0x0) break;
      self_02 = self->_bounds;
      pvVar2 = List_object___get_Item
                         (self->_phaserTilemaps,index,_MI_List_PhaserTilemap__get_Item__);
      if (((pvVar2 == (void *)0x0) || (self_02 == (List_UnityEngine_Bounds *)0x0)) ||
         (List_Bounds___get_Item
                    (&UStack_58,self_02,*(int *)((long)pvVar2 + 0xa8),_MI_List_Bounds__get_Item__),
         self_01 == (PhaserTilemap *)0x0)) break;
      UStack_70.m_Center.z = UStack_58.m_Center.z;
      UStack_70.m_Extents.x = UStack_58.m_Extents.x;
      UStack_70.m_Center.x = UStack_58.m_Center.x;
      UStack_70.m_Center.y = UStack_58.m_Center.y;
      UStack_70.m_Extents.y = UStack_58.m_Extents.y;
      UStack_70.m_Extents.z = UStack_58.m_Extents.z;
      PhaserTilemap__UpdateTilemapBounds(self_01,&UStack_70,(void *)0x0);
      a1 = extraout_x1_01;
    }
    self_00 = self->_phaserTilemaps;
    index = index + 1;
  } while (self_00 != (List_PhaserTilemap *)0x0);
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bbfa4 VampireSurvivors.Objects.TilingTileset$$UpdateWalkableAreaBounds

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__UpdateWalkableAreaBounds(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  bool bVar1;
  List_VampireSurvivors_WalkableArea *self_00;
  UnityEngine_Object *x;
  PhaserTilemap *self_01;
  void *pvVar2;
  int index;
  List_UnityEngine_Bounds *self_02;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  
  if ((bRam000000000864fba4 & 1) == 0) {
    init_metadata(&MI_List_WalkableArea__get_Count__);
    init_metadata(&MI_List_WalkableArea__get_Item__);
    init_metadata(&MI_List_Bounds__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864fba4 = 1;
  }
  self_00 = self->_walkableAreas;
  if (self_00 == (List_VampireSurvivors_WalkableArea *)0x0) {
    return;
  }
  index = 0;
  do {
    if (self_00->_size <= index) {
      return;
    }
    x = List_object___get_Item(self_00,index,_MI_List_WalkableArea__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (self->_walkableAreas == (List_VampireSurvivors_WalkableArea *)0x0) break;
      self_01 = List_object___get_Item(self->_walkableAreas,index,_MI_List_WalkableArea__get_Item__)
      ;
      if (self->_walkableAreas == (List_VampireSurvivors_WalkableArea *)0x0) break;
      self_02 = self->_bounds;
      pvVar2 = List_object___get_Item(self->_walkableAreas,index,_MI_List_WalkableArea__get_Item__);
      if (((pvVar2 == (void *)0x0) || (self_02 == (List_UnityEngine_Bounds *)0x0)) ||
         (List_Bounds___get_Item
                    (&UStack_58,self_02,*(int *)((long)pvVar2 + 0xa8),_MI_List_Bounds__get_Item__),
         self_01 == (PhaserTilemap *)0x0)) break;
      UStack_70.m_Center.z = UStack_58.m_Center.z;
      UStack_70.m_Extents.x = UStack_58.m_Extents.x;
      UStack_70.m_Center.x = UStack_58.m_Center.x;
      UStack_70.m_Center.y = UStack_58.m_Center.y;
      UStack_70.m_Extents.y = UStack_58.m_Extents.y;
      UStack_70.m_Extents.z = UStack_58.m_Extents.z;
      PhaserTilemap__UpdateTilemapBounds(self_01,&UStack_70,(void *)0x0);
    }
    self_00 = self->_walkableAreas;
    index = index + 1;
  } while (self_00 != (List_VampireSurvivors_WalkableArea *)0x0);
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a7fab4 VampireSurvivors.Objects.Characters.CharacterController$$HandleFlyableArea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool CharacterController__HandleFlyableArea
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  VampireSurvivors_Objects_TilingTileset *self_01;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 value;
  
  if ((bRam0000000008651555 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008651555 = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self->_cachedTransform != (UnityEngine_Transform *)0x0)) {
    self_01 = pVVar4->_tilingTileset;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_cachedTransform,(void *)0x0);
    if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
       (UVar11 = Transform__get_position(pUVar2,(void *)0x0),
       self_01 != (VampireSurvivors_Objects_TilingTileset *)0x0)) {
      bVar1 = TilingTileset__IsPointWithinFlyableArea(self_01,UVar11._0_8_,(void *)0x0);
      if (bVar1) {
        if ((self->_cachedTransform != (UnityEngine_Transform *)0x0) &&
           (pUVar2 = Component__get_transform
                               ((UnityEngine_Component *)self->_cachedTransform,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          UVar11 = Transform__get_position(pUVar2,(void *)0x0);
          (self->_lastFlyablePosition).x = UVar11.x;
          (self->_lastFlyablePosition).y = UVar11.y;
          return true;
        }
      }
      else {
        UVar9 = self->_lastFlyablePosition;
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        fVar5 = UVar9.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
        fVar6 = UVar9.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
        if (fVar5 * fVar5 + fVar6 * fVar6 < 9.9999994e-11) {
          return true;
        }
        if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
          pUVar2 = Component__get_transform
                             ((UnityEngine_Component *)self->_cachedTransform,(void *)0x0);
          if ((self->_cachedTransform != (UnityEngine_Transform *)0x0) &&
             (self_00 = Component__get_transform
                                  ((UnityEngine_Component *)self->_cachedTransform,(void *)0x0),
             self_00 != (UnityEngine_Transform *)0x0)) {
            UVar11 = Transform__get_position(self_00,(void *)0x0);
            fVar6 = (self->_lastFlyablePosition).x;
            fVar10 = (self->_lastFlyablePosition).y;
            fVar5 = Time__get_deltaTime((void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              fVar5 = fVar5 * 20.0;
              fVar7 = 1.0;
              if (fVar5 <= 1.0) {
                fVar7 = fVar5;
              }
              fVar8 = 0.0;
              if (0.0 <= fVar5) {
                fVar8 = fVar7;
              }
              value.z = UVar11.z + (0.0 - UVar11.z) * fVar8;
              value.y = UVar11.y + (fVar10 - UVar11.y) * fVar8;
              value.x = UVar11.x + (fVar6 - UVar11.x) * fVar8;
              Transform__set_position(pUVar2,value,(void *)0x0);
              return false;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


