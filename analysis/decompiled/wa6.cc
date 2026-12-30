//@@ 06e6c49c WilsonCustomPropTile$$CreateSuperCustomPropTile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

SuperTiled2Unity_SuperTile * WilsonCustomPropTile__CreateSuperCustomPropTile(void *a0)

{
  SuperTiled2Unity_SuperTile *pSVar1;
  
  if ((bRam0000000008647191 & 1) == 0) {
    init_metadata(&MI_CreateInstance_WilsonCustomPropTile___);
    bRam0000000008647191 = 1;
  }
  pSVar1 = ScriptableObject__CreateInstance_object_(_MI_CreateInstance_WilsonCustomPropTile___);
  return pSVar1;
}


//@@ 073f4408 Wilson.HammerhalPortalPropController$$InitRendering

void HammerhalPortalPropController__InitRendering
               (Wilson_HammerhalPortalPropController *self,
               VampireSurvivors_Data_Props_PropData *data,bool isFlipped,void *a3)

{
  void *a1;
  void *a1_00;
  
  PropController__InitRendering
            ((Wilson_Objects_Stages_Props_PropController *)self,data,isFlipped,(void *)0x0);
  HammerhalPortalPropController__SetSpriteUVs(self,a1);
  HammerhalPortalPropController__SetAqshyPortalVisuals(self,a1_00);
  return;
}


//@@ 073f4978 Wilson.HammerhalPortalPropController$$CreateAnimationTween

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DG_Tweening_Sequence *
HammerhalPortalPropController__CreateAnimationTween
          (Wilson_HammerhalPortalPropController *self,void *a1)

{
  DG_Tweening_Sequence *s;
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_Sequence *t;
  void *pvVar2;
  
  if ((bRam000000000864e627 & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_SetEase_Sequence___);
    init_metadata(&MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_SetLoops_Sequence___);
    init_metadata(&MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
    bRam000000000864e627 = 1;
  }
  if (self->_pillarLightLeft != (UnityEngine_SpriteRenderer *)0x0) {
    SpriteRenderer__set_color(self->_pillarLightLeft,self->_lightColorFrom,(void *)0x0);
    if (self->_pillarLightRight != (UnityEngine_SpriteRenderer *)0x0) {
      SpriteRenderer__set_color(self->_pillarLightRight,self->_lightColorFrom,(void *)0x0);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      s = DOTween__Sequence((void *)0x0);
      pDVar1 = DOTweenModuleSprite__DOColor
                         (self->_pillarLightLeft,self->_lightColorTo,1.0 / self->period,(void *)0x0)
      ;
      t = TweenSettingsExtensions__Join(s,pDVar1,(void *)0x0);
      pvVar2 = TweenSettingsExtensions__SetLoops_object_(t,-1,1,_MI_SetLoops_Sequence___);
      TweenSettingsExtensions__SetEase_object_(pvVar2,1,_MI_SetEase_Sequence___);
      pvVar2 = DOTweenModuleSprite__DOColor
                         (self->_pillarLightRight,self->_lightColorTo,1.0 / self->period,(void *)0x0
                         );
      pvVar2 = TweenSettingsExtensions__SetLoops_object_
                         (pvVar2,-1,1,_MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
      pDVar1 = TweenSettingsExtensions__SetEase_object_
                         (pvVar2,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
      TweenSettingsExtensions__Join(s,pDVar1,(void *)0x0);
      return s;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071fad98 Wilson.Objects.Stages.Props.PropCollider$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Wilson_Objects_Stages_Props_PropCollider *
PropCollider__Init(Wilson_Objects_Stages_Props_PropCollider *self,
                  Wilson_Objects_Stages_Props_PropController *prop,
                  SuperTiled2Unity_CollisionObject *collisionObject,void *physicsGroups,
                  bool isDestructible,void *a5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  Body_c *pBVar4;
  long lVar5;
  Group *self_00;
  bool bVar6;
  bool bVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *p;
  UnityEngine_Component *self_02;
  Factory *pFVar9;
  VampireSurvivors_Framework_GameManager *pVVar10;
  PhysicsGroup *pPVar11;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar12;
  Group *pGVar13;
  ArcadePhysicsCallback *self_03;
  Collider *self_04;
  BaseBody *pBVar14;
  PhaserScene *pPVar15;
  Array_PhysicsGroup *pAVar16;
  VampireSurvivors_Objects_Stage *pVVar17;
  VampireSurvivors_Objects_TilingTileset *pVVar18;
  ArcadePhysics *pAVar19;
  VampireSurvivors_Framework_PhysicsManager *pVVar20;
  Body_c *pBVar21;
  Body *self_05;
  List_PhysicsGroup *pLVar22;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  Group *pGStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  Group *pGStack_70;
  
  if ((bRam000000000864ca2e & 1) == 0) {
    init_metadata(&ArcadePhysicsCallback_TypeInfo);
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
    init_metadata(&MI_Enumerator_PhysicsGroup__Dispose__);
    init_metadata(&MI_Enumerator_PhysicsGroup__MoveNext__);
    init_metadata(&MI_Enumerator_PhysicsGroup__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_AddComponent_SpriteRenderer___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_PhysicsGroup__Add__);
    init_metadata(&MI_List_PhysicsGroup__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_OnPlayerOcclusion__);
    init_metadata(&STR__Custom_Circle_Collider_);
    init_metadata(&STR__SpriteRenderer_);
    init_metadata(&STR__Custom_RECT_Collider_);
    init_metadata(&STR__isOcclusion_);
    init_metadata(&STR__IgnoreProjectiles_);
    init_metadata(&STR__PropCollider_Player_);
    bRam000000000864ca2e = 1;
  }
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  pGStack_70 = (Group *)0x0;
  self->_prop = prop;
  write_barrier(&self->_prop,prop);
  pUVar8 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(pUVar8,_STR__SpriteRenderer_,(void *)0x0);
  if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_071fb4a4;
  self_01 = GameObject__get_transform(pUVar8,(void *)0x0);
  p = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_01 == (UnityEngine_Transform *)0x0) goto LAB_071fb4a4;
  Transform__SetParent(self_01,p,(void *)0x0);
  self_02 = GameObject__AddComponent_object_(pUVar8,_MI_AddComponent_SpriteRenderer___);
  ArcadeSprite__ForceInit((ArcadeSprite *)self,(void *)0x0);
  if (self->body == (BaseBody *)0x0) {
    if (cRam000000000862ed14 == '\0') {
      init_metadata(&ArcadePhysics_TypeInfo);
      cRam000000000862ed14 = '\x01';
    }
    pPVar15 = ArcadePhysics_TypeInfo->statics->s_scene;
    if (((pPVar15 == (PhaserScene *)0x0) ||
        (pFVar9 = (Factory *)pPVar15->add, pFVar9 == (Factory *)0x0)) ||
       (Factory__existing(pFVar9,(PhaserGameObject *)self,true,(void *)0x0),
       collisionObject == (SuperTiled2Unity_CollisionObject *)0x0)) goto LAB_071fb4a4;
    bVar6 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                      (collisionObject->m_CustomProperties,_STR__isOcclusion_,(void *)0x0);
    if (!bVar6) {
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pVVar17 = pVVar10->_stage, pVVar17 != (VampireSurvivors_Objects_Stage *)0x0)) &&
         ((pVVar18 = pVVar17->_tilingTileset,
          pVVar18 != (VampireSurvivors_Objects_TilingTileset *)0x0 &&
          (pSVar12 = pVVar18->_tileShapeCollisionGroups,
          pSVar12 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)))) {
        pGVar13 = Dictionary_Int32Enum__object___get_Item
                            (pSVar12,2,_MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
        pVVar10 = GM_TypeInfo->statics->Core;
        if (((pVVar10 != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pVVar17 = pVVar10->_stage, pVVar17 != (VampireSurvivors_Objects_Stage *)0x0)) &&
           ((pVVar18 = pVVar17->_tilingTileset,
            pVVar18 != (VampireSurvivors_Objects_TilingTileset *)0x0 &&
            (pSVar12 = pVVar18->_tileShapeCollisionGroups,
            pSVar12 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)))) {
          Dictionary_Int32Enum__object___get_Item
                    (pSVar12,0,_MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
          bVar6 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                            (collisionObject->m_CustomProperties,_STR__IgnoreProjectiles_,
                             (void *)0x0);
          if (physicsGroups != (void *)0x0) {
            List_object___GetEnumerator(physicsGroups,_MI_List_PhysicsGroup__GetEnumerator__);
            puStack_78 = puStack_90;
            uStack_80 = uStack_98;
            pGStack_70 = pGStack_88;
            uStack_98 = 0;
            puStack_90 = &uStack_80;
LAB_071fb120:
            do {
              bVar7 = Enumerator_object___MoveNext
                                ((int)&uStack_80,_MI_Enumerator_PhysicsGroup__MoveNext__);
              self_00 = pGStack_70;
              lVar5 = _MI_List_PhysicsGroup__Add__;
              if (!bVar7) goto LAB_071fb1c0;
              if (!bVar6 || pGStack_70 != pGVar13) {
                pLVar22 = self->_physicsGroups;
                if (pLVar22 != (List_PhysicsGroup *)0x0) {
                  pAVar16 = pLVar22->_items;
                  pLVar22->_version = pLVar22->_version + 1;
                  if (pAVar16 != (Array_PhysicsGroup *)0x0) {
                    uVar3 = pLVar22->_size;
                    if (uVar3 < (uint)pAVar16->length) {
                      pLVar22->_size = uVar3 + 1;
                      pAVar16->items[(int)uVar3] = (PhysicsGroup *)pGStack_70;
                      write_barrier(pAVar16->items + (int)uVar3,pGStack_70);
                    }
                    else {
                      List_object___AddWithResize
                                (pLVar22,pGStack_70,
                                 *(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                    }
                    if (self_00 == (Group *)0x0) {
                    /* WARNING: Subroutine does not return */
                      throw_null();
                    }
                    Group__add(self_00,(PhaserGameObject *)self,(void *)0x0);
                    goto LAB_071fb120;
                  }
                }
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
            } while( true );
          }
        }
      }
      goto LAB_071fb4a4;
    }
    pVVar10 = GM_TypeInfo->statics->Core;
    if (pVVar10 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_071fb4a4;
    pLVar22 = self->_physicsGroups;
    pPVar11 = GameManager__get_OcclusionGroup(pVVar10,(void *)0x0);
    lVar5 = _MI_List_PhysicsGroup__Add__;
    if (pLVar22 == (List_PhysicsGroup *)0x0) goto LAB_071fb4a4;
    pAVar16 = pLVar22->_items;
    pLVar22->_version = pLVar22->_version + 1;
    if (pAVar16 == (Array_PhysicsGroup *)0x0) goto LAB_071fb4a4;
    uVar3 = pLVar22->_size;
    if (uVar3 < (uint)pAVar16->length) {
      pLVar22->_size = uVar3 + 1;
      pAVar16->items[(int)uVar3] = pPVar11;
      write_barrier();
    }
    else {
      List_object___AddWithResize
                (pLVar22,pPVar11,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
    }
    pVVar10 = GM_TypeInfo->statics->Core;
    if ((pVVar10 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pGVar13 = (Group *)GameManager__get_OcclusionGroup(pVVar10,(void *)0x0),
       pGVar13 == (Group *)0x0)) goto LAB_071fb4a4;
    Group__add(pGVar13,(PhaserGameObject *)self,(void *)0x0);
    if (cRam000000000862ed14 == '\0') {
      init_metadata(&ArcadePhysics_TypeInfo);
      cRam000000000862ed14 = '\x01';
    }
    pPVar15 = ArcadePhysics_TypeInfo->statics->s_scene;
    if (((pPVar15 == (PhaserScene *)0x0) ||
        (pAVar19 = pPVar15->physics, pAVar19 == (ArcadePhysics *)0x0)) ||
       (pVVar10 = GM_TypeInfo->statics->Core,
       pVVar10 == (VampireSurvivors_Framework_GameManager *)0x0)) goto LAB_071fb4a4;
    pFVar9 = (Factory *)pAVar19->add;
    pPVar11 = GameManager__get_PlayerGroup(pVVar10,(void *)0x0);
    self_03 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(self_03,self,(int)_MI_OnPlayerOcclusion__,(void *)0x0);
    if ((pFVar9 == (Factory *)0x0) ||
       (self_04 = Factory__overlap(pFVar9,self,pPVar11,self_03,(ArcadePhysicsCallback *)0x0,
                                   (CallbackContext *)0x0,(void *)0x0), self_04 == (Collider *)0x0))
    goto LAB_071fb4a4;
    Collider__setName(self_04,_STR__PropCollider_Player_,(void *)0x0);
    goto joined_r0x071fb1d4;
  }
LAB_071fb328:
  if (collisionObject == (SuperTiled2Unity_CollisionObject *)0x0) goto LAB_071fb4a4;
  iVar1 = collisionObject->m_CollisionShapeType;
  pUVar8 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (iVar1 == 1) {
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_071fb4a4;
    Object__set_name((UnityEngine_Object *)pUVar8,_STR__Custom_Circle_Collider_,(void *)0x0);
    pBVar14 = self->body;
    if (pBVar14 == (BaseBody *)0x0) goto LAB_071fb4a4;
    (*pBVar14->klass->vt_setCircle)
              ((collisionObject->m_Size).x * 0.5,pBVar14,0,0,0,pBVar14->klass->mi_setCircle);
  }
  else {
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_071fb4a4;
    Object__set_name((UnityEngine_Object *)pUVar8,_STR__Custom_RECT_Collider_,(void *)0x0);
    pBVar14 = self->body;
    uStack_98 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_98,(collisionObject->m_Size).x,_MI_Nullable_float___ctor__);
    uStack_a0 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_a0,(collisionObject->m_Size).y,_MI_Nullable_float___ctor__);
    if (pBVar14 == (BaseBody *)0x0) goto LAB_071fb4a4;
    (*pBVar14->klass->vt_setSize)(pBVar14,uStack_98,uStack_a0,1,pBVar14->klass->mi_setSize);
  }
  self_05 = (Body *)self->body;
  if (self_05 != (Body *)0x0) {
    self_05->_immovable = true;
    self_05->_enable = true;
    pBVar4 = Body_TypeInfo;
    pBVar21 = self_05->klass;
    self_05->_physicsType = 1;
    bVar2 = pBVar4->field_0x130;
    if ((bVar2 <= (byte)pBVar21->field_0x130) &&
       (*(Body_c **)(*(long *)&pBVar21->field_0xc8 + (ulong)bVar2 * 8 + -8) == pBVar4)) {
      (*pBVar21->vt_postUpdate)(self_05,pBVar21->mi_postUpdate);
      Body__updateFromGameObject(self_05,(void *)0x0);
      if ((self_02 != (UnityEngine_Component *)0x0) &&
         (pUVar8 = Component__get_gameObject(self_02,(void *)0x0),
         pUVar8 != (UnityEngine_GameObject *)0x0)) {
        GameObject__SetActive(pUVar8,false,(void *)0x0);
        return self;
      }
    }
  }
LAB_071fb4a4:
                    /* WARNING: Subroutine does not return */
  throw_null();
LAB_071fb1c0:
  Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_PhysicsGroup__Dispose__);
joined_r0x071fb1d4:
  if (isDestructible) {
    if (cRam0000000008647718 == '\0') {
      init_metadata(&PhysicsManager_TypeInfo);
      cRam0000000008647718 = '\x01';
    }
    pVVar20 = PhysicsManager_TypeInfo->statics->_sInstance;
    if ((pVVar20 == (VampireSurvivors_Framework_PhysicsManager *)0x0) ||
       (pGVar13 = (Group *)pVVar20->_destructiblesGroup, pGVar13 == (Group *)0x0))
    goto LAB_071fb4a4;
    Group__add(pGVar13,(PhaserGameObject *)self,(void *)0x0);
  }
  goto LAB_071fb328;
}


//@@ 071fc18c Wilson.Objects.Stages.Props.PropController$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PropController__Init
               (Wilson_Objects_Stages_Props_PropController *self,int propType,void *collisionObjects
               ,void *physicsGroups,SuperTiled2Unity_SuperObject *superObject,void *customProperties
               ,void *a6)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  int depth;
  UnityEngine_GameObject *self_00;
  System_String *value;
  VampireSurvivors_Data_DataManager *self_01;
  VampireSurvivors_Data_Props_PropData *pVVar3;
  void *a1;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Data_Props_PropData **ppVVar5;
  UnityEngine_Transform **ppUVar6;
  UnityEngine_Transform *pUVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  System_Enum SStack_68;
  undefined8 uStack_60;
  int iStack_58;
  Nullable_int NStack_48;
  
  if ((bRam000000000864ca39 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_int__get_HasValue__);
    init_metadata(&MI_Nullable_int__get_Value__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&PropType_TypeInfo);
    bRam000000000864ca39 = 1;
  }
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  SStack_68.klass = _PropType_TypeInfo;
  uStack_60 = 0xffffffffffffffff;
  iStack_58 = propType;
  value = Enum__ToString(&SStack_68,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    Object__set_name((UnityEngine_Object *)self_00,value,(void *)0x0);
    self->_type = propType;
    self->_physicsGroups = physicsGroups;
    write_barrier(&self->_physicsGroups,physicsGroups);
    self->_superObject = superObject;
    write_barrier(&self->_superObject,superObject);
    fVar8 = Random__get_value((void *)0x0);
    pVVar1 = GM_TypeInfo;
    self->_lastProxCheck = fVar8;
    pVVar4 = pVVar1->statics->Core;
    if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = pVVar4->_dataManager, self_01 != (VampireSurvivors_Data_DataManager *)0x0)) {
      pVVar3 = DataManager__GetPropData(self_01,propType,(void *)0x0);
      ppVVar5 = &self->_data;
      *ppVVar5 = pVVar3;
      write_barrier(ppVVar5,pVVar3);
      if (*ppVVar5 != (VampireSurvivors_Data_Props_PropData *)0x0) {
        fVar8 = (*ppVVar5)->maxHp;
        self->_maxHp = fVar8;
        self->_hp = fVar8;
        self->_customProperties = customProperties;
        write_barrier(&self->_customProperties,customProperties);
        pUVar7 = self->_flipTransform;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                                    (void *)0x0);
        if (bVar2) {
          pUVar7 = PropController__GetDefaultFlipTransform(self,a1);
          self->_flipTransform = pUVar7;
          write_barrier(&self->_flipTransform,pUVar7);
        }
        ppUVar6 = &self->_pivotTransform;
        pUVar7 = *ppUVar6;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                                    (void *)0x0);
        if (bVar2) {
          pUVar7 = PropController__GetDefaultPivotTransform(self,a1_00);
          self->_pivotTransform = pUVar7;
          write_barrier(ppUVar6,pUVar7);
        }
        if (*ppUVar6 != (UnityEngine_Transform *)0x0) {
          UVar9 = Transform__get_localPosition(*ppUVar6,(void *)0x0);
          pVVar3 = *ppVVar5;
          if (pVVar3 != (VampireSurvivors_Data_Props_PropData *)0x0) {
            fVar8 = 0.0;
            if (pVVar3->dynamicZSortOffset != 0.0) {
              fVar8 = UVar9.y * 100.0 + pVVar3->dynamicZSortOffset;
            }
            self->_zDepthOffset = fVar8;
            if (superObject != (SuperTiled2Unity_SuperObject *)0x0) {
              (*self->klass->vt_InitRendering)
                        (self,pVVar3,superObject->m_TileId >> 0x1f,self->klass->mi_InitRendering);
              (*self->klass->vt_InitAccessibilityRendering)
                        (self,self->klass->mi_InitAccessibilityRendering);
              (*self->klass->vt_InitCollision)
                        (self,collisionObjects,physicsGroups,superObject->m_TileId >> 0x1f,
                         self->klass->mi_InitCollision);
              pUVar7 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                Transform__get_position(pUVar7,(void *)0x0);
                pUVar7 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  Transform__get_position(pUVar7,(void *)0x0);
                  pUVar7 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    Transform__get_position(pUVar7,(void *)0x0);
                    pVVar3 = *ppVVar5;
                    if (pVVar3 != (VampireSurvivors_Data_Props_PropData *)0x0) {
                      if (((ulong)pVVar3->staticZSortLayerIndex & 0xff) != 0) {
                        self->_staticDepth = true;
                        NStack_48 = pVVar3->staticZSortLayerIndex;
                        depth = Nullable_int___get_Value
                                          ((Nullable_int)&NStack_48,_MI_Nullable_int__get_Value__);
                        self->_currentSortingDepth = depth;
                        ArcadeSprite__setDepth((ArcadeSprite *)self,depth,(void *)0x0);
                      }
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071fc6a0 Wilson.Objects.Stages.Props.PropController$$InitRendering

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PropController__InitRendering
               (Wilson_Objects_Stages_Props_PropController *self,
               VampireSurvivors_Data_Props_PropData *data,bool isFlipped,void *a3)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  UnityEngine_Material *value;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar5;
  UnityEngine_Sprite *s;
  UnityEngine_Object *exists;
  void *pvVar6;
  long lVar7;
  long *plVar8;
  UnityEngine_Transform *x;
  VampireSurvivors_Graphics_SpriteAnimation **ppVVar9;
  UnityEngine_SpriteRenderer **ppUVar10;
  System_String *pSVar11;
  System_String *pSVar12;
  UnityEngine_Vector3 UVar13;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulong uStack_58;
  
  if ((bRam000000000864ca3c & 1) == 0) {
    init_metadata(&Action_bool__TypeInfo);
    init_metadata(&MI_LoadAssetAsync_Sprite___);
    init_metadata(&Addressables_TypeInfo);
    init_metadata(&MI_AsyncOperationHandle_Sprite__Release__);
    init_metadata(&MI_AsyncOperationHandle_Sprite__WaitForCompletion__);
    init_metadata(&MI_AsyncOperationHandle_Sprite__get_Result__);
    init_metadata(&MI_GetComponentInChildren_SpriteRenderer___);
    init_metadata(&MI_AddComponent_SpriteAnimation___);
    init_metadata(&MaterialManager_TypeInfo);
    init_metadata(&MI_Nullable_int__GetValueOrDefault__);
    init_metadata(&MI_Nullable_int__get_HasValue__);
    init_metadata(&MI_Nullable_int__get_Value__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&MI___c__DisplayClass28_0__InitRendering_b__0__);
    init_metadata(&__c__DisplayClass28_0_TypeInfo);
    init_metadata(&STR___0___1___);
    init_metadata(&STR__Props_);
    init_metadata(&STR__Idle_);
    bRam000000000864ca3c = 1;
  }
  uStack_58 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  pvVar3 = (void *)object_new(___c__DisplayClass28_0_TypeInfo);
  Object___ctor(pvVar3,(void *)0x0);
  if (pvVar3 != (void *)0x0) {
    plVar8 = (long *)((long)pvVar3 + 0x10);
    *plVar8 = (long)data;
    write_barrier(plVar8,data);
    pUVar4 = Component__GetComponentInChildren_object_
                       ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteRenderer___);
    ppUVar10 = &self->_renderer;
    *ppUVar10 = pUVar4;
    write_barrier(ppUVar10,pUVar4);
    if (*plVar8 != 0) {
      pUVar4 = *ppUVar10;
      iVar2 = 0x1a;
      if (*(float *)(*plVar8 + 0x38) <= -1.0) {
        iVar2 = 0x19;
      }
      if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      value = MaterialManager__GetMaterial(iVar2,(void *)0x0);
      if (pUVar4 != (UnityEngine_SpriteRenderer *)0x0) {
        Renderer__set_material((UnityEngine_Renderer *)pUVar4,value,(void *)0x0);
        lVar7 = *plVar8;
        if (lVar7 != 0) {
          uStack_58 = *(ulong *)(lVar7 + 0x20);
          pSVar11 = *(System_String **)(lVar7 + 0x10);
          if (((int)(uStack_58 >> 0x20) < 2) || ((uStack_58 & 0xff) == 0)) {
            bVar1 = String__IsNullOrEmpty(pSVar11,(void *)0x0);
            lVar7 = *plVar8;
            if (bVar1) {
              if (lVar7 == 0) goto LAB_071fcce4;
              pSVar11 = *(System_String **)(lVar7 + 0x18);
              if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              s = SpriteManager__GetUnpackedSprite(pSVar11,true,(void *)0x0);
            }
            else {
              if (lVar7 == 0) goto LAB_071fcce4;
              pSVar11 = *(System_String **)(lVar7 + 0x10);
              pSVar12 = *(System_String **)(lVar7 + 0x18);
              if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              s = SpriteManager__GetSprite(pSVar12,pSVar11,true,(void *)0x0);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            bVar1 = Object__op_Implicit((UnityEngine_Object *)s,(void *)0x0);
            if (!bVar1) {
              lVar7 = *plVar8;
              if (lVar7 == 0) goto LAB_071fcce4;
              pSVar11 = String__Format(_STR___0___1___,*(void **)(lVar7 + 0x10),
                                       *(void **)(lVar7 + 0x18),(void *)0x0);
              if (*(int *)&Addressables_TypeInfo->field_0xe4 == 0) {
                rt_class_init(Addressables_TypeInfo);
              }
              Addressables__LoadAssetAsync_object_(pSVar11,_MI_LoadAssetAsync_Sprite___);
              uStack_78 = uStack_90;
              uStack_80 = uStack_98;
              uStack_70 = uStack_88;
              AsyncOperationHandle_object___WaitForCompletion
                        ((int)&uStack_80,_MI_AsyncOperationHandle_Sprite__WaitForCompletion__);
              exists = AsyncOperationHandle_object___get_Result
                                 ((int)&uStack_80,_MI_AsyncOperationHandle_Sprite__get_Result__);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                rt_class_init(Object_TypeInfo);
              }
              bVar1 = Object__op_Implicit(exists,(void *)0x0);
              if (bVar1) {
                s = AsyncOperationHandle_object___get_Result
                              ((int)&uStack_80,_MI_AsyncOperationHandle_Sprite__get_Result__);
                if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                  rt_class_init(SpriteManager_TypeInfo);
                }
                SpriteManager__RegisterSprite(s,(void *)0x0);
              }
              AsyncOperationHandle_object___Release
                        ((int)&uStack_80,_MI_AsyncOperationHandle_Sprite__Release__);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            bVar1 = Object__op_Implicit((UnityEngine_Object *)s,(void *)0x0);
            if (bVar1) {
              ArcadeSprite__setFrame((ArcadeSprite *)self,s,(void *)0x0);
            }
          }
          else {
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pvVar6 = (void *)0x0;
            bVar1 = SpriteManager__TextureExists(pSVar11,false,(void *)0x0);
            if (!bVar1) {
              if (*plVar8 == 0) goto LAB_071fcce4;
              pSVar11 = PropController__GetAddressableGroupName
                                  ((Wilson_Objects_Stages_Props_PropController *)0x0,
                                   *(System_String **)(*plVar8 + 0x40),pvVar6);
              if (*plVar8 == 0) goto LAB_071fcce4;
              pSVar12 = *(System_String **)(*plVar8 + 0x10);
              pvVar6 = (void *)object_new(_Action_bool__TypeInfo);
              Action_bool____ctor(pvVar6,pvVar3,(int)_MI___c__DisplayClass28_0__InitRendering_b__0__
                                  ,(void *)0x0);
              SpriteLoader__LoadTexture
                        (pSVar12,_STR__Props_,pSVar11,(Nullable_int)0x0,pvVar6,(void *)0x0);
            }
            if ((*ppUVar10 == (UnityEngine_SpriteRenderer *)0x0) ||
               (self_00 = Component__get_gameObject((UnityEngine_Component *)*ppUVar10,(void *)0x0),
               self_00 == (UnityEngine_GameObject *)0x0)) goto LAB_071fcce4;
            pVVar5 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_SpriteAnimation___);
            ppVVar9 = &self->_animation;
            *ppVVar9 = pVVar5;
            write_barrier(ppVVar9,pVVar5);
            if (*ppVVar9 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_071fcce4;
            SpriteAnimation__ForceInit(*ppVVar9,(void *)0x0);
            lVar7 = *plVar8;
            if (lVar7 == 0) goto LAB_071fcce4;
            pSVar11 = *(System_String **)(lVar7 + 0x18);
            uStack_58 = *(ulong *)(lVar7 + 0x20);
            if ((uStack_58 & 0xff) == 0) {
              iVar2 = 4;
            }
            else {
              iVar2 = Nullable_int___get_Value
                                ((Nullable_int)&uStack_58,_MI_Nullable_int__get_Value__);
              lVar7 = *plVar8;
              if (lVar7 == 0) goto LAB_071fcce4;
            }
            pSVar12 = *(System_String **)(lVar7 + 0x10);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pvVar3 = SpriteManager__GetAnimationFrames(pSVar11,1,iVar2,pSVar12,2,(void *)0x0);
            lVar7 = *plVar8;
            if (lVar7 == 0) goto LAB_071fcce4;
            uStack_58 = *(ulong *)(lVar7 + 0x28);
            if ((uStack_58 & 0xff) == 0) {
              iVar2 = 10;
            }
            else {
              iVar2 = Nullable_int___get_Value
                                ((Nullable_int)&uStack_58,_MI_Nullable_int__get_Value__);
              lVar7 = *plVar8;
              if (lVar7 == 0) goto LAB_071fcce4;
            }
            if (*ppVVar9 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_071fcce4;
            BaseSpriteAnimation__AddAnimation
                      ((VampireSurvivors_Graphics_BaseSpriteAnimation *)*ppVVar9,_STR__Idle_,pvVar3,
                       iVar2,true,*(bool *)(lVar7 + 0x30),(System_Action *)0x0,true,0.0,(void *)0x0)
            ;
          }
          x = self->_flipTransform;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (self->_flipTransform == (UnityEngine_Transform *)0x0) goto LAB_071fcce4;
            UVar13 = Transform__get_localScale(self->_flipTransform,(void *)0x0);
            if ((UVar13.x != -1.0) && (isFlipped)) {
              if (self->_flipTransform == (UnityEngine_Transform *)0x0) goto LAB_071fcce4;
              UVar13.z = 1.0;
              UVar13.x = -1.0;
              UVar13.y = 1.0;
              Transform__set_localScale(self->_flipTransform,UVar13,(void *)0x0);
            }
          }
          return;
        }
      }
    }
  }
LAB_071fcce4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071fcf2c Wilson.Objects.Stages.Props.PropController$$InitAccessibilityRendering

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PropController__InitAccessibilityRendering
               (Wilson_Objects_Stages_Props_PropController *self,void *a1)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *pUVar3;
  void *pvVar4;
  UnityEngine_Sprite *self_01;
  Unity_Collections_NativeArray_T_ src;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a2;
  undefined8 extraout_x1_01;
  void *a3;
  UnityEngine_Color UVar5;
  ulong uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000864ca3f & 1) == 0) {
    init_metadata(&MI_NativeArray_Vector2__GetSubArray__);
    init_metadata(&PropController_TypeInfo);
    init_metadata(&MI_SetVertexAttribute_Vector2___);
    init_metadata(&STR__tryp_SilhouetteColor_);
    init_metadata(&STR__tryp_Silhouette_);
    bRam000000000864ca3f = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  bVar1 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                    (self->_customProperties,_STR__tryp_Silhouette_,false,(void *)0x0);
  self->_usesTrypSilhouette = bVar1;
  if (!bVar1) {
    return;
  }
  UVar5.b = 1.0;
  UVar5.a = 1.0;
  UVar5.r = 1.0;
  UVar5.g = 1.0;
  UVar5 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsColor
                    (self->_customProperties,_STR__tryp_SilhouetteColor_,UVar5,(void *)0x0);
  self_00 = self->_renderer;
  (self->_trypSilhouetteColor).r = UVar5.r;
  (self->_trypSilhouetteColor).g = UVar5.g;
  (self->_trypSilhouetteColor).b = UVar5.b;
  (self->_trypSilhouetteColor).a = UVar5.a;
  if (((self_00 != (UnityEngine_SpriteRenderer *)0x0) &&
      (pUVar3 = SpriteRenderer__get_sprite(self_00,(void *)0x0), pUVar3 != (UnityEngine_Sprite *)0x0
      )) && (pvVar4 = Sprite__get_triangles(pUVar3,(void *)0x0), pvVar4 != (void *)0x0)) {
    UVar5 = self->_trypSilhouetteColor;
    a2 = extraout_x1;
    if (*(int *)&PropController_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
      a2 = extraout_x1_00;
    }
    uVar2 = PropController__GetPackedUV1DataForTriangles(*(int *)((long)pvVar4 + 0x18) + 1,UVar5,a2)
    ;
    uStack_50 = (ulong)uVar2;
    uStack_48 = extraout_x1_01;
    if (self->_renderer != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar3 = SpriteRenderer__get_sprite(self->_renderer,(void *)0x0);
      if (((self->_renderer != (UnityEngine_SpriteRenderer *)0x0) &&
          (self_01 = SpriteRenderer__get_sprite(self->_renderer,(void *)0x0),
          self_01 != (UnityEngine_Sprite *)0x0)) &&
         (pvVar4 = Sprite__get_vertices(self_01,(void *)0x0), pvVar4 != (void *)0x0)) {
        src = NativeArray_Vector2___GetSubArray
                        ((int)&uStack_50,0,*(int *)((long)pvVar4 + 0x18),
                         _MI_NativeArray_Vector2__GetSubArray__);
        SpriteDataAccessExtensions__SetVertexAttribute_Vector2_(pUVar3,5,src,a3);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071fd268 Wilson.Objects.Stages.Props.PropController$$InitCollision

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PropController__InitCollision
               (Wilson_Objects_Stages_Props_PropController *self,void *collisionObjects,
               void *physicsGroups,bool isXFlipped,void *a4)

{
  uint uVar1;
  long lVar2;
  SuperTiled2Unity_CollisionObject *collisionObject;
  bool bVar3;
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *self_01;
  Wilson_Objects_Stages_Props_PropCollider *self_02;
  UnityEngine_Events_UnityAction *self_03;
  List_Wilson_Objects_Stages_Props_PropCollider *self_04;
  void *in_x5;
  Array_Wilson_Objects_Stages_Props_PropCollider *pAVar6;
  UnityEngine_Events_UnityEvent *self_05;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 in_d2;
  undefined4 uVar11;
  undefined8 uVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 UVar18;
  SuperTiled2Unity_CollisionObject *pSStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  SuperTiled2Unity_CollisionObject *pSStack_b0;
  
  if ((bRam000000000864ca40 & 1) == 0) {
    init_metadata(&MI_Enumerator_CollisionObject__Dispose__);
    init_metadata(&MI_Enumerator_CollisionObject__MoveNext__);
    init_metadata(&MI_Enumerator_CollisionObject__get_Current__);
    init_metadata(&MI_AddComponent_PropCollider___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_PropCollider__Add__);
    init_metadata(&MI_List_CollisionObject__GetEnumerator__);
    init_metadata(&MI_OnPropOcclusion__);
    init_metadata(&UnityAction_TypeInfo);
    init_metadata(&STR__Colliders_);
    bRam000000000864ca40 = 1;
  }
  uStack_c0 = 0;
  uStack_b8 = 0;
  pSStack_b0 = (SuperTiled2Unity_CollisionObject *)0x0;
  if (collisionObjects == (void *)0x0) {
    return;
  }
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Colliders_,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = GameObject__get_transform(self_00,(void *)0x0);
    pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      Transform__SetParent(pUVar4,pUVar5,false,(void *)0x0);
      List_object___GetEnumerator(collisionObjects,_MI_List_CollisionObject__GetEnumerator__);
      pSStack_b0 = pSStack_c8;
      while( true ) {
        do {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_c0,_MI_Enumerator_CollisionObject__MoveNext__);
          collisionObject = pSStack_b0;
          uVar11 = (undefined4)((ulong)in_d2 >> 0x20);
          if (!bVar3) {
            Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_CollisionObject__Dispose__);
            return;
          }
        } while (pSStack_b0 == (SuperTiled2Unity_CollisionObject *)0x0);
        if (self->_superObject == (SuperTiled2Unity_SuperObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        fVar12 = (pSStack_b0->m_Position).y;
        fVar15 = (pSStack_b0->m_Size).x;
        fVar14 = self->_superObject->m_Width;
        fVar13 = (pSStack_b0->m_Position).x;
        pUVar4 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar16 = Transform__get_position(pUVar4,(void *)0x0);
        pUVar4 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar17 = Transform__get_position(pUVar4,(void *)0x0);
        uVar10 = CONCAT44(uVar11,UVar17.z);
        fVar8 = UVar17.y;
        pUVar4 = self->_pivotTransform;
        fVar13 = fVar13 / 100.0;
        if (isXFlipped) {
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null(UVar17.x,fVar8,uVar10);
          }
          UVar17 = Transform__get_localPosition(pUVar4,(void *)0x0);
          if (self->_pivotTransform == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null(UVar17.x,UVar17.y,UVar17.z);
          }
          UVar18 = Transform__get_localPosition(self->_pivotTransform,(void *)0x0);
          fVar9 = UVar18.z;
          fVar15 = fVar15 / 100.0;
          fVar7 = (fVar14 / 100.0 - fVar13) - fVar15;
          fVar13 = fVar7 + UVar17.x;
          fVar14 = UVar18.y;
        }
        else {
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null(UVar17.x,fVar8,uVar10);
          }
          UVar17 = Transform__get_localPosition(pUVar4,(void *)0x0);
          if (self->_pivotTransform == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null(UVar17.x,UVar17.y,UVar17.z);
          }
          UVar18 = Transform__get_localPosition(self->_pivotTransform,(void *)0x0);
          fVar9 = UVar18.z;
          fVar15 = UVar18.y;
          fVar7 = UVar18.x;
          fVar13 = fVar13 + UVar17.x;
          fVar14 = fVar15;
        }
        self_01 = (UnityEngine_GameObject *)object_new(fVar7,fVar15,fVar9,GameObject_TypeInfo);
        GameObject___ctor(self_01,(void *)0x0);
        if (self_01 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pUVar4 = GameObject__get_transform(self_01,(void *)0x0);
        pUVar5 = GameObject__get_transform(self_00,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Transform__SetParent(pUVar4,pUVar5,false,(void *)0x0);
        pUVar4 = GameObject__get_transform(self_01,(void *)0x0);
        if (cRam000000000862eddc == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862eddc = '\x01';
        }
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Transform__set_localScale
                  (pUVar4,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                   (void *)0x0);
        pUVar4 = GameObject__get_transform(self_01,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar16.x = UVar16.x + fVar13;
        UVar16.y = fVar8 + fVar12 / 100.0 + fVar14;
        UVar16.z = 0.0;
        in_d2 = 0;
        Transform__set_position(pUVar4,UVar16,(void *)0x0);
        self_02 = GameObject__AddComponent_object_(self_01,_MI_AddComponent_PropCollider___);
        if (self->_data == (VampireSurvivors_Data_Props_PropData *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (self_02 == (Wilson_Objects_Stages_Props_PropCollider *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        PropCollider__Init(self_02,self,collisionObject,physicsGroups,0.0 < self->_data->maxHp,in_x5
                          );
        self_05 = self_02->OnOccluded;
        self_03 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
        UnityAction___ctor(self_03,self,(int)_MI_OnPropOcclusion__,(void *)0x0);
        if (self_05 == (UnityEngine_Events_UnityEvent *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UnityEvent__AddListener(self_05,self_03,(void *)0x0);
        lVar2 = _MI_List_PropCollider__Add__;
        self_04 = self->_colliders;
        if (self_04 == (List_Wilson_Objects_Stages_Props_PropCollider *)0x0) break;
        pAVar6 = self_04->_items;
        self_04->_version = self_04->_version + 1;
        if (pAVar6 == (Array_Wilson_Objects_Stages_Props_PropCollider *)0x0) break;
        uVar1 = self_04->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_04->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = self_02;
          write_barrier(pAVar6->items + (int)uVar1,self_02);
        }
        else {
          List_object___AddWithResize
                    (self_04,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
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


//@@ 076a7a80 VampireSurvivors.Objects.TilingTileset$$GenerateMaps

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__GenerateMaps(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  uint uVar1;
  UnityEngine_Quaternion rotation;
  bool bVar2;
  SuperTiled2Unity_SuperMap *map;
  UnityEngine_GameObject *pUVar3;
  VampireSurvivors_Framework_GameManager *self_00;
  UnityEngine_Transform *pUVar4;
  SuperTiled2Unity_SuperMap *pSVar5;
  UnityEngine_Transform *value;
  UnityEngine_GameObject *pUVar6;
  void *pvVar7;
  SuperTiled2Unity_SuperCustomProperties *self_02;
  UnityEngine_Renderer *self_03;
  VampireSurvivors_Objects_TilingTileset *extraout_x0;
  VampireSurvivors_Objects_TilingTileset *extraout_x0_00;
  UnityEngine_Object *pUVar8;
  List_SuperTiled2Unity_SuperMap *pLVar9;
  UnityEngine_Component *pUVar10;
  void *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *maps;
  void *maps_00;
  void *a1_00;
  int iVar11;
  void *pvVar12;
  SuperTiled2Unity_CustomProperty *property;
  void *in_x3;
  int iVar13;
  List_PhaserTilemap *pLVar14;
  VampireSurvivors_Data_Stage_StageData *pVVar15;
  Nullable_int NVar16;
  VampireSurvivors_Objects_Stage *pVVar17;
  Array_SuperTiled2Unity_SuperMap *pAVar18;
  long lVar19;
  long lVar20;
  Array_UnityEngine_GameObject *pAVar21;
  VampireSurvivors_Data_Stage_Tileset *pVVar22;
  int iVar23;
  VampireSurvivors_Data_PlayerOptionsData *playerOptions;
  List_UnityEngine_GameObject *self_05;
  void *pvVar24;
  int index;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value_00;
  UnityEngine_Material *pUStack_d8;
  undefined8 uStack_d0;
  void *pvStack_c8;
  UnityEngine_Component *pUStack_c0;
  SuperTiled2Unity_CustomProperty SStack_b8;
  VampireSurvivors_Objects_TilingTileset *self_01;
  
  if ((bRam000000000864fb61 & 1) == 0) {
    init_metadata(&MI_GetComponent_PhaserTilemap___);
    init_metadata(&MI_GetComponent_SuperCustomProperties___);
    init_metadata(&MI_GetComponent_TiledSafeSpawnArea___);
    init_metadata(&MI_GetComponent_TilemapRenderer___);
    init_metadata(&MI_GetComponent_Tilemap___);
    init_metadata(&MI_Dictionary_SuperMap__List_SuperTileLayer___Add__);
    init_metadata(&MI_Dictionary_SuperMap__List_PhaserTilemap___Clear__);
    init_metadata(&MI_Dictionary_SuperMap__List_Tilemap___ContainsKey__);
    init_metadata(&MI_Dictionary_SuperMap__List_Tilemap___get_Item__);
    init_metadata(&MI_Dictionary_SuperMap__List_Tilemap___set_Item__);
    init_metadata(&MI_Dictionary_SuperMap__Tilemap__set_Item__);
    init_metadata(&MI_ToList_SuperTileLayer___);
    init_metadata(&MI_Enumerator_SuperTileLayer__Dispose__);
    init_metadata(&MI_Enumerator_SuperTileLayer__MoveNext__);
    init_metadata(&MI_Enumerator_SuperTileLayer__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetComponentsInChildren_SuperTileLayer___);
    init_metadata(&MI_List_Tilemap__Add__);
    init_metadata(&MI_List_GameObject__Add__);
    init_metadata(&MI_List_SuperMap__Add__);
    init_metadata(&MI_List_string__Add__);
    init_metadata(&MI_List_PhaserTilemap__Clear__);
    init_metadata(&MI_List_string__Contains__);
    init_metadata(&MI_List_SuperTileLayer__GetEnumerator__);
    init_metadata(&MI_List_string___ctor__);
    init_metadata(&MI_List_Tilemap___ctor__);
    init_metadata(&MI_List_SuperTileLayer__get_Count__);
    init_metadata(&MI_List_SuperMap__get_Item__);
    init_metadata(&MI_List_SuperTileLayer__get_Item__);
    init_metadata(&List_Tilemap__TypeInfo);
    init_metadata(&List_string__TypeInfo);
    init_metadata(&MI_Nullable_StageType__GetValueOrDefault__);
    init_metadata(&MI_Nullable_StageType__get_HasValue__);
    init_metadata(&MI_Instantiate_GameObject___);
    init_metadata(&MI_Instantiate_SuperMap___);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_Load_Material___);
    init_metadata(&TilesetVariation_TypeInfo);
    init_metadata(&TilingTileset_TypeInfo);
    init_metadata(&STR__CustomMaterial_);
    init_metadata(&STR__FloorOverlay_);
    init_metadata(&STR__Overlay1_);
    init_metadata(&STR__Spawning_);
    init_metadata(&STR__SubFloor_);
    init_metadata(&STR__Floor_);
    init_metadata(&STR__LitTilemap_);
    init_metadata(&STR__Guides_);
    bRam000000000864fb61 = 1;
  }
  pLVar14 = self->_phaserTilemaps;
  SStack_b8._8_8_ = 0;
  SStack_b8.m_Name = (void *)0x0;
  SStack_b8.m_Type = (UnityEngine_Component *)0x0;
  SStack_b8.klass = (SuperTiled2Unity_CustomProperty_c *)0x0;
  if (pLVar14 != (List_PhaserTilemap *)0x0) {
    iVar23 = pLVar14->_size;
    pLVar14->_size = 0;
    pLVar14->_version = pLVar14->_version + 1;
    if (0 < iVar23) {
      in_x3 = (void *)0x0;
      Array__Clear((System_Array *)pLVar14->_items,0,iVar23,(void *)0x0);
    }
    if (self->_cachedCollisionTilemaps != (void *)0x0) {
      Dictionary_object__object___Clear
                (self->_cachedCollisionTilemaps,
                 _MI_Dictionary_SuperMap__List_PhaserTilemap___Clear__);
      if ((self->_stage != (VampireSurvivors_Objects_Stage *)0x0) &&
         (pVVar15 = self->_stage->_stageData,
         pVVar15 != (VampireSurvivors_Data_Stage_StageData *)0x0)) {
        NVar16 = pVVar15->tilesetStageType;
        if (((ulong)NVar16 & 0xff) == 0) {
          iVar23 = self->_stageType;
        }
        else {
          iVar23 = NVar16.value;
        }
        if (self->_tilesetFactory != (VampireSurvivors_Framework_TilesetFactory *)0x0) {
          map = TilesetFactory__GetCachedTilesetInstance(self->_tilesetFactory,iVar23,(void *)0x0);
          if (self->_tilesetFactory != (VampireSurvivors_Framework_TilesetFactory *)0x0) {
            pvVar12 = (void *)0x0;
            pUVar3 = TilesetFactory__GetTilesetSupportPrefab
                               (self->_tilesetFactory,iVar23,(void *)0x0);
            pVVar17 = self->_stage;
            if (((pVVar17 != (VampireSurvivors_Objects_Stage *)0x0) &&
                (pVVar15 = pVVar17->_stageData,
                pVVar15 != (VampireSurvivors_Data_Stage_StageData *)0x0)) &&
               (pVVar22 = pVVar15->tileset, pVVar22 != (VampireSurvivors_Data_Stage_Tileset *)0x0))
            {
              iVar23 = 4;
              if (pVVar22->isTiling == false) {
                iVar23 = 1;
              }
              if (pVVar22->isHorizontalRoad != false) {
                iVar23 = 2;
              }
              if (pVVar15->hasLights == false) {
                pUStack_d8 = (UnityEngine_Material *)0x0;
              }
              else {
                pUStack_d8 = Resources__Load_object_(_STR__LitTilemap_,_MI_Load_Material___);
                pVVar17 = self->_stage;
                if (pVVar17 == (VampireSurvivors_Objects_Stage *)0x0) goto LAB_076a8c1c;
              }
              if (pVVar17->_stageData != (VampireSurvivors_Data_Stage_StageData *)0x0) {
                if (pVVar17->_stageData->disableGlobalLight != false) {
                  self_00 = GM_TypeInfo->statics->Core;
                  if (self_00 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_076a8c1c;
                  GameManager__DisableBuiltInLighting(self_00,(void *)0x0);
                }
                index = 0;
LAB_076a7e78:
                if (index == 0) {
                  if (map == (SuperTiled2Unity_SuperMap *)0x0) goto LAB_076a8c1c;
                  pUVar4 = Component__get_transform((UnityEngine_Component *)map,(void *)0x0);
                  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
                    rt_class_init(TilingTileset_TypeInfo);
                  }
                  value_00._0_8_ = TilingTileset__GetPosByIndex(0,map,pvVar12);
                  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_076a8c1c;
                  value_00.z = 0.0;
                  Transform__set_position(pUVar4,value_00,(void *)0x0);
                  value = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                  Transform__set_parent(pUVar4,value,(void *)0x0);
                  pSVar5 = map;
                }
                else {
                  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  position._0_8_ = TilingTileset__GetPosByIndex(index,map,pvVar12);
                  if (cRam000000000862ed0e == '\0') {
                    init_metadata(&Quaternion_TypeInfo);
                    cRam000000000862ed0e = '\x01';
                  }
                  rotation = **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8);
                  pUVar4 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init(Object_TypeInfo);
                  }
                  position.z = 0.0;
                  pSVar5 = Object__Instantiate_object_
                                     (map,position,rotation,pUVar4,_MI_Instantiate_SuperMap___);
                  if (pSVar5 == (SuperTiled2Unity_SuperMap *)0x0) goto LAB_076a8c1c;
                }
                pUVar6 = Component__get_gameObject((UnityEngine_Component *)pSVar5,(void *)0x0);
                if (pUVar6 != (UnityEngine_GameObject *)0x0) {
                  pvVar12 = GameObject__GetComponentsInChildren_object_
                                      (pUVar6,true,_MI_GetComponentsInChildren_SuperTileLayer___);
                  pvVar7 = Enumerable__ToList_object_(pvVar12,_MI_ToList_SuperTileLayer___);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    rt_class_init(Object_TypeInfo);
                  }
                  property = (SuperTiled2Unity_CustomProperty *)0x0;
                  bVar2 = Object__op_Inequality
                                    ((UnityEngine_Object *)pUStack_d8,(UnityEngine_Object *)0x0,
                                     (void *)0x0);
                  iVar11 = (int)property;
                  self_01 = (VampireSurvivors_Objects_TilingTileset *)(ulong)bVar2;
                  if (!bVar2) goto LAB_076a8144;
                  if (pvVar7 != (void *)0x0) {
                    List_object___GetEnumerator(pvVar7,_MI_List_SuperTileLayer__GetEnumerator__);
                    SStack_b8.m_Type = pUStack_c0;
                    SStack_b8.m_Name = pvStack_c8;
                    SStack_b8._8_8_ = uStack_d0;
                    uStack_d0 = 0;
LAB_076a8048:
                    do {
                      iVar11 = (int)property;
                      bVar2 = Enumerator_object___MoveNext
                                        ((int)&SStack_b8 + 8,
                                         _MI_Enumerator_SuperTileLayer__MoveNext__);
                      pvVar12 = SStack_b8.m_Type;
                      if (!bVar2) goto LAB_076a8130;
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      property = (SuperTiled2Unity_CustomProperty *)0x0;
                      bVar2 = Object__op_Equality(pvVar12,(UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar2) {
                        if (pvVar12 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        self_02 = Component__GetComponent_object_
                                            (pvVar12,_MI_GetComponent_SuperCustomProperties___);
                        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                          rt_class_init();
                        }
                        bVar2 = Object__op_Inequality
                                          ((UnityEngine_Object *)self_02,(UnityEngine_Object *)0x0,
                                           (void *)0x0);
                        if (bVar2) {
                          if (self_02 == (SuperTiled2Unity_SuperCustomProperties *)0x0) {
                    /* WARNING: Subroutine does not return */
                            throw_null();
                          }
                          property = &SStack_b8;
                          in_x3 = (void *)0x0;
                          bVar2 = SuperCustomProperties__TryGetCustomProperty
                                            (self_02,_STR__CustomMaterial_,property,(void *)0x0);
                          if (bVar2) goto LAB_076a8048;
                        }
                        self_03 = Component__GetComponent_object_
                                            (pvVar12,_MI_GetComponent_TilemapRenderer___);
                        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                          rt_class_init();
                        }
                        property = (SuperTiled2Unity_CustomProperty *)0x0;
                        bVar2 = Object__op_Equality((UnityEngine_Object *)self_03,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                        if (!bVar2) {
                          if (self_03 == (UnityEngine_Renderer *)0x0) {
                    /* WARNING: Subroutine does not return */
                            throw_null();
                          }
                          property = (SuperTiled2Unity_CustomProperty *)0x0;
                          Renderer__set_sharedMaterial(self_03,pUStack_d8,(void *)0x0);
                        }
                      }
                    } while( true );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_076a8c1c;
LAB_076a8130:
  Enumerator_object___Dispose((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__Dispose__);
  self_01 = extraout_x0;
  pvStack_c8 = &SStack_b8.field_0x8;
LAB_076a8144:
  if (self->_inverted == false) {
    if (self->_stage == (VampireSurvivors_Objects_Stage *)0x0) goto LAB_076a8c1c;
    TilingTileset__HandleNonInversionTint(self_01,pvVar7,self->_stage->_stageData,in_x3);
  }
  else {
    if ((index == 0) && (self->_visuallyInverted != false)) {
      TilingTileset__HandleInversion(self_01,pSVar5,iVar11,in_x3);
      self_01 = extraout_x0_00;
    }
    if (self->_stage == (VampireSurvivors_Objects_Stage *)0x0) goto LAB_076a8c1c;
    TilingTileset__HandleInversionTint(self_01,pvVar7,self->_stage->_stageData,in_x3);
  }
  if (pvVar7 == (void *)0x0) goto LAB_076a8c1c;
  List_object___GetEnumerator(pvVar7,_MI_List_SuperTileLayer__GetEnumerator__);
  SStack_b8.m_Type = pUStack_c0;
  SStack_b8.m_Name = pvStack_c8;
  SStack_b8._8_8_ = uStack_d0;
  while (bVar2 = Enumerator_object___MoveNext
                           ((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__MoveNext__),
        pvVar12 = SStack_b8.m_Type, bVar2) {
    if (SStack_b8.m_Type == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pUVar8 = Component__GetComponent_object_(SStack_b8.m_Type,_MI_GetComponent_PhaserTilemap___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar2 = Object__op_Inequality(pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (pUVar8 == (UnityEngine_Object *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      (**(code **)&pUVar8->klass[1].field_0x100)
                (pUVar8,*(undefined8 *)&pUVar8->klass[1].field_0x108);
    }
    pUVar8 = Component__GetComponent_object_(pvVar12,_MI_GetComponent_TiledSafeSpawnArea___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar2 = Object__op_Inequality(pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (pUVar8 == (UnityEngine_Object *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      (**(code **)&pUVar8->klass[1].field_0x100)
                (pUVar8,*(undefined8 *)&pUVar8->klass[1].field_0x108);
    }
  }
  Enumerator_object___Dispose((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__Dispose__);
  lVar20 = _MI_List_SuperMap__Add__;
  pLVar9 = self->_maps;
  if (pLVar9 == (List_SuperTiled2Unity_SuperMap *)0x0) goto LAB_076a8c1c;
  pAVar18 = pLVar9->_items;
  pLVar9->_version = pLVar9->_version + 1;
  if (pAVar18 == (Array_SuperTiled2Unity_SuperMap *)0x0) goto LAB_076a8c1c;
  uVar1 = pLVar9->_size;
  if (uVar1 < (uint)pAVar18->length) {
    pLVar9->_size = uVar1 + 1;
    pAVar18->items[(int)uVar1] = pSVar5;
    write_barrier(pAVar18->items + (int)uVar1,pSVar5);
  }
  else {
    List_object___AddWithResize
              (pLVar9,pSVar5,*(void **)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
  }
  if (self->_maps == (List_SuperTiled2Unity_SuperMap *)0x0) goto LAB_076a8c1c;
  pvVar24 = self->_cachedMapSuperTilesLayers;
  pvVar12 = List_object___get_Item(self->_maps,index,_MI_List_SuperMap__get_Item__);
  if (pvVar24 == (void *)0x0) goto LAB_076a8c1c;
  in_x3 = _MI_Dictionary_SuperMap__List_SuperTileLayer___Add__;
  Dictionary_object__object___Add
            (pvVar24,pvVar12,pvVar7,_MI_Dictionary_SuperMap__List_SuperTileLayer___Add__);
  if (0 < *(int *)((long)pvVar7 + 0x18)) {
    iVar11 = 0;
    do {
      pUVar8 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      bVar2 = Object__op_Inequality(pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
        if ((pvVar12 == (void *)0x0) ||
           (*(System_String **)((long)pvVar12 + 0x20) == (System_String *)0x0)) goto LAB_076a8c1c;
        bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__Spawning_,(void *)0x0
                              );
        if (bVar2) {
          pvVar12 = self->_cachedSpawningTilemap;
          pUVar10 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if ((pUVar10 == (UnityEngine_Component *)0x0) ||
             (pvVar24 = Component__GetComponent_object_(pUVar10,_MI_GetComponent_Tilemap___),
             pvVar12 == (void *)0x0)) goto LAB_076a8c1c;
          in_x3 = _MI_Dictionary_SuperMap__Tilemap__set_Item__;
          Dictionary_object__object___set_Item
                    (pvVar12,pSVar5,pvVar24,_MI_Dictionary_SuperMap__Tilemap__set_Item__);
          iVar13 = *(int *)((long)pvVar7 + 0x18);
          break;
        }
      }
      iVar13 = *(int *)((long)pvVar7 + 0x18);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar13);
    if (0 < iVar13) {
      iVar11 = 0;
      do {
        pUVar8 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar2 = Object__op_Inequality(pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if ((pvVar12 == (void *)0x0) ||
             (*(System_String **)((long)pvVar12 + 0x20) == (System_String *)0x0)) goto LAB_076a8c1c;
          bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__Floor_,(void *)0x0)
          ;
          if (bVar2) {
LAB_076a8504:
            if (self->_cachedFloorLayers == (void *)0x0) goto LAB_076a8c1c;
            bVar2 = Dictionary_object__object___ContainsKey
                              (self->_cachedFloorLayers,pSVar5,
                               _MI_Dictionary_SuperMap__List_Tilemap___ContainsKey__);
            if (!bVar2) {
              pvVar24 = self->_cachedFloorLayers;
              pvVar12 = (void *)object_new(_List_Tilemap__TypeInfo);
              List_object____ctor(pvVar12,_MI_List_Tilemap___ctor__);
              if (pvVar24 == (void *)0x0) goto LAB_076a8c1c;
              in_x3 = _MI_Dictionary_SuperMap__List_Tilemap___set_Item__;
              Dictionary_object__object___set_Item
                        (pvVar24,pSVar5,pvVar12,_MI_Dictionary_SuperMap__List_Tilemap___set_Item__);
            }
            pvVar12 = self->_cachedFloorLayers;
          }
          else {
            pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
            if ((pvVar12 == (void *)0x0) ||
               (*(System_String **)((long)pvVar12 + 0x20) == (System_String *)0x0))
            goto LAB_076a8c1c;
            bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__SubFloor_,
                                   (void *)0x0);
            if (bVar2) goto LAB_076a8504;
            pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
            if ((pvVar12 == (void *)0x0) ||
               (*(System_String **)((long)pvVar12 + 0x20) == (System_String *)0x0))
            goto LAB_076a8c1c;
            bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__FloorOverlay_,
                                   (void *)0x0);
            if (bVar2) goto LAB_076a8504;
            if (self->_cachedNonFloorLayers == (void *)0x0) goto LAB_076a8c1c;
            bVar2 = Dictionary_object__object___ContainsKey
                              (self->_cachedNonFloorLayers,pSVar5,
                               _MI_Dictionary_SuperMap__List_Tilemap___ContainsKey__);
            if (!bVar2) {
              pvVar24 = self->_cachedNonFloorLayers;
              pvVar12 = (void *)object_new(_List_Tilemap__TypeInfo);
              List_object____ctor(pvVar12,_MI_List_Tilemap___ctor__);
              if (pvVar24 == (void *)0x0) goto LAB_076a8c1c;
              in_x3 = _MI_Dictionary_SuperMap__List_Tilemap___set_Item__;
              Dictionary_object__object___set_Item
                        (pvVar24,pSVar5,pvVar12,_MI_Dictionary_SuperMap__List_Tilemap___set_Item__);
            }
            pvVar12 = self->_cachedNonFloorLayers;
          }
          if (pvVar12 == (void *)0x0) goto LAB_076a8c1c;
          pvVar12 = Dictionary_object__object___get_Item
                              (pvVar12,pSVar5,_MI_Dictionary_SuperMap__List_Tilemap___get_Item__);
          pUVar10 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if ((pUVar10 == (UnityEngine_Component *)0x0) ||
             (pvVar24 = Component__GetComponent_object_(pUVar10,_MI_GetComponent_Tilemap___),
             lVar20 = _MI_List_Tilemap__Add__, pvVar12 == (void *)0x0)) goto LAB_076a8c1c;
          lVar19 = *(long *)((long)pvVar12 + 0x10);
          *(int *)((long)pvVar12 + 0x1c) = *(int *)((long)pvVar12 + 0x1c) + 1;
          if (lVar19 == 0) goto LAB_076a8c1c;
          uVar1 = *(uint *)((long)pvVar12 + 0x18);
          if (uVar1 < *(uint *)(lVar19 + 0x18)) {
            *(uint *)((long)pvVar12 + 0x18) = uVar1 + 1;
            *(void **)(lVar19 + (long)(int)uVar1 * 8 + 0x20) = pvVar24;
            write_barrier();
          }
          else {
            List_object___AddWithResize
                      (pvVar12,pvVar24,*(void **)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70)
                      );
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)((long)pvVar7 + 0x18));
      if (0 < *(int *)((long)pvVar7 + 0x18)) {
        iVar11 = 0;
        do {
          pUVar8 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init(Object_TypeInfo);
          }
          bVar2 = Object__op_Inequality(pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
            if ((pvVar12 == (void *)0x0) ||
               (*(System_String **)((long)pvVar12 + 0x20) == (System_String *)0x0))
            goto LAB_076a8c1c;
            bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__Overlay1_,
                                   (void *)0x0);
            if (bVar2) {
              pvVar12 = self->_cachedOverlayLayers;
              pUVar10 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
              if ((pUVar10 == (UnityEngine_Component *)0x0) ||
                 (pvVar24 = Component__GetComponent_object_(pUVar10,_MI_GetComponent_Tilemap___),
                 pvVar12 == (void *)0x0)) goto LAB_076a8c1c;
              in_x3 = _MI_Dictionary_SuperMap__Tilemap__set_Item__;
              Dictionary_object__object___set_Item
                        (pvVar12,pSVar5,pvVar24,_MI_Dictionary_SuperMap__Tilemap__set_Item__);
              break;
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((long)pvVar7 + 0x18));
      }
    }
  }
  if (self->_maps == (List_SuperTiled2Unity_SuperMap *)0x0) goto LAB_076a8c1c;
  pvVar12 = _MI_List_SuperMap__get_Item__;
  pSVar5 = List_object___get_Item(self->_maps,index,_MI_List_SuperMap__get_Item__);
  TilingTileset__HandleSortingOrders(self,pSVar5,pvVar12);
  self_04 = (void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self_04,_MI_List_string___ctor__);
  pvVar24 = _STR__Guides_;
  if (self_04 == (void *)0x0) goto LAB_076a8c1c;
  lVar20 = *(long *)((long)self_04 + 0x10);
  *(int *)((long)self_04 + 0x1c) = *(int *)((long)self_04 + 0x1c) + 1;
  if (lVar20 == 0) goto LAB_076a8c1c;
  uVar1 = *(uint *)((long)self_04 + 0x18);
  if (uVar1 < *(uint *)(lVar20 + 0x18)) {
    *(uint *)((long)self_04 + 0x18) = uVar1 + 1;
    *(void **)(lVar20 + (long)(int)uVar1 * 8 + 0x20) = pvVar24;
    write_barrier();
  }
  else {
    pvVar12 = *(void **)(*(long *)(*(long *)(_MI_List_string__Add__ + 0x20) + 0xc0) + 0x70);
    List_object___AddWithResize(self_04,pvVar24,pvVar12);
  }
  List_object___GetEnumerator(pvVar7,_MI_List_SuperTileLayer__GetEnumerator__);
  SStack_b8.m_Type = pUStack_c0;
  pvStack_c8 = &SStack_b8.field_0x8;
  SStack_b8._8_8_ = 0;
  uStack_d0 = 0;
  SStack_b8.m_Name = &SStack_b8.field_0x8;
  while (bVar2 = Enumerator_object___MoveNext
                           ((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__MoveNext__),
        pvVar7 = SStack_b8.m_Type, bVar2) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pvVar12 = (void *)0x0;
    bVar2 = Object__op_Inequality(pvVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (pvVar7 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      bVar2 = String__IsNullOrEmpty
                        (*(System_String **)
                          &((UnityEngine_Component *)((long)pvVar7 + 0x18))->field_0x8,(void *)0x0);
      if ((!bVar2) &&
         (pvVar12 = _MI_List_string__Contains__,
         bVar2 = List_object___Contains
                           (self_04,*(void **)&((UnityEngine_Component *)((long)pvVar7 + 0x18))->
                                               field_0x8,_MI_List_string__Contains__), bVar2)) {
        pUVar6 = Component__get_gameObject(pvVar7,(void *)0x0);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pvVar12 = (void *)0x0;
        GameObject__SetActive(pUVar6,false,(void *)0x0);
      }
    }
  }
  Enumerator_object___Dispose((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__Dispose__);
  index = index + 1;
  if (index == iVar23) goto LAB_076a8aa4;
  goto LAB_076a7e78;
LAB_076a8aa4:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar12 = (void *)0x0;
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    self_05 = self->_supportMaps;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pUVar3 = Object__Instantiate_object_(pUVar3,_MI_Instantiate_GameObject___);
    lVar20 = _MI_List_GameObject__Add__;
    if (self_05 == (List_UnityEngine_GameObject *)0x0) goto LAB_076a8c1c;
    pAVar21 = self_05->_items;
    self_05->_version = self_05->_version + 1;
    if (pAVar21 == (Array_UnityEngine_GameObject *)0x0) goto LAB_076a8c1c;
    uVar1 = self_05->_size;
    if (uVar1 < (uint)pAVar21->length) {
      self_05->_size = uVar1 + 1;
      pAVar21->items[(int)uVar1] = pUVar3;
      write_barrier();
    }
    else {
      pvVar12 = *(void **)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70);
      List_object___AddWithResize(self_05,pUVar3,pvVar12);
    }
  }
  bVar2 = TilingTileset__IsUsingVSPhysics(self,self->_maps,pvVar12);
  if (bVar2) {
    TilingTileset__HandleArcadePhysics(self,self->_maps,pvVar12);
    pvVar7 = extraout_x1;
  }
  else {
    TilingTileset__HandleWSArcadePhysics(self,self->_maps,pvVar12);
    pvVar7 = extraout_x1_00;
  }
  TilingTileset__HandleSafeSpawnAreas(self,pvVar7,pvVar12);
  TilingTileset__HandleWalkableAreas(self,maps,pvVar12);
  TilingTileset__HandleFlyableAreas(self,maps_00,pvVar12);
  TilingTileset__AddDecalSortingGroups(self,self->_maps,pvVar12);
  TilingTileset__AddProps(self,self->_maps,pvVar12);
  TilingTileset__CleanupSubtractiveColliders(self,a1_00);
  if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
    pLVar9 = self->_maps;
    playerOptions = self->_playerOptions->_mainGameConfig;
    if (*(int *)&TilesetVariation_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    TilesetVariation__Apply(pLVar9,playerOptions,(void *)0x0);
    return;
  }
LAB_076a8c1c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b11f8 VampireSurvivors.Objects.TilingTileset$$AddProps

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__AddProps(VampireSurvivors_Objects_TilingTileset *self,void *maps,void *a2)

{
  uint uVar1;
  undefined1 original [8];
  bool bVar2;
  int propType;
  VampireSurvivors_Objects_TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar3;
  void *pvVar4;
  void *self_02;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_03;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  Wilson_Objects_Stages_Props_PropController *propController;
  UnityEngine_Transform *self_04;
  UnityEngine_GameObject *pUVar7;
  int index;
  int key;
  System_String *in_x3;
  UnityEngine_Component *pUVar8;
  long lVar9;
  long lVar10;
  ArcadePhysics_static *pAVar11;
  UnityEngine_Component_c *value;
  uint uVar12;
  UnityEngine_Component *self_05;
  long lVar13;
  UnityEngine_Vector3 value_00;
  undefined1 auStack_70 [8];
  SuperTiled2Unity_CustomProperty_c *pSStack_68;
  
  if ((bRam000000000864fb67 & 1) == 0) {
    init_metadata(&MI_GetComponent_SuperCustomProperties___);
    init_metadata(&MI_GetComponentsInChildren_SuperObject___);
    init_metadata(&MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
    init_metadata(&MI_Parse_PropType___);
    init_metadata(&MI_AddComponent_PropController___);
    init_metadata(&MI_List_PhysicsGroup__Add__);
    init_metadata(&MI_List_CustomProperty___ctor__);
    init_metadata(&MI_List_PhysicsGroup___ctor__);
    init_metadata(&MI_List_CustomProperty___ctor__);
    init_metadata(&MI_List_SuperMap__get_Count__);
    init_metadata(&MI_List_CollisionObject__get_Count__);
    init_metadata(&MI_List_SuperMap__get_Item__);
    init_metadata(&List_CustomProperty__TypeInfo);
    init_metadata(&List_PhysicsGroup__TypeInfo);
    init_metadata(&MI_Instantiate_PropController___);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__namedProp_);
    init_metadata(&STR__Props_);
    init_metadata(&STR__IgnoreProjectiles_);
    init_metadata(&STR__PlayerWall_);
    bRam000000000864fb67 = 1;
  }
  auStack_70 = (undefined1  [8])0x0;
  pSStack_68 = (SuperTiled2Unity_CustomProperty_c *)0x0;
  if (maps != (void *)0x0) {
    if (0 < *(int *)((long)maps + 0x18)) {
      index = 0;
      do {
        self_00 = List_object___get_Item(maps,index,_MI_List_SuperMap__get_Item__);
        self_01 = TilingTileset__GetObjectLayer
                            (self_00,(SuperTiled2Unity_SuperMap *)self_00,_STR__Props_,in_x3);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,(void *)0x0);
        if (bVar2) {
          if ((self_01 == (SuperTiled2Unity_SuperObjectLayer *)0x0) ||
             (pvVar3 = Component__GetComponentsInChildren_object_
                                 ((UnityEngine_Component *)self_01,
                                  _MI_GetComponentsInChildren_SuperObject___), pvVar3 == (void *)0x0
             )) goto LAB_076b1844;
          uVar1 = *(uint *)((long)pvVar3 + 0x18);
          if (0 < (int)uVar1) {
            uVar12 = 0;
            do {
              if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
                throw_range();
              }
              self_05 = *(UnityEngine_Component **)((long)pvVar3 + (long)(int)uVar12 * 8 + 0x20);
              if ((self_05 == (UnityEngine_Component *)0x0) || (*(long *)&self_05[3].field_0x8 == 0)
                 ) goto LAB_076b1844;
              lVar9 = *(long *)(*(long *)&self_05[3].field_0x8 + 0x60);
              if (lVar9 == 0) {
                lVar13 = 0;
              }
              else {
                lVar13 = 0;
                if (0 < *(int *)(lVar9 + 0x18)) {
                  lVar13 = lVar9;
                }
              }
              value = self_05[2].klass;
              if (*(int *)(lRam00000000086532c0 + 0xe4) == 0) {
                rt_class_init();
              }
              propType = Enum__Parse_Int32Enum_((System_String *)value,_MI_Parse_PropType___);
              pvVar4 = Component__GetComponent_object_
                                 (self_05,_MI_GetComponent_SuperCustomProperties___);
              if ((pvVar4 == (void *)0x0) ||
                 (pvVar4 = *(void **)((long)pvVar4 + 0x20), pvVar4 == (void *)0x0)) {
                self_02 = (void *)object_new(_List_CustomProperty__TypeInfo);
                List_object____ctor(self_02,_MI_List_CustomProperty___ctor__);
              }
              else {
                self_02 = (void *)object_new(_List_CustomProperty__TypeInfo);
                List_object____ctor(self_02,pvVar4,_MI_List_CustomProperty___ctor__);
              }
              pvVar4 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
              List_object____ctor(pvVar4,_MI_List_PhysicsGroup___ctor__);
              bVar2 = SuperTileExtensions__GetPropertyValueAsBool
                                (*(SuperTiled2Unity_SuperTile **)&self_05[3].field_0x8,
                                 _STR__PlayerWall_,(void *)0x0);
              self_03 = self->_tileShapeCollisionGroups;
              if (bVar2) {
                if (self_03 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
                goto LAB_076b1844;
                key = 1;
              }
              else {
                if (self_03 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
                goto LAB_076b1844;
                key = 0;
              }
              pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_03,key,
                                  _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
              lVar9 = _MI_List_PhysicsGroup__Add__;
              if (pvVar4 == (void *)0x0) goto LAB_076b1844;
              lVar10 = *(long *)((long)pvVar4 + 0x10);
              *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
              if (lVar10 == 0) goto LAB_076b1844;
              uVar1 = *(uint *)((long)pvVar4 + 0x18);
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
                *(void **)(lVar10 + (long)(int)uVar1 * 8 + 0x20) = pvVar5;
                write_barrier();
              }
              else {
                List_object___AddWithResize
                          (pvVar4,pvVar5,
                           *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              bVar2 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                (self_02,_STR__IgnoreProjectiles_,(void *)0x0);
              if (!bVar2) {
                if (self->_tileShapeCollisionGroups ==
                    (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) goto LAB_076b1844;
                pvVar5 = Dictionary_Int32Enum__object___get_Item
                                   (self->_tileShapeCollisionGroups,2,
                                    _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
                lVar9 = _MI_List_PhysicsGroup__Add__;
                lVar10 = *(long *)((long)pvVar4 + 0x10);
                *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
                if (lVar10 == 0) goto LAB_076b1844;
                uVar1 = *(uint *)((long)pvVar4 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
                  *(void **)(lVar10 + (long)(int)uVar1 * 8 + 0x20) = pvVar5;
                  write_barrier();
                }
                else {
                  List_object___AddWithResize
                            (pvVar4,pvVar5,
                             *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
              }
              bVar2 = CustomPropertyListExtensions__TryGetProperty
                                (self_02,_STR__namedProp_,
                                 (SuperTiled2Unity_CustomProperty *)&pSStack_68,(void *)0x0);
              in_x3 = (System_String *)0x0;
              if (bVar2) {
                if (pSStack_68 == (SuperTiled2Unity_CustomProperty_c *)0x0) goto LAB_076b1844;
                in_x3 = *(System_String **)&pSStack_68->field_0x20;
              }
              if (self->_propFactory == (Wilson_Framework_PropFactory *)0x0) goto LAB_076b1844;
              bVar2 = PropFactory__GetPropPrefab
                                (self->_propFactory,propType,
                                 (Wilson_Objects_Stages_Props_PropController *)auStack_70,
                                 (void *)0x0);
              original = auStack_70;
              if (bVar2) {
                pUVar6 = Component__get_transform(self_05,(void *)0x0);
                if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_076b1844;
                pUVar6 = Transform__get_parent(pUVar6,(void *)0x0);
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  rt_class_init(Object_TypeInfo);
                }
                propController =
                     Object__Instantiate_object_
                               ((void *)original,pUVar6,_MI_Instantiate_PropController___);
                if (propController == (Wilson_Objects_Stages_Props_PropController *)0x0)
                goto LAB_076b1844;
                pUVar6 = Component__get_transform
                                   ((UnityEngine_Component *)propController,(void *)0x0);
                self_04 = Component__get_transform(self_05,(void *)0x0);
                if ((self_04 == (UnityEngine_Transform *)0x0) ||
                   (value_00 = Transform__get_position(self_04,(void *)0x0),
                   pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_076b1844;
                Transform__set_position(pUVar6,value_00,(void *)0x0);
                pUVar8 = self_05;
                (*propController->klass->vt_Init)
                          (propController,propType,lVar13,pvVar4,self_05,self_02,
                           propController->klass->mi_Init);
                pUVar7 = Component__get_gameObject(self_05,(void *)0x0);
                Object__Destroy((UnityEngine_Object *)pUVar7,(void *)0x0);
                self_05 = pUVar8;
              }
              else {
                pUVar7 = Component__get_gameObject(self_05,(void *)0x0);
                if ((pUVar7 == (UnityEngine_GameObject *)0x0) ||
                   (propController =
                         GameObject__AddComponent_object_(pUVar7,_MI_AddComponent_PropController___)
                   , propController == (Wilson_Objects_Stages_Props_PropController *)0x0))
                goto LAB_076b1844;
                (*propController->klass->vt_Init)
                          (propController,propType,lVar13,pvVar4,self_05,self_02,
                           propController->klass->mi_Init);
              }
              TilingTileset__CacheProp(self,propType,propController,in_x3,self_05);
              uVar1 = *(uint *)((long)pvVar3 + 0x18);
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < (int)uVar1);
          }
        }
        index = index + 1;
      } while (index < *(int *)((long)maps + 0x18));
    }
    if (cRam000000000862ed14 == '\0') {
      init_metadata(&ArcadePhysics_TypeInfo);
      cRam000000000862ed14 = '\x01';
    }
    pAVar11 = ArcadePhysics_TypeInfo->statics;
    if ((pAVar11->s_scene != (PhaserScene *)0x0) &&
       (pAVar11->s_scene->physics != (ArcadePhysics *)0x0)) {
      if (cRam00000000086360fc == '\0') {
        init_metadata(&ArcadePhysics_TypeInfo);
        cRam00000000086360fc = '\x01';
        pAVar11 = ArcadePhysics_TypeInfo->statics;
      }
      if (pAVar11->s_world != (World *)0x0) {
        World__reloadStaticTrees(pAVar11->s_world,(void *)0x0);
        return;
      }
    }
  }
LAB_076b1844:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076b1b70 VampireSurvivors.Objects.TilingTileset$$CacheProp

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__CacheProp
               (VampireSurvivors_Objects_TilingTileset *self,int propType,
               Wilson_Objects_Stages_Props_PropController *propController,System_String *propName,
               void *a4)

{
  bool bVar1;
  Wilson_PropCollection_T_ *pWVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  
  if ((bRam000000000864fb68 & 1) == 0) {
    init_metadata(&MI_Dictionary_PropType__PropCollection_PropController___Add__);
    init_metadata(&MI_Dictionary_string__PropCollection_PropController___Add__);
    init_metadata(&MI_Dictionary_string__PropCollection_PropController___ContainsKey__);
    init_metadata(&MI_Dictionary_PropType__PropCollection_PropController___ContainsKey__);
    init_metadata(&MI_Dictionary_string__PropCollection_PropController___get_Item__);
    init_metadata(&MI_Dictionary_PropType__PropCollection_PropController___get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_PropCollection_PropController__Add__);
    init_metadata(&MI_PropCollection_PropController___ctor__);
    init_metadata(&PropCollection_PropController__TypeInfo);
    bRam000000000864fb68 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality
                    ((UnityEngine_Object *)propController,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (propName != (System_String *)0x0) {
    if (self->_cachedPropsByName == (void *)0x0) goto LAB_076b1da8;
    bVar1 = Dictionary_object__object___ContainsKey
                      (self->_cachedPropsByName,propName,
                       _MI_Dictionary_string__PropCollection_PropController___ContainsKey__);
    if (!bVar1) {
      self_01 = self->_cachedPropsByName;
      pWVar2 = (Wilson_PropCollection_T_ *)object_new(_PropCollection_PropController__TypeInfo);
      PropCollection_object____ctor(pWVar2,_MI_PropCollection_PropController___ctor__);
      if (self_01 == (void *)0x0) goto LAB_076b1da8;
      Dictionary_object__object___Add
                (self_01,propName,pWVar2,
                 _MI_Dictionary_string__PropCollection_PropController___Add__);
    }
    if ((self->_cachedPropsByName == (void *)0x0) ||
       (pWVar2 = Dictionary_object__object___get_Item
                           (self->_cachedPropsByName,propName,
                            _MI_Dictionary_string__PropCollection_PropController___get_Item__),
       pWVar2 == (Wilson_PropCollection_T_ *)0x0)) goto LAB_076b1da8;
    PropCollection_object___Add(pWVar2,propController,_MI_PropCollection_PropController__Add__);
  }
  if (self->_cachedPropsByType != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (self->_cachedPropsByType,propType,
                       _MI_Dictionary_PropType__PropCollection_PropController___ContainsKey__);
    if (!bVar1) {
      self_00 = self->_cachedPropsByType;
      pWVar2 = (Wilson_PropCollection_T_ *)object_new(_PropCollection_PropController__TypeInfo);
      PropCollection_object____ctor(pWVar2,_MI_PropCollection_PropController___ctor__);
      if (self_00 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) goto LAB_076b1da8;
      Dictionary_Int32Enum__object___Add
                (self_00,propType,pWVar2,
                 _MI_Dictionary_PropType__PropCollection_PropController___Add__);
    }
    if ((self->_cachedPropsByType != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) &&
       (pWVar2 = Dictionary_Int32Enum__object___get_Item
                           (self->_cachedPropsByType,propType,
                            _MI_Dictionary_PropType__PropCollection_PropController___get_Item__),
       pWVar2 != (Wilson_PropCollection_T_ *)0x0)) {
      PropCollection_object___Add(pWVar2,propController,_MI_PropCollection_PropController__Add__);
      return;
    }
  }
LAB_076b1da8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076a8c60 VampireSurvivors.Objects.TilingTileset$$ProcessTiling

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__ProcessTiling(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  UnityEngine_Bounds *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Transform *pUVar10;
  List_SuperTiled2Unity_SuperMap *self_00;
  VampireSurvivors_Objects_Stages_BackgroundManager *pVVar11;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  void *extraout_x1_00;
  VampireSurvivors_Framework_GameSessionData *pVVar12;
  VampireSurvivors_Framework_GameManager *pVVar13;
  float *pfVar14;
  ArcadePhysics_static *pAVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  undefined4 uVar36;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  UnityEngine_Vector3 UVar47;
  UnityEngine_Vector3 value;
  undefined1 auStack_110 [12];
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Bounds UStack_e0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Component *pUStack_80;
  
  if ((bRam000000000864fb9f & 1) == 0) {
    init_metadata(&MI_Enumerator_Bounds__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_Bounds__MoveNext__);
    init_metadata(&MI_Enumerator_Bounds__get_Current__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_Bounds__GetEnumerator__);
    init_metadata(&MI_List_Bounds__Insert__);
    init_metadata(&MI_List_Bounds__Remove__);
    init_metadata(&MI_List_SuperMap__get_Count__);
    init_metadata(&MI_List_CharacterController__get_Count__);
    init_metadata(&MI_List_SuperMap__get_Item__);
    init_metadata(&MI_List_Bounds__get_Item__);
    init_metadata(&MI_List_Bounds__set_Item__);
    bRam000000000864fb9f = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  pUStack_80 = (UnityEngine_Component *)0x0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  UStack_e0.m_Center.x = 0.0;
  UStack_e0.m_Center.y = 0.0;
  UStack_e0.m_Center.z = 0.0;
  UStack_e0.m_Extents.x = 0.0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  auStack_b0._8_4_ = 0.0;
  auStack_b0._12_4_ = 0.0;
  auStack_b0._0_4_ = 0.0;
  auStack_b0._4_4_ = 0.0;
  UStack_e0.m_Extents.y = 0.0;
  UStack_e0.m_Extents.z = 0.0;
  unique0x100010a1 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_maps == (List_SuperTiled2Unity_SuperMap *)0x0) goto LAB_076a9264;
  iVar20 = self->_maps->_size;
  if (iVar20 == 2) {
    return;
  }
  if (iVar20 == 1) {
    unique0x100010a9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
    if (self->_bounds != (List_UnityEngine_Bounds *)0x0) {
      List_Bounds___get_Item
                ((UnityEngine_Bounds *)auStack_110,self->_bounds,0,_MI_List_Bounds__get_Item__);
      *(ulong *)&(self->_currentBounds).m_Center.z = CONCAT44(fStack_104,auStack_110._8_4_);
      (self->_currentBounds).m_Center.x = (float)auStack_110._0_4_;
      (self->_currentBounds).m_Center.y = (float)auStack_110._4_4_;
      (self->_currentBounds).m_Extents.y = fStack_100;
      (self->_currentBounds).m_Extents.z = fStack_fc;
      TilingTileset__UpdatePhaserTilemapBounds(self,a1_00);
      return;
    }
    goto LAB_076a9264;
  }
  unique0x100010b1 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (((self->_stage == (VampireSurvivors_Objects_Stage *)0x0) ||
      (pVVar12 = self->_stage->_gameSessionData,
      unique0x100010b9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_),
      pVVar12 == (VampireSurvivors_Framework_GameSessionData *)0x0)) ||
     (pUVar9 = *(UnityEngine_Component **)(pVVar12 + 0x10),
     unique0x100010c1 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_),
     pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_076a9264;
  pUVar10 = Component__get_transform(pUVar9,(void *)0x0);
  unique0x100010c9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_076a9264;
  UVar47 = Transform__get_position(pUVar10,(void *)0x0);
  fVar31 = UVar47.z;
  fVar38 = UVar47.y;
  fVar35 = UVar47.x;
  pVVar13 = GM_TypeInfo->statics->Core;
  if ((pVVar13 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar13->_mainCharacters ==
      (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) goto LAB_076a9264;
  if (1 < pVVar13->_mainCharacters->_size) {
    if (cRam000000000862ed10 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed10 = '\x01';
      pVVar13 = GM_TypeInfo->statics->Core;
      if (pVVar13 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_076a9264;
    }
    if (pVVar13->_characters == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
    goto LAB_076a9264;
    pfVar14 = *(float **)(_Vector3_TypeInfo + 0xb8);
    fVar35 = *pfVar14;
    fVar38 = pfVar14[1];
    fVar31 = pfVar14[2];
    List_object___GetEnumerator(pVVar13->_characters,_MI_List_CharacterController__GetEnumerator__);
    uStack_88 = CONCAT44(fStack_104,auStack_110._8_4_);
    uStack_90 = CONCAT44(auStack_110._4_4_,auStack_110._0_4_);
    pUStack_80 = (UnityEngine_Component *)CONCAT44(fStack_fc,fStack_100);
    unique0x00023800 = &uStack_90;
    iVar20 = 0;
    auStack_110._0_4_ = 0.0;
    auStack_110._4_4_ = 0.0;
    while( true ) {
      bVar8 = Enumerator_object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar8) break;
      if (pUStack_80 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (*(char *)((long)&pUStack_80[0x2b].klass + 4) != '\0') {
        pUVar10 = Component__get_transform(pUStack_80,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar47 = Transform__get_position(pUVar10,(void *)0x0);
        fVar35 = fVar35 + UVar47.x;
        fVar38 = fVar38 + UVar47.y;
        iVar20 = iVar20 + 1;
        fVar31 = fVar31 + UVar47.z;
      }
    }
    Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
    fVar45 = (float)iVar20;
    fVar35 = fVar35 / fVar45;
    fVar38 = fVar38 / fVar45;
    fVar31 = fVar31 / fVar45;
  }
  if (self->_bounds == (List_UnityEngine_Bounds *)0x0) goto LAB_076a9264;
  pUVar1 = &self->_previousFirstMap;
  List_Bounds___GetEnumerator(self->_bounds,_MI_List_Bounds__GetEnumerator__);
  puStack_b8 = stack0xfffffffffffffef8;
  uStack_c0 = CONCAT44(auStack_110._4_4_,auStack_110._0_4_);
  auStack_b0._4_4_ = fStack_fc;
  auStack_b0._0_4_ = fStack_100;
  unique0x00023800 = &uStack_c0;
  auStack_b0._8_4_ = fStack_f8;
  auStack_b0._12_4_ = fStack_f4;
  uStack_a0._0_4_ = fStack_f0;
  uStack_a0._4_4_ = fStack_ec;
  auStack_110._0_4_ = 0.0;
  auStack_110._4_4_ = 0.0;
  do {
    bVar8 = Enumerator_Bounds___MoveNext((int)&uStack_c0,_MI_Enumerator_Bounds__MoveNext__);
    if (!bVar8) goto LAB_076a8fb4;
    UStack_e0.m_Center.z = (float)auStack_b0._8_4_;
    UStack_e0.m_Extents.x = (float)auStack_b0._12_4_;
    UStack_e0.m_Center.x = (float)auStack_b0._0_4_;
    UStack_e0.m_Center.y = (float)auStack_b0._4_4_;
    UStack_e0.m_Extents.y = (float)uStack_a0;
    UStack_e0.m_Extents.z = uStack_a0._4_4_;
    UVar47.y = fVar38;
    UVar47.x = fVar35;
    UVar47.z = fVar31;
    bVar8 = Bounds__Contains(&UStack_e0,UVar47,(void *)0x0);
  } while (!bVar8);
  *(undefined8 *)&(self->_currentBounds).m_Center.z = UStack_e0._8_8_;
  (self->_currentBounds).m_Center.x = UStack_e0.m_Center.x;
  (self->_currentBounds).m_Center.y = UStack_e0.m_Center.y;
  (self->_currentBounds).m_Extents.y = UStack_e0.m_Extents.y;
  (self->_currentBounds).m_Extents.z = UStack_e0.m_Extents.z;
LAB_076a8fb4:
  Enumerator_Bounds___Dispose((int)&uStack_c0,_MI_Enumerator_Bounds__Dispose__);
  if (self->_bounds == (List_UnityEngine_Bounds *)0x0) goto LAB_076a9264;
  uVar29 = *(undefined8 *)&(self->_currentBounds).m_Center.z;
  uVar21 = (self->_currentBounds).m_Center.x;
  uVar25 = (self->_currentBounds).m_Center.y;
  uVar16 = (self->_currentBounds).m_Extents.y;
  uVar18 = (self->_currentBounds).m_Extents.z;
  auStack_110._8_4_ = (undefined4)uVar29;
  fStack_104 = (float)((ulong)uVar29 >> 0x20);
  auStack_110._0_4_ = uVar21;
  auStack_110._4_4_ = uVar25;
  fStack_100 = (float)uVar16;
  fStack_fc = (float)uVar18;
  List_Bounds___Remove(self->_bounds,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__Remove__);
  unique0x100010f1 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == (List_UnityEngine_Bounds *)0x0) goto LAB_076a9264;
  fVar45 = (self->_currentBounds).m_Center.x;
  fVar46 = (self->_currentBounds).m_Center.y;
  uVar43 = self->_sizeX;
  uVar44 = self->_sizeY;
  List_Bounds___get_Item
            ((UnityEngine_Bounds *)auStack_110,self->_bounds,0,_MI_List_Bounds__get_Item__);
  fVar31 = (self->_currentBounds).m_Center.x;
  if (fVar45 <= fVar35) {
    fVar37 = (self->_currentBounds).m_Extents.x;
    fVar31 = fVar31 + fVar37 + fVar37;
  }
  else {
    fVar31 = fVar31 - (fStack_104 + fStack_104);
  }
  unique0x100010f9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == (List_UnityEngine_Bounds *)0x0) goto LAB_076a9264;
  auStack_110._4_4_ = (self->_currentBounds).m_Center.y;
  auStack_110._0_4_ = fVar31;
  List_Bounds___set_Item
            (self->_bounds,0,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__set_Item__);
  unique0x10001101 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == (List_UnityEngine_Bounds *)0x0) goto LAB_076a9264;
  List_Bounds___get_Item
            ((UnityEngine_Bounds *)auStack_110,self->_bounds,1,_MI_List_Bounds__get_Item__);
  fVar31 = (self->_currentBounds).m_Center.y;
  if (fVar38 <= fVar46) {
    fVar37 = (self->_currentBounds).m_Extents.y;
    fVar31 = fVar31 - (fVar37 + fVar37);
  }
  else {
    fVar31 = fStack_100 + fStack_100 + fVar31;
  }
  unique0x10001109 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == (List_UnityEngine_Bounds *)0x0) goto LAB_076a9264;
  auStack_110._0_4_ = (self->_currentBounds).m_Center.x;
  auStack_110._4_4_ = fVar31;
  List_Bounds___set_Item
            (self->_bounds,1,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__set_Item__);
  unique0x10001111 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == (List_UnityEngine_Bounds *)0x0) goto LAB_076a9264;
  List_Bounds___get_Item
            ((UnityEngine_Bounds *)auStack_110,self->_bounds,2,_MI_List_Bounds__get_Item__);
  uVar6 = auStack_110._8_4_;
  uVar32 = (self->_currentBounds).m_Center.x;
  uVar34 = (self->_currentBounds).m_Center.y;
  if ((fVar45 <= fVar35) || (fVar38 <= fVar46)) {
    if (fVar38 <= fVar46) {
      fVar38 = (self->_currentBounds).m_Extents.y;
      if (fVar45 <= fVar35) {
        fVar35 = (self->_currentBounds).m_Extents.x;
        fVar31 = (float)uVar32 + fVar35 + fVar35;
        fVar35 = (float)uVar34 - (fVar38 + fVar38);
        goto LAB_076a9128;
      }
      uVar29 = CONCAT44((float)uVar34 - (fVar38 + fVar38),(float)uVar32 - (fStack_104 + fStack_104))
      ;
    }
    else {
      fVar35 = (self->_currentBounds).m_Extents.x;
      uVar29 = CONCAT44((float)uVar34 + fStack_100 + fStack_100,(float)uVar32 + fVar35 + fVar35);
    }
  }
  else {
    fVar31 = (float)uVar32 - (fStack_104 + fStack_104);
    fVar35 = (float)uVar34 + fStack_100 + fStack_100;
LAB_076a9128:
    uVar29 = CONCAT44(fVar35,fVar31);
  }
  unique0x10001119 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds != (List_UnityEngine_Bounds *)0x0) {
    auStack_110._0_4_ = (undefined4)uVar29;
    uVar2 = auStack_110._0_4_;
    auStack_110._4_4_ = (undefined4)((ulong)uVar29 >> 0x20);
    uVar4 = auStack_110._4_4_;
    List_Bounds___set_Item
              (self->_bounds,2,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__set_Item__);
    unique0x10001121 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
    if (self->_bounds != (List_UnityEngine_Bounds *)0x0) {
      uVar30 = *(undefined8 *)&(self->_currentBounds).m_Center.z;
      uVar22 = (self->_currentBounds).m_Center.x;
      uVar26 = (self->_currentBounds).m_Center.y;
      uVar17 = (self->_currentBounds).m_Extents.y;
      uVar19 = (self->_currentBounds).m_Extents.z;
      auStack_110._8_4_ = (undefined4)uVar30;
      fStack_104 = (float)((ulong)uVar30 >> 0x20);
      auStack_110._0_4_ = uVar22;
      auStack_110._4_4_ = uVar26;
      fStack_100 = (float)uVar17;
      fStack_fc = (float)uVar19;
      List_Bounds___Insert
                (self->_bounds,0,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__Insert__);
      self_00 = self->_maps;
      unique0x10001129 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
      if (self_00 != (List_SuperTiled2Unity_SuperMap *)0x0) {
        iVar20 = 0;
        a1_01 = extraout_x1;
        do {
          if (self_00->_size <= iVar20) {
            uVar23 = (self->_previousTilingCenter).x;
            uVar27 = (self->_previousTilingCenter).y;
            fVar35 = (self->_previousTilingCenter).z - (float)uVar6;
            if (9.9999994e-11 <=
                fVar35 * fVar35 +
                ((float)uVar23 - (float)uVar2) * ((float)uVar23 - (float)uVar2) +
                ((float)uVar27 - (float)uVar4) * ((float)uVar27 - (float)uVar4)) {
              TilingTileset__UpdatePhaserTilemapBounds(self,a1_01);
              if (cRam000000000862ed14 == '\0') {
                init_metadata(&ArcadePhysics_TypeInfo);
                cRam000000000862ed14 = '\x01';
              }
              pAVar15 = ArcadePhysics_TypeInfo->statics;
              unique0x10001151 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
              if ((pAVar15->s_scene == (PhaserScene *)0x0) ||
                 (unique0x10001159 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_),
                 pAVar15->s_scene->physics == (ArcadePhysics *)0x0)) break;
              if (cRam00000000086360fc == '\0') {
                init_metadata(&ArcadePhysics_TypeInfo);
                cRam00000000086360fc = '\x01';
                pAVar15 = ArcadePhysics_TypeInfo->statics;
              }
              if (pAVar15->s_world == (World *)0x0) break;
              World__reloadStaticTrees(pAVar15->s_world,(void *)0x0);
            }
            uVar24 = (self->_currentBounds).m_Center.x;
            uVar28 = (self->_currentBounds).m_Center.y;
            uVar33 = (pUVar1->m_Center).x;
            uVar36 = (pUVar1->m_Center).y;
            fVar38 = (self->_previousFirstMap).m_Center.z;
            (self->_previousTilingCenter).x = (float)(int)uVar29;
            (self->_previousTilingCenter).y = (float)(int)((ulong)uVar29 >> 0x20);
            fVar35 = (self->_currentBounds).m_Center.z;
            (self->_previousTilingCenter).z = (float)uVar6;
            fVar35 = fVar35 - fVar38;
            if ((9.9999994e-11 <=
                 fVar35 * fVar35 +
                 ((float)uVar24 - (float)uVar33) * ((float)uVar24 - (float)uVar33) +
                 ((float)uVar28 - (float)uVar36) * ((float)uVar28 - (float)uVar36)) ||
               (uVar39 = (self->_previousFirstMap).m_Extents.y,
               uVar40 = (self->_previousFirstMap).m_Extents.z,
               uVar41 = (self->_currentBounds).m_Extents.y,
               uVar42 = (self->_currentBounds).m_Extents.z,
               fVar35 = (self->_currentBounds).m_Extents.x - (self->_previousFirstMap).m_Extents.x,
               9.9999994e-11 <=
               ((float)uVar42 - (float)uVar40) * ((float)uVar42 - (float)uVar40) +
               ((float)uVar41 - (float)uVar39) * ((float)uVar41 - (float)uVar39) + fVar35 * fVar35))
            {
              if (self->_stage == (VampireSurvivors_Objects_Stage *)0x0) break;
              pVVar11 = self->_stage->_fancyBg;
              if (pVVar11 != (VampireSurvivors_Objects_Stages_BackgroundManager *)0x0) {
                (**(code **)(*(long *)pVVar11 + 0x308))
                          (pVVar11,*(undefined8 *)(*(long *)pVVar11 + 0x310));
              }
            }
            fVar35 = (self->_currentBounds).m_Center.x;
            fVar38 = (self->_currentBounds).m_Center.y;
            fVar31 = (self->_currentBounds).m_Extents.y;
            fVar45 = (self->_currentBounds).m_Extents.z;
            *(undefined8 *)&(self->_previousFirstMap).m_Center.z =
                 *(undefined8 *)&(self->_currentBounds).m_Center.z;
            (pUVar1->m_Center).x = fVar35;
            (pUVar1->m_Center).y = fVar38;
            (self->_previousFirstMap).m_Extents.y = fVar31;
            (self->_previousFirstMap).m_Extents.z = fVar45;
            return;
          }
          pUVar9 = List_object___get_Item(self_00,iVar20,_MI_List_SuperMap__get_Item__);
          unique0x10001131 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
          if (self->_bounds == (List_UnityEngine_Bounds *)0x0) break;
          List_Bounds___get_Item
                    ((UnityEngine_Bounds *)auStack_110,self->_bounds,iVar20,
                     _MI_List_Bounds__get_Item__);
          uVar7 = auStack_110._8_4_;
          uVar5 = auStack_110._4_4_;
          uVar3 = auStack_110._0_4_;
          unique0x10001139 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
          if (pUVar9 == (UnityEngine_Component *)0x0) break;
          pUVar10 = Component__get_transform(pUVar9,(void *)0x0);
          unique0x10001141 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
          if (pUVar10 == (UnityEngine_Transform *)0x0) break;
          value.x = (float)uVar3 - (float)uVar43 * 0.5;
          value.y = (float)uVar5 + (float)uVar44 * 0.5;
          value.z = (float)uVar7;
          Transform__set_position(pUVar10,value,(void *)0x0);
          self_00 = self->_maps;
          iVar20 = iVar20 + 1;
          a1_01 = extraout_x1_00;
          unique0x10001149 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
        } while (self_00 != (List_SuperTiled2Unity_SuperMap *)0x0);
      }
    }
  }
LAB_076a9264:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bb500 VampireSurvivors.Objects.TilingTileset$$MoveTilesetForHorizontalRoad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__MoveTilesetForHorizontalRoad
               (VampireSurvivors_Objects_TilingTileset *self,float speedMultiplier,void *a2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  UnityEngine_Component *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  List_SuperTiled2Unity_SuperMap *self_00;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  undefined4 uVar9;
  undefined4 uVar10;
  VampireSurvivors_Framework_GameSessionData *pVVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int index;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3 UVar24;
  UnityEngine_Vector3 UVar25;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Vector3 UVar27;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  undefined1 auStack_120 [12];
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  UnityEngine_Bounds UStack_f0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  
  if ((bRam000000000864fba1 & 1) == 0) {
    init_metadata(&MI_Enumerator_Bounds__Dispose__);
    init_metadata(&MI_Enumerator_Bounds__MoveNext__);
    init_metadata(&MI_Enumerator_Bounds__get_Current__);
    init_metadata(&MI_List_Bounds__GetEnumerator__);
    init_metadata(&MI_List_Bounds__Insert__);
    init_metadata(&MI_List_Bounds__Remove__);
    init_metadata(&MI_List_SuperMap__get_Count__);
    init_metadata(&MI_List_SuperMap__get_Item__);
    init_metadata(&MI_List_Bounds__get_Item__);
    init_metadata(&MI_List_Bounds__set_Item__);
    bRam000000000864fba1 = 1;
  }
  fStack_98 = 0.0;
  fStack_a0 = 0.0;
  fStack_9c = 0.0;
  uStack_b0._0_4_ = 0.0;
  uStack_b0._4_4_ = 0.0;
  UStack_f0.m_Center.x = 0.0;
  UStack_f0.m_Center.y = 0.0;
  UStack_f0.m_Center.z = 0.0;
  UStack_f0.m_Extents.x = 0.0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  auStack_c0._8_4_ = 0.0;
  auStack_c0._12_4_ = 0.0;
  auStack_c0._0_4_ = 0.0;
  auStack_c0._4_4_ = 0.0;
  UStack_f0.m_Extents.y = 0.0;
  UStack_f0.m_Extents.z = 0.0;
  unique0x10000e5d = (undefined8 *)CONCAT44(fStack_114,auStack_120._8_4_);
  if (((self->_stage != (VampireSurvivors_Objects_Stage *)0x0) &&
      (pVVar11 = self->_stage->_gameSessionData,
      unique0x10000e65 = (undefined8 *)CONCAT44(fStack_114,auStack_120._8_4_),
      pVVar11 != (VampireSurvivors_Framework_GameSessionData *)0x0)) &&
     (pUVar6 = *(UnityEngine_Component **)(pVVar11 + 0x10),
     unique0x10000e6d = (undefined8 *)CONCAT44(fStack_114,auStack_120._8_4_),
     pUVar6 != (UnityEngine_Component *)0x0)) {
    pUVar7 = Component__get_transform(pUVar6,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      UVar24 = Transform__get_position(pUVar7,(void *)0x0);
      fVar19 = UVar24.x;
      self->offset = speedMultiplier * -0.064;
      if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
        pUVar6 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
        if (pUVar6 != (UnityEngine_Component *)0x0) {
          pUVar7 = Component__get_transform(pUVar6,(void *)0x0);
          if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
            pUVar6 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
            if (pUVar6 != (UnityEngine_Component *)0x0) {
              pUVar8 = Component__get_transform(pUVar6,(void *)0x0);
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UVar25 = Transform__get_position(pUVar8,(void *)0x0);
                if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
                  fVar22 = self->offset;
                  pUVar6 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
                  if (pUVar6 != (UnityEngine_Component *)0x0) {
                    pUVar8 = Component__get_transform(pUVar6,(void *)0x0);
                    if (pUVar8 != (UnityEngine_Transform *)0x0) {
                      UVar26 = Transform__get_position(pUVar8,(void *)0x0);
                      if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
                        pUVar6 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__)
                        ;
                        if (pUVar6 != (UnityEngine_Component *)0x0) {
                          pUVar8 = Component__get_transform(pUVar6,(void *)0x0);
                          if (pUVar8 != (UnityEngine_Transform *)0x0) {
                            UVar27 = Transform__get_position(pUVar8,(void *)0x0);
                            UVar26.z = UVar27.z;
                            if (pUVar7 != (UnityEngine_Transform *)0x0) {
                              UVar26.x = UVar25.x + fVar22;
                              Transform__set_position(pUVar7,UVar26,(void *)0x0);
                              if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
                                pUVar6 = List_object___get_Item
                                                   (self->_maps,1,_MI_List_SuperMap__get_Item__);
                                if (pUVar6 != (UnityEngine_Component *)0x0) {
                                  pUVar7 = Component__get_transform(pUVar6,(void *)0x0);
                                  if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
                                    pUVar6 = List_object___get_Item
                                                       (self->_maps,1,_MI_List_SuperMap__get_Item__)
                                    ;
                                    if (pUVar6 != (UnityEngine_Component *)0x0) {
                                      pUVar8 = Component__get_transform(pUVar6,(void *)0x0);
                                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                                        UVar25 = Transform__get_position(pUVar8,(void *)0x0);
                                        if (self->_maps != (List_SuperTiled2Unity_SuperMap *)0x0) {
                                          fVar22 = self->offset;
                                          pUVar6 = List_object___get_Item
                                                             (self->_maps,1,
                                                              _MI_List_SuperMap__get_Item__);
                                          if (pUVar6 != (UnityEngine_Component *)0x0) {
                                            pUVar8 = Component__get_transform(pUVar6,(void *)0x0);
                                            if (pUVar8 != (UnityEngine_Transform *)0x0) {
                                              UVar26 = Transform__get_position(pUVar8,(void *)0x0);
                                              UVar27.y = UVar26.y;
                                              if (self->_maps !=
                                                  (List_SuperTiled2Unity_SuperMap *)0x0) {
                                                pUVar6 = List_object___get_Item
                                                                   (self->_maps,1,
                                                                    _MI_List_SuperMap__get_Item__);
                                                if (pUVar6 != (UnityEngine_Component *)0x0) {
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                                                    UVar26 = Transform__get_position
                                                                       (pUVar8,(void *)0x0);
                                                    UVar27.z = UVar26.z;
                                                    if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                      UVar27.x = UVar25.x + fVar22;
                                                      Transform__set_position
                                                                (pUVar7,UVar27,(void *)0x0);
                                                      if (self->_bounds !=
                                                          (List_UnityEngine_Bounds *)0x0) {
                                                        List_Bounds___get_Item
                                                                  ((UnityEngine_Bounds *)auStack_120
                                                                   ,self->_bounds,0,
                                                                   _MI_List_Bounds__get_Item__);
                                                        fStack_a0 = fStack_114;
                                                        fStack_9c = fStack_110;
                                                        fStack_98 = fStack_10c;
                                                        if (self->_bounds !=
                                                            (List_UnityEngine_Bounds *)0x0) {
                                                          List_Bounds___get_Item
                                                                    ((UnityEngine_Bounds *)
                                                                     auStack_120,self->_bounds,0,
                                                                     _MI_List_Bounds__get_Item__);
                                                          uVar1 = auStack_120._0_4_;
                                                          if (self->_bounds !=
                                                              (List_UnityEngine_Bounds *)0x0) {
                                                            fVar22 = self->offset;
                                                            List_Bounds___get_Item
                                                                      ((UnityEngine_Bounds *)
                                                                       auStack_120,self->_bounds,0,
                                                                       _MI_List_Bounds__get_Item__);
                                                            uVar2 = auStack_120._4_4_;
                                                            if (self->_bounds !=
                                                                (List_UnityEngine_Bounds *)0x0) {
                                                              List_Bounds___get_Item
                                                                        ((UnityEngine_Bounds *)
                                                                         auStack_120,self->_bounds,0
                                                                         ,
                                                  _MI_List_Bounds__get_Item__);
                                                  if (self->_bounds !=
                                                      (List_UnityEngine_Bounds *)0x0) {
                                                    auStack_120._0_4_ = (float)uVar1 + fVar22;
                                                    fStack_114 = fStack_a0;
                                                    fStack_110 = fStack_9c;
                                                    fStack_10c = fStack_98;
                                                    auStack_120._4_4_ = uVar2;
                                                    List_Bounds___set_Item
                                                              (self->_bounds,0,
                                                               (UnityEngine_Bounds *)auStack_120,
                                                               _MI_List_Bounds__set_Item__);
                                                    if (self->_bounds !=
                                                        (List_UnityEngine_Bounds *)0x0) {
                                                      List_Bounds___get_Item
                                                                ((UnityEngine_Bounds *)auStack_120,
                                                                 self->_bounds,1,
                                                                 _MI_List_Bounds__get_Item__);
                                                      fStack_a0 = fStack_114;
                                                      fStack_9c = fStack_110;
                                                      fStack_98 = fStack_10c;
                                                      if (self->_bounds !=
                                                          (List_UnityEngine_Bounds *)0x0) {
                                                        List_Bounds___get_Item
                                                                  ((UnityEngine_Bounds *)auStack_120
                                                                   ,self->_bounds,1,
                                                                   _MI_List_Bounds__get_Item__);
                                                        uVar1 = auStack_120._0_4_;
                                                        if (self->_bounds !=
                                                            (List_UnityEngine_Bounds *)0x0) {
                                                          fVar22 = self->offset;
                                                          List_Bounds___get_Item
                                                                    ((UnityEngine_Bounds *)
                                                                     auStack_120,self->_bounds,1,
                                                                     _MI_List_Bounds__get_Item__);
                                                          uVar2 = auStack_120._4_4_;
                                                          if (self->_bounds !=
                                                              (List_UnityEngine_Bounds *)0x0) {
                                                            List_Bounds___get_Item
                                                                      ((UnityEngine_Bounds *)
                                                                       auStack_120,self->_bounds,1,
                                                                       _MI_List_Bounds__get_Item__);
                                                            if (self->_bounds !=
                                                                (List_UnityEngine_Bounds *)0x0) {
                                                              auStack_120._0_4_ =
                                                                   (float)uVar1 + fVar22;
                                                              fStack_114 = fStack_a0;
                                                              fStack_110 = fStack_9c;
                                                              fStack_10c = fStack_98;
                                                              auStack_120._4_4_ = uVar2;
                                                              List_Bounds___set_Item
                                                                        (self->_bounds,1,
                                                                         (UnityEngine_Bounds *)
                                                                         auStack_120,
                                                                         _MI_List_Bounds__set_Item__
                                                                        );
                                                              if (self->_maps !=
                                                                  (List_SuperTiled2Unity_SuperMap *)
                                                                  0x0) {
                                                                fVar22 = self->_sizeX;
                                                                pUVar6 = List_object___get_Item
                                                                                   (self->_maps,0,
                                                                                                                                                                        
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar6 != (UnityEngine_Component *)0x0) {
                                                    pUVar7 = Component__get_transform
                                                                       (pUVar6,(void *)0x0);
                                                    if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                      fVar22 = fVar22 * 0.5;
                                                      UVar25 = Transform__get_position
                                                                         (pUVar7,(void *)0x0);
                                                      if (fVar22 + UVar25.x < fVar19) {
                                                        if (self->_maps ==
                                                            (List_SuperTiled2Unity_SuperMap *)0x0)
                                                        goto LAB_076bbd64;
                                                        pUVar6 = List_object___get_Item
                                                                           (self->_maps,1,
                                                                                                                                                        
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar7 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (self->_maps ==
                                                      (List_SuperTiled2Unity_SuperMap *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar6 = List_object___get_Item
                                                                     (self->_maps,1,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar8 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  UVar25 = Transform__get_position
                                                                     (pUVar8,(void *)0x0);
                                                  if (self->_maps ==
                                                      (List_SuperTiled2Unity_SuperMap *)0x0)
                                                  goto LAB_076bbd64;
                                                  fVar23 = self->offset;
                                                  pUVar6 = List_object___get_Item
                                                                     (self->_maps,1,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar8 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,(void *)0x0);
                                                  value.y = UVar26.y;
                                                  if (self->_maps ==
                                                      (List_SuperTiled2Unity_SuperMap *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar6 = List_object___get_Item
                                                                     (self->_maps,1,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar8 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,(void *)0x0);
                                                  value.z = UVar26.z;
                                                  if (pUVar7 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  value.x = UVar25.x + fVar23;
                                                  Transform__set_position(pUVar7,value,(void *)0x0);
                                                  }
                                                  if (self->_maps !=
                                                      (List_SuperTiled2Unity_SuperMap *)0x0) {
                                                    pUVar6 = List_object___get_Item
                                                                       (self->_maps,0,
                                                                                                                                                
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar6 != (UnityEngine_Component *)0x0) {
                                                    pUVar7 = Component__get_transform
                                                                       (pUVar6,(void *)0x0);
                                                    if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                      UVar25 = Transform__get_position
                                                                         (pUVar7,(void *)0x0);
                                                      if (fVar19 <= fVar22 + UVar25.x) {
                                                        if (self->_maps ==
                                                            (List_SuperTiled2Unity_SuperMap *)0x0)
                                                        goto LAB_076bbd64;
                                                        pUVar6 = List_object___get_Item
                                                                           (self->_maps,1,
                                                                                                                                                        
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar7 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (self->_maps ==
                                                      (List_SuperTiled2Unity_SuperMap *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar6 = List_object___get_Item
                                                                     (self->_maps,0,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar8 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  UVar25 = Transform__get_position
                                                                     (pUVar8,(void *)0x0);
                                                  if (self->_maps ==
                                                      (List_SuperTiled2Unity_SuperMap *)0x0)
                                                  goto LAB_076bbd64;
                                                  fVar23 = self->_sizeX;
                                                  pUVar6 = List_object___get_Item
                                                                     (self->_maps,0,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar8 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,(void *)0x0);
                                                  value_00.y = UVar26.y;
                                                  if (self->_maps ==
                                                      (List_SuperTiled2Unity_SuperMap *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar6 = List_object___get_Item
                                                                     (self->_maps,0,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar6 == (UnityEngine_Component *)0x0)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar8 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,(void *)0x0);
                                                  value_00.z = UVar26.z;
                                                  if (pUVar7 == (UnityEngine_Transform *)0x0)
                                                  goto LAB_076bbd64;
                                                  value_00.x = UVar25.x - fVar23;
                                                  Transform__set_position
                                                            (pUVar7,value_00,(void *)0x0);
                                                  }
                                                  if (self->_bounds !=
                                                      (List_UnityEngine_Bounds *)0x0) {
                                                    List_Bounds___GetEnumerator
                                                              (self->_bounds,
                                                               _MI_List_Bounds__GetEnumerator__);
                                                    uStack_c8 = CONCAT44(fStack_114,
                                                                         auStack_120._8_4_);
                                                    uStack_d0 = CONCAT44(auStack_120._4_4_,
                                                                         auStack_120._0_4_);
                                                    auStack_c0._4_4_ = fStack_10c;
                                                    auStack_c0._0_4_ = fStack_110;
                                                    unique0x00023800 = &uStack_d0;
                                                    auStack_120._0_4_ = 0.0;
                                                    auStack_120._4_4_ = 0.0;
                                                    auStack_c0._8_4_ = fStack_108;
                                                    auStack_c0._12_4_ = fStack_104;
                                                    uStack_b0._0_4_ = fStack_100;
                                                    uStack_b0._4_4_ = fStack_fc;
                                                    do {
                                                      bVar5 = Enumerator_Bounds___MoveNext
                                                                        ((int)&uStack_d0,
                                                                                                                                                  
                                                  _MI_Enumerator_Bounds__MoveNext__);
                                                  if (!bVar5) goto LAB_076bbc00;
                                                  UStack_f0.m_Center.z = (float)auStack_c0._8_4_;
                                                  UStack_f0.m_Extents.x = (float)auStack_c0._12_4_;
                                                  UStack_f0.m_Center.x = (float)auStack_c0._0_4_;
                                                  UStack_f0.m_Center.y = (float)auStack_c0._4_4_;
                                                  UStack_f0.m_Extents.y = (float)uStack_b0;
                                                  UStack_f0.m_Extents.z = uStack_b0._4_4_;
                                                  bVar5 = Bounds__Contains(&UStack_f0,UVar24,
                                                                           (void *)0x0);
                                                  } while (!bVar5);
                                                  *(undefined8 *)&(self->_currentBounds).m_Center.z
                                                       = UStack_f0._8_8_;
                                                  (self->_currentBounds).m_Center.x =
                                                       UStack_f0.m_Center.x;
                                                  (self->_currentBounds).m_Center.y =
                                                       UStack_f0.m_Center.y;
                                                  (self->_currentBounds).m_Extents.y =
                                                       UStack_f0.m_Extents.y;
                                                  (self->_currentBounds).m_Extents.z =
                                                       UStack_f0.m_Extents.z;
LAB_076bbc00:
                                                  Enumerator_Bounds___Dispose
                                                            ((int)&uStack_d0,
                                                             _MI_Enumerator_Bounds__Dispose__);
                                                  if (self->_bounds !=
                                                      (List_UnityEngine_Bounds *)0x0) {
                                                    uVar18 = *(undefined8 *)
                                                              &(self->_currentBounds).m_Center.z;
                                                    uVar14 = (self->_currentBounds).m_Center.x;
                                                    uVar16 = (self->_currentBounds).m_Center.y;
                                                    uVar9 = (self->_currentBounds).m_Extents.y;
                                                    uVar12 = (self->_currentBounds).m_Extents.z;
                                                    auStack_120._8_4_ = (undefined4)uVar18;
                                                    fStack_114 = (float)((ulong)uVar18 >> 0x20);
                                                    auStack_120._0_4_ = uVar14;
                                                    auStack_120._4_4_ = uVar16;
                                                    fStack_110 = (float)uVar9;
                                                    fStack_10c = (float)uVar12;
                                                    List_Bounds___Remove
                                                              (self->_bounds,
                                                               (UnityEngine_Bounds *)auStack_120,
                                                               _MI_List_Bounds__Remove__);
                                                    if (self->_bounds !=
                                                        (List_UnityEngine_Bounds *)0x0) {
                                                      fVar21 = self->_sizeY;
                                                      fVar20 = (self->_currentBounds).m_Center.x;
                                                      List_Bounds___get_Item
                                                                ((UnityEngine_Bounds *)auStack_120,
                                                                 self->_bounds,0,
                                                                 _MI_List_Bounds__get_Item__);
                                                      uVar1 = auStack_120._8_4_;
                                                      fVar23 = (self->_currentBounds).m_Center.x;
                                                      if (fVar20 <= fVar19) {
                                                        fVar19 = (self->_currentBounds).m_Extents.x;
                                                        fVar23 = fVar23 + fVar19 + fVar19;
                                                      }
                                                      else {
                                                        fVar23 = fVar23 - (fStack_114 + fStack_114);
                                                      }
                                                      if (self->_bounds !=
                                                          (List_UnityEngine_Bounds *)0x0) {
                                                        fVar19 = (self->_currentBounds).m_Center.y;
                                                        auStack_120._0_4_ = fVar23;
                                                        auStack_120._4_4_ = fVar19;
                                                        List_Bounds___set_Item
                                                                  (self->_bounds,0,
                                                                   (UnityEngine_Bounds *)auStack_120
                                                                   ,_MI_List_Bounds__set_Item__);
                                                        if (self->_bounds !=
                                                            (List_UnityEngine_Bounds *)0x0) {
                                                          uVar18 = *(undefined8 *)
                                                                    &(self->_currentBounds).m_Center
                                                                     .z;
                                                          uVar15 = (self->_currentBounds).m_Center.x
                                                          ;
                                                          uVar17 = (self->_currentBounds).m_Center.y
                                                          ;
                                                          uVar10 = (self->_currentBounds).m_Extents.
                                                                   y;
                                                          uVar13 = (self->_currentBounds).m_Extents.
                                                                   z;
                                                          auStack_120._8_4_ = (undefined4)uVar18;
                                                          fStack_114 = (float)((ulong)uVar18 >> 0x20
                                                                              );
                                                          auStack_120._0_4_ = uVar15;
                                                          auStack_120._4_4_ = uVar17;
                                                          fStack_110 = (float)uVar10;
                                                          fStack_10c = (float)uVar13;
                                                          List_Bounds___Insert
                                                                    (self->_bounds,0,
                                                                     (UnityEngine_Bounds *)
                                                                     auStack_120,
                                                                     _MI_List_Bounds__Insert__);
                                                          self_00 = self->_maps;
                                                          if (self_00 !=
                                                              (List_SuperTiled2Unity_SuperMap *)0x0)
                                                          {
                                                            index = 0;
                                                            a1 = extraout_x1;
                                                            do {
                                                              if (self_00->_size <= index) {
                                                                fVar22 = (self->
                                                  _previousTilingCenter).x - fVar23;
                                                  fVar20 = (self->_previousTilingCenter).y - fVar19;
                                                  fVar21 = (self->_previousTilingCenter).z -
                                                           (float)uVar1;
                                                  if (9.9999994e-11 <=
                                                      fVar21 * fVar21 +
                                                      fVar22 * fVar22 + fVar20 * fVar20) {
                                                    TilingTileset__UpdatePhaserTilemapBounds
                                                              (self,a1);
                                                  }
                                                  (self->_previousTilingCenter).x = fVar23;
                                                  (self->_previousTilingCenter).y = fVar19;
                                                  (self->_previousTilingCenter).z = (float)uVar1;
                                                  return;
                                                  }
                                                  pUVar6 = List_object___get_Item
                                                                     (self_00,index,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (self->_bounds ==
                                                      (List_UnityEngine_Bounds *)0x0) break;
                                                  List_Bounds___get_Item
                                                            ((UnityEngine_Bounds *)auStack_120,
                                                             self->_bounds,index,
                                                             _MI_List_Bounds__get_Item__);
                                                  uVar4 = auStack_120._8_4_;
                                                  uVar3 = auStack_120._4_4_;
                                                  uVar2 = auStack_120._0_4_;
                                                  if (pUVar6 == (UnityEngine_Component *)0x0) break;
                                                  pUVar7 = Component__get_transform
                                                                     (pUVar6,(void *)0x0);
                                                  if (pUVar7 == (UnityEngine_Transform *)0x0) break;
                                                  UVar24.x = (float)uVar2 - fVar22;
                                                  UVar24.y = fVar21 * 0.5 + (float)uVar3;
                                                  UVar24.z = (float)uVar4;
                                                  Transform__set_position(pUVar7,UVar24,(void *)0x0)
                                                  ;
                                                  self_00 = self->_maps;
                                                  index = index + 1;
                                                  a1 = extraout_x1_00;
                                                  } while (self_00 !=
                                                           (List_SuperTiled2Unity_SuperMap *)0x0);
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
LAB_076bbd64:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bc104 VampireSurvivors.Objects.TilingTileset$$UpdateFlyableAreaBounds

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TilingTileset__UpdateFlyableAreaBounds(VampireSurvivors_Objects_TilingTileset *self,void *a1)

{
  bool bVar1;
  List_VampireSurvivors_FlyableArea *self_00;
  UnityEngine_Object *x;
  PhaserTilemap *self_01;
  void *pvVar2;
  int index;
  List_UnityEngine_Bounds *self_02;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  
  if ((bRam000000000864fba5 & 1) == 0) {
    init_metadata(&MI_List_FlyableArea__get_Count__);
    init_metadata(&MI_List_FlyableArea__get_Item__);
    init_metadata(&MI_List_Bounds__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864fba5 = 1;
  }
  self_00 = self->_flyableAreas;
  if (self_00 == (List_VampireSurvivors_FlyableArea *)0x0) {
    return;
  }
  index = 0;
  do {
    if (self_00->_size <= index) {
      return;
    }
    x = List_object___get_Item(self_00,index,_MI_List_FlyableArea__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality(x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (self->_flyableAreas == (List_VampireSurvivors_FlyableArea *)0x0) break;
      self_01 = List_object___get_Item(self->_flyableAreas,index,_MI_List_FlyableArea__get_Item__);
      if (self->_flyableAreas == (List_VampireSurvivors_FlyableArea *)0x0) break;
      self_02 = self->_bounds;
      pvVar2 = List_object___get_Item(self->_flyableAreas,index,_MI_List_FlyableArea__get_Item__);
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
    self_00 = self->_flyableAreas;
    index = index + 1;
  } while (self_00 != (List_VampireSurvivors_FlyableArea *)0x0);
                    /* WARNING: Subroutine does not return */
  throw_null();
}


