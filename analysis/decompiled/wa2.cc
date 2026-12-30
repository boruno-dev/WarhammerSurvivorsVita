//@@ 076aa938 VampireSurvivors.Objects.TilingTileset$$GetCustomColliders

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * TilingTileset__GetCustomColliders(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  VampireSurvivors_Objects_TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar4;
  void *extraout_x1;
  void *item;
  void *in_x3;
  ulong uVar5;
  long lVar6;
  void *self_02;
  ulong uVar7;
  
  if ((bRam000000000864fb48 & 1) == 0) {
    init_metadata(&MI_GetComponentsInChildren_SuperObject___);
    init_metadata(&MI_List_SuperObject__Add__);
    init_metadata(&MI_List_SuperObject___ctor__);
    init_metadata(&List_SuperObject__TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__Collision_);
    bRam000000000864fb48 = 1;
    a1 = extraout_x1;
  }
  self_00 = (VampireSurvivors_Objects_TilingTileset *)TilingTileset__get_DefaultMap(self,a1);
  self_01 = TilingTileset__GetObjectLayer
                      (self_00,(SuperTiled2Unity_SuperMap *)self_00,_STR__Collision_,in_x3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo);
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)self_01,(UnityEngine_Object *)0x0,(void *)0x0);
  self_02 = (void *)0x0;
  if (!bVar3) {
    if ((self_01 == (SuperTiled2Unity_SuperObjectLayer *)0x0) ||
       (pvVar4 = Component__GetComponentsInChildren_object_
                           ((UnityEngine_Component *)self_01,
                            _MI_GetComponentsInChildren_SuperObject___), pvVar4 == (void *)0x0)) {
LAB_076aaaf4:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (*(long *)((long)pvVar4 + 0x18) == 0) {
      self_02 = (void *)0x0;
    }
    else {
      self_02 = (void *)object_new(_List_SuperObject__TypeInfo);
      List_object____ctor(self_02,_MI_List_SuperObject___ctor__);
      if (0 < (int)*(ulong *)((long)pvVar4 + 0x18)) {
        uVar7 = 0;
        uVar5 = *(ulong *)((long)pvVar4 + 0x18) & 0xffffffff;
        do {
          lVar2 = _MI_List_SuperObject__Add__;
          if (uVar5 <= uVar7) {
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          if (self_02 == (void *)0x0) goto LAB_076aaaf4;
          lVar6 = *(long *)((long)self_02 + 0x10);
          item = *(void **)((long)pvVar4 + uVar7 * 8 + 0x20);
          *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_076aaaf4;
          uVar1 = *(uint *)((long)self_02 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
            *(void **)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = item;
            write_barrier();
          }
          else {
            List_object___AddWithResize
                      (self_02,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          uVar5 = (ulong)*(uint *)((long)pvVar4 + 0x18);
          uVar7 = uVar7 + 1;
        } while ((long)uVar7 < (long)(int)*(uint *)((long)pvVar4 + 0x18));
      }
    }
  }
  return self_02;
}


//@@ 076abba4 VampireSurvivors.Objects.TilingTileset$$IsPointWithinCollisionShape

/* WARNING: Removing unreachable block (ram,0x076ac120) */
/* WARNING: Removing unreachable block (ram,0x076ac128) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__IsPointWithinCollisionShape
               (VampireSurvivors_Objects_TilingTileset *self,UnityEngine_Vector2 spawnPoint,void *a2
               )

{
  byte bVar1;
  float fVar2;
  Body_c *pBVar3;
  undefined8 uVar4;
  Group *pGVar5;
  bool bVar6;
  UnityEngine_GameObject *pUVar7;
  BaseBody *pBVar8;
  UnityEngine_SpriteRenderer *self_00;
  ulong uVar9;
  void *extraout_x1;
  Body *pBVar10;
  ArcadePhysics_static *pAVar11;
  Body *pBVar12;
  ArcadeSprite *pAVar13;
  ArcadeTransform *pAVar14;
  uint uVar15;
  float fVar16;
  UnityEngine_Vector2 v;
  UnityEngine_Rect UVar18;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  ulong uStack_d8;
  Group *pGStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  Group *pGStack_88;
  undefined8 uStack_80;
  Unity_Mathematics_float2 UVar17;
  
  fVar16 = spawnPoint.y;
  fVar2 = spawnPoint.x;
  if ((bRam000000000864fb51 & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_Dictionary_WallCollisionType__PhysicsGroup__GetEnumerator__);
    init_metadata(&MI_Enumerator_PhaserGameObject__Dispose__);
    init_metadata(&MI_Enumerator_WallCollisionType__PhysicsGroup__Dispose__);
    init_metadata(&MI_Enumerator_WallCollisionType__PhysicsGroup__MoveNext__);
    init_metadata(&MI_Enumerator_PhaserGameObject__MoveNext__);
    init_metadata(&MI_Enumerator_WallCollisionType__PhysicsGroup__get_Current__);
    init_metadata(&MI_Enumerator_PhaserGameObject__get_Current__);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_HashSet_PhaserGameObject__GetEnumerator__);
    init_metadata(&MI_KeyValuePair_WallCollisionType__PhysicsGroup__get_Key__);
    init_metadata(&MI_KeyValuePair_WallCollisionType__PhysicsGroup__get_Value__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__CollisionTest_);
    bRam000000000864fb51 = 1;
    a2 = extraout_x1;
  }
  pAVar13 = self->_collisionWithPointCheckSprite;
  uStack_80 = 0;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  pGStack_88 = (Group *)0x0;
  uStack_90 = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a2);
  }
  bVar6 = Object__op_Equality((UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar6) {
    pUVar7 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar7,_STR__CollisionTest_,(void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pAVar13 = RenderingExtensions__AddArcadeSprite
                        (pUVar7,spawnPoint,(System_String *)0x0,(System_String *)0x0,true,
                         (void *)0x0);
    self->_collisionWithPointCheckSprite = pAVar13;
    write_barrier(&self->_collisionWithPointCheckSprite,pAVar13);
    if ((self->_collisionWithPointCheckSprite == (ArcadeSprite *)0x0) ||
       (pBVar8 = self->_collisionWithPointCheckSprite->body, pBVar8 == (BaseBody *)0x0))
    goto LAB_076ac118;
    (*pBVar8->klass->vt_setCircle)(0x3f800000,pBVar8,0,0,0,pBVar8->klass->mi_setCircle);
    if ((self->_collisionWithPointCheckSprite == (ArcadeSprite *)0x0) ||
       ((self_00 = ArcadeSprite__get_Rend(self->_collisionWithPointCheckSprite,(void *)0x0),
        self_00 == (UnityEngine_SpriteRenderer *)0x0 ||
        (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self_00,(void *)0x0),
        pUVar7 == (UnityEngine_GameObject *)0x0)))) goto LAB_076ac118;
    GameObject__SetActive(pUVar7,true,(void *)0x0);
    pBVar3 = Body_TypeInfo;
    if (self->_collisionWithPointCheckSprite == (ArcadeSprite *)0x0) goto LAB_076ac118;
    pBVar10 = (Body *)self->_collisionWithPointCheckSprite->body;
    if (pBVar10 == (Body *)0x0) {
      pBVar10 = (Body *)0x0;
      self->_collisionWithPointCheckBody = (Body *)0x0;
    }
    else {
      bVar1 = Body_TypeInfo->field_0x130;
      if ((byte)pBVar10->klass->field_0x130 < bVar1) {
        pBVar12 = (Body *)0x0;
      }
      else {
        pBVar12 = pBVar10;
        if (*(Body_c **)(*(long *)&pBVar10->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            Body_TypeInfo) {
          pBVar12 = (Body *)0x0;
        }
      }
      self->_collisionWithPointCheckBody = pBVar12;
      if ((byte)pBVar10->klass->field_0x130 < bVar1) {
        pBVar10 = (Body *)0x0;
      }
      else if (*(Body_c **)(*(long *)&pBVar10->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pBVar3)
      {
        pBVar10 = (Body *)0x0;
      }
    }
    write_barrier(&self->_collisionWithPointCheckBody,pBVar10);
  }
  if (cRam000000000862ef70 == '\0') {
    init_metadata(&Vector2_TypeInfo);
    cRam000000000862ef70 = '\x01';
  }
  if (self->_collisionWithPointCheckBody != (Body *)0x0) {
    pAVar14 = self->_collisionWithPointCheckBody->_transform;
    v.x = fVar2 + **(float **)(_Vector2_TypeInfo + 0xb8);
    v.y = fVar16 + (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    UVar17 = float2__op_Implicit(v,(void *)0x0);
    if (pAVar14 != (ArcadeTransform *)0x0) {
      *(float *)(pAVar14 + 0x48) = UVar17.x;
      *(float *)(pAVar14 + 0x4c) = UVar17.y;
      if (self->_collisionWithPointCheckBody != (Body *)0x0) {
        Body__updateFromGameObject(self->_collisionWithPointCheckBody,(void *)0x0);
      }
      if (self->_tileShapeCollisionGroups !=
          (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self->_tileShapeCollisionGroups,
                   _MI_Dictionary_WallCollisionType__PhysicsGroup__GetEnumerator__);
        pGStack_88 = pGStack_d0;
        uStack_90 = uStack_d8;
        do {
          do {
            do {
              uVar4 = uStack_e8;
              bVar6 = Enumerator_Int32Enum__object___MoveNext
                                ((int)&uStack_a0,
                                 _MI_Enumerator_WallCollisionType__PhysicsGroup__MoveNext__);
              pGVar5 = pGStack_88;
              if (!bVar6) {
                bVar6 = false;
                goto LAB_076ac0d0;
              }
            } while ((uStack_90 & 0xfffffffe) != 0);
            if (pGStack_88 == (Group *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            UVar18 = Group__getBounds(pGStack_88,(void *)0x0);
          } while ((((fVar2 < UVar18.m_XMin) || (UVar18.m_XMin + UVar18.m_Width <= fVar2)) ||
                   (fVar16 < UVar18.m_YMin)) || (UVar18.m_YMin + UVar18.m_Height <= fVar16));
          if (pGVar5->children == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          HashSet_object___GetEnumerator
                    (pGVar5->children,_MI_HashSet_PhaserGameObject__GetEnumerator__);
          uStack_e8 = 0;
          puStack_b8 = puStack_e0;
          uStack_c0 = uVar4;
          uStack_b0 = uStack_d8;
          do {
            do {
              bVar6 = Enumerator_object___MoveNext
                                ((int)&uStack_c0,_MI_Enumerator_PhaserGameObject__MoveNext__);
              uVar9 = uStack_b0;
              if (!bVar6) {
                uVar15 = 4;
                goto LAB_076ac030;
              }
              if (uStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              if (*(long *)(uStack_b0 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
            } while (*(char *)(*(long *)(uStack_b0 + 0x28) + 0x40) == '\0');
            if (cRam000000000862ed14 == '\0') {
              init_metadata(&ArcadePhysics_TypeInfo);
              cRam000000000862ed14 = '\x01';
            }
            pAVar11 = ArcadePhysics_TypeInfo->statics;
            if (pAVar11->s_scene == (PhaserScene *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            if (pAVar11->s_scene->physics == (ArcadePhysics *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            if (cRam00000000086360fc == '\0') {
              init_metadata(&ArcadePhysics_TypeInfo);
              cRam00000000086360fc = '\x01';
              pAVar11 = ArcadePhysics_TypeInfo->statics;
            }
            if (pAVar11->s_world == (World *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            uVar9 = func_0x05cb9840(pAVar11->s_world,*(undefined8 *)(uVar9 + 0x28),
                                    self->_collisionWithPointCheckBody,0);
          } while ((uVar9 & 1) == 0);
          uVar15 = 9;
LAB_076ac030:
          Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_PhaserGameObject__Dispose__);
          puStack_e0 = &uStack_c0;
        } while ((uVar15 | 4) == 4);
LAB_076ac0d0:
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_a0,_MI_Enumerator_WallCollisionType__PhysicsGroup__Dispose__);
        return bVar6;
      }
    }
  }
LAB_076ac118:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076ac1a0 VampireSurvivors.Objects.TilingTileset$$IsPointWithinWalkableArea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__IsPointWithinWalkableArea
               (VampireSurvivors_Objects_TilingTileset *self,UnityEngine_Vector2 point,void *a2)

{
  bool bVar1;
  SuperTiled2Unity_SuperMap *key;
  VampireSurvivors_TiledSafeSpawnArea *self_00;
  void *extraout_x1;
  void *pvVar2;
  int index;
  Unity_Mathematics_float2 worldPosition;
  
  if ((bRam000000000864fb52 & 1) == 0) {
    init_metadata(&MI_Dictionary_SuperMap__List_WalkableArea___get_Item__);
    init_metadata(&MI_List_WalkableArea__get_Count__);
    init_metadata(&MI_List_WalkableArea__get_Item__);
    bRam000000000864fb52 = 1;
    a2 = extraout_x1;
  }
  pvVar2 = self->_cachedWalkableAreas;
  key = TilingTileset__get_DefaultMap(self,a2);
  if (pvVar2 == (void *)0x0) {
LAB_076ac2c8:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pvVar2 = Dictionary_object__object___get_Item
                     (pvVar2,key,_MI_Dictionary_SuperMap__List_WalkableArea___get_Item__);
  if ((self->_walkableAreas == (List_VampireSurvivors_WalkableArea *)0x0) ||
     (self->_walkableAreas->_size < 1)) {
    bVar1 = true;
  }
  else {
    if (pvVar2 == (void *)0x0) goto LAB_076ac2c8;
    if (*(int *)((long)pvVar2 + 0x18) < 1) {
      bVar1 = false;
    }
    else {
      index = 0;
      do {
        if (self->_walkableAreas == (List_VampireSurvivors_WalkableArea *)0x0) goto LAB_076ac2c8;
        self_00 = List_object___get_Item
                            (self->_walkableAreas,index,_MI_List_WalkableArea__get_Item__);
        worldPosition = float2__op_Implicit(point,(void *)0x0);
        if (self_00 == (VampireSurvivors_TiledSafeSpawnArea *)0x0) goto LAB_076ac2c8;
        bVar1 = TiledSafeSpawnArea__IsTileAtPosition(self_00,worldPosition,-1,(void *)0x0);
      } while ((!bVar1) && (index = index + 1, index < *(int *)((long)pvVar2 + 0x18)));
    }
  }
  return bVar1;
}


//@@ 076ad5c4 VampireSurvivors.Objects.TilingTileset$$IsAFloorTile

/* WARNING: Removing unreachable block (ram,0x076ad93c) */
/* WARNING: Removing unreachable block (ram,0x076ada54) */
/* WARNING: Removing unreachable block (ram,0x076ada4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__IsAFloorTile
               (VampireSurvivors_Objects_TilingTileset *self,UnityEngine_Vector2 point,
               bool exclusive,void *a3)

{
  byte bVar1;
  UnityEngine_Tilemaps_Tilemap *self_00;
  UnityEngine_Tilemaps_Tilemap *key;
  bool bVar2;
  UnityEngine_Tilemaps_TileBase *pUVar3;
  void *self_01;
  uint uVar4;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Vector3Int position;
  undefined8 uStack_108;
  undefined8 *puStack_100;
  UnityEngine_Tilemaps_Tilemap *pUStack_f8;
  void *pvStack_f0;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  UnityEngine_Tilemaps_Tilemap *pUStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  UnityEngine_Tilemaps_Tilemap *pUStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  UnityEngine_Tilemaps_Tilemap *pUStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  
  if ((bRam000000000864fb58 & 1) == 0) {
    init_metadata(&MI_Dictionary_SuperMap__List_Tilemap___GetEnumerator__);
    init_metadata(&MI_Dictionary_SuperMap__List_Tilemap___get_Item__);
    init_metadata(&MI_Enumerator_Tilemap__Dispose__);
    init_metadata(&MI_Enumerator_SuperMap__List_Tilemap___Dispose__);
    init_metadata(&MI_Enumerator_SuperMap__List_Tilemap___MoveNext__);
    init_metadata(&MI_Enumerator_Tilemap__MoveNext__);
    init_metadata(&MI_Enumerator_Tilemap__get_Current__);
    init_metadata(&MI_Enumerator_SuperMap__List_Tilemap___get_Current__);
    init_metadata(&MI_KeyValuePair_SuperMap__List_Tilemap___get_Key__);
    init_metadata(&MI_KeyValuePair_SuperMap__List_Tilemap___get_Value__);
    init_metadata(&MI_List_Tilemap__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864fb58 = 1;
  }
  uStack_80 = 0;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  pUStack_b0 = (UnityEngine_Tilemaps_Tilemap *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  pvStack_88 = (void *)0x0;
  pUStack_90 = (UnityEngine_Tilemaps_Tilemap *)0x0;
  uStack_e0 = 0;
  puStack_d8 = (undefined8 *)0x0;
  pUStack_d0 = (UnityEngine_Tilemaps_Tilemap *)0x0;
  if (self->_cachedFloorLayers == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  Dictionary_object__object___GetEnumerator
            (self->_cachedFloorLayers,_MI_Dictionary_SuperMap__List_Tilemap___GetEnumerator__);
  bVar1 = 0;
  pvStack_88 = pvStack_f0;
  pUStack_90 = pUStack_f8;
  do {
    bVar2 = Enumerator_object__object___MoveNext
                      ((int)&uStack_a0,_MI_Enumerator_SuperMap__List_Tilemap___MoveNext__);
    key = pUStack_90;
    if (!bVar2) {
      uVar4 = 0xb;
      break;
    }
    if (pvStack_88 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    List_object___GetEnumerator(pvStack_88,_MI_List_Tilemap__GetEnumerator__);
    puStack_b8 = puStack_100;
    uStack_c0 = uStack_108;
    pUStack_b0 = pUStack_f8;
    do {
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_c0,_MI_Enumerator_Tilemap__MoveNext__);
        self_00 = pUStack_b0;
        if (!bVar2) {
          uVar4 = 2;
          goto LAB_076ad8c4;
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,(UnityEngine_Object *)0x0,
                                    (void *)0x0);
      } while (bVar2);
      if (self_00 == (UnityEngine_Tilemaps_Tilemap *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      worldPosition.z = 0.0;
      worldPosition._0_8_ = point;
      position = GridLayout__WorldToCell
                           ((UnityEngine_GridLayout *)self_00,worldPosition,(void *)0x0);
      pUVar3 = Tilemap__GetTile(self_00,position,(void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    } while (!bVar2);
    if (exclusive) {
      if (self->_cachedNonFloorLayers == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      self_01 = Dictionary_object__object___get_Item
                          (self->_cachedNonFloorLayers,key,
                           _MI_Dictionary_SuperMap__List_Tilemap___get_Item__);
      if (self_01 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      List_object___GetEnumerator(self_01,_MI_List_Tilemap__GetEnumerator__);
      pUStack_d0 = pUStack_f8;
      puStack_d8 = puStack_100;
      uStack_e0 = uStack_108;
      uStack_108 = 0;
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_e0,_MI_Enumerator_Tilemap__MoveNext__);
        if (!bVar2) {
          uVar4 = 10;
          goto LAB_076ad8f0;
        }
        if (pUStack_d0 == (UnityEngine_Tilemaps_Tilemap *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pUVar3 = Tilemap__GetTile(pUStack_d0,position,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
      } while (!bVar2);
      bVar1 = 0;
      uVar4 = 7;
LAB_076ad8f0:
      Enumerator_object___Dispose((int)&uStack_e0,_MI_Enumerator_Tilemap__Dispose__);
      puStack_100 = &uStack_e0;
      if ((uVar4 == 10) || (uVar4 == 0)) goto LAB_076ad90c;
    }
    else {
LAB_076ad90c:
      uVar4 = 7;
      bVar1 = 1;
    }
LAB_076ad8c4:
    Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_Tilemap__Dispose__);
  } while ((uVar4 | 2) == 2);
  Enumerator_object__object___Dispose
            ((int)&uStack_a0,_MI_Enumerator_SuperMap__List_Tilemap___Dispose__);
  return (bool)(uVar4 == 7 & bVar1);
}


//@@ 076b184c VampireSurvivors.Objects.TilingTileset$$CleanupSubtractiveColliders

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__CleanupSubtractiveColliders
               (VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  VampireSurvivors_ColliderLayer *self_00;
  bool bVar1;
  int iVar2;
  void *self_01;
  UnityEngine_GameObject *obj;
  undefined8 uStack_58;
  undefined8 uStack_50;
  VampireSurvivors_ColliderLayer *pVStack_48;
  
  if ((bRam000000000864fb62 & 1) == 0) {
    init_metadata(&MI_Dictionary_ColliderLayer__List_Body___Clear__);
    init_metadata(&MI_Dictionary_ColliderLayer__List_Body___get_Count__);
    init_metadata(&MI_Dictionary_ColliderLayer__List_Body___get_Keys__);
    init_metadata(&MI_Enumerator_ColliderLayer__List_Body___Dispose__);
    init_metadata(&MI_Enumerator_ColliderLayer__List_Body___MoveNext__);
    init_metadata(&MI_Enumerator_ColliderLayer__List_Body___get_Current__);
    init_metadata(&MI_KeyCollection_ColliderLayer__List_Body___GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864fb62 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = (VampireSurvivors_ColliderLayer *)0x0;
  if (self->_manualSubtractiveCollisionBodies != (void *)0x0) {
    iVar2 = Dictionary_object__object___get_Count
                      (self->_manualSubtractiveCollisionBodies,
                       _MI_Dictionary_ColliderLayer__List_Body___get_Count__);
    if (iVar2 == 0) {
      return;
    }
    if ((self->_manualSubtractiveCollisionBodies != (void *)0x0) &&
       (self_01 = Dictionary_object__object___get_Keys
                            (self->_manualSubtractiveCollisionBodies,
                             _MI_Dictionary_ColliderLayer__List_Body___get_Keys__),
       self_01 != (void *)0x0)) {
      KeyCollection_object__object___GetEnumerator
                (self_01,_MI_KeyCollection_ColliderLayer__List_Body___GetEnumerator__);
      while (bVar1 = Enumerator_object__object___MoveNext
                               ((int)&uStack_58,_MI_Enumerator_ColliderLayer__List_Body___MoveNext__
                               ), self_00 = pVStack_48, bVar1) {
        if (pVStack_48 == (VampireSurvivors_ColliderLayer *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        ColliderLayer__Cleanup(pVStack_48,(void *)0x0);
        obj = Component__get_gameObject((UnityEngine_Component *)self_00,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        Object__Destroy((UnityEngine_Object *)obj,(void *)0x0);
      }
      Enumerator_object__object___Dispose
                ((int)&uStack_58,_MI_Enumerator_ColliderLayer__List_Body___Dispose__);
      if (self->_manualSubtractiveCollisionBodies != (void *)0x0) {
        Dictionary_object__object___Clear
                  (self->_manualSubtractiveCollisionBodies,
                   _MI_Dictionary_ColliderLayer__List_Body___Clear__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b0a28 VampireSurvivors.Objects.TilingTileset$$HandleWalkableAreas

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__HandleWalkableAreas
               (VampireSurvivors_Objects_TilingTileset *self,void *maps,void *a2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  bool bVar4;
  List_SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Component *self_01;
  void *pvVar5;
  List_VampireSurvivors_WalkableArea *self_02;
  Array_VampireSurvivors_WalkableArea *pAVar6;
  int index;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  VampireSurvivors_WalkableArea *pVStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  VampireSurvivors_WalkableArea *pVStack_70;
  
  if ((bRam000000000864fb64 & 1) == 0) {
    init_metadata(&MI_GetComponentsInChildren_WalkableArea___);
    init_metadata(&MI_Dictionary_SuperMap__List_WalkableArea___Add__);
    init_metadata(&MI_ToList_WalkableArea___);
    init_metadata(&MI_Enumerator_WalkableArea__Dispose__);
    init_metadata(&MI_Enumerator_WalkableArea__MoveNext__);
    init_metadata(&MI_Enumerator_WalkableArea__get_Current__);
    init_metadata(&MI_List_WalkableArea__Add__);
    init_metadata(&MI_List_WalkableArea__GetEnumerator__);
    init_metadata(&MI_List_SuperMap__get_Count__);
    init_metadata(&MI_List_SuperMap__get_Item__);
    bRam000000000864fb64 = 1;
  }
  self_00 = self->_maps;
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  pVStack_70 = (VampireSurvivors_WalkableArea *)0x0;
  if (self_00 != (List_SuperTiled2Unity_SuperMap *)0x0) {
    index = 0;
    do {
      uVar3 = uStack_98;
      if (self_00->_size <= index) {
        return;
      }
      self_01 = List_object___get_Item(self_00,index,_MI_List_SuperMap__get_Item__);
      if (self_01 == (UnityEngine_Component *)0x0) break;
      pvVar5 = Component__GetComponentsInChildren_object_
                         (self_01,_MI_GetComponentsInChildren_WalkableArea___);
      pvVar5 = Enumerable__ToList_object_(pvVar5,_MI_ToList_WalkableArea___);
      if (pvVar5 != (void *)0x0) {
        List_object___GetEnumerator(pvVar5,_MI_List_WalkableArea__GetEnumerator__);
        uStack_98 = 0;
        puStack_78 = puStack_90;
        uStack_80 = uVar3;
        pVStack_70 = pVStack_88;
        while (bVar4 = Enumerator_object___MoveNext
                                 ((int)&uStack_80,_MI_Enumerator_WalkableArea__MoveNext__), bVar4) {
          if (pVStack_70 == (VampireSurvivors_WalkableArea *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pVStack_70->_parentSetID = index;
          lVar2 = _MI_List_WalkableArea__Add__;
          self_02 = self->_walkableAreas;
          if (self_02 == (List_VampireSurvivors_WalkableArea *)0x0) {
LAB_076b0c38:
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pAVar6 = self_02->_items;
          self_02->_version = self_02->_version + 1;
          if (pAVar6 == (Array_VampireSurvivors_WalkableArea *)0x0) goto LAB_076b0c38;
          uVar1 = self_02->_size;
          if (uVar1 < (uint)pAVar6->length) {
            self_02->_size = uVar1 + 1;
            pAVar6->items[(int)uVar1] = pVStack_70;
            write_barrier(pAVar6->items + (int)uVar1);
          }
          else {
            List_object___AddWithResize
                      (self_02,pVStack_70,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
        }
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_WalkableArea__Dispose__);
        puStack_90 = &uStack_80;
      }
      if (self->_cachedWalkableAreas == (void *)0x0) break;
      Dictionary_object__object___Add
                (self->_cachedWalkableAreas,self_01,pvVar5,
                 _MI_Dictionary_SuperMap__List_WalkableArea___Add__);
      self_00 = self->_maps;
      index = index + 1;
    } while (self_00 != (List_SuperTiled2Unity_SuperMap *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076af3a0 VampireSurvivors.Objects.TilingTileset$$IsUsingVSPhysics

/* WARNING: Removing unreachable block (ram,0x076af66c) */
/* WARNING: Removing unreachable block (ram,0x076af678) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__IsUsingVSPhysics
               (VampireSurvivors_Objects_TilingTileset *self,void *maps,void *a2)

{
  undefined8 uVar1;
  SuperTiled2Unity_SuperMap *map;
  bool bVar2;
  bool bVar3;
  System_String *layerName;
  PhaserTilemap *self_00;
  void *a3;
  uint uVar4;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  SuperTiled2Unity_SuperMap *pSStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  SuperTiled2Unity_SuperMap *pSStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  SuperTiled2Unity_SuperMap *pSStack_70;
  
  if ((bRam000000000864fb6b & 1) == 0) {
    init_metadata(&MI_Dictionary_SuperMap__List_SuperTileLayer___TryGetValue__);
    init_metadata(&MI_Enumerator_SuperMap__Dispose__);
    init_metadata(&MI_Enumerator_SuperTileLayer__Dispose__);
    init_metadata(&MI_Enumerator_SuperTileLayer__MoveNext__);
    init_metadata(&MI_Enumerator_SuperMap__MoveNext__);
    init_metadata(&MI_Enumerator_SuperTileLayer__get_Current__);
    init_metadata(&MI_Enumerator_SuperMap__get_Current__);
    init_metadata(&MI_List_SuperMap__GetEnumerator__);
    init_metadata(&MI_List_SuperTileLayer__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864fb6b = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  pSStack_70 = (SuperTiled2Unity_SuperMap *)0x0;
  pSStack_90 = (SuperTiled2Unity_SuperMap *)0x0;
  pvStack_88 = (void *)0x0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  if (maps == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  List_object___GetEnumerator(maps,_MI_List_SuperMap__GetEnumerator__);
  pSStack_70 = pSStack_a8;
  do {
    do {
      uVar1 = uStack_b8;
      bVar2 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_SuperMap__MoveNext__);
      map = pSStack_70;
      if (!bVar2) {
        bVar2 = false;
        goto LAB_076af624;
      }
      pvStack_88 = (void *)0x0;
      if (self->_cachedMapSuperTilesLayers == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      a3 = _MI_Dictionary_SuperMap__List_SuperTileLayer___TryGetValue__;
      bVar2 = Dictionary_object__object___TryGetValue
                        (self->_cachedMapSuperTilesLayers,pSStack_70,&pvStack_88,
                         _MI_Dictionary_SuperMap__List_SuperTileLayer___TryGetValue__);
    } while (!bVar2);
    if (pvStack_88 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    List_object___GetEnumerator(pvStack_88,_MI_List_SuperTileLayer__GetEnumerator__);
    uStack_b8 = 0;
    puStack_98 = puStack_b0;
    uStack_a0 = uVar1;
    pSStack_90 = pSStack_a8;
    do {
      do {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_a0,_MI_Enumerator_SuperTileLayer__MoveNext__);
        if (!bVar2) {
          uVar4 = 2;
          goto LAB_076af5a8;
        }
        if (pSStack_90 == (SuperTiled2Unity_SuperMap *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        layerName = Object__get_name((UnityEngine_Object *)pSStack_90,(void *)0x0);
        self_00 = TilingTileset__GetPhaserTilemapFromLayer(self,map,layerName,a3);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar3 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,(UnityEngine_Object *)0x0,(void *)0x0);
      } while (!bVar3);
      if (self_00 == (PhaserTilemap *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      bVar3 = PhaserTilemap__get_HasOldStyleTileCollisions(self_00,(void *)0x0);
    } while (!bVar3);
    uVar4 = 6;
LAB_076af5a8:
    Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_SuperTileLayer__Dispose__);
    puStack_b0 = &uStack_a0;
  } while ((uVar4 | 2) == 2);
LAB_076af624:
  Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_SuperMap__Dispose__);
  return bVar2;
}


//@@ 076af6f4 VampireSurvivors.Objects.TilingTileset$$HandleArcadePhysics

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__HandleArcadePhysics
               (VampireSurvivors_Objects_TilingTileset *self,void *maps,void *a2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  TilemapSetCollider *self_00;
  TilemapSetCollider *self_01;
  SuperTiled2Unity_SuperMap *map;
  PhaserTilemap *tilemap;
  PhaserTilemap *tilemap_00;
  PhaserTilemap *tilemap_01;
  void *self_02;
  undefined8 *puVar4;
  void *a4;
  ArcadePhysics_static *pAVar5;
  VampireSurvivors_Framework_PhysicsManager *pVVar6;
  long lVar7;
  World *pWVar8;
  int index;
  PhysicsGroup *pPVar9;
  
  if ((bRam000000000864fb8c & 1) == 0) {
    init_metadata(&MI_Dictionary_SuperMap__List_PhaserTilemap___Add__);
    init_metadata(&MI_List_PhaserTilemap__Add__);
    init_metadata(&MI_List_PhaserTilemap___ctor__);
    init_metadata(&MI_List_SuperMap__get_Count__);
    init_metadata(&MI_List_SuperMap__get_Item__);
    init_metadata(&List_PhaserTilemap__TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&TilemapSetCollider_TypeInfo);
    init_metadata(&STR__Enemies_AllWalls_);
    init_metadata(&STR__Walls_);
    init_metadata(&STR__Player_AllWalls_);
    init_metadata(&STR__Obstacle_);
    init_metadata(&STR__PlayerWall_);
    bRam000000000864fb8c = 1;
  }
  if (cRam000000000862ed14 == '\0') {
    init_metadata(&ArcadePhysics_TypeInfo);
    cRam000000000862ed14 = '\x01';
  }
  pAVar5 = ArcadePhysics_TypeInfo->statics;
  if ((pAVar5->s_scene != (PhaserScene *)0x0) && (pAVar5->s_scene->physics != (ArcadePhysics *)0x0))
  {
    if (cRam00000000086360fc == '\0') {
      init_metadata(&ArcadePhysics_TypeInfo);
      cRam00000000086360fc = '\x01';
      pAVar5 = ArcadePhysics_TypeInfo->statics;
    }
    pWVar8 = pAVar5->s_world;
    if (cRam0000000008647718 == '\0') {
      init_metadata(&PhysicsManager_TypeInfo);
      cRam0000000008647718 = '\x01';
    }
    pVVar6 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar6 != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
      pPVar9 = pVVar6->_playersWithWallCollisionGroup;
      self_00 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
      TilemapSetCollider___ctor
                (self_00,pWVar8,false,pPVar9,(void *)0x0,(ArcadePhysicsCallback *)0x0,
                 (ArcadePhysicsCallback *)0x0,(CallbackContext *)0x0,(void *)0x0);
      if (self_00 != (TilemapSetCollider *)0x0) {
        Collider__setName((Collider *)self_00,_STR__Player_AllWalls_,(void *)0x0);
        if (cRam000000000862ed14 == '\0') {
          init_metadata(&ArcadePhysics_TypeInfo);
          cRam000000000862ed14 = '\x01';
        }
        pAVar5 = ArcadePhysics_TypeInfo->statics;
        if ((pAVar5->s_scene != (PhaserScene *)0x0) &&
           (pAVar5->s_scene->physics != (ArcadePhysics *)0x0)) {
          if (cRam00000000086360fc == '\0') {
            init_metadata(&ArcadePhysics_TypeInfo);
            cRam00000000086360fc = '\x01';
            pAVar5 = ArcadePhysics_TypeInfo->statics;
          }
          pWVar8 = pAVar5->s_world;
          if (cRam0000000008647718 == '\0') {
            init_metadata(&PhysicsManager_TypeInfo);
            cRam0000000008647718 = '\x01';
          }
          pVVar6 = PhysicsManager_TypeInfo->statics->_sInstance;
          if (pVVar6 != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
            pPVar9 = pVVar6->_enemyGroup;
            self_01 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
            a4 = (void *)0x0;
            TilemapSetCollider___ctor
                      (self_01,pWVar8,false,pPVar9,(void *)0x0,(ArcadePhysicsCallback *)0x0,
                       (ArcadePhysicsCallback *)0x0,(CallbackContext *)0x0,(void *)0x0);
            if ((self_01 != (TilemapSetCollider *)0x0) &&
               (Collider__setName((Collider *)self_01,_STR__Enemies_AllWalls_,(void *)0x0),
               maps != (void *)0x0)) {
              if (0 < *(int *)((long)maps + 0x18)) {
                index = 0;
                do {
                  map = List_object___get_Item(maps,index,_MI_List_SuperMap__get_Item__);
                  tilemap = TilingTileset__AddPhaserTilemap(self,map,_STR__Walls_,index,a4);
                  tilemap_00 = TilingTileset__AddPhaserTilemap(self,map,_STR__PlayerWall_,index,a4);
                  tilemap_01 = TilingTileset__AddPhaserTilemap(self,map,_STR__Obstacle_,index,a4);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init(Object_TypeInfo);
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap,(void *)0x0);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_00,index,tilemap,(void *)0x0);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_01,(void *)0x0);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_00,index,tilemap_01,(void *)0x0);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_00,(void *)0x0);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_00,index,tilemap_00,(void *)0x0);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap,(void *)0x0);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_01,index,tilemap,(void *)0x0);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_01,(void *)0x0);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_01,index,tilemap_01,(void *)0x0);
                  }
                  self_02 = (void *)object_new(_List_PhaserTilemap__TypeInfo);
                  List_object____ctor(self_02,_MI_List_PhaserTilemap___ctor__);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap,(void *)0x0);
                  lVar2 = _MI_List_PhaserTilemap__Add__;
                  if (bVar3) {
                    if (self_02 == (void *)0x0) goto LAB_076afe30;
                    lVar7 = *(long *)((long)self_02 + 0x10);
                    *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                    if (lVar7 == 0) goto LAB_076afe30;
                    uVar1 = *(uint *)((long)self_02 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                      puVar4 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar4 = tilemap;
                      write_barrier(puVar4,tilemap);
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,tilemap,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_01,(void *)0x0);
                  lVar2 = _MI_List_PhaserTilemap__Add__;
                  if (bVar3) {
                    if (self_02 == (void *)0x0) goto LAB_076afe30;
                    lVar7 = *(long *)((long)self_02 + 0x10);
                    *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                    if (lVar7 == 0) goto LAB_076afe30;
                    uVar1 = *(uint *)((long)self_02 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                      puVar4 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar4 = tilemap_01;
                      write_barrier(puVar4,tilemap_01);
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,tilemap_01,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_00,(void *)0x0);
                  lVar2 = _MI_List_PhaserTilemap__Add__;
                  if (bVar3) {
                    if (self_02 == (void *)0x0) goto LAB_076afe30;
                    lVar7 = *(long *)((long)self_02 + 0x10);
                    *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                    if (lVar7 == 0) goto LAB_076afe30;
                    uVar1 = *(uint *)((long)self_02 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                      puVar4 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar4 = tilemap_00;
                      write_barrier(puVar4,tilemap_00);
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,tilemap_00,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  if (self->_cachedCollisionTilemaps == (void *)0x0) goto LAB_076afe30;
                  Dictionary_object__object___Add
                            (self->_cachedCollisionTilemaps,map,self_02,
                             _MI_Dictionary_SuperMap__List_PhaserTilemap___Add__);
                  index = index + 1;
                } while (index < *(int *)((long)maps + 0x18));
              }
              if (cRam000000000862ed14 == '\0') {
                init_metadata(&ArcadePhysics_TypeInfo);
                cRam000000000862ed14 = '\x01';
              }
              pAVar5 = ArcadePhysics_TypeInfo->statics;
              if ((pAVar5->s_scene != (PhaserScene *)0x0) &&
                 (pAVar5->s_scene->physics != (ArcadePhysics *)0x0)) {
                if (cRam00000000086360fc == '\0') {
                  init_metadata(&ArcadePhysics_TypeInfo);
                  cRam00000000086360fc = '\x01';
                  pAVar5 = ArcadePhysics_TypeInfo->statics;
                }
                if (pAVar5->s_world != (World *)0x0) {
                  World__addColliderDirect(pAVar5->s_world,(Collider *)self_00,(void *)0x0);
                  if (cRam000000000862ed14 == '\0') {
                    init_metadata(&ArcadePhysics_TypeInfo);
                    cRam000000000862ed14 = '\x01';
                  }
                  pAVar5 = ArcadePhysics_TypeInfo->statics;
                  if ((pAVar5->s_scene != (PhaserScene *)0x0) &&
                     (pAVar5->s_scene->physics != (ArcadePhysics *)0x0)) {
                    if (cRam00000000086360fc == '\0') {
                      init_metadata(&ArcadePhysics_TypeInfo);
                      cRam00000000086360fc = '\x01';
                      pAVar5 = ArcadePhysics_TypeInfo->statics;
                    }
                    if (pAVar5->s_world != (World *)0x0) {
                      World__addColliderDirect(pAVar5->s_world,(Collider *)self_01,(void *)0x0);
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
LAB_076afe30:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076afe34 VampireSurvivors.Objects.TilingTileset$$HandleWSArcadePhysics

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__HandleWSArcadePhysics
               (VampireSurvivors_Objects_TilingTileset *self,void *maps,void *a2)

{
  uint uVar1;
  bool bVar2;
  Factory *pFVar3;
  PhysicsGroup *defaultGroup;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  PhysicsGroup *playerOnlyWalls;
  PhysicsGroup *projectiles;
  CircleSpecificCollider *self_00;
  CircleSpecificCollider *self_01;
  CircleSpecificCollider *self_02;
  SuperTiled2Unity_SuperMap *map;
  void *pvVar5;
  SuperTiled2Unity_SuperTileLayer *layer;
  TilemapSetCollider *pTVar6;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *extraout_x1_07;
  void *pvVar7;
  void *a5;
  PhaserScene *pPVar8;
  ArcadePhysics_static *pAVar9;
  VampireSurvivors_Framework_PhysicsManager *pVVar10;
  World *pWVar11;
  UnityEngine_Tilemaps_Tilemap *tilemap;
  PhysicsGroup *pPVar12;
  PhysicsGroup *object1;
  uint uVar13;
  int index;
  
  if ((bRam000000000864fb8d & 1) == 0) {
    init_metadata(&CircleSpecificCollider_TypeInfo);
    init_metadata(&MI_GetComponent_SuperTileLayer___);
    init_metadata(&MI_GetComponentsInChildren_Tilemap___);
    init_metadata(&MI_Dictionary_WallCollisionType__PhysicsGroup__Add__);
    init_metadata(&MI_List_SuperMap__get_Count__);
    init_metadata(&MI_List_SuperMap__get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__Player_TilesetPlayerOnlyWallsCollider_);
    init_metadata(&STR__Player_TilesetWallsCollider_);
    init_metadata(&STR__Enemies_TilesetWallsCollider_);
    bRam000000000864fb8d = 1;
  }
  if (cRam000000000862ed14 == '\0') {
    init_metadata(&ArcadePhysics_TypeInfo);
    cRam000000000862ed14 = '\x01';
  }
  pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
  if (((pPVar8 != (PhaserScene *)0x0) && (pFVar3 = (Factory *)pPVar8->add, pFVar3 != (Factory *)0x0)
      ) && (defaultGroup = Factory__group(pFVar3,(void *)0x0,(PhysicsGroupConfig *)0x0,true,10,
                                          (void *)0x0), defaultGroup != (PhysicsGroup *)0x0)) {
    pSVar4 = self->_tileShapeCollisionGroups;
    *(undefined4 *)&defaultGroup->_capcoll = 1;
    if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
      Dictionary_Int32Enum__object___Add
                (pSVar4,0,defaultGroup,_MI_Dictionary_WallCollisionType__PhysicsGroup__Add__);
      if (cRam000000000862ed14 == '\0') {
        init_metadata(&ArcadePhysics_TypeInfo);
        cRam000000000862ed14 = '\x01';
      }
      pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
      if (((pPVar8 != (PhaserScene *)0x0) &&
          (pFVar3 = (Factory *)pPVar8->add, pFVar3 != (Factory *)0x0)) &&
         (playerOnlyWalls =
               Factory__group(pFVar3,(void *)0x0,(PhysicsGroupConfig *)0x0,true,10,(void *)0x0),
         playerOnlyWalls != (PhysicsGroup *)0x0)) {
        pSVar4 = self->_tileShapeCollisionGroups;
        *(undefined4 *)&playerOnlyWalls->_capcoll = 1;
        if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
          Dictionary_Int32Enum__object___Add
                    (pSVar4,1,playerOnlyWalls,_MI_Dictionary_WallCollisionType__PhysicsGroup__Add__)
          ;
          if (cRam000000000862ed14 == '\0') {
            init_metadata(&ArcadePhysics_TypeInfo);
            cRam000000000862ed14 = '\x01';
          }
          pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
          if (((pPVar8 != (PhaserScene *)0x0) &&
              (pFVar3 = (Factory *)pPVar8->add, pFVar3 != (Factory *)0x0)) &&
             (projectiles = Factory__group(pFVar3,(void *)0x0,(PhysicsGroupConfig *)0x0,true,10,
                                           (void *)0x0), projectiles != (PhysicsGroup *)0x0)) {
            pSVar4 = self->_tileShapeCollisionGroups;
            *(undefined4 *)&projectiles->_capcoll = 1;
            if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
              Dictionary_Int32Enum__object___Add
                        (pSVar4,2,projectiles,_MI_Dictionary_WallCollisionType__PhysicsGroup__Add__)
              ;
              if (cRam000000000862ed14 == '\0') {
                init_metadata(&ArcadePhysics_TypeInfo);
                cRam000000000862ed14 = '\x01';
              }
              pAVar9 = ArcadePhysics_TypeInfo->statics;
              if ((pAVar9->s_scene != (PhaserScene *)0x0) &&
                 (pAVar9->s_scene->physics != (ArcadePhysics *)0x0)) {
                if (cRam00000000086360fc == '\0') {
                  init_metadata(&ArcadePhysics_TypeInfo);
                  cRam00000000086360fc = '\x01';
                  pAVar9 = ArcadePhysics_TypeInfo->statics;
                }
                pWVar11 = pAVar9->s_world;
                if (cRam0000000008647718 == '\0') {
                  init_metadata(&PhysicsManager_TypeInfo);
                  cRam0000000008647718 = '\x01';
                }
                pVVar10 = PhysicsManager_TypeInfo->statics->_sInstance;
                if (pVVar10 != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
                  pPVar12 = pVVar10->_playersWithWallCollisionGroup;
                  self_00 = (CircleSpecificCollider *)object_new(CircleSpecificCollider_TypeInfo);
                  CircleSpecificCollider___ctor
                            (self_00,pWVar11,false,pPVar12,defaultGroup,(ArcadePhysicsCallback *)0x0
                             ,(ArcadePhysicsCallback *)0x0,(CallbackContext *)0x0,(void *)0x0);
                  if (self_00 != (CircleSpecificCollider *)0x0) {
                    Collider__setName((Collider *)self_00,_STR__Player_TilesetWallsCollider_,
                                      (void *)0x0);
                    if (cRam000000000862ed14 == '\0') {
                      init_metadata(&ArcadePhysics_TypeInfo);
                      cRam000000000862ed14 = '\x01';
                    }
                    pAVar9 = ArcadePhysics_TypeInfo->statics;
                    if ((pAVar9->s_scene != (PhaserScene *)0x0) &&
                       (pAVar9->s_scene->physics != (ArcadePhysics *)0x0)) {
                      if (cRam00000000086360fc == '\0') {
                        init_metadata(&ArcadePhysics_TypeInfo);
                        cRam00000000086360fc = '\x01';
                        pAVar9 = ArcadePhysics_TypeInfo->statics;
                      }
                      pWVar11 = pAVar9->s_world;
                      if (cRam0000000008647718 == '\0') {
                        init_metadata(&PhysicsManager_TypeInfo);
                        cRam0000000008647718 = '\x01';
                      }
                      pVVar10 = PhysicsManager_TypeInfo->statics->_sInstance;
                      if (pVVar10 != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
                        pPVar12 = pVVar10->_playersWithWallCollisionGroup;
                        self_01 = (CircleSpecificCollider *)
                                  object_new(CircleSpecificCollider_TypeInfo);
                        CircleSpecificCollider___ctor
                                  (self_01,pWVar11,false,pPVar12,playerOnlyWalls,
                                   (ArcadePhysicsCallback *)0x0,(ArcadePhysicsCallback *)0x0,
                                   (CallbackContext *)0x0,(void *)0x0);
                        if (self_01 != (CircleSpecificCollider *)0x0) {
                          Collider__setName((Collider *)self_01,
                                            _STR__Player_TilesetPlayerOnlyWallsCollider_,(void *)0x0
                                           );
                          if (cRam000000000862ed14 == '\0') {
                            init_metadata(&ArcadePhysics_TypeInfo);
                            cRam000000000862ed14 = '\x01';
                          }
                          pAVar9 = ArcadePhysics_TypeInfo->statics;
                          if ((pAVar9->s_scene != (PhaserScene *)0x0) &&
                             (pAVar9->s_scene->physics != (ArcadePhysics *)0x0)) {
                            if (cRam00000000086360fc == '\0') {
                              init_metadata(&ArcadePhysics_TypeInfo);
                              cRam00000000086360fc = '\x01';
                              pAVar9 = ArcadePhysics_TypeInfo->statics;
                            }
                            pWVar11 = pAVar9->s_world;
                            if (cRam0000000008647718 == '\0') {
                              init_metadata(&PhysicsManager_TypeInfo);
                              cRam0000000008647718 = '\x01';
                            }
                            pVVar10 = PhysicsManager_TypeInfo->statics->_sInstance;
                            if (pVVar10 != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
                              object1 = pVVar10->_enemyGroup;
                              self_02 = (CircleSpecificCollider *)
                                        object_new(CircleSpecificCollider_TypeInfo);
                              a5 = (void *)0x0;
                              pPVar12 = defaultGroup;
                              CircleSpecificCollider___ctor
                                        (self_02,pWVar11,false,object1,defaultGroup,
                                         (ArcadePhysicsCallback *)0x0,(ArcadePhysicsCallback *)0x0,
                                         (CallbackContext *)0x0,(void *)0x0);
                              if (self_02 != (CircleSpecificCollider *)0x0) {
                                Collider__setName((Collider *)self_02,
                                                  _STR__Enemies_TilesetWallsCollider_,(void *)0x0);
                                TilingTileset__AddTiledCollisionLayers
                                          (self,defaultGroup,playerOnlyWalls,projectiles,pPVar12);
                                if (maps != (void *)0x0) {
                                  pvVar7 = extraout_x1;
                                  if (0 < *(int *)((long)maps + 0x18)) {
                                    index = 0;
                                    do {
                                      map = List_object___get_Item
                                                      (maps,index,_MI_List_SuperMap__get_Item__);
                                      if ((map == (SuperTiled2Unity_SuperMap *)0x0) ||
                                         (pvVar5 = Component__GetComponentsInChildren_object_
                                                             ((UnityEngine_Component *)map,
                                                              _MI_GetComponentsInChildren_Tilemap___
                                                             ), pvVar5 == (void *)0x0))
                                      goto LAB_076b0710;
                                      uVar1 = *(uint *)((long)pvVar5 + 0x18);
                                      pvVar7 = extraout_x1_00;
                                      if (0 < (int)uVar1) {
                                        uVar13 = 0;
                                        do {
                                          if (uVar1 <= uVar13) {
                    /* WARNING: Subroutine does not return */
                                            throw_range();
                                          }
                                          tilemap = *(UnityEngine_Tilemaps_Tilemap **)
                                                     ((long)pvVar5 + (long)(int)uVar13 * 8 + 0x20);
                                          if (tilemap == (UnityEngine_Tilemaps_Tilemap *)0x0)
                                          goto LAB_076b0710;
                                          layer = Component__GetComponent_object_
                                                            ((UnityEngine_Component *)tilemap,
                                                             _MI_GetComponent_SuperTileLayer___);
                                          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                                            rt_class_init(Object_TypeInfo);
                                          }
                                          pvVar7 = (void *)0x0;
                                          bVar2 = Object__op_Inequality
                                                            ((UnityEngine_Object *)layer,
                                                             (UnityEngine_Object *)0x0,(void *)0x0);
                                          if ((!bVar2) ||
                                             (bVar2 = TilingTileset__LayerCollisionsAreIgnored
                                                                ((
                                                  VampireSurvivors_Objects_TilingTileset *)
                                                  (ulong)bVar2,layer,pvVar7),
                                             pvVar7 = extraout_x1_01, !bVar2)) {
                                            TilingTileset__AddCollisionShapes
                                                      (self,map,tilemap,defaultGroup,playerOnlyWalls
                                                       ,a5);
                                            pvVar7 = extraout_x1_02;
                                          }
                                          uVar1 = *(uint *)((long)pvVar5 + 0x18);
                                          uVar13 = uVar13 + 1;
                                        } while ((int)uVar13 < (int)uVar1);
                                      }
                                      index = index + 1;
                                    } while (index < *(int *)((long)maps + 0x18));
                                  }
                                  if (self->_playerCollider != (TilemapSetCollider *)0x0) {
                                    if (cRam000000000862ed14 == '\0') {
                                      init_metadata(&ArcadePhysics_TypeInfo);
                                      cRam000000000862ed14 = '\x01';
                                      pvVar7 = extraout_x1_03;
                                    }
                                    pAVar9 = ArcadePhysics_TypeInfo->statics;
                                    if ((pAVar9->s_scene == (PhaserScene *)0x0) ||
                                       (pAVar9->s_scene->physics == (ArcadePhysics *)0x0))
                                    goto LAB_076b0710;
                                    if (cRam00000000086360fc == '\0') {
                                      init_metadata(&ArcadePhysics_TypeInfo);
                                      cRam00000000086360fc = '\x01';
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                      pvVar7 = extraout_x1_04;
                                    }
                                    pWVar11 = pAVar9->s_world;
                                    pTVar6 = TilingTileset__get_playerCollider(self,pvVar7);
                                    if (pWVar11 == (World *)0x0) goto LAB_076b0710;
                                    World__addColliderDirect(pWVar11,(Collider *)pTVar6,(void *)0x0)
                                    ;
                                    pvVar7 = extraout_x1_05;
                                  }
                                  if (self->_enemiesCollider != (TilemapSetCollider *)0x0) {
                                    if (cRam000000000862ed14 == '\0') {
                                      init_metadata(&ArcadePhysics_TypeInfo);
                                      cRam000000000862ed14 = '\x01';
                                      pvVar7 = extraout_x1_06;
                                    }
                                    pAVar9 = ArcadePhysics_TypeInfo->statics;
                                    if ((pAVar9->s_scene == (PhaserScene *)0x0) ||
                                       (pAVar9->s_scene->physics == (ArcadePhysics *)0x0))
                                    goto LAB_076b0710;
                                    if (cRam00000000086360fc == '\0') {
                                      init_metadata(&ArcadePhysics_TypeInfo);
                                      cRam00000000086360fc = '\x01';
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                      pvVar7 = extraout_x1_07;
                                    }
                                    pWVar11 = pAVar9->s_world;
                                    pTVar6 = TilingTileset__get_enemiesCollider(self,pvVar7);
                                    if (pWVar11 == (World *)0x0) goto LAB_076b0710;
                                    World__addColliderDirect(pWVar11,(Collider *)pTVar6,(void *)0x0)
                                    ;
                                  }
                                  if (cRam000000000862ed14 == '\0') {
                                    init_metadata(&ArcadePhysics_TypeInfo);
                                    cRam000000000862ed14 = '\x01';
                                  }
                                  pAVar9 = ArcadePhysics_TypeInfo->statics;
                                  if ((pAVar9->s_scene != (PhaserScene *)0x0) &&
                                     (pAVar9->s_scene->physics != (ArcadePhysics *)0x0)) {
                                    if (cRam00000000086360fc == '\0') {
                                      init_metadata(&ArcadePhysics_TypeInfo);
                                      cRam00000000086360fc = '\x01';
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                    }
                                    if (pAVar9->s_world != (World *)0x0) {
                                      World__addColliderDirect
                                                (pAVar9->s_world,(Collider *)self_00,(void *)0x0);
                                      if (cRam000000000862ed14 == '\0') {
                                        init_metadata(&ArcadePhysics_TypeInfo);
                                        cRam000000000862ed14 = '\x01';
                                      }
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                      if ((pAVar9->s_scene != (PhaserScene *)0x0) &&
                                         (pAVar9->s_scene->physics != (ArcadePhysics *)0x0)) {
                                        if (cRam00000000086360fc == '\0') {
                                          init_metadata(&ArcadePhysics_TypeInfo);
                                          cRam00000000086360fc = '\x01';
                                          pAVar9 = ArcadePhysics_TypeInfo->statics;
                                        }
                                        if (pAVar9->s_world != (World *)0x0) {
                                          World__addColliderDirect
                                                    (pAVar9->s_world,(Collider *)self_01,(void *)0x0
                                                    );
                                          if (cRam000000000862ed14 == '\0') {
                                            init_metadata(&ArcadePhysics_TypeInfo);
                                            cRam000000000862ed14 = '\x01';
                                          }
                                          pAVar9 = ArcadePhysics_TypeInfo->statics;
                                          if ((pAVar9->s_scene != (PhaserScene *)0x0) &&
                                             (pAVar9->s_scene->physics != (ArcadePhysics *)0x0)) {
                                            if (cRam00000000086360fc == '\0') {
                                              init_metadata(&ArcadePhysics_TypeInfo);
                                              cRam00000000086360fc = '\x01';
                                              pAVar9 = ArcadePhysics_TypeInfo->statics;
                                            }
                                            if (pAVar9->s_world != (World *)0x0) {
                                              World__addColliderDirect
                                                        (pAVar9->s_world,(Collider *)self_02,
                                                         (void *)0x0);
                                              if (cRam000000000862ed14 == '\0') {
                                                init_metadata(&ArcadePhysics_TypeInfo);
                                                cRam000000000862ed14 = '\x01';
                                              }
                                              pAVar9 = ArcadePhysics_TypeInfo->statics;
                                              if ((pAVar9->s_scene != (PhaserScene *)0x0) &&
                                                 (pAVar9->s_scene->physics != (ArcadePhysics *)0x0))
                                              {
                                                if (cRam00000000086360fc == '\0') {
                                                  init_metadata(&ArcadePhysics_TypeInfo);
                                                  cRam00000000086360fc = '\x01';
                                                  pAVar9 = ArcadePhysics_TypeInfo->statics;
                                                }
                                                if (pAVar9->s_world != (World *)0x0) {
                                                  World__reloadStaticTrees
                                                            (pAVar9->s_world,(void *)0x0);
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
        }
      }
    }
  }
LAB_076b0710:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b68b0 VampireSurvivors.Objects.TilingTileset$$AddTiledCollisionLayers

/* WARNING: Removing unreachable block (ram,0x076b6eec) */
/* WARNING: Removing unreachable block (ram,0x076b6ef0) */
/* WARNING: Removing unreachable block (ram,0x076b6c48) */
/* WARNING: Removing unreachable block (ram,0x076b6c4c) */
/* WARNING: Removing unreachable block (ram,0x076b6fa0) */
/* WARNING: Removing unreachable block (ram,0x076b6fb4) */
/* WARNING: Removing unreachable block (ram,0x076b6cf0) */
/* WARNING: Removing unreachable block (ram,0x076b6cf4) */
/* WARNING: Removing unreachable block (ram,0x076b6f80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__AddTiledCollisionLayers
               (VampireSurvivors_Objects_TilingTileset *self,PhysicsGroup *defaultGroup,
               PhysicsGroup *playerOnlyWalls,PhysicsGroup *projectiles,void *a4)

{
  Group *self_00;
  uint uVar1;
  PhysicsGroup **ppPVar2;
  long lVar3;
  PhaserGameObject *pPVar4;
  bool bVar5;
  void *pvVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar7;
  void *pvVar8;
  List_Body *self_01;
  Body *item;
  Array_Body *pAVar9;
  BaseBody *item_00;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  VampireSurvivors_ColliderLayer *self_02;
  void *self_03;
  PhysicsGroup *pPStack_d8;
  PhysicsGroup *pPStack_d0;
  long lStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  PhaserGameObject *pPStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  PhaserGameObject *pPStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  PhaserGameObject *pPStack_70;
  
  pPStack_d8 = defaultGroup;
  pPStack_d0 = playerOnlyWalls;
  if ((bRam000000000864fb8e & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_Dictionary_ColliderLayer__List_Body___Add__);
    init_metadata(&MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__);
    init_metadata(&MI_Dictionary_ColliderLayer__List_Body___get_Item__);
    init_metadata(&MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Keys__);
    init_metadata(&MI_Enumerator_ArcadeSprite__Dispose__);
    init_metadata(&MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___Dispose__);
    init_metadata(&MI_Enumerator_ArcadeSprite__MoveNext__);
    init_metadata(&MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___MoveNext__);
    init_metadata(&MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___get_Current__);
    init_metadata(&MI_Enumerator_ArcadeSprite__get_Current__);
    init_metadata(&MI_KeyCollection_TiledCollisionLayer__List_ArcadeSprite___GetEnumerator__);
    init_metadata(&MI_List_Body__Add__);
    init_metadata(&MI_List_int__Contains__);
    init_metadata(&MI_List_ArcadeSprite__GetEnumerator__);
    init_metadata(&MI_List_Body___ctor__);
    init_metadata(&List_Body__TypeInfo);
    init_metadata(&MI_FindObjectsOfType_ColliderLayer___);
    init_metadata(&Object_TypeInfo);
    bRam000000000864fb8e = 1;
  }
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  pPStack_70 = (PhaserGameObject *)0x0;
  puStack_98 = (undefined8 *)0x0;
  uStack_a0 = 0;
  pPStack_90 = (PhaserGameObject *)0x0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar6 = Object__FindObjectsOfType_object_(_MI_FindObjectsOfType_ColliderLayer___);
  if (pvVar6 == (void *)0x0) {
LAB_076b7088:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  uVar1 = *(uint *)((long)pvVar6 + 0x18);
  if (0 < (int)uVar1) {
    uVar12 = 0;
    do {
      if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      self_02 = *(VampireSurvivors_ColliderLayer **)((long)pvVar6 + (long)(int)uVar12 * 8 + 0x20);
      if (self_02 == (VampireSurvivors_ColliderLayer *)0x0) goto LAB_076b7088;
      if (self_02->collisionMode == 0) {
        pSVar7 = ColliderLayer__ConvertToPhaserObjects(self_02,(void *)0x0);
        if ((pSVar7 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) ||
           (pvVar8 = Dictionary_Int32Enum__object___get_Keys
                               (pSVar7,
                                _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Keys__),
           pvVar8 == (void *)0x0)) goto LAB_076b7088;
        KeyCollection_Int32Enum__object___GetEnumerator
                  (pvVar8,_MI_KeyCollection_TiledCollisionLayer__List_ArcadeSprite___GetEnumerator__
                  );
        pPStack_70 = pPStack_a8;
        puStack_c0 = &uStack_80;
        puStack_78 = puStack_b0;
        uStack_80 = uStack_b8;
        lStack_c8 = 0;
        while (bVar5 = Enumerator_Int32Enum__object___MoveNext
                                 ((int)&uStack_80,
                                  _MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___MoveNext__
                                 ), lVar3 = lStack_c8, bVar5) {
          ppPVar2 = &pPStack_d8;
          if ((int)pPStack_70 != 0) {
            ppPVar2 = &pPStack_d0;
          }
          self_00 = (Group *)*ppPVar2;
          pvVar8 = Dictionary_Int32Enum__object___get_Item
                             (pSVar7,(int)pPStack_70,
                              _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          List_object___GetEnumerator(pvVar8,_MI_List_ArcadeSprite__GetEnumerator__);
          pPStack_90 = pPStack_a8;
          puStack_98 = puStack_b0;
          uStack_a0 = uStack_b8;
          uStack_b8 = 0;
          puStack_b0 = &uStack_a0;
          while (bVar5 = Enumerator_object___MoveNext
                                   ((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__MoveNext__),
                pPVar4 = pPStack_90, bVar5) {
            if (self_00 == (Group *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            Group__add(self_00,pPStack_90,(void *)0x0);
            if (pPVar4 == (PhaserGameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            if ((pPVar4->flags == (List_int *)0x0) ||
               (bVar5 = List_int___Contains(pPVar4->flags,0,_MI_List_int__Contains__), !bVar5)) {
              if (projectiles == (PhysicsGroup *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              Group__add((Group *)projectiles,pPVar4,(void *)0x0);
            }
            lVar3 = _MI_List_Body__Add__;
            self_01 = self->_manualAdditiveCollisionBodies;
            if (self_01 == (List_Body *)0x0) goto LAB_076b6c50;
            item = (Body *)pPVar4->body;
            if (item == (Body *)0x0) {
LAB_076b6bac:
              item = (Body *)0x0;
            }
            else {
              if ((byte)item->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130)
              goto LAB_076b6bac;
              if (*(Body_c **)
                   (*(long *)&item->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8
                   + -8) != Body_TypeInfo) {
                item = (Body *)0x0;
              }
            }
            pAVar9 = self_01->_items;
            self_01->_version = self_01->_version + 1;
            if (pAVar9 == (Array_Body *)0x0) {
LAB_076b6c50:
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            uVar1 = self_01->_size;
            if (uVar1 < (uint)pAVar9->length) {
              self_01->_size = uVar1 + 1;
              pAVar9->items[(int)uVar1] = item;
              write_barrier(pAVar9->items + (int)uVar1);
            }
            else {
              List_object___AddWithResize
                        (self_01,item,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
          }
          Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__Dispose__);
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)puStack_c0,_MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___Dispose__
                  );
        if (lVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          throw_div0(lVar3);
        }
      }
      else if (self_02->collisionMode == 1) {
        self_03 = self->_manualSubtractiveCollisionBodies;
        pvVar8 = (void *)object_new(_List_Body__TypeInfo);
        List_object____ctor(pvVar8,_MI_List_Body___ctor__);
        if (self_03 == (void *)0x0) goto LAB_076b7088;
        Dictionary_object__object___Add
                  (self_03,self_02,pvVar8,_MI_Dictionary_ColliderLayer__List_Body___Add__);
        pSVar7 = ColliderLayer__ConvertToPhaserObjects(self_02,(void *)0x0);
        if ((pSVar7 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) ||
           (pvVar8 = Dictionary_Int32Enum__object___get_Keys
                               (pSVar7,
                                _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Keys__),
           pvVar8 == (void *)0x0)) goto LAB_076b7088;
        KeyCollection_Int32Enum__object___GetEnumerator
                  (pvVar8,_MI_KeyCollection_TiledCollisionLayer__List_ArcadeSprite___GetEnumerator__
                  );
        pPStack_70 = pPStack_a8;
        puStack_c0 = &uStack_80;
        puStack_78 = puStack_b0;
        uStack_80 = uStack_b8;
        lStack_c8 = 0;
        while (bVar5 = Enumerator_Int32Enum__object___MoveNext
                                 ((int)&uStack_80,
                                  _MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___MoveNext__
                                 ), lVar3 = lStack_c8, bVar5) {
          pvVar8 = Dictionary_Int32Enum__object___get_Item
                             (pSVar7,(int)pPStack_70,
                              _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          List_object___GetEnumerator(pvVar8,_MI_List_ArcadeSprite__GetEnumerator__);
          pPStack_90 = pPStack_a8;
          puStack_98 = puStack_b0;
          uStack_a0 = uStack_b8;
          uStack_b8 = 0;
          puStack_b0 = &uStack_a0;
          while (bVar5 = Enumerator_object___MoveNext
                                   ((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__MoveNext__),
                pPVar4 = pPStack_90, bVar5) {
            if (self->_manualSubtractiveCollisionBodies == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            pvVar8 = Dictionary_object__object___get_Item
                               (self->_manualSubtractiveCollisionBodies,self_02,
                                _MI_Dictionary_ColliderLayer__List_Body___get_Item__);
            lVar3 = _MI_List_Body__Add__;
            if (pPVar4 == (PhaserGameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            if (pvVar8 == (void *)0x0) goto LAB_076b6ef4;
            item_00 = pPVar4->body;
            if (item_00 == (BaseBody *)0x0) {
LAB_076b6e50:
              item_00 = (BaseBody *)0x0;
            }
            else {
              if ((byte)item_00->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130)
              goto LAB_076b6e50;
              if (*(Body_c **)
                   (*(long *)&item_00->klass->field_0xc8 +
                    (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8) != Body_TypeInfo) {
                item_00 = (BaseBody *)0x0;
              }
            }
            lVar10 = *(long *)((long)pvVar8 + 0x10);
            *(int *)((long)pvVar8 + 0x1c) = *(int *)((long)pvVar8 + 0x1c) + 1;
            if (lVar10 == 0) {
LAB_076b6ef4:
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            uVar1 = *(uint *)((long)pvVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)((long)pvVar8 + 0x18) = uVar1 + 1;
              puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
              *puVar11 = item_00;
              write_barrier(puVar11);
            }
            else {
              List_object___AddWithResize
                        (pvVar8,item_00,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70)
                        );
            }
          }
          Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__Dispose__);
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)puStack_c0,_MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___Dispose__
                  );
        if (lVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          throw_div0(lVar3);
        }
      }
      uVar1 = *(uint *)((long)pvVar6 + 0x18);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar1);
  }
  return;
}


//@@ 076b70cc VampireSurvivors.Objects.TilingTileset$$LayerCollisionsAreIgnored

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__LayerCollisionsAreIgnored
               (VampireSurvivors_Objects_TilingTileset *self,SuperTiled2Unity_SuperTileLayer *layer,
               void *a2)

{
  bool bVar1;
  SuperTiled2Unity_SuperCustomProperties *self_00;
  SuperTiled2Unity_CustomProperty_c *pSStack_18;
  
  if ((bRam000000000864fb91 & 1) == 0) {
    init_metadata(&MI_GetComponent_SuperCustomProperties___);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__bool_);
    self = (VampireSurvivors_Objects_TilingTileset *)init_metadata(&STR__IgnoreCollision_);
    bRam000000000864fb91 = 1;
  }
  pSStack_18 = (SuperTiled2Unity_CustomProperty_c *)0x0;
  if (layer != (SuperTiled2Unity_SuperTileLayer *)0x0) {
    self_00 = Component__GetComponent_object_
                        ((UnityEngine_Component *)layer,_MI_GetComponent_SuperCustomProperties___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_00,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      self = (VampireSurvivors_Objects_TilingTileset *)&UNK_00000001;
      if (self_00 == (SuperTiled2Unity_SuperCustomProperties *)0x0) goto LAB_076b71f0;
      bVar1 = SuperCustomProperties__TryGetCustomProperty
                        (self_00,_STR__IgnoreCollision_,
                         (SuperTiled2Unity_CustomProperty *)&stack0xffffffffffffffe8,(void *)0x0);
      if (bVar1) {
        self = (VampireSurvivors_Objects_TilingTileset *)0x0;
        if (pSStack_18 == (SuperTiled2Unity_CustomProperty_c *)0x0) goto LAB_076b71f0;
        bVar1 = CustomProperty__get_IsEmpty
                          ((SuperTiled2Unity_CustomProperty *)pSStack_18,(void *)0x0);
        self = (VampireSurvivors_Objects_TilingTileset *)(ulong)bVar1;
        if (!bVar1) {
          if (pSStack_18 == (SuperTiled2Unity_CustomProperty_c *)0x0) goto LAB_076b71f0;
          bVar1 = String__op_Equality(*(System_String **)&pSStack_18->field_0x18,_STR__bool_,
                                      (void *)0x0);
          if ((bVar1) &&
             (bVar1 = CustomPropertyExtensions__GetValueAsBool
                                ((SuperTiled2Unity_CustomProperty *)pSStack_18,(void *)0x0), bVar1))
          {
            return true;
          }
        }
      }
    }
    return false;
  }
LAB_076b71f0:
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 076b7df8 VampireSurvivors.Objects.TilingTileset$$get_playerCollider

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

TilemapSetCollider *
TilingTileset__get_playerCollider(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  TilemapSetCollider *pTVar1;
  VampireSurvivors_Objects_TilingTileset *self_00;
  void *extraout_x1;
  void *in_x3;
  VampireSurvivors_Framework_PhysicsManager *pVVar2;
  
  if ((bRam000000000864fb92 & 1) == 0) {
    init_metadata(&STR__Player_AllWalls_);
    bRam000000000864fb92 = 1;
    a1 = extraout_x1;
  }
  pTVar1 = self->_playerCollider;
  if (pTVar1 == (TilemapSetCollider *)0x0) {
    self_00 = (VampireSurvivors_Objects_TilingTileset *)0x0;
    if (cRam0000000008647718 == '\0') {
      self_00 = (VampireSurvivors_Objects_TilingTileset *)init_metadata(&PhysicsManager_TypeInfo,a1)
      ;
      cRam0000000008647718 = '\x01';
    }
    pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar2 == (VampireSurvivors_Framework_PhysicsManager *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pTVar1 = TilingTileset__MakeTilemapSetCollider
                       (self_00,pVVar2->_playersWithWallCollisionGroup,_STR__Player_AllWalls_,in_x3)
    ;
    self->_playerCollider = pTVar1;
    write_barrier(&self->_playerCollider,pTVar1);
    pTVar1 = self->_playerCollider;
  }
  return pTVar1;
}


//@@ 076b7e9c VampireSurvivors.Objects.TilingTileset$$get_enemiesCollider

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

TilemapSetCollider *
TilingTileset__get_enemiesCollider(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  TilemapSetCollider *pTVar1;
  VampireSurvivors_Objects_TilingTileset *self_00;
  void *extraout_x1;
  void *in_x3;
  VampireSurvivors_Framework_PhysicsManager *pVVar2;
  
  if ((bRam000000000864fb93 & 1) == 0) {
    init_metadata(&STR__Enemies_AllWalls_);
    bRam000000000864fb93 = 1;
    a1 = extraout_x1;
  }
  pTVar1 = self->_enemiesCollider;
  if (pTVar1 == (TilemapSetCollider *)0x0) {
    self_00 = (VampireSurvivors_Objects_TilingTileset *)0x0;
    if (cRam0000000008647718 == '\0') {
      self_00 = (VampireSurvivors_Objects_TilingTileset *)init_metadata(&PhysicsManager_TypeInfo,a1)
      ;
      cRam0000000008647718 = '\x01';
    }
    pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar2 == (VampireSurvivors_Framework_PhysicsManager *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pTVar1 = TilingTileset__MakeTilemapSetCollider
                       (self_00,pVVar2->_enemyGroup,_STR__Enemies_AllWalls_,in_x3);
    self->_enemiesCollider = pTVar1;
    write_barrier(&self->_enemiesCollider,pTVar1);
    pTVar1 = self->_enemiesCollider;
  }
  return pTVar1;
}


//@@ 076b8a04 VampireSurvivors.Objects.TilingTileset$$MakeTilemapSetCollider

TilemapSetCollider *
TilingTileset__MakeTilemapSetCollider
          (VampireSurvivors_Objects_TilingTileset *self,PhysicsGroup *group,System_String *name,
          void *a3)

{
  TilemapSetCollider *self_00;
  ArcadePhysics_static *pAVar1;
  World *world;
  
  if ((bRam000000000864fb94 & 1) == 0) {
    init_metadata(&TilemapSetCollider_TypeInfo);
    bRam000000000864fb94 = 1;
  }
  if (cRam000000000862ed14 == '\0') {
    init_metadata(&ArcadePhysics_TypeInfo);
    cRam000000000862ed14 = '\x01';
  }
  pAVar1 = ArcadePhysics_TypeInfo->statics;
  if ((pAVar1->s_scene != (PhaserScene *)0x0) && (pAVar1->s_scene->physics != (ArcadePhysics *)0x0))
  {
    if (cRam00000000086360fc == '\0') {
      init_metadata(&ArcadePhysics_TypeInfo);
      cRam00000000086360fc = '\x01';
      pAVar1 = ArcadePhysics_TypeInfo->statics;
    }
    world = pAVar1->s_world;
    self_00 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
    TilemapSetCollider___ctor
              (self_00,world,false,group,(void *)0x0,(ArcadePhysicsCallback *)0x0,
               (ArcadePhysicsCallback *)0x0,(CallbackContext *)0x0,(void *)0x0);
    if (self_00 != (TilemapSetCollider *)0x0) {
      Collider__setName((Collider *)self_00,name,(void *)0x0);
      return self_00;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b8b0c VampireSurvivors.Objects.TilingTileset$$AddCollisionLayer

UnityEngine_GameObject *
TilingTileset__AddCollisionLayer
          (VampireSurvivors_Objects_TilingTileset *self,System_String *name,
          UnityEngine_Transform *parent,void *a3)

{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *parent_00;
  
  if ((bRam000000000864fb95 & 1) == 0) {
    init_metadata(&GameObject_TypeInfo);
    bRam000000000864fb95 = 1;
  }
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,name,(void *)0x0);
  if (((self_00 != (UnityEngine_GameObject *)0x0) &&
      (self_01 = GameObject__get_transform(self_00,(void *)0x0),
      parent != (UnityEngine_Transform *)0x0)) &&
     (parent_00 = Component__get_transform((UnityEngine_Component *)parent,(void *)0x0),
     self_01 != (UnityEngine_Transform *)0x0)) {
    Transform__SetParent(self_01,parent_00,true,(void *)0x0);
    return self_00;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b71f4 VampireSurvivors.Objects.TilingTileset$$AddCollisionShapes

/* WARNING: Removing unreachable block (ram,0x076b7c98) */
/* WARNING: Removing unreachable block (ram,0x076b7c9c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__AddCollisionShapes
               (VampireSurvivors_Objects_TilingTileset *self,SuperTiled2Unity_SuperMap *map,
               UnityEngine_Tilemaps_Tilemap *tilemap,PhysicsGroup *defaultWallCollisionGroup,
               PhysicsGroup *playerOnlyWallCollisionGroup,void *a5)

{
  uint uVar1;
  long lVar2;
  SuperTiled2Unity_CollisionObject *collisionObject;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar9;
  undefined8 *puVar10;
  VampireSurvivors_Objects_BatchGroup *pVVar11;
  System_String *pSVar12;
  VampireSurvivors_Objects_TilingTileset *pVVar13;
  VampireSurvivors_Objects_TilingTileset *self_01;
  VampireSurvivors_Objects_TilingTileset *self_02;
  VampireSurvivors_Objects_TilingTileset *self_03;
  VampireSurvivors_Objects_TilingTileset *self_04;
  VampireSurvivors_Objects_TilingTileset *self_05;
  VampireSurvivors_Objects_TilingTileset *self_06;
  void *a2;
  void *a2_00;
  void *a2_01;
  void *a2_02;
  void *a2_03;
  void *a2_04;
  void *a2_05;
  void *a2_06;
  void *a2_07;
  PhysicsGroup *group;
  SuperTiled2Unity_SuperMap *map_00;
  System_Threading_CancellationTokenSource *groups;
  void *in_x7;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_07;
  uint uVar19;
  long *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector2 key;
  UnityEngine_Vector2 key_00;
  UnityEngine_Vector2 key_01;
  UnityEngine_Rect rect;
  UnityEngine_Rect rect_00;
  UnityEngine_Rect rect_01;
  UnityEngine_Rect item;
  UnityEngine_Vector3 UVar29;
  UnityEngine_Vector3Int position;
  UnityEngine_Vector3Int cellPosition;
  UnityEngine_GameObject *pUStack_158;
  UnityEngine_Matrix4x4 UStack_150;
  long lStack_110;
  undefined8 *puStack_108;
  UnityEngine_BoundsInt UStack_100;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  SuperTiled2Unity_CollisionObject *pSStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  
  if ((bRam000000000864fb96 & 1) == 0) {
    init_metadata(&BatchGroup_TypeInfo);
    init_metadata(&MI_Dictionary_BatchGroupType__BatchGroup__Add__);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___Add__);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___ContainsKey__);
    init_metadata(&MI_Dictionary_BatchGroupType__BatchGroup___ctor__);
    init_metadata(&MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
    init_metadata(&MI_Dictionary_Vector2__List_Rect___get_Item__);
    init_metadata(&MI_Dictionary_BatchGroupType__BatchGroup__get_Item__);
    init_metadata(&Dictionary_BatchGroupType__BatchGroup__TypeInfo);
    init_metadata(&MI_Enumerator_CollisionObject__Dispose__);
    init_metadata(&MI_Enumerator_CollisionObject__MoveNext__);
    init_metadata(&MI_Enumerator_CollisionObject__get_Current__);
    init_metadata(&MI_List_Rect__Add__);
    init_metadata(&MI_List_PhysicsGroup__Add__);
    init_metadata(&MI_List_CollisionObject__GetEnumerator__);
    init_metadata(&MI_List_Rect___ctor__);
    init_metadata(&MI_List_PhysicsGroup___ctor__);
    init_metadata(&List_PhysicsGroup__TypeInfo);
    init_metadata(&List_Rect__TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SuperTile_TypeInfo);
    init_metadata(&STR____);
    init_metadata(&STR__IgnoreProjectiles_);
    init_metadata(&STR__Tilemap_Collision_Shapes___);
    init_metadata(&STR__PlayerWall_);
    bRam000000000864fb96 = 1;
  }
  uStack_c0 = 0;
  uStack_b8._0_4_ = 0.0;
  uStack_b8._4_4_ = 0.0;
  uStack_b0 = 0;
  uStack_e0 = 0;
  uStack_d8._0_4_ = 0.0;
  uStack_d8._4_4_ = 0.0;
  pSStack_d0 = (SuperTiled2Unity_CollisionObject *)0x0;
  if (tilemap != (UnityEngine_Tilemaps_Tilemap *)0x0) {
    Tilemap__get_cellBounds((UnityEngine_BoundsInt *)&UStack_150,tilemap,(void *)0x0);
    uStack_c0 = CONCAT44(UStack_150.m10,UStack_150.m00);
    uStack_b0 = CONCAT44(UStack_150.m11,UStack_150.m01);
    uStack_b8._0_4_ = UStack_150.m20;
    uStack_b8._4_4_ = UStack_150.m30;
    UStack_100.m_Position.m_Z = (int)UStack_150.m20;
    UStack_100.m_Size.m_X = (int)UStack_150.m30;
    pvVar5 = Tilemap__GetTilesBlock(tilemap,&UStack_100,(void *)0x0);
    uVar6 = func_0x05cb9244(&uStack_c0,0);
    uVar7 = func_0x05cb935c(&uStack_c0,0);
    if (self->_tileShapeCollisionGroups !=
        (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
      pvVar8 = Dictionary_Int32Enum__object___get_Item
                         (self->_tileShapeCollisionGroups,2,
                          _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_BatchGroupType__BatchGroup__TypeInfo);
      Dictionary_Int32Enum__object____ctor
                (self_00,_MI_Dictionary_BatchGroupType__BatchGroup___ctor__);
      pvVar9 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
      List_object____ctor(pvVar9,_MI_List_PhysicsGroup___ctor__);
      lVar2 = _MI_List_PhysicsGroup__Add__;
      if (pvVar9 != (void *)0x0) {
        lVar16 = *(long *)((long)pvVar9 + 0x10);
        *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
        if (lVar16 != 0) {
          uVar14 = *(uint *)((long)pvVar9 + 0x18);
          if (uVar14 < *(uint *)(lVar16 + 0x18)) {
            *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
            puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
            *puVar10 = defaultWallCollisionGroup;
            write_barrier(puVar10,defaultWallCollisionGroup);
          }
          else {
            List_object___AddWithResize
                      (pvVar9,defaultWallCollisionGroup,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          lVar2 = _MI_List_PhysicsGroup__Add__;
          lVar16 = *(long *)((long)pvVar9 + 0x10);
          *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
          if (lVar16 != 0) {
            uVar14 = *(uint *)((long)pvVar9 + 0x18);
            if (uVar14 < *(uint *)(lVar16 + 0x18)) {
              *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
              puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
              *puVar10 = pvVar8;
              write_barrier(puVar10,pvVar8);
            }
            else {
              List_object___AddWithResize
                        (pvVar9,pvVar8,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
              ;
            }
            pVVar11 = (VampireSurvivors_Objects_BatchGroup *)object_new(BatchGroup_TypeInfo);
            BatchGroup___ctor(pVVar11,pvVar9,(void *)0x0);
            if (self_00 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
              Dictionary_Int32Enum__object___Add
                        (self_00,0,pVVar11,_MI_Dictionary_BatchGroupType__BatchGroup__Add__);
              pvVar9 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
              List_object____ctor(pvVar9,_MI_List_PhysicsGroup___ctor__);
              lVar2 = _MI_List_PhysicsGroup__Add__;
              if (pvVar9 != (void *)0x0) {
                lVar16 = *(long *)((long)pvVar9 + 0x10);
                *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
                if (lVar16 != 0) {
                  uVar14 = *(uint *)((long)pvVar9 + 0x18);
                  if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
                    puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                    *puVar10 = defaultWallCollisionGroup;
                    write_barrier(puVar10,defaultWallCollisionGroup);
                  }
                  else {
                    List_object___AddWithResize
                              (pvVar9,defaultWallCollisionGroup,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  pVVar11 = (VampireSurvivors_Objects_BatchGroup *)object_new(BatchGroup_TypeInfo);
                  BatchGroup___ctor(pVVar11,pvVar9,(void *)0x0);
                  Dictionary_Int32Enum__object___Add
                            (self_00,1,pVVar11,_MI_Dictionary_BatchGroupType__BatchGroup__Add__);
                  pvVar9 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
                  List_object____ctor(pvVar9,_MI_List_PhysicsGroup___ctor__);
                  lVar2 = _MI_List_PhysicsGroup__Add__;
                  if (pvVar9 != (void *)0x0) {
                    lVar16 = *(long *)((long)pvVar9 + 0x10);
                    *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
                    if (lVar16 != 0) {
                      uVar14 = *(uint *)((long)pvVar9 + 0x18);
                      if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                        *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
                        puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                        *puVar10 = playerOnlyWallCollisionGroup;
                        write_barrier(puVar10,playerOnlyWallCollisionGroup);
                      }
                      else {
                        List_object___AddWithResize
                                  (pvVar9,playerOnlyWallCollisionGroup,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar2 = _MI_List_PhysicsGroup__Add__;
                      lVar16 = *(long *)((long)pvVar9 + 0x10);
                      *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
                      if (lVar16 != 0) {
                        uVar14 = *(uint *)((long)pvVar9 + 0x18);
                        if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                          *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
                          puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                          *puVar10 = pvVar8;
                          write_barrier(puVar10,pvVar8);
                        }
                        else {
                          List_object___AddWithResize
                                    (pvVar9,pvVar8,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                        }
                        pVVar11 = (VampireSurvivors_Objects_BatchGroup *)
                                  object_new(BatchGroup_TypeInfo);
                        BatchGroup___ctor(pVVar11,pvVar9,(void *)0x0);
                        Dictionary_Int32Enum__object___Add
                                  (self_00,2,pVVar11,
                                   _MI_Dictionary_BatchGroupType__BatchGroup__Add__);
                        pvVar8 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
                        List_object____ctor(pvVar8,_MI_List_PhysicsGroup___ctor__);
                        lVar2 = _MI_List_PhysicsGroup__Add__;
                        if (pvVar8 != (void *)0x0) {
                          lVar16 = *(long *)((long)pvVar8 + 0x10);
                          *(int *)((long)pvVar8 + 0x1c) = *(int *)((long)pvVar8 + 0x1c) + 1;
                          if (lVar16 != 0) {
                            uVar14 = *(uint *)((long)pvVar8 + 0x18);
                            uVar17 = uVar7 >> 0x20;
                            if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                              *(uint *)((long)pvVar8 + 0x18) = uVar14 + 1;
                              puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                              *puVar10 = playerOnlyWallCollisionGroup;
                              write_barrier(puVar10,playerOnlyWallCollisionGroup);
                            }
                            else {
                              List_object___AddWithResize
                                        (pvVar8,playerOnlyWallCollisionGroup,
                                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70
                                                   ));
                            }
                            pVVar11 = (VampireSurvivors_Objects_BatchGroup *)
                                      object_new(BatchGroup_TypeInfo);
                            BatchGroup___ctor(pVVar11,pvVar8,(void *)0x0);
                            groups = _MI_Dictionary_BatchGroupType__BatchGroup__Add__;
                            Dictionary_Int32Enum__object___Add
                                      (self_00,3,pVVar11,
                                       _MI_Dictionary_BatchGroupType__BatchGroup__Add__);
                            pUStack_158 = (UnityEngine_GameObject *)0x0;
                            uVar14 = (uint)((ulong)uVar6 >> 0x20);
                            if ((int)(uVar7 >> 0x20) < (int)uVar14) {
                              pUStack_158 = (UnityEngine_GameObject *)0x0;
                              uVar19 = 0;
                              do {
                                uVar1 = uVar19;
                                if ((int)uVar7 < (int)uVar6) {
                                  if (pvVar5 == (void *)0x0) goto LAB_076b7dd4;
                                  uVar1 = ((int)uVar6 - (int)uVar7) + uVar19;
                                  uVar18 = uVar7;
                                  do {
                                    if (*(uint *)((long)pvVar5 + 0x18) <= uVar19) {
                    /* WARNING: Subroutine does not return */
                                      throw_range();
                                    }
                                    plVar20 = *(long **)((long)pvVar5 + (long)(int)uVar19 * 8 + 0x20
                                                        );
                                    if (plVar20 != (long *)0x0) {
                                      if ((((byte)SuperTile_TypeInfo->field_0x130 <=
                                            *(byte *)(*plVar20 + 0x130)) &&
                                          (*(SuperTiled2Unity_SuperTile_c **)
                                            (*(long *)(*plVar20 + 200) +
                                             (ulong)(byte)SuperTile_TypeInfo->field_0x130 * 8 + -8)
                                           == SuperTile_TypeInfo)) &&
                                         ((void *)plVar20[0xc] != (void *)0x0)) {
                                        List_object___GetEnumerator
                                                  ((void *)plVar20[0xc],
                                                   _MI_List_CollisionObject__GetEnumerator__);
                                        pSStack_d0 = (SuperTiled2Unity_CollisionObject *)
                                                     CONCAT44(UStack_150.m11,UStack_150.m01);
                                        uStack_e0 = CONCAT44(UStack_150.m10,UStack_150.m00);
                                        puStack_108 = &uStack_e0;
                                        uStack_d8._0_4_ = UStack_150.m20;
                                        uStack_d8._4_4_ = UStack_150.m30;
                                        lStack_110 = 0;
LAB_076b7898:
                                        bVar3 = Enumerator_object___MoveNext
                                                          ((int)&uStack_e0,
                                                                                                                      
                                                  _MI_Enumerator_CollisionObject__MoveNext__);
                                        collisionObject = pSStack_d0;
                                        lVar2 = lStack_110;
                                        if (bVar3) {
                                          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                                            rt_class_init();
                                          }
                                          bVar3 = Object__op_Equality((UnityEngine_Object *)
                                                                      pUStack_158,
                                                                      (UnityEngine_Object *)0x0,
                                                                      (void *)0x0);
                                          if (bVar3) {
                                            pSVar12 = Object__get_name((UnityEngine_Object *)tilemap
                                                                       ,(void *)0x0);
                                            pvVar8 = (void *)0x0;
                                            pSVar12 = String__Concat(
                                                  _STR__Tilemap_Collision_Shapes___,pSVar12,_STR____
                                                  ,(void *)0x0);
                                            if (map == (SuperTiled2Unity_SuperMap *)0x0) {
                    /* WARNING: Subroutine does not return */
                                              throw_null();
                                            }
                                            pVVar13 = (VampireSurvivors_Objects_TilingTileset *)
                                                      Component__get_transform
                                                                ((UnityEngine_Component *)map,
                                                                 (void *)0x0);
                                            pUStack_158 = TilingTileset__AddCollisionLayer
                                                                    (pVVar13,pSVar12,
                                                                     (UnityEngine_Transform *)
                                                                     pVVar13,pvVar8);
                                          }
                                          position._0_8_ = uVar17 << 0x20 | uVar18 & 0xffffffff;
                                          position.m_Z = 0;
                                          Tilemap__GetTransformMatrix
                                                    (&UStack_150,tilemap,position,(void *)0x0);
                                          fVar26 = UStack_150.m11;
                                          fVar25 = UStack_150.m00;
                                          cellPosition._0_8_ = uVar17 << 0x20 | uVar18 & 0xffffffff;
                                          groups = (System_Threading_CancellationTokenSource *)0x0;
                                          cellPosition.m_Z = 0;
                                          UVar29 = GridLayout__CellToWorld
                                                             ((UnityEngine_GridLayout *)tilemap,
                                                              cellPosition,(void *)0x0);
                                          fVar28 = UVar29.y;
                                          fVar27 = UVar29.x;
                                          bVar3 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                                            ((void *)plVar20[0xb],
                                                             _STR__IgnoreProjectiles_,(void *)0x0);
                                          bVar4 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                                            ((void *)plVar20[0xb],_STR__PlayerWall_,
                                                             (void *)0x0);
                                          uVar15 = 2;
                                          if (bVar3) {
                                            uVar15 = 3;
                                          }
                                          if (!bVar4) {
                                            uVar15 = (uint)bVar3;
                                          }
                                          map_00 = 
                                          _MI_Dictionary_BatchGroupType__BatchGroup__get_Item__;
                                          pVVar13 = Dictionary_Int32Enum__object___get_Item
                                                              (self_00,uVar15,
                                                                                                                              
                                                  _MI_Dictionary_BatchGroupType__BatchGroup__get_Item__
                                                  );
                                          if (collisionObject ==
                                              (SuperTiled2Unity_CollisionObject *)0x0) {
                    /* WARNING: Subroutine does not return */
                                            throw_null();
                                          }
                                          if (collisionObject->m_CollisionShapeType == 0) {
                                            if (pVVar13 ==
                                                (VampireSurvivors_Objects_TilingTileset *)0x0) {
                    /* WARNING: Subroutine does not return */
                                              throw_null();
                                            }
                                            self_07 = (pVVar13->m_CachedPtr).m_value;
                                            fVar25 = TilingTileset__Rnd(pVVar13,fVar27 + (
                                                  collisionObject->m_Position).x / 100.0,a2);
                                            key.x = TilingTileset__Rnd(self_04,fVar28 + (
                                                  collisionObject->m_Position).y / 100.0,a2_04);
                                            fVar26 = TilingTileset__Rnd(self_05,(collisionObject->
                                                                                m_Size).x / 100.0,
                                                                        a2_05);
                                            fVar27 = TilingTileset__Rnd(self_06,(collisionObject->
                                                                                m_Size).y / 100.0,
                                                                        a2_06);
                                            fVar25 = fVar25 + fVar26 * 0.5;
                                            fVar28 = key.x - fVar27 * 0.5;
                                            rect_00.m_YMin = fVar28;
                                            rect_00.m_XMin = fVar25;
                                            rect_00.m_Height = fVar27;
                                            rect_00.m_Width = fVar26;
                                            bVar3 = TilingTileset__MarkedForDeletion
                                                              (self,rect_00,a2_07);
                                            if ((!bVar3) &&
                                               (rect_01.m_YMin = fVar28, rect_01.m_XMin = fVar25,
                                               rect_01.m_Height = fVar27, rect_01.m_Width = fVar26,
                                               bVar3 = TilingTileset__ContainedByCollider
                                                                 (self,rect_01,group,map_00), !bVar3
                                               )) {
                                              if (self_07 ==
                                                  (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                throw_null();
                                              }
                                              key.y = fVar27;
                                              bVar3 = Dictionary_Vector2__object___ContainsKey
                                                                (self_07,key,
                                                                                                                                  
                                                  _MI_Dictionary_Vector2__List_Rect___ContainsKey__)
                                              ;
                                              if (!bVar3) {
                                                pvVar8 = (void *)object_new(_List_Rect__TypeInfo);
                                                List_Rect____ctor(pvVar8,_MI_List_Rect___ctor__);
                                                key_00.y = fVar27;
                                                key_00.x = key.x;
                                                Dictionary_Vector2__object___Add
                                                          (self_07,key_00,pvVar8,
                                                           _MI_Dictionary_Vector2__List_Rect___Add__
                                                          );
                                              }
                                              key_01.y = fVar27;
                                              key_01.x = key.x;
                                              pvVar8 = Dictionary_Vector2__object___get_Item
                                                                 (self_07,key_01,
                                                                                                                                    
                                                  _MI_Dictionary_Vector2__List_Rect___get_Item__);
                                              lVar2 = _MI_List_Rect__Add__;
                                              if (pvVar8 != (void *)0x0) {
                                                lVar16 = *(long *)((long)pvVar8 + 0x10);
                                                *(int *)((long)pvVar8 + 0x1c) =
                                                     *(int *)((long)pvVar8 + 0x1c) + 1;
                                                if (lVar16 != 0) {
                                                  uVar15 = *(uint *)((long)pvVar8 + 0x18);
                                                  if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                                                    lVar16 = lVar16 + (long)(int)uVar15 * 0x10;
                                                    *(uint *)((long)pvVar8 + 0x18) = uVar15 + 1;
                                                    *(float *)(lVar16 + 0x20) = fVar25;
                                                    *(float *)(lVar16 + 0x24) = fVar28;
                                                    *(float *)(lVar16 + 0x28) = fVar26;
                                                    *(float *)(lVar16 + 0x2c) = fVar27;
                                                  }
                                                  else {
                                                    item.m_YMin = fVar28;
                                                    item.m_XMin = fVar25;
                                                    item.m_Height = fVar27;
                                                    item.m_Width = fVar26;
                                                    List_Rect___AddWithResize
                                                              (pvVar8,item,
                                                               *(void **)(*(long *)(*(long *)(lVar2 
                                                  + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  goto LAB_076b7898;
                                                }
                                              }
                    /* WARNING: Subroutine does not return */
                                              throw_null();
                                            }
                                          }
                                          else {
                                            fVar21 = TilingTileset__Rnd(pVVar13,fVar27 + (
                                                  collisionObject->m_Position).x / 100.0,a2);
                                            fVar22 = TilingTileset__Rnd(self_01,fVar28 + (
                                                  collisionObject->m_Position).y / 100.0,a2_00);
                                            fVar23 = TilingTileset__Rnd(self_02,(collisionObject->
                                                                                m_Size).x / 100.0,
                                                                        a2_01);
                                            fVar24 = TilingTileset__Rnd(self_03,(collisionObject->
                                                                                m_Size).y / 100.0,
                                                                        a2_02);
                                            rect.m_XMin = fVar21 + fVar23 * 0.5;
                                            rect.m_YMin = fVar22 - fVar24 * 0.5;
                                            rect.m_Height = fVar24;
                                            rect.m_Width = fVar23;
                                            bVar3 = TilingTileset__MarkedForDeletion
                                                              (self,rect,a2_03);
                                            if (!bVar3) {
                                              if (pVVar13 ==
                                                  (VampireSurvivors_Objects_TilingTileset *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                throw_null();
                                              }
                                              groups = pVVar13->m_CancellationTokenSource;
                                              TilingTileset__AddCollisionShape
                                                        ((VampireSurvivors_Objects_TilingTileset *)
                                                         0x0,collisionObject,fVar27,fVar28,map_00,
                                                         groups,pUStack_158,fVar25 == -1.0,
                                                         fVar26 == -1.0,in_x7);
                                            }
                                          }
                                          goto LAB_076b7898;
                                        }
                                        Enumerator_object___Dispose
                                                  ((int)puStack_108,
                                                   _MI_Enumerator_CollisionObject__Dispose__);
                                        if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                                          throw_div0(lVar2);
                                        }
                                      }
                                    }
                                    uVar19 = uVar19 + 1;
                                    uVar18 = (ulong)((int)uVar18 + 1);
                                  } while (uVar19 != uVar1);
                                }
                                uVar19 = uVar1;
                                uVar1 = (int)uVar17 + 1;
                                uVar17 = (ulong)uVar1;
                              } while (uVar1 != uVar14);
                            }
                            TilingTileset__AddMergedRectangles(self,self_00,pUStack_158,groups);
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
      }
    }
  }
LAB_076b7dd4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b905c VampireSurvivors.Objects.TilingTileset$$ContainedByCollider

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__ContainedByCollider
               (VampireSurvivors_Objects_TilingTileset *self,UnityEngine_Rect rect,
               PhysicsGroup *group,void *a3)

{
  long lVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  PhysicsGroup *extraout_x1;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000864fb97 & 1) == 0) {
    init_metadata(&MI_Enumerator_Body__Dispose__);
    init_metadata(&MI_Enumerator_Body__MoveNext__);
    init_metadata(&MI_Enumerator_Body__get_Current__);
    init_metadata(&MI_List_Body__GetEnumerator__);
    bRam000000000864fb97 = 1;
    group = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (self->_manualAdditiveCollisionBodies == (List_Body *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null(0,group);
  }
  List_object___GetEnumerator(self->_manualAdditiveCollisionBodies,_MI_List_Body__GetEnumerator__);
  lStack_60 = lStack_78;
  fVar7 = rect.m_Width * 0.5;
  fVar4 = rect.m_Height * 0.5;
  fVar10 = rect.m_XMin - fVar7;
  fVar11 = (rect.m_Height + rect.m_YMin) - fVar4;
  fVar7 = (rect.m_Width + rect.m_XMin) - fVar7;
  fVar4 = rect.m_YMin - fVar4;
  do {
    do {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Body__MoveNext__);
      lVar1 = lStack_60;
      if (!bVar2) goto LAB_076b91ec;
      if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (*(UnityEngine_Component **)(lStack_60 + 0x38) == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pUVar3 = Component__get_transform(*(UnityEngine_Component **)(lStack_60 + 0x38),(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      UVar12 = Transform__get_position(pUVar3,(void *)0x0);
      fVar5 = UVar12.x;
      if (*(UnityEngine_Component **)(lVar1 + 0x38) == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null(fVar5,UVar12.y,UVar12.z);
      }
      pUVar3 = Component__get_transform(*(UnityEngine_Component **)(lVar1 + 0x38),(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      UVar12 = Transform__get_position(pUVar3,(void *)0x0);
    } while ((fVar10 < fVar5) || (fVar6 = fVar5 + *(float *)(lVar1 + 0x60), fVar6 <= fVar10));
    fVar8 = UVar12.y - *(float *)(lVar1 + 100);
  } while (((fVar11 < fVar8) ||
           (((fVar9 = *(float *)(lVar1 + 100) + fVar8, fVar9 <= fVar11 || (fVar7 < fVar5)) ||
            (fVar6 <= fVar7)))) || ((fVar4 < fVar8 || (fVar9 <= fVar4))));
LAB_076b91ec:
  Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Body__Dispose__);
  return bVar2;
}


//@@ 076b8c5c VampireSurvivors.Objects.TilingTileset$$MarkedForDeletion

/* WARNING: Removing unreachable block (ram,0x076b8fd8) */
/* WARNING: Removing unreachable block (ram,0x076b8fe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool TilingTileset__MarkedForDeletion
               (VampireSurvivors_Objects_TilingTileset *self,UnityEngine_Rect rect,void *a2)

{
  undefined8 uVar1;
  bool bVar2;
  void *pvVar3;
  UnityEngine_Transform *pUVar4;
  uint uVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  void *pvStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  void *pvStack_a0;
  
  if ((bRam000000000864fb98 & 1) == 0) {
    init_metadata(&MI_Dictionary_ColliderLayer__List_Body___get_Item__);
    init_metadata(&MI_Dictionary_ColliderLayer__List_Body___get_Keys__);
    init_metadata(&MI_Enumerator_Body__Dispose__);
    init_metadata(&MI_Enumerator_ColliderLayer__List_Body___Dispose__);
    init_metadata(&MI_Enumerator_Body__MoveNext__);
    init_metadata(&MI_Enumerator_ColliderLayer__List_Body___MoveNext__);
    init_metadata(&MI_Enumerator_Body__get_Current__);
    init_metadata(&MI_Enumerator_ColliderLayer__List_Body___get_Current__);
    init_metadata(&MI_KeyCollection_ColliderLayer__List_Body___GetEnumerator__);
    init_metadata(&MI_List_Body__GetEnumerator__);
    bRam000000000864fb98 = 1;
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  pvStack_a0 = (void *)0x0;
  uStack_d0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  pvStack_c0 = (void *)0x0;
  if ((self->_manualSubtractiveCollisionBodies == (void *)0x0) ||
     (pvVar3 = Dictionary_object__object___get_Keys
                         (self->_manualSubtractiveCollisionBodies,
                          _MI_Dictionary_ColliderLayer__List_Body___get_Keys__),
     pvVar3 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  KeyCollection_object__object___GetEnumerator
            (pvVar3,_MI_KeyCollection_ColliderLayer__List_Body___GetEnumerator__);
  bVar6 = 0;
  pvStack_a0 = pvStack_d8;
  fVar10 = rect.m_Width * 0.5;
  fVar7 = rect.m_Height * 0.5;
  fVar13 = rect.m_XMin - fVar10;
  fVar14 = (rect.m_Height + rect.m_YMin) - fVar7;
  fVar10 = (rect.m_Width + rect.m_XMin) - fVar10;
  fVar7 = rect.m_YMin - fVar7;
  do {
    uVar1 = uStack_e8;
    bVar2 = Enumerator_object__object___MoveNext
                      ((int)&uStack_b0,_MI_Enumerator_ColliderLayer__List_Body___MoveNext__);
    if (!bVar2) {
      uVar5 = 7;
      break;
    }
    if (self->_manualSubtractiveCollisionBodies == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pvVar3 = Dictionary_object__object___get_Item
                       (self->_manualSubtractiveCollisionBodies,pvStack_a0,
                        _MI_Dictionary_ColliderLayer__List_Body___get_Item__);
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    List_object___GetEnumerator(pvVar3,_MI_List_Body__GetEnumerator__);
    uStack_e8 = 0;
    puStack_c8 = puStack_e0;
    uStack_d0 = uVar1;
    pvStack_c0 = pvStack_d8;
    do {
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_d0,_MI_Enumerator_Body__MoveNext__);
        pvVar3 = pvStack_c0;
        if (!bVar2) {
          uVar5 = 2;
          goto LAB_076b8ee0;
        }
        if (pvStack_c0 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (*(UnityEngine_Component **)((long)pvStack_c0 + 0x38) == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pUVar4 = Component__get_transform
                           (*(UnityEngine_Component **)((long)pvStack_c0 + 0x38),(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar15 = Transform__get_position(pUVar4,(void *)0x0);
        fVar8 = UVar15.x;
        if (*(UnityEngine_Component **)((long)pvVar3 + 0x38) == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null(fVar8,UVar15.y,UVar15.z);
        }
        pUVar4 = Component__get_transform
                           (*(UnityEngine_Component **)((long)pvVar3 + 0x38),(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar15 = Transform__get_position(pUVar4,(void *)0x0);
      } while ((fVar13 < fVar8) ||
              (fVar9 = fVar8 + *(float *)((long)pvVar3 + 0x60), fVar9 <= fVar13));
      fVar11 = UVar15.y - *(float *)((long)pvVar3 + 100);
    } while (((fVar14 < fVar11) ||
             (((fVar12 = *(float *)((long)pvVar3 + 100) + fVar11, fVar12 <= fVar14 ||
               (fVar10 < fVar8)) || (fVar9 <= fVar10)))) || ((fVar7 < fVar11 || (fVar12 <= fVar7))))
    ;
    bVar6 = 1;
    uVar5 = 6;
LAB_076b8ee0:
    Enumerator_object___Dispose((int)&uStack_d0,_MI_Enumerator_Body__Dispose__);
    puStack_e0 = &uStack_d0;
  } while ((uVar5 | 2) == 2);
  Enumerator_object__object___Dispose
            ((int)&uStack_b0,_MI_Enumerator_ColliderLayer__List_Body___Dispose__);
  return (bool)(uVar5 == 6 & bVar6);
}


//@@ 076b96b8 VampireSurvivors.Objects.TilingTileset$$AddMergedRectangles

/* WARNING: Removing unreachable block (ram,0x076b9974) */
/* WARNING: Removing unreachable block (ram,0x076b98d4) */
/* WARNING: Removing unreachable block (ram,0x076b9a64) */
/* WARNING: Removing unreachable block (ram,0x076b9a50) */
/* WARNING: Removing unreachable block (ram,0x076b9a70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__AddMergedRectangles
               (VampireSurvivors_Objects_TilingTileset *self,void *batches,
               UnityEngine_GameObject *parent,void *a3)

{
  int length;
  int iVar1;
  void *groups;
  UnityEngine_Rect rect;
  bool bVar2;
  VampireSurvivors_Objects_TilingTileset *self_00;
  void *self_01;
  UnityEngine_GameObject *obj;
  undefined8 uStack_f8;
  undefined8 *puStack_f0;
  UnityEngine_Component *pUStack_e8;
  long lStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  UnityEngine_Component *pUStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  UnityEngine_Component *pUStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000864fb99 & 1) == 0) {
    init_metadata(&MI_Dictionary_BatchGroupType__BatchGroup__GetEnumerator__);
    init_metadata(&MI_Enumerator_Rect__Dispose__);
    init_metadata(&MI_Enumerator_CompositeCollider2D__Dispose__);
    init_metadata(&MI_Enumerator_BatchGroupType__BatchGroup__Dispose__);
    init_metadata(&MI_Enumerator_CompositeCollider2D__MoveNext__);
    init_metadata(&MI_Enumerator_BatchGroupType__BatchGroup__MoveNext__);
    init_metadata(&MI_Enumerator_Rect__MoveNext__);
    init_metadata(&MI_Enumerator_CompositeCollider2D__get_Current__);
    init_metadata(&MI_Enumerator_Rect__get_Current__);
    init_metadata(&MI_Enumerator_BatchGroupType__BatchGroup__get_Current__);
    init_metadata(&MI_KeyValuePair_BatchGroupType__BatchGroup__get_Value__);
    init_metadata(&MI_List_CompositeCollider2D__Clear__);
    init_metadata(&MI_List_Rect__GetEnumerator__);
    init_metadata(&MI_List_CompositeCollider2D__GetEnumerator__);
    self = (VampireSurvivors_Objects_TilingTileset *)init_metadata(&Object_TypeInfo);
    bRam000000000864fb99 = 1;
  }
  uStack_70 = 0;
  uStack_d0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  pUStack_c0 = (UnityEngine_Component *)0x0;
  lStack_78 = 0;
  uStack_80 = 0;
  lStack_98 = 0;
  pUStack_a0 = (UnityEngine_Component *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  puStack_a8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  if (batches == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null(self);
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (batches,_MI_Dictionary_BatchGroupType__BatchGroup__GetEnumerator__);
  lStack_78 = lStack_e0;
  while( true ) {
    bVar2 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&uStack_90,_MI_Enumerator_BatchGroupType__BatchGroup__MoveNext__);
    if (!bVar2) {
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_90,_MI_Enumerator_BatchGroupType__BatchGroup__Dispose__);
      return;
    }
    if (lStack_78 == 0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    groups = *(void **)(lStack_78 + 0x18);
    self_00 = TilingTileset__MergeVertical
                        ((VampireSurvivors_Objects_TilingTileset *)(ulong)bVar2,
                         *(void **)(lStack_78 + 0x10),parent,a3);
    self_01 = TilingTileset__MergeHorizontal(self_00,self_00,parent,a3);
    if (self_01 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    List_Rect___GetEnumerator(self_01,_MI_List_Rect__GetEnumerator__);
    puStack_a8 = puStack_f0;
    uStack_b0 = uStack_f8;
    lStack_98 = lStack_e0;
    pUStack_a0 = pUStack_e8;
    while( true ) {
      bVar2 = Enumerator_Rect___MoveNext((int)&uStack_b0,_MI_Enumerator_Rect__MoveNext__);
      if (!bVar2) break;
      rect.m_Width = (float)(undefined4)lStack_98;
      rect.m_Height = (float)lStack_98._4_4_;
      rect._0_8_ = pUStack_a0;
      TilingTileset__AddCollisionShape
                ((VampireSurvivors_Objects_TilingTileset *)(ulong)bVar2,rect,groups,parent,a3);
    }
    Enumerator_Rect___Dispose((int)&uStack_b0,_MI_Enumerator_Rect__Dispose__);
    if (self_00 == (VampireSurvivors_Objects_TilingTileset *)0x0) break;
    List_object___GetEnumerator(self_00,_MI_List_CompositeCollider2D__GetEnumerator__);
    uStack_f8 = 0;
    uStack_d0 = 0;
    pUStack_c0 = pUStack_e8;
    puStack_c8 = &uStack_b0;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_d0,_MI_Enumerator_CompositeCollider2D__MoveNext__), bVar2
          ) {
      if (pUStack_c0 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      obj = Component__get_gameObject(pUStack_c0,(void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      Object__Destroy((UnityEngine_Object *)obj,(void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_d0,_MI_Enumerator_CompositeCollider2D__Dispose__);
    length = *(int *)&self_00->m_CancellationTokenSource;
    iVar1 = *(int *)((long)&self_00->m_CancellationTokenSource + 4);
    *(undefined4 *)&self_00->m_CancellationTokenSource = 0;
    *(int *)((long)&self_00->m_CancellationTokenSource + 4) = iVar1 + 1;
    puStack_f0 = &uStack_d0;
    if (0 < length) {
      a3 = (void *)0x0;
      Array__Clear((self_00->m_CachedPtr).m_value,0,length,(void *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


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


//@@ 076b8bb4 VampireSurvivors.Objects.TilingTileset$$Rnd

float TilingTileset__Rnd(VampireSurvivors_Objects_TilingTileset *self,float value,void *a2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  double dStack_18;
  
  fVar3 = value * 100.0;
  dVar1 = (double)func_0x07bc5ce0((double)fVar3,&dStack_18);
  if (0.0 <= fVar3) {
    if (dVar1 != 0.5) {
      fVar3 = (float)(int)(fVar3 + 0.5);
      goto LAB_076b8c40;
    }
    fVar2 = 1.0;
  }
  else {
    if (dVar1 != -0.5) {
      fVar3 = (float)(int)(fVar3 + -0.5);
      goto LAB_076b8c40;
    }
    fVar2 = -1.0;
  }
  fVar3 = (float)dStack_18;
  if (((long)dStack_18 & 1U) != 0) {
    fVar3 = (float)dStack_18 + fVar2;
  }
LAB_076b8c40:
  return fVar3 / 100.0;
}


//@@ 076baec4 VampireSurvivors.Objects.TilingTileset$$AddCollisionShape

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__AddCollisionShape
               (VampireSurvivors_Objects_TilingTileset *self,UnityEngine_Rect rect,void *groups,
               UnityEngine_GameObject *parent,void *a4)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  ArcadeSprite *self_01;
  UnityEngine_SpriteRenderer *self_02;
  UnityEngine_GameObject *self_03;
  UnityEngine_Transform *self_04;
  UnityEngine_Transform *parent_00;
  BaseBody *pBVar2;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  Group *pGStack_68;
  undefined8 uStack_38;
  
  if ((bRam000000000864fb9c & 1) == 0) {
    init_metadata(&MI_Enumerator_PhysicsGroup__Dispose__);
    init_metadata(&MI_Enumerator_PhysicsGroup__MoveNext__);
    init_metadata(&MI_Enumerator_PhysicsGroup__get_Current__);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_PhysicsGroup__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__Custom_MERGED_RECT_Collider_);
    bRam000000000864fb9c = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  pGStack_68 = (Group *)0x0;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Custom_MERGED_RECT_Collider_,(void *)0x0);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  self_01 = RenderingExtensions__AddArcadeSprite
                      (self_00,rect._0_8_,(System_String *)0x0,(System_String *)0x0,true,(void *)0x0
                      );
  if ((((self_01 != (ArcadeSprite *)0x0) &&
       (self_02 = ArcadeSprite__get_Rend(self_01,(void *)0x0),
       self_02 != (UnityEngine_SpriteRenderer *)0x0)) &&
      (self_03 = Component__get_gameObject((UnityEngine_Component *)self_02,(void *)0x0),
      self_03 != (UnityEngine_GameObject *)0x0)) &&
     (((GameObject__SetActive(self_03,false,(void *)0x0), self_00 != (UnityEngine_GameObject *)0x0
       && (self_04 = GameObject__get_transform(self_00,(void *)0x0),
          parent != (UnityEngine_GameObject *)0x0)) &&
      (parent_00 = GameObject__get_transform(parent,(void *)0x0),
      self_04 != (UnityEngine_Transform *)0x0)))) {
    Transform__SetParent(self_04,parent_00,true,(void *)0x0);
    pBVar2 = self_01->body;
    uStack_88 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_88,rect.m_Width,_MI_Nullable_float___ctor__);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,rect.m_Height,_MI_Nullable_float___ctor__);
    if (pBVar2 != (BaseBody *)0x0) {
      (*pBVar2->klass->vt_setSize)(pBVar2,uStack_88,uStack_38,1,pBVar2->klass->mi_setSize);
      pBVar2 = self_01->body;
      if (pBVar2 != (BaseBody *)0x0) {
        pBVar2->_immovable = true;
        pBVar2->_enable = true;
        if (groups != (void *)0x0) {
          List_object___GetEnumerator(groups,_MI_List_PhysicsGroup__GetEnumerator__);
          uStack_88 = 0;
          puStack_80 = &uStack_78;
          while( true ) {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_78,_MI_Enumerator_PhysicsGroup__MoveNext__);
            if (!bVar1) {
              Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_PhysicsGroup__Dispose__);
              return;
            }
            if (pGStack_68 == (Group *)0x0) break;
            Group__add(pGStack_68,(PhaserGameObject *)self_01,(void *)0x0);
          }
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b92a8 VampireSurvivors.Objects.TilingTileset$$AddCollisionShape

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__AddCollisionShape
               (VampireSurvivors_Objects_TilingTileset *self,
               SuperTiled2Unity_CollisionObject *collisionObject,float x,float y,
               SuperTiled2Unity_SuperMap *map,void *groups,UnityEngine_GameObject *parent,bool flipX
               ,bool flipY,void *a9)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  ArcadeSprite *self_01;
  UnityEngine_SpriteRenderer *self_02;
  UnityEngine_GameObject *self_03;
  UnityEngine_Transform *self_04;
  UnityEngine_Transform *parent_00;
  BaseBody *pBVar2;
  Body *self_05;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 pos;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  Group *pGStack_58;
  undefined8 uStack_38;
  
  if ((bRam000000000864fb9d & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_Enumerator_PhysicsGroup__Dispose__);
    init_metadata(&MI_Enumerator_PhysicsGroup__MoveNext__);
    init_metadata(&MI_Enumerator_PhysicsGroup__get_Current__);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_PhysicsGroup__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__Custom_Circle_Collider_);
    init_metadata(&STR__Custom_RECT_Collider_);
    bRam000000000864fb9d = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  pGStack_58 = (Group *)0x0;
  if (collisionObject != (SuperTiled2Unity_CollisionObject *)0x0) {
    fVar6 = (collisionObject->m_Position).x;
    fVar3 = (collisionObject->m_Position).y;
    fVar5 = 0.0;
    fVar4 = 0.0;
    if (flipX) {
      fVar5 = fVar6 + (collisionObject->m_Size).x * 0.5 + -16.0;
      fVar5 = (fVar5 + fVar5) / 100.0;
    }
    if (flipY) {
      fVar4 = fVar3 + (collisionObject->m_Size).y * 0.5 + -16.0;
      fVar4 = (fVar4 + fVar4) / 100.0;
    }
    self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_00,(void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pos.y = (fVar3 / 100.0 + y) - fVar4;
    pos.x = (fVar6 / 100.0 + x) - fVar5;
    self_01 = RenderingExtensions__AddArcadeSprite
                        (self_00,pos,(System_String *)0x0,(System_String *)0x0,true,(void *)0x0);
    if (((((self_01 != (ArcadeSprite *)0x0) &&
          (self_02 = ArcadeSprite__get_Rend(self_01,(void *)0x0),
          self_02 != (UnityEngine_SpriteRenderer *)0x0)) &&
         (self_03 = Component__get_gameObject((UnityEngine_Component *)self_02,(void *)0x0),
         self_03 != (UnityEngine_GameObject *)0x0)) &&
        ((GameObject__SetActive(self_03,false,(void *)0x0), self_00 != (UnityEngine_GameObject *)0x0
         && (self_04 = GameObject__get_transform(self_00,(void *)0x0),
            parent != (UnityEngine_GameObject *)0x0)))) &&
       (parent_00 = GameObject__get_transform(parent,(void *)0x0),
       self_04 != (UnityEngine_Transform *)0x0)) {
      Transform__SetParent(self_04,parent_00,true,(void *)0x0);
      if (collisionObject->m_CollisionShapeType == 1) {
        Object__set_name((UnityEngine_Object *)self_00,_STR__Custom_Circle_Collider_,(void *)0x0);
        pBVar2 = self_01->body;
        if (pBVar2 == (BaseBody *)0x0) goto LAB_076b965c;
        (*pBVar2->klass->vt_setCircle)
                  ((collisionObject->m_Size).x * 0.5,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
      }
      else {
        Object__set_name((UnityEngine_Object *)self_00,_STR__Custom_RECT_Collider_,(void *)0x0);
        pBVar2 = self_01->body;
        uStack_78 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_78,(collisionObject->m_Size).x,
                   _MI_Nullable_float___ctor__);
        uStack_38 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_38,(collisionObject->m_Size).y,
                   _MI_Nullable_float___ctor__);
        if (pBVar2 == (BaseBody *)0x0) goto LAB_076b965c;
        (*pBVar2->klass->vt_setSize)(pBVar2,uStack_78,uStack_38,1,pBVar2->klass->mi_setSize);
      }
      self_05 = (Body *)self_01->body;
      if (self_05 != (Body *)0x0) {
        if (((byte)Body_TypeInfo->field_0x130 <= (byte)self_05->klass->field_0x130) &&
           (*(Body_c **)
             (*(long *)&self_05->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 +
             -8) == Body_TypeInfo)) {
          Body__setFriction(self_05,0.0,0.0,(void *)0x0);
          pBVar2 = self_01->body;
          if (pBVar2 != (BaseBody *)0x0) {
            pBVar2->_immovable = true;
            pBVar2->_enable = true;
            if (groups != (void *)0x0) {
              List_object___GetEnumerator(groups,_MI_List_PhysicsGroup__GetEnumerator__);
              uStack_78 = 0;
              puStack_70 = &uStack_68;
              while( true ) {
                bVar1 = Enumerator_object___MoveNext
                                  ((int)&uStack_68,_MI_Enumerator_PhysicsGroup__MoveNext__);
                if (!bVar1) {
                  Enumerator_object___Dispose
                            ((int)&uStack_68,_MI_Enumerator_PhysicsGroup__Dispose__);
                  return;
                }
                if (pGStack_58 == (Group *)0x0) break;
                Group__add(pGStack_58,(PhaserGameObject *)self_01,(void *)0x0);
              }
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
          }
        }
      }
    }
  }
LAB_076b965c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


