//@@ 06fb33c0 Wilson.Objects.Stages.Background40KPlaceholder$$Create
void Background40KPlaceholder__Create(Stages_Background40KPlaceholder *self,void *a1)
{
  bool bVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  void *self_01;
  GameManager *pVVar3;
  Zenject_SignalBus *self_02;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != NULL) &&
       (self_00 = pVVar3->_playerOptions, self_00 != NULL))
      && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
         pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,1,
                       _MI_List_PaintPotType__Contains__);
    self->_doPaintPotLogic = (bool)((bVar1 ^ 0xffU) & 1);
    if (bVar1) {
      return;
    }
    self_02 = self->_signalBus;
    self_01 = (void *)object_new(_Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo);
    Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
              (self_01,self,(int)_MI_SpawnPaintPotOnCarnifexKill__,NULL);
    if (self_02 != NULL) {
      SignalBus__Subscribe_GameplaySignals_RemoveEnemyFromStageSignal_
                (self_02,self_01,_MI_Subscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 06fb3594 Wilson.Objects.Stages.Background40KPlaceholder$$SpawnPaintPotOnCarnifexKill
void Background40KPlaceholder__SpawnPaintPotOnCarnifexKill
               (Stages_Background40KPlaceholder *self,int sig,void *a2)
{
  void *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Component *self_02;
  GameManager *self_03;
  Zenject_SignalBus *self_04;
  UnityEngine_Vector3 UVar1;
  self_02 = (UnityEngine_Component *)(ulong)(uint)sig;
  if (self_02 != NULL) {
    if (*(int *)&self_02[0x16].field_0x8 != 0x1395) {
      return;
    }
    self_04 = self->_signalBus;
    self_00 = (void *)object_new(_Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo);
    Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
              (self_00,self,(int)_MI_SpawnPaintPotOnCarnifexKill__,NULL);
    if (self_04 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal_
                (self_04,self_00,_MI_Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
      self_03 = GM_TypeInfo->statics->Core;
      self_01 = Component__get_transform(self_02,NULL);
      if ((self_01 != NULL) &&
         (UVar1 = Transform__get_position(self_01,NULL),
         self_03 != NULL)) {
        GameManager__MakeStagePickup(self_03,UVar1._0_8_,1,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fb36bc Wilson.Objects.Stages.Background_BloodwindSpoil$$Create
void Background_BloodwindSpoil__Create
               (Stages_Background_BloodwindSpoil *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  self->HasMovingBg = true;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  a1_00 = extraout_x1;
  if (*(int *)&Background_BloodwindSpoil_TypeInfo->field_0xe4 == 0) {
    a1_00 = extraout_x1_00;
  }
  if (Background_BloodwindSpoil_TypeInfo->statics->USE_MESH_BACKGROUND != false) {
    Background_BloodwindSpoil__CreateMeshRendererBackground(self,a1_00);
    return;
  }
  Background_BloodwindSpoil__CreateBackground(self,a1_00);
  return;
}
//@@ 06fb3f44 Wilson.Objects.Stages.Background_BloodwindSpoil$$OnUpdate
void Background_BloodwindSpoil__OnUpdate
               (Stages_Background_BloodwindSpoil *self,void *a1)
{
  void *a1_00;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  Background_BloodwindSpoil__UpdateBackground(self,a1_00);
  return;
}
//@@ 06fb3bdc Wilson.Objects.Stages.Background_BloodwindSpoil$$CreateBackground
void Background_BloodwindSpoil__CreateBackground
               (Stages_Background_BloodwindSpoil *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_Transform *parent;
  UnityEngine_Transform *self_03;
  TileSpriteBuilder *pVVar5;
  TileSprite *pVVar6;
  UnityEngine_Material *value;
  PlayerOptions *pVVar7;
  PlayerOptionsData *pVVar8;
  GameManager *pVVar9;
  TileSprite **ppVVar10;
  UnityEngine_SpriteRenderer *self_04;
  UnityEngine_Vector3 UVar11;
  Nullable_int NStack_70;
  uint uStack_68;
  self_00 = Camera__get_main(NULL);
  if ((self_00 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar11 = Transform__get_position(self_01,NULL);
    iVar3 = Screen__get_width(NULL);
    iVar4 = Screen__get_height(NULL);
    self_02 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_02,_STR__BackgroundBloodwindSpoilRoot_,NULL);
    if ((self_02 != NULL) &&
       ((parent = GameObject__get_transform(self_02,NULL),
        parent != NULL &&
        (self_03 = Component__get_transform((UnityEngine_Component *)parent,NULL),
        self_03 != NULL)))) {
      Transform__SetParent(self_03,self_01,false,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      pVVar5 = RenderingExtensions__AddTileSprite
                         ((UnityEngine_MonoBehaviour *)self,UVar11.x,0.0,
                          _STR__SpriteSheet_BloodwindSpoil_BG_,_STR__Lava_,NULL);
      uStack_68 = 0;
      NStack_70.hasValue = false;
      NStack_70._1_3_ = 0;
      NStack_70.value = 0;
      Nullable_Vector2____ctor
                ((Nullable_int)&NStack_70,(UnityEngine_Vector2)0x3f0000003f000000,
                 _MI_Nullable_Vector2___ctor__);
      if (((((pVVar5 != NULL) &&
            (pVVar5 = TileSpriteBuilder__SetSpritePivot(pVVar5,NStack_70,(void *)(ulong)uStack_68),
            pVVar5 != NULL)) &&
           (pVVar5 = TileSpriteBuilder__SetDepth(pVVar5,-32767.0,1.0,NULL),
           pVVar5 != NULL)) &&
          (((pVVar5 = TileSpriteBuilder__SetAlpha(pVVar5,1.0,NULL),
            pVVar5 != NULL &&
            (pVVar5 = TileSpriteBuilder__SetBlendMode(pVVar5,0,NULL),
            pVVar5 != NULL)) &&
           ((pVVar5 = TileSpriteBuilder__SetTileSize
                                (pVVar5,(float)iVar3 * 0.01,(float)iVar4 * 0.01,NULL),
            pVVar5 != NULL &&
            ((pVVar5 = TileSpriteBuilder__SetScale(pVVar5,1.0,NULL),
             pVVar5 != NULL &&
             (pVVar5 = TileSpriteBuilder__SetParent(pVVar5,parent,NULL),
             pVVar5 != NULL)))))))) &&
         (pVVar5 = TileSpriteBuilder__SetName(pVVar5,_STR__BloodwindSpoil_Lava_,NULL),
         pVVar5 != NULL)) {
        pVVar6 = TileSpriteBuilder__Build(pVVar5,NULL);
        ppVVar10 = &self->_lava;
        *ppVVar10 = pVVar6;
        if (*ppVVar10 != NULL) {
          self_04 = (*ppVVar10)->_spriteRenderer;
          if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
          }
          value = MaterialManager__GetMaterial(10,NULL);
          if (self_04 != NULL) {
            Renderer__set_material((UnityEngine_Renderer *)self_04,value,NULL);
            pVVar1 = GM_TypeInfo;
            self->_yMul = 1.0;
            pVVar9 = pVVar1->statics->Core;
            if (((pVVar9 != NULL) &&
                (pVVar7 = pVVar9->_playerOptions,
                pVVar7 != NULL)) &&
               (pVVar8 = PlayerOptions__get_Config(pVVar7,NULL),
               pVVar8 != NULL)) {
              if (pVVar8->SelectedInverse != false) {
                pVVar9 = GM_TypeInfo->statics->Core;
                if (((pVVar9 == NULL) ||
                    (pVVar7 = pVVar9->_playerOptions,
                    pVVar7 == NULL)) ||
                   (pVVar8 = PlayerOptions__get_Config(pVVar7,NULL),
                   pVVar8 == NULL)) goto LAB_06fb3f40;
                bVar2 = PlayerOptionsData__get_VisuallyInvertStages(pVVar8,NULL);
                if (bVar2) {
                  if (*ppVVar10 == NULL) goto LAB_06fb3f40;
                  TileSprite__SetFlipY(*ppVVar10,true,NULL);
                  self->_yMul = -1.0;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_06fb3f40:
  throw_null();
}
//@@ 06fb3f60 Wilson.Objects.Stages.Background_BloodwindSpoil$$UpdateBackground
void Background_BloodwindSpoil__UpdateBackground
               (Stages_Background_BloodwindSpoil *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  void *extraout_x1;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  if ((bRam0000000008647d62 & 1) == 0) {
    bRam0000000008647d62 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Background_BloodwindSpoil_TypeInfo->field_0xe4 == 0) {
  }
  if (Background_BloodwindSpoil_TypeInfo->statics->USE_MESH_BACKGROUND != false) {
    return;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = self->_speedFactor;
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar6 = self->_yMul;
      fVar5 = self->_speedFactor;
      fVar7 = *(float *)(pPVar2->_renderer + 0x34);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (self->_lava != NULL)) {
        fVar4 = *(float *)(pPVar2->_renderer + 0x38);
        TileSprite__SetScrollOffsetX(self->_lava,fVar3 * fVar7 * 1.1,false,NULL);
        if (self->_lava != NULL) {
          TileSprite__SetScrollOffsetY(self->_lava,fVar5 * fVar6 * fVar4 * 1.3,false,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb409c Wilson.Objects.Stages.Background_BloodwindSpoil$$EnableMovingBackground
void Background_BloodwindSpoil__EnableMovingBackground
               (Stages_Background_BloodwindSpoil *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *parent;
  GM_static *pVVar1;
  GameManager *pVVar2;
  TilingBackground *pVVar3;
  BackgroundManager__EnableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo->statics;
  self->_speedFactor = self->_previousSpeedFactor;
  pVVar2 = pVVar1->Core;
  if ((pVVar2 != NULL) &&
     (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) {
    pVVar3->_canScroll = true;
    if (pVVar3->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar3->_bgtile,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) &&
         (parent = Component__get_transform((UnityEngine_Component *)pVVar3,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fb415c Wilson.Objects.Stages.Background_BloodwindSpoil$$DisableMovingBackground
void Background_BloodwindSpoil__DisableMovingBackground
               (Stages_Background_BloodwindSpoil *self,void *a1)
{
  GM_c *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GM_static *pVVar2;
  GameManager *pVVar3;
  TilingBackground *pVVar4;
  float fVar5;
  BackgroundManager__DisableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo;
  fVar5 = self->_speedFactor;
  self->_speedFactor = 0.0;
  pVVar2 = pVVar1->statics;
  self->_previousSpeedFactor = fVar5;
  pVVar3 = pVVar2->Core;
  if ((pVVar3 != NULL) &&
     (pVVar4 = pVVar3->_bgMan, pVVar4 != NULL)) {
    pVVar4->_canScroll = false;
    if (pVVar4->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar4->_bgtile,NULL);
      self_01 = Camera__get_main(NULL);
      if ((self_01 != NULL) &&
         (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fb3744 Wilson.Objects.Stages.Background_BloodwindSpoil$$CreateMeshRendererBackground
void Background_BloodwindSpoil__CreateMeshRendererBackground
               (Stages_Background_BloodwindSpoil *self,void *a1)
{
  System_RuntimeTypeHandle handle;
  long *components;
  System_Type *pSVar1;
  long lVar2;
  UnityEngine_GameObject *self_00;
  UnityEngine_MeshRenderer *pUVar3;
  UnityEngine_MeshFilter *pUVar4;
  UnityEngine_Rendering_SortingGroup *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GameManager *pVVar7;
  PhaserScene *pPVar8;
  UnityEngine_Mesh *value;
  UnityEngine_Material *value_00;
  undefined8 uVar9;
  UnityEngine_Rendering_SortingGroup **ppUVar10;
  UnityEngine_MeshRenderer **ppUVar11;
  UnityEngine_Renderer *self_02;
  UnityEngine_MeshFilter **ppUVar12;
  float renderWidth;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  components = (long *)func_0x03688194(_Type___TypeInfo,3);
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_MeshRenderer_var;
  pSVar1 = Type__GetTypeFromHandle(handle,NULL);
  if (components == NULL) {
LAB_06fb3bc8:
    throw_null();
  }
  if ((pSVar1 != NULL) &&
     (lVar2 = func_0x03688228(pSVar1,*(undefined8 *)(*components + 0x40)), lVar2 == 0)) {
LAB_06fb3bd0:
    uVar9 = func_0x03688374();
    throw_exc(uVar9,0);
  }
  if ((int)components[3] != 0) {
    components[4] = (long)pSVar1;
    pSVar1 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)_MeshFilter_var,NULL);
    if ((pSVar1 != NULL) &&
       (lVar2 = func_0x03688228(pSVar1,*(undefined8 *)(*components + 0x40)), lVar2 == 0))
    goto LAB_06fb3bd0;
    if ((*(uint *)(components + 3) & 0xfffffffe) != 0) {
      components[5] = (long)pSVar1;
      pSVar1 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)_SortingGroup_var,NULL);
      if ((pSVar1 != NULL) &&
         (lVar2 = func_0x03688228(pSVar1,*(undefined8 *)(*components + 0x40)), lVar2 == 0))
      goto LAB_06fb3bd0;
      if (2 < *(uint *)(components + 3)) {
        components[6] = (long)pSVar1;
        self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
        GameObject___ctor(self_00,_STR__Background_,components,NULL);
        if (self_00 != NULL) {
          pUVar3 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_MeshRenderer___);
          ppUVar11 = &self->_meshRenderer;
          *ppUVar11 = pUVar3;
          pUVar4 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_MeshFilter___);
          ppUVar12 = &self->_meshFilter;
          *ppUVar12 = pUVar4;
          pUVar5 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_SortingGroup___);
          ppUVar10 = &self->_sortingGroup;
          *ppUVar10 = pUVar5;
          pUVar6 = GameObject__get_transform(self_00,NULL);
          self_01 = Camera__get_main(NULL);
          if ((self_01 != NULL) &&
             (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
             pUVar6 != NULL)) {
            Transform__SetParent(pUVar6,parent,false,NULL);
            pUVar6 = GameObject__get_transform(self_00,NULL);
            if (pUVar6 != NULL) {
              Transform__set_localPosition
                        (pUVar6,(UnityEngine_Vector3)(ZEXT412(0x41a00000) << 0x40),NULL);
              pVVar7 = GM_TypeInfo->statics->Core;
              if (pVVar7 != NULL) {
                pUVar4 = *ppUVar12;
                pPVar8 = GameManager__get_scene(pVVar7,NULL);
                if (((pPVar8 != NULL) &&
                    (pPVar8->_renderer != NULL)) &&
                   (pVVar7 = GM_TypeInfo->statics->Core,
                   pVVar7 != NULL)) {
                  renderWidth = *(float *)(pPVar8->_renderer + 0x20);
                  pPVar8 = GameManager__get_scene(pVVar7,NULL);
                  if (((pPVar8 != NULL) &&
                      (pPVar8->_renderer != NULL)) &&
                     (value = BackgroundManager__CreateFullscreenTriangle
                                        (renderWidth,*(float *)(pPVar8->_renderer + 0x24),
                                         NULL), pUVar4 != NULL)) {
                    MeshFilter__set_mesh(pUVar4,value,NULL);
                    if (*(int *)&Addressables_TypeInfo->field_0xe4 == 0) {
                    }
                    Addressables__LoadAssetAsync_object_
                              (_STR__M_BG_Lava_,_MI_LoadAssetAsync_Material___);
                    uStack_68 = uStack_80;
                    uStack_70 = uStack_88;
                    uStack_60 = uStack_78;
                    AsyncOperationHandle_object___WaitForCompletion
                              ((int)&uStack_70,
                               _MI_AsyncOperationHandle_Material__WaitForCompletion__);
                    self_02 = (UnityEngine_Renderer *)*ppUVar11;
                    value_00 = AsyncOperationHandle_object___get_Result
                                         ((int)&uStack_70,
                                          _MI_AsyncOperationHandle_Material__get_Result__);
                    if (self_02 != NULL) {
                      Renderer__set_material(self_02,value_00,NULL);
                      if (*ppUVar10 != NULL) {
                        SortingGroup__set_sortAtRoot(*ppUVar10,false,NULL);
                        if (*ppUVar10 != NULL) {
                          SortingGroup__set_sortingLayerName(*ppUVar10,_STR__Default_,NULL);
                          if (*ppUVar10 != NULL) {
                            SortingGroup__set_sortingOrder(*ppUVar10,-0x7fff,NULL);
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
        goto LAB_06fb3bc8;
      }
    }
  }
  throw_range();
}
//@@ 06fb43d0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Awake
void Background_CitadelOfSkulls__Awake
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  BackgroundManager__Awake((Stages_BackgroundManager *)self,NULL);
  self->IsWSFinalStage = true;
  return;
}
//@@ 06fb43f0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Create
void Background_CitadelOfSkulls__Create
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  PlayerOptions *pVVar3;
  PlayerOptionsData *pVVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  GameManager *pVVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != NULL) &&
      (pVVar3 = pVVar5->_playerOptions, pVVar3 != NULL)) &&
     (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
     pVVar4 != NULL)) {
    pVVar4->SelectedHurry = false;
    pVVar5 = pVVar1->statics->Core;
    if (((pVVar5 != NULL) &&
        (pVVar3 = pVVar5->_playerOptions, pVVar3 != NULL))
       && (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
          pVVar4 != NULL)) {
      pVVar4->SelectedHyper = false;
      pVVar5 = pVVar1->statics->Core;
      if (((pVVar5 != NULL) &&
          (pVVar3 = pVVar5->_playerOptions, pVVar3 != NULL)
          ) && (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
               pVVar4 != NULL)) {
        pVVar4->SelectedInverse = false;
        pVVar5 = pVVar1->statics->Core;
        if (((pVVar5 != NULL) &&
            (pVVar3 = pVVar5->_playerOptions,
            pVVar3 != NULL)) &&
           (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
           pVVar4 != NULL)) {
          pVVar4->SelectedReapers = false;
          pVVar5 = pVVar1->statics->Core;
          if (((pVVar5 != NULL) &&
              (pVVar3 = pVVar5->_playerOptions,
              pVVar3 != NULL)) &&
             (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
             pVVar4 != NULL)) {
            pVVar4->SelectedLimitBreak = false;
            pVVar5 = pVVar1->statics->Core;
            if (((pVVar5 != NULL) &&
                (pVVar3 = pVVar5->_playerOptions,
                pVVar3 != NULL)) &&
               (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
               pVVar4 != NULL)) {
              pVVar4->SelectedPurity = false;
              pVVar5 = pVVar1->statics->Core;
              if (((pVVar5 != NULL) &&
                  (pVVar3 = pVVar5->_playerOptions,
                  pVVar3 != NULL)) &&
                 (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
                 pVVar4 != NULL)) {
                pVVar4->SelectedMazzo = false;
                pVVar5 = pVVar1->statics->Core;
                if (((pVVar5 != NULL) &&
                    (pVVar3 = pVVar5->_playerOptions,
                    pVVar3 != NULL)) &&
                   (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
                   pVVar4 != NULL)) {
                  pVVar4->SelectedRandomEvents = false;
                  pVVar5 = pVVar1->statics->Core;
                  if (((pVVar5 != NULL) &&
                      (pVVar3 = pVVar5->_playerOptions,
                      pVVar3 != NULL)) &&
                     (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), pVVar1 = GM_TypeInfo,
                     pVVar4 != NULL)) {
                    pVVar4->SelectedMaxWeapons = 6;
                    pVVar5 = pVVar1->statics->Core;
                    if ((pVVar5 != NULL) &&
                       (self_00 = pVVar5->_mainCharacters,
                       self_00 !=
                       NULL)) {
                      List_object___GetEnumerator
                                (self_00,_MI_List_CharacterController__GetEnumerator__);
                      while( true ) {
                        bVar2 = Enumerator_object___MoveNext
                                          ((int)&uStack_48,
                                           _MI_Enumerator_CharacterController__MoveNext__);
                        if (!bVar2) {
                          Enumerator_object___Dispose
                                    ((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
                          return;
                        }
                        if (lStack_38 == 0) break;
                        *(undefined4 *)(lStack_38 + 0x368) = 6;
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
  throw_null();
}
//@@ 06fb46c0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnInitCompleted
void Background_CitadelOfSkulls__OnInitCompleted
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar1;
  void *a1_00;
  UnityEngine_Transform **ppUVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 value;
  BackgroundManager__OnInitCompleted
            ((Stages_BackgroundManager *)self,NULL);
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Background_CitadelOfSkullsSpritesRoot_,NULL);
  if (self_00 != NULL) {
    pUVar1 = GameObject__get_transform(self_00,NULL);
    ppUVar2 = &self->_spritesRootTransform;
    *ppUVar2 = pUVar1;
    if ((self->_mainCamera != NULL) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
       pUVar1 != NULL)) {
      UVar3 = Transform__get_position(pUVar1,NULL);
      if (*ppUVar2 != NULL) {
        value.z = 0.0;
        value.x = (float)(int)UVar3._0_8_;
        value.y = (float)(int)(UVar3._0_8_ >> 0x20);
        Transform__set_position(*ppUVar2,value,NULL);
        if (*ppUVar2 != NULL) {
          Transform__SetParent(*ppUVar2,pUVar1,true,NULL);
          Background_CitadelOfSkulls__EnterPhaseZero(self,a1_00);
          self->_setupComplete = true;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb4ee0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetBossSpawnPos
void Background_CitadelOfSkulls__SetBossSpawnPos
               (Stages_Background_CitadelOfSkulls *self,UnityEngine_Vector3 pos,
               void *a2)
{
  (self->_nagashSpawnPos).x = pos.x;
  (self->_nagashSpawnPos).y = pos.y;
  (self->_nagashSpawnPos).z = pos.z;
  Background_CitadelOfSkulls__CreateBossSpawnProp(self,a2);
  return;
}
//@@ 06fb4eec Wilson.Objects.Stages.Background_CitadelOfSkulls$$CreateBossSpawnProp
void Background_CitadelOfSkulls__CreateBossSpawnProp
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  UnityEngine_Vector2 pos;
  Stage *self_00;
  Stages_Props_PropController *pWVar1;
  undefined8 uVar2;
  GameManager *pVVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008647d6b & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008647d6b = 1;
  }
  uVar2 = auVar4._0_8_;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->_stage, uVar2 = 0, self_00 != NULL)) {
    pos.x = (self->_nagashSpawnPos).x;
    pos.y = (self->_nagashSpawnPos).y;
    pWVar1 = Stage__MakeStaticProp(self_00,0x19e8,pos,NULL);
    self->nagashSpawnProp = pWVar1;
    return;
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 06fb4f64 Wilson.Objects.Stages.Background_CitadelOfSkulls$$DespawnBossSpawnProp
void Background_CitadelOfSkulls__DespawnBossSpawnProp
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  Stages_Props_PropController *x;
  if ((bRam0000000008647d6c & 1) == 0) {
    bRam0000000008647d6c = 1;
    a1 = extraout_x1;
  }
  x = self->nagashSpawnProp;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self->nagashSpawnProp != NULL) {
    PropController__Despawn(self->nagashSpawnProp,NULL);
    return;
  }
  throw_null();
}
//@@ 06fb4fe8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Cleanup
void Background_CitadelOfSkulls__Cleanup
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  void *pvVar1;
  System_Action *self_00;
  Zenject_SignalBus *pZVar2;
  self->_nagashEnemy = NULL;
  if (self->_phase4SequenceTimer != NULL) {
    Timer__Cancel(self->_phase4SequenceTimer,NULL);
  }
  if (self->_coinFountainRewardTimer != NULL) {
    Timer__Cancel(self->_coinFountainRewardTimer,NULL);
  }
  if (self->_gemFountainRewardTimer != NULL) {
    Timer__Cancel(self->_gemFountainRewardTimer,NULL);
  }
  if (self->_shakeTween != NULL) {
    MultiTargetTween__Kill(self->_shakeTween,NULL);
  }
  if (self->_rainSpawnTimer != NULL) {
    Timer__Cancel(self->_rainSpawnTimer,NULL);
  }
  pZVar2 = self->_signalBus;
  if (pZVar2 != NULL) {
    pvVar1 = (void *)object_new(_Action_GameplaySignals_ReviveCharacterSignal__TypeInfo);
    Action_GameplaySignals_ReviveCharacterSignal____ctor
              (pvVar1,self,(int)_MI_OnReviveCharacter__,NULL);
    SignalBus__TryUnsubscribe_GameplaySignals_ReviveCharacterSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_ReviveCharacterSignal___);
    pZVar2 = self->_signalBus;
    if (pZVar2 != NULL) {
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_OnCharacterLevelUpCompleted__,NULL);
      SignalBus__TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal_
                (pZVar2,self_00,_MI_TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal___);
      pZVar2 = self->_signalBus;
      if (pZVar2 != NULL) {
        pvVar1 = (void *)object_new(_Action_GameplaySignals_WeaponAddedToCharacterSignal__TypeInfo);
        Action_GameplaySignals_WeaponAddedToCharacterSignal____ctor
                  (pvVar1,self,(int)_MI_OnWeaponAddedToCharacter__,NULL);
        SignalBus__TryUnsubscribe_GameplaySignals_WeaponAddedToCharacterSignal_
                  (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_WeaponAddedToCharacterSignal___)
        ;
      }
    }
  }
  BackgroundManager__Cleanup((Stages_BackgroundManager *)self,NULL);
  return;
}
//@@ 06fb51d8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ShowNagashBossDialogue
void Background_CitadelOfSkulls__ShowNagashBossDialogue
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  SoundManager_c *pVVar1;
  UnityEngine_Sprite *sprite;
  System_String *pSVar2;
  CharacterController *pVVar3;
  System_String *pSVar4;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  GameManager *pVVar5;
  CharacterData *self_02;
  undefined8 uStack_68;
  if ((bRam0000000008647d6e & 1) == 0) {
    bRam0000000008647d6e = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite
                     (_STR__E_Obr_Nagash_Portrait_,_STR__AOS_Enemies_Obr_,true,NULL);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = LocalizationManager__GetTranslation
                     (_STR__lang_ws_dialog_030_,true,0,true,false,NULL,
                      NULL,true,NULL);
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != NULL) &&
      (pVVar3 = GameManager__get_Player(pVVar5,NULL),
      pVVar3 != NULL)) &&
     (pVVar5 = GM_TypeInfo->statics->Core, pVVar5 != NULL))
  {
    self_02 = pVVar3->_currentCharacterData;
    pVVar3 = GameManager__get_Player(pVVar5,NULL);
    if (((pVVar3 != NULL) &&
        (self_02 != NULL)) &&
       (pSVar4 = CharacterData__GetFullName(self_02,pVVar3->_characterType,false,true,NULL),
       pSVar2 != NULL)) {
      pSVar2 = String__Replace(pSVar2,_STR___0_,pSVar4,NULL);
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar4 = LocalizationManager__GetTranslation
                         (_STR__lang_ws_dialog_050_,true,0,true,false,NULL,
                          NULL,true,NULL);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__ShowNagashBossDialogue_b__77_0__,NULL);
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
      }
      PopupManager__CreateDialoguePopup
                (_STR__dialogue_nagash_,sprite,pSVar2,pSVar4,self_00,NULL);
      self_01 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_01,NULL);
      uStack_68 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (self_01 != NULL) {
        *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (0x19c9,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fb5544 Wilson.Objects.Stages.Background_CitadelOfSkulls$$GetSceneFlagNagash
int Background_CitadelOfSkulls__GetSceneFlagNagash
              (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  return 0;
}
//@@ 06fb554c Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnUpdate
void Background_CitadelOfSkulls__OnUpdate
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  uint uVar1;
  int sfxType;
  GM_c *pVVar2;
  SoundManager_c *pVVar3;
  bool bVar4;
  GameManager *pVVar5;
  CharacterController *pVVar6;
  void *self_00;
  System_Action *self_01;
  void *a1_00;
  void *a1_01;
  Array_int *pAVar7;
  uint uVar8;
  VampireSurvivors_MainGamePage *self_02;
  float fVar9;
  float fVar10;
  undefined8 uStack_28;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  if (self->_setupComplete == false) {
    return;
  }
  bVar4 = Background_CitadelOfSkulls__IsCurrentPhaseComplete(self,a1_00);
  if (bVar4) {
    Background_CitadelOfSkulls__ProgressToNextPhase(self,a1_01);
  }
  if (self->CurrentPhase == 0) {
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 == NULL) ||
        (pVVar6 = GameManager__get_Player(pVVar5,NULL),
        pVVar6 == NULL)) ||
       (pVVar6->_currentCharacterData == NULL))
    goto LAB_06fb57f0;
    if (pVVar6->_currentCharacterData->allowFootstepAudio != false) {
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 == NULL) ||
         (pVVar6 = GameManager__get_Player(pVVar5,NULL),
         pVVar6 == NULL))
      goto LAB_06fb57f0;
      fVar9 = CharacterController__get_FrameWalk(pVVar6,NULL);
      if (0.0 < fVar9) {
        fVar10 = self->_footstepWalkTime;
        fVar9 = PauseSystem__get_DeltaTimeMillis(NULL);
        fVar10 = fVar10 + fVar9;
        self->_footstepWalkTime = fVar10;
        if (750.0 < fVar10) {
          pAVar7 = self->_footstepSfx;
          self->_footstepWalkTime = 0.0;
          uVar8 = self->_footstepIndex + 1;
          self->_footstepIndex = uVar8;
          if (pAVar7 == NULL) goto LAB_06fb57f0;
          uVar1 = pAVar7->length;
          if ((int)uVar1 <= (int)uVar8) {
            uVar8 = 0;
            self->_footstepIndex = 0;
          }
          if (uVar1 <= uVar8) {
            throw_range();
          }
          sfxType = pAVar7->items[(int)uVar8];
          self_00 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_00,NULL);
          uStack_28 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
          pVVar3 = SoundManager_TypeInfo;
          if (self_00 == NULL) goto LAB_06fb57f0;
          *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
          if (*(int *)&pVVar3->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
        }
        goto LAB_06fb5734;
      }
    }
    self->_footstepWalkTime = 0.0;
  }
LAB_06fb5734:
  fVar10 = self->_currentPhaseTime;
  fVar9 = PauseSystem__get_DeltaTime(NULL);
  self->_currentPhaseTime = fVar10 + fVar9;
  if (self->_waitBeforeCredits == false) {
    return;
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != NULL) {
    bVar4 = GameManager__HasQueuedIngamePopup(pVVar5,NULL);
    pVVar2 = GM_TypeInfo;
    if (bVar4) {
      return;
    }
    self->_waitBeforeCredits = false;
    pVVar5 = pVVar2->statics->Core;
    if (pVVar5 != NULL) {
      self_02 = pVVar5->MainUI;
      pVVar5->CanInterrupt = false;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI_ShowCredits__,NULL);
      if (self_02 != NULL) {
        MainGamePage__DoGenericBlackoutFade(self_02,true,500.0,self_01,false,NULL);
        return;
      }
    }
  }
LAB_06fb57f0:
  throw_null();
}
//@@ 06fb57f8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$IsCurrentPhaseComplete
bool Background_CitadelOfSkulls__IsCurrentPhaseComplete
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  int iVar1;
  bool bVar2;
  GameManager *pVVar3;
  CharacterController *pVVar4;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar5;
  void *extraout_x1;
  char cVar6;
  long lVar7;
  EnemyNagash *x;
  if ((bRam0000000008647d70 & 1) == 0) {
    bRam0000000008647d70 = 1;
    a1 = extraout_x1;
  }
  if (self->_failedRun != false) {
    return false;
  }
  iVar1 = self->CurrentPhase;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      bVar2 = Background_CitadelOfSkulls__HasPlayerReachedBossSpawnPos(self,a1);
      return bVar2;
    }
    if (iVar1 == 1) {
      if (self->IsStartingDialogueComplete == false) {
        return false;
      }
      x = self->_nagashEnemy;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar2) {
        return false;
      }
      if (self->_nagashEnemy != NULL) {
        cVar6 = self->_nagashEnemy->_introCameraSequenceFinished;
        goto LAB_06fb5940;
      }
    }
    else {
      if (iVar1 != 2) {
        return false;
      }
      if (self->_nagashEnemy != NULL) {
        if (self->_currentPhaseTime < self->_nagashEnemy->_phase1MinimumDurationSecs) {
          return false;
        }
        if (self->_skipPhase1WeaponRequirements != false) {
          return true;
        }
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((((pVVar3 != NULL) &&
             (pVVar4 = GameManager__get_Player(pVVar3,NULL),
             pVVar4 != NULL)) &&
            (pVVar4->_weaponsManager != NULL)) &&
           (((lVar7 = *(long *)(pVVar4->_weaponsManager + 0x28), lVar7 != 0 &&
             (pVVar3 = GM_TypeInfo->statics->Core,
             pVVar3 != NULL)) &&
            (self_00 = pVVar3->_playerOptions,
            self_00 != NULL)))) {
          iVar1 = *(int *)(lVar7 + 0x18);
          pVVar5 = PlayerOptions__get_Config(self_00,NULL);
          if (pVVar5 != NULL) {
            bVar2 = SBORROW4(iVar1,pVVar5->SelectedMaxWeapons);
            iVar1 = iVar1 - pVVar5->SelectedMaxWeapons;
            goto LAB_06fb58ec;
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 == 4) {
        cVar6 = self->_phaseThreeComplete;
      }
      else {
        if (iVar1 != 5) {
          return false;
        }
        if (self->_nagashEnemy == NULL) goto LAB_06fb59b4;
        cVar6 = self->_nagashEnemy->IsDead;
      }
LAB_06fb5940:
      return cVar6 != '\0';
    }
    if (self->_nagashEnemy != NULL) {
      iVar1 = self->_nagashEnemy->_handOfDustCounter;
      bVar2 = SBORROW4(iVar1,self->_maxHandsOfDust);
      iVar1 = iVar1 - self->_maxHandsOfDust;
LAB_06fb58ec:
      return iVar1 < 0 == bVar2;
    }
  }
LAB_06fb59b4:
  throw_null();
}
//@@ 06fb59b8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ProgressToNextPhase
void Background_CitadelOfSkulls__ProgressToNextPhase
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  int iVar1;
  iVar1 = self->CurrentPhase;
  self->_currentPhaseTime = 0.0;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      Background_CitadelOfSkulls__EnterPhaseZeroPlus(self,a1);
      return;
    }
    if (iVar1 == 1) {
      Background_CitadelOfSkulls__EnterPhaseOne(self,a1);
      return;
    }
    if (iVar1 == 2) {
      Background_CitadelOfSkulls__EnterPhaseTwo(self,a1);
      return;
    }
  }
  else {
    if (iVar1 == 3) {
      Background_CitadelOfSkulls__EnterPhaseThree(self,a1);
      return;
    }
    if (iVar1 == 4) {
      Background_CitadelOfSkulls__EnterPhaseFour(self,a1);
      return;
    }
    if (iVar1 == 5) {
      Background_CitadelOfSkulls__EnterPhaseFive(self,a1);
      return;
    }
  }
  return;
}
//@@ 06fb6f7c Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetFailedRun
void Background_CitadelOfSkulls__SetFailedRun
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  self->_failedRun = true;
  return;
}
//@@ 06fb42cc Wilson.Objects.Stages.Background_CitadelOfSkulls$$ShouldInstantVacuumGems
bool Background_CitadelOfSkulls__ShouldInstantVacuumGems
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  return self->CurrentPhase != 6;
}
//@@ 06fb47c4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseZero
void Background_CitadelOfSkulls__EnterPhaseZero
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar4;
  VampireSurvivors_EggManager *self_01;
  System_Action *self_02;
  void *pvVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar6;
  NumberTypes_EggFloat *self_03;
  MagnetZone *self_04;
  Objects_MapToken *pVVar7;
  UnityEngine_Transform *pUVar8;
  List_VampireSurvivors_App_Objects_MapToken *self_05;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  GameManager *pVVar9;
  long lVar10;
  ArcadeTransform *pAVar11;
  Array_VampireSurvivors_App_Objects_MapToken *pAVar12;
  Zenject_SignalBus *pZVar13;
  EnemyNagash *pWVar14;
  Objects_MapToken **ppVVar15;
  float fVar16;
  float value;
  UnityEngine_Vector3 UVar17;
  Unity_Mathematics_float2 UVar18;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  if ((bRam0000000008647d71 & 1) == 0) {
    bRam0000000008647d71 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  puStack_78 = NULL;
  lStack_70 = 0;
  self->CurrentPhase = 0;
  Background_CitadelOfSkulls__SetupNagashEnemy(self,a1);
  Background_CitadelOfSkulls__SetStageCustomWeaponOverrides(self,a1_00);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 != NULL) &&
      (self_00 = pVVar9->_playerOptions, self_00 != NULL))
     && (pVVar4 = PlayerOptions__get_Config(self_00,NULL),
        pVVar4 != NULL)) {
    if (pVVar4->SelectedGoldenEggs != false) {
      pVVar9 = GM_TypeInfo->statics->Core;
      if ((pVVar9 == NULL) ||
         (self_01 = pVVar9->_eggManager, self_01 == NULL))
      goto LAB_06fb4e10;
      EggManager__RemoveBonuses(self_01,NULL);
    }
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI_RemoveRelicsAndSealed__,NULL);
    TimerHelper__RegisterMillis
              (1500.0,self_02,NULL,false,false,NULL,0,NULL
              );
    pVVar9 = GM_TypeInfo->statics->Core;
    if (pVVar9 != NULL) {
      GameManager__RemoveTickerTimer(pVVar9,NULL);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b1 == '\0') {
        cRam00000000086474b1 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,NULL);
      pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar5,NULL);
      uStack_88 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_88,0.0,_MI_Nullable_float___ctor__);
      if (pvVar5 != NULL) {
        *(undefined8 *)((long)pvVar5 + 0x14) = uStack_88;
        SoundManager__PlayMusic(0x13f3,pvVar5,NULL);
        fVar16 = SoundManager__get_NormalMusicVolume(NULL);
        SoundManager__FadeMusic(fVar16,1000.0,NULL);
        pVVar9 = GM_TypeInfo->statics->Core;
        if (pVVar9 != NULL) {
          GameManager__SetAllPlayersWeaponsActive(pVVar9,false,NULL);
          pVVar9 = GM_TypeInfo->statics->Core;
          if ((pVVar9 != NULL) &&
             (pLVar6 = pVVar9->_mainCharacters,
             pLVar6 != NULL)) {
            List_object___GetEnumerator(pLVar6,_MI_List_CharacterController__GetEnumerator__);
            lStack_70 = lStack_90;
            puStack_78 = puStack_98;
            uStack_80 = uStack_a0;
            while (bVar3 = Enumerator_object___MoveNext
                                     ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__
                                     ), lVar2 = lStack_70, bVar3) {
              if (lStack_70 == 0) {
                throw_null();
              }
              if (*(long *)(lStack_70 + 0x300) == 0) {
                throw_null();
              }
              fVar16 = EggFloat__op_Implicit
                                 (*(NumberTypes_EggFloat **)
                                   (*(long *)(lStack_70 + 0x300) + 0x88),NULL);
              if (self->_nagashEnemy == NULL) {
                throw_null();
              }
              value = self->_nagashEnemy->_minimumPlayerAuraRadius;
              if (fVar16 < value) {
                lVar10 = *(long *)(lVar2 + 0x300);
                if (lVar10 == 0) {
                  throw_null();
                }
                self_03 = *(NumberTypes_EggFloat **)(lVar10 + 0x88);
                if (self_03 == NULL) {
                  throw_null();
                }
                EggFloat__SetValue(self_03,value,NULL);
                self_04 = *(MagnetZone **)(lVar2 + 0x300);
                if (self_04 == NULL) {
                  throw_null();
                }
                MagnetZone__RefreshSize(self_04,NULL);
              }
            }
            Enumerator_object___Dispose
                      ((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
            pVVar9 = GM_TypeInfo->statics->Core;
            if ((pVVar9 != NULL) &&
               (pLVar6 = pVVar9->_characters,
               pLVar6 != NULL)) {
              List_object___GetEnumerator(pLVar6,_MI_List_CharacterController__GetEnumerator__);
              lStack_70 = lStack_90;
              uStack_80 = 0;
              puStack_78 = &uStack_80;
              while (bVar3 = Enumerator_object___MoveNext
                                       ((int)&uStack_80,
                                        _MI_Enumerator_CharacterController__MoveNext__), bVar3) {
                if (lStack_70 == 0) {
                  throw_null();
                }
                *(undefined1 *)(lStack_70 + 0x428) = 1;
              }
              Enumerator_object___Dispose
                        ((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
              pVVar7 = (Objects_MapToken *)object_new(MapToken_TypeInfo);
              MapToken___ctor(pVVar7,NULL);
              if (pVVar7 != NULL) {
                pVVar7->texture = _STR__WS_Items_;
                pVVar7->frameName = _STR__Element_QuestionMark_;
                pWVar14 = self->_nagashEnemy;
                if ((pWVar14 != NULL) &&
                   (pUVar8 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar14,NULL),
                   pUVar8 != NULL)) {
                  UVar17 = Transform__get_position(pUVar8,NULL);
                  UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
                  if (pWVar14->body != NULL) {
                    pAVar11 = pWVar14->body->_transform;
                    if (pAVar11 == NULL) goto LAB_06fb4e10;
                    *(float *)(pAVar11 + 0x48) = UVar18.x;
                    *(float *)(pAVar11 + 0x4c) = UVar18.y;
                  }
                  pVVar7->x = UVar18.x;
                  pWVar14 = self->_nagashEnemy;
                  if ((pWVar14 != NULL) &&
                     (pUVar8 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar14,NULL),
                     pUVar8 != NULL)) {
                    UVar17 = Transform__get_position(pUVar8,NULL);
                    UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
                    if (pWVar14->body != NULL) {
                      pAVar11 = pWVar14->body->_transform;
                      if (pAVar11 == NULL) goto LAB_06fb4e10;
                      *(Unity_Mathematics_float2 *)(pAVar11 + 0x48) = UVar18;
                    }
                    pVVar7->y = UVar18.y;
                    ppVVar15 = &self->_mapToken;
                    *ppVVar15 = pVVar7;
                    lVar2 = _MI_List_MapToken__Add__;
                    pVVar9 = GM_TypeInfo->statics->Core;
                    if ((pVVar9 != NULL) &&
                       (self_05 = pVVar9->_mapTokens,
                       self_05 != NULL)) {
                      pAVar12 = self_05->_items;
                      pVVar7 = *ppVVar15;
                      self_05->_version = self_05->_version + 1;
                      if (pAVar12 != NULL) {
                        uVar1 = self_05->_size;
                        if (uVar1 < (uint)pAVar12->length) {
                          self_05->_size = uVar1 + 1;
                          pAVar12->items[(int)uVar1] = pVVar7;
                        }
                        else {
                          List_object___AddWithResize
                                    (self_05,pVVar7,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                        }
                        pZVar13 = self->_signalBus;
                        pvVar5 = (void *)object_new(
                                                  _Action_GameplaySignals_ReviveCharacterSignal__TypeInfo
                                                  );
                        Action_GameplaySignals_ReviveCharacterSignal____ctor
                                  (pvVar5,self,(int)_MI_OnReviveCharacter__,NULL);
                        if (pZVar13 != NULL) {
                          SignalBus__Subscribe_GameplaySignals_ReviveCharacterSignal_
                                    (pZVar13,pvVar5,
                                     _MI_Subscribe_GameplaySignals_ReviveCharacterSignal___);
                          pZVar13 = self->_signalBus;
                          pvVar5 = (void *)object_new(
                                                  _Action_GameplaySignals_WeaponAddedToCharacterSignal__TypeInfo
                                                  );
                          Action_GameplaySignals_WeaponAddedToCharacterSignal____ctor
                                    (pvVar5,self,(int)_MI_OnWeaponAddedToCharacter__,NULL);
                          if (pZVar13 != NULL) {
                            SignalBus__Subscribe_GameplaySignals_WeaponAddedToCharacterSignal_
                                      (pZVar13,pvVar5,
                                       _MI_Subscribe_GameplaySignals_WeaponAddedToCharacterSignal___
                                      );
                            Background_CitadelOfSkulls__SpawnCursor(self,a1_01);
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
LAB_06fb4e10:
  throw_null();
}
//@@ 06fb6f88 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetupNagashEnemy
void Background_CitadelOfSkulls__SetupNagashEnemy
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  UnityEngine_Vector2 spawnPos;
  Stage *self_00;
  UnityEngine_GameObject *self_01;
  EnemyNagash *pWVar1;
  GameManager *pVVar2;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (self_00 = pVVar2->_stage, self_00 != NULL)) &&
     (spawnPos.x = (self->_nagashSpawnPos).x, spawnPos.y = (self->_nagashSpawnPos).y,
     self_01 = Stage__SpawnEnemy(self_00,0x1843,spawnPos,NULL),
     self_01 != NULL)) {
    pWVar1 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_EnemyNagash___);
    self->_nagashEnemy = pWVar1;
    return;
  }
  throw_null();
}
//@@ 06fb7020 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetStageCustomWeaponOverrides
void Background_CitadelOfSkulls__SetStageCustomWeaponOverrides
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  uint uVar1;
  long lVar2;
  int key;
  int value;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  List_EnemyNagash_CustomWeaponOverride *self_02;
  LevelUpFactory *pVVar4;
  KeywordManager *self_03;
  List_int *self_04;
  void *extraout_x1;
  void *pvVar5;
  GameManager *pVVar6;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  if ((bRam0000000008647d73 & 1) == 0) {
    bRam0000000008647d73 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  self_01 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
  Dictionary_Int32Enum__Int32Enum____ctor(self_01,_MI_Dictionary_WeaponType__CharacterType___ctor__)
  ;
  if ((self->_nagashEnemy != NULL) &&
     (self_02 = self->_nagashEnemy->_weaponTableOverride,
     self_02 != NULL)) {
    List_EnemyNagash_CustomWeaponOverride___GetEnumerator
              (self_02,_MI_List_EnemyNagash_CustomWeaponOverride__GetEnumerator__);
    uStack_70 = uStack_88;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    while( true ) {
      bVar3 = Enumerator_EnemyNagash_CustomWeaponOverride___MoveNext
                        ((int)&uStack_80,_MI_Enumerator_EnemyNagash_CustomWeaponOverride__MoveNext__
                        );
      lVar2 = _MI_List_WeaponType__Add__;
      if (!bVar3) break;
      if (self_00 == NULL) {
LAB_06fb72ec:
        throw_null();
      }
      pvVar5 = self_00[2]._syncRoot;
      key = (int)uStack_70;
      value = uStack_70._4_4_;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar5 == NULL) goto LAB_06fb72ec;
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = (int)uStack_70;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,(int)uStack_70,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (self_01 == NULL) {
        throw_null();
      }
      Dictionary_Int32Enum__Int32Enum___Add
                (self_01,key,value,_MI_Dictionary_WeaponType__CharacterType__Add__);
    }
    Enumerator_EnemyNagash_CustomWeaponOverride___Dispose
              ((int)&uStack_80,_MI_Enumerator_EnemyNagash_CustomWeaponOverride__Dispose__);
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 != NULL) &&
       (pVVar4 = pVVar6->_levelUpFactory, pVVar4 != NULL
       )) {
      LevelUpFactory__ClearAllBanished(pVVar4,NULL);
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 != NULL) &&
         (pVVar4 = pVVar6->_levelUpFactory,
         pVVar4 != NULL)) {
        pVVar4->_forceDisableBanishing = true;
        LevelUpFactory__SetOverrideWeaponTable(pVVar4,self_00,NULL);
        pVVar6 = GM_TypeInfo->statics->Core;
        if ((pVVar6 != NULL) &&
           (self_03 = pVVar6->_keywordManager, self_03 != NULL)) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_03,self_01,NULL);
          self_04 = (List_int *)object_new(_List_WeaponType__TypeInfo);
          List_Int32Enum____ctor
                    ((System_Collections_Generic_List_T_ *)self_04,self_00,
                     _MI_List_WeaponType___ctor__);
          self->_overrideWeaponTypesCache = self_04;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb5c3c Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseZeroPlus
void Background_CitadelOfSkulls__EnterPhaseZeroPlus
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  SoundManager_c *pVVar1;
  undefined8 uVar2;
  bool bVar3;
  void *pvVar4;
  PhaserScene *pPVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  UnityEngine_Sprite *pUVar7;
  GameManager *pVVar8;
  UnityEngine_Transform *pUVar9;
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  System_Action *self_01;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  UnityEngine_Component *self_03;
  DG_Tweening_Tween *pDVar10;
  DG_Tweening_TweenCallback *self_04;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  long lVar11;
  Objects_MapToken **ppVVar12;
  long *plVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 value;
  UnityEngine_Rect UVar18;
  UnityEngine_Rect UVar19;
  long lStack_d0;
  Nullable_float NStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_98;
  if ((bRam0000000008647d74 & 1) == 0) {
    bRam0000000008647d74 = 1;
    a1 = extraout_x1;
  }
  uVar2 = _SoundConfig_TypeInfo;
  uStack_c0 = 0;
  uStack_b8 = 0;
  lStack_b0 = 0;
  self->CurrentPhase = 1;
  pvVar4 = (void *)object_new(uVar2,a1);
  SoundConfig___ctor(pvVar4,NULL);
  uStack_98 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_98,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (pvVar4 != NULL) {
    *(undefined8 *)((long)pvVar4 + 0x14) = uStack_98;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x18c8,pvVar4,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    fVar14 = SoundManager__get_NormalMusicVolume(NULL);
    NStack_c8.hasValue = false;
    NStack_c8._1_3_ = 0;
    NStack_c8.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_c8,fVar14,_MI_Nullable_float___ctor__);
    SoundManager__TransitionMusic(0x13fa,5.0,5.0,NStack_c8,NULL);
    pPVar5 = BackgroundManager__get_scene
                       ((Stages_BackgroundManager *)self,NULL);
    if ((((pPVar5 != NULL) && (pPVar5->_renderer != NULL)) &&
        (self->_nagashEnemy != NULL)) &&
       (pUVar6 = self->_nagashEnemy->_EnemyRenderer, pUVar6 != NULL)) {
      fVar14 = *(float *)(pPVar5->_renderer + 0x10);
      pUVar7 = SpriteRenderer__get_sprite(pUVar6,NULL);
      if (pUVar7 != NULL) {
        UVar18 = Sprite__get_rect(pUVar7,NULL);
        pVVar8 = GM_TypeInfo->statics->Core;
        if (((pVVar8 != NULL) &&
            (pPVar5 = GameManager__get_scene(pVVar8,NULL), pPVar5 != NULL)) &&
           (pPVar5->_renderer != NULL)) {
          UVar17 = VectorUtils__ToVector3
                             (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),NULL);
          if ((self->_nagashEnemy != NULL) &&
             (pUVar6 = self->_nagashEnemy->_EnemyRenderer,
             pUVar6 != NULL)) {
            fVar15 = (self->_nagashSpawnPos).y;
            pUVar7 = SpriteRenderer__get_sprite(pUVar6,NULL);
            if (pUVar7 != NULL) {
              UVar19 = Sprite__get_rect(pUVar7,NULL);
              if ((self->_nagashEnemy != NULL) &&
                 (pUVar9 = Component__get_transform
                                     ((UnityEngine_Component *)self->_nagashEnemy,NULL),
                 pUVar9 != NULL)) {
                fVar15 = fVar15 + UVar19.m_Height * -0.5 * 0.01;
                value.x = fVar14 * 0.5 + UVar18.m_Width * 0.01 + UVar17.x;
                value.z = UVar17.z + 0.0;
                value.y = fVar15;
                Transform__set_position(pUVar9,value,NULL);
                self->_nagashStartPositionY = fVar15;
                Background_CitadelOfSkulls__SetupIntroCamera(self,a1_00);
                Background_CitadelOfSkulls__RemoveCursor(self,a1_01);
                pVVar8 = GM_TypeInfo->statics->Core;
                if ((pVVar8 != NULL) &&
                   (self_00 = pVVar8->_mapTokens,
                   self_00 != NULL)) {
                  ppVVar12 = &self->_mapToken;
                  List_object___Remove(self_00,*ppVVar12,_MI_List_MapToken__Remove__);
                  *ppVVar12 = NULL;
                  self_01 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_01,self,(int)_MI_StartPhaseZeroPlusIntroSequence__,NULL)
                  ;
                  TimerHelper__RegisterMillis
                            (1500.0,self_01,NULL,false,false,NULL
                             ,0,NULL);
                  if (self->_signalBus != NULL) {
                    SignalBus__Fire_UISignals_HideAllCursorsSignal_
                              (self->_signalBus,_MI_Fire_UISignals_HideAllCursorsSignal___);
                    pVVar8 = GM_TypeInfo->statics->Core;
                    if ((pVVar8 != NULL) &&
                       (self_02 = pVVar8->_mainCharacters,
                       self_02 !=
                       NULL)) {
                      List_object___GetEnumerator
                                (self_02,_MI_List_CharacterController__GetEnumerator__);
                      lStack_b0 = lStack_d0;
                      while( true ) {
                        bVar3 = Enumerator_object___MoveNext
                                          ((int)&uStack_c0,
                                           _MI_Enumerator_CharacterController__MoveNext__);
                        if (!bVar3) {
                          Enumerator_object___Dispose
                                    ((int)&uStack_c0,_MI_Enumerator_CharacterController__Dispose__);
                          return;
                        }
                        pvVar4 = (void *)object_new(___c__DisplayClass87_0_TypeInfo);
                        Object___ctor(pvVar4,NULL);
                        if (pvVar4 == NULL) {
                          throw_null();
                        }
                        plVar13 = (long *)((long)pvVar4 + 0x10);
                        *plVar13 = lStack_b0;
                        lVar11 = *plVar13;
                        if (lVar11 == 0) {
                          throw_null();
                        }
                        *(undefined1 *)(lVar11 + 0x2f8) = 1;
                        if (*(BaseSpriteAnimation **)(lVar11 + 200) ==
                            NULL) break;
                        BaseSpriteAnimation__SetAnimation
                                  (*(BaseSpriteAnimation **)(lVar11 + 200)
                                   ,_STR__walk_,NULL);
                        self_03 = (UnityEngine_Component *)*plVar13;
                        if (self_03 == NULL) {
                          throw_null();
                        }
                        *(undefined1 *)&self_03[0x2b].m_CachedPtr.m_value = 1;
                        fVar14 = (self->_nagashSpawnPos).x;
                        fVar15 = (self->_nagashSpawnPos).y;
                        fVar16 = (self->_nagashSpawnPos).z;
                        pUVar9 = Component__get_transform(self_03,NULL);
                        if (pUVar9 == NULL) {
                          throw_null();
                        }
                        UVar17 = Transform__get_position(pUVar9,NULL);
                        if (cRam000000000862f4d2 == '\0') {
                          cRam000000000862f4d2 = '\x01';
                        }
                        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                        }
                        fVar14 = fVar14 - UVar17.x;
                        fVar15 = fVar15 - UVar17.y;
                        fVar16 = fVar16 - UVar17.z;
                        fVar15 = SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15);
                        if (fVar15 <= 1e-05) {
                          if (cRam000000000862ed10 == '\0') {
                            cRam000000000862ed10 = '\x01';
                          }
                          fVar14 = **(float **)(_Vector3_TypeInfo + 0xb8);
                        }
                        else {
                          fVar14 = fVar14 / fVar15;
                        }
                        if ((ArcadeSprite *)*plVar13 == NULL) {
                          throw_null();
                        }
                        ArcadeSprite__setFlipX((ArcadeSprite *)*plVar13,fVar14 < 0.0,NULL);
                        if (*plVar13 == 0) {
                          throw_null();
                        }
                        pDVar10 = ShortcutExtensions__DOMove
                                            (*(UnityEngine_Transform **)(*plVar13 + 0xb0),
                                             self->_nagashSpawnPos,1.0,false,NULL);
                        pDVar10 = TweenExtensions__SetGameId(pDVar10,NULL);
                        self_04 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor
                                  (self_04,pvVar4,
                                   (int)_MI___c__DisplayClass87_0__EnterPhaseZeroPlus_b__0__,
                                   NULL);
                        TweenSettingsExtensions__OnComplete_object_
                                  (pDVar10,self_04,_MI_OnComplete_Tween___);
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
  throw_null();
}
//@@ 06fb62f8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseOne
void Background_CitadelOfSkulls__EnterPhaseOne
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  System_Action_c *pSVar1;
  bool bVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  void *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  System_Action *self_02;
  Zenject_SignalBus *self_03;
  float value;
  Nullable_float NStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  self->CurrentPhase = 2;
  if (self->_nagashEnemy != NULL) {
    EnemyNagash__EnterPhaseOne(self->_nagashEnemy,NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != NULL) {
      GameManager__SetPlayerWorldBoundCollision(pVVar3,true,NULL);
      pVVar3 = GM_TypeInfo->statics->Core;
      if (pVVar3 != NULL) {
        GameManager__ResumeTickerTimer(pVVar3,NULL);
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((pVVar3 != NULL) &&
           (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
          Stage__StartTimers(pVVar4,NULL);
          pVVar3 = GM_TypeInfo->statics->Core;
          if (pVVar3 != NULL) {
            pVVar4 = pVVar3->_stage;
            if (cRam00000000086460f2 == '\0') {
              cRam00000000086460f2 = '\x01';
            }
            if (pVVar4 != NULL) {
              Stage__SetOverrideDestructibleSpawnDirection
                        (pVVar4,true,
                         *(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20),
                         NULL);
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              }
              value = SoundManager__get_NormalMusicVolume(NULL);
              NStack_70.hasValue = false;
              NStack_70._1_3_ = 0;
              NStack_70.value = 0.0;
              Nullable_float____ctor((Nullable_float)&NStack_70,value,_MI_Nullable_float___ctor__);
              SoundManager__TransitionMusic(0x13f4,5.0,5.0,NStack_70,NULL);
              self_00 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_00,NULL);
              uStack_60 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_60,1.0,_MI_Nullable_float___ctor__);
              if (self_00 != NULL) {
                *(undefined8 *)((long)self_00 + 0x14) = uStack_60;
                SoundManager__PlaySound
                          (0x18c9,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                           NULL);
                pVVar3 = GM_TypeInfo->statics->Core;
                if (pVVar3 != NULL) {
                  GameManager__SetAllPlayersWeaponsActive(pVVar3,true,NULL);
                  pVVar3 = GM_TypeInfo->statics->Core;
                  if ((pVVar3 != NULL) &&
                     (self_01 = pVVar3->_mainCharacters,
                     self_01 != NULL)
                     ) {
                    List_object___GetEnumerator
                              (self_01,_MI_List_CharacterController__GetEnumerator__);
                    NStack_70.hasValue = false;
                    NStack_70._1_3_ = 0;
                    NStack_70.value = 0.0;
                    puStack_68 = &uStack_58;
                    while( true ) {
                      bVar2 = Enumerator_object___MoveNext
                                        ((int)&uStack_58,
                                         _MI_Enumerator_CharacterController__MoveNext__);
                      if (!bVar2) break;
                      if (lStack_48 == 0) {
                        throw_null();
                      }
                      *(undefined1 *)(lStack_48 + 0x418) = 0;
                    }
                    Enumerator_object___Dispose
                              ((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
                    pSVar1 = Action_TypeInfo;
                    self_03 = self->_signalBus;
                    self->_skipPhase1WeaponRequirements = false;
                    self_02 = (System_Action *)object_new(pSVar1);
                    Action___ctor(self_02,self,(int)_MI_OnCharacterLevelUpCompleted__,NULL);
                    if (self_03 != NULL) {
                      SignalBus__Subscribe_GameplaySignals_LevelUpCompletedSignal_
                                (self_03,self_02,
                                 _MI_Subscribe_GameplaySignals_LevelUpCompletedSignal___);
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
  throw_null();
}
//@@ 06fb6684 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseTwo
void Background_CitadelOfSkulls__EnterPhaseTwo
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  GM_c *pVVar1;
  CharacterController *pVVar2;
  bool bVar3;
  System_Action *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  GameManager *pVVar4;
  Zenject_SignalBus *self_02;
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  if ((bRam0000000008647d76 & 1) == 0) {
    bRam0000000008647d76 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  self->CurrentPhase = 3;
  Background_CitadelOfSkulls__DespawnBossSpawnProp(self,a1);
  self_02 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_OnCharacterLevelUpCompleted__,NULL);
  if (self_02 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal_
              (self_02,self_00,_MI_TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal___);
    pVVar1 = GM_TypeInfo;
    self->_maxHandsOfDust = 0;
    pVVar4 = pVVar1->statics->Core;
    if ((pVVar4 != NULL) &&
       (self_01 = pVVar4->_characters,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
        pVVar2 = pVStack_38;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__)
          ;
          return;
        }
        if (pVStack_38 == NULL) break;
        bVar3 = CharacterController__get_IsProxyFollower(pVStack_38,NULL);
        if ((bVar3) && (pVVar2->_isDead == false)) {
          self->_maxHandsOfDust = self->_maxHandsOfDust + 1;
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 06fb6880 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseThree
void Background_CitadelOfSkulls__EnterPhaseThree
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  self->CurrentPhase = 4;
  if (self->_nagashEnemy != NULL) {
    EnemyNagash__EnterPhaseThree(self->_nagashEnemy,NULL);
    return;
  }
  throw_null();
}
//@@ 06fb68a4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseFour
void Background_CitadelOfSkulls__EnterPhaseFour
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  SoundManager_c *pVVar1;
  ArcadeSprite *self_00;
  bool bVar2;
  void *pvVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  UnityEngine_Transform *self_01;
  PhaserScene *pPVar5;
  CharacterController *self_02;
  System_Action *pSVar6;
  TimerSystem_Timer *pVVar7;
  void *extraout_x1;
  GameManager *pVVar8;
  ArcanaManager *pVVar9;
  Zenject_SignalBus *self_03;
  undefined8 *puVar10;
  float fVar11;
  UnityEngine_Vector3 value;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  ArcadeSprite *pAStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  ArcadeSprite *pAStack_80;
  Nullable_float NStack_68;
  if ((bRam0000000008647d77 & 1) == 0) {
    bRam0000000008647d77 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = SoundManager_TypeInfo;
  self->CurrentPhase = 5;
  puStack_88 = NULL;
  uStack_90 = 0;
  pAStack_80 = NULL;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  fVar11 = SoundManager__get_NormalMusicVolume(NULL);
  NStack_68.hasValue = false;
  NStack_68._1_3_ = 0;
  NStack_68.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_68,fVar11,_MI_Nullable_float___ctor__);
  SoundManager__TransitionMusic(0x13f5,5.0,5.0,NStack_68,NULL);
  pVVar8 = GM_TypeInfo->statics->Core;
  if ((pVVar8 != NULL) &&
     (pVVar9 = pVVar8->_arcanaManager, pVVar9 != NULL)) {
    pVVar9->XpMultiplier = 0.0;
    self_03 = self->_signalBus;
    pvVar3 = (void *)object_new(_Action_GameplaySignals_ReviveCharacterSignal__TypeInfo);
    Action_GameplaySignals_ReviveCharacterSignal____ctor
              (pvVar3,self,(int)_MI_OnReviveCharacter__,NULL);
    if (self_03 != NULL) {
      SignalBus__TryUnsubscribe_GameplaySignals_ReviveCharacterSignal_
                (self_03,pvVar3,_MI_TryUnsubscribe_GameplaySignals_ReviveCharacterSignal___);
      pVVar8 = GM_TypeInfo->statics->Core;
      if ((pVVar8 != NULL) &&
         (pLVar4 = pVVar8->_mainCharacters,
         pLVar4 != NULL)) {
        List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
        pAStack_80 = pAStack_98;
        puStack_88 = puStack_a0;
        uStack_90 = uStack_a8;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__),
              bVar2) {
          pvVar3 = (void *)object_new(___c__DisplayClass91_0_TypeInfo);
          Object___ctor(pvVar3,NULL);
          if (pvVar3 == NULL) {
            throw_null();
          }
          puVar10 = (undefined8 *)((long)pvVar3 + 0x10);
          *puVar10 = pAStack_80;
          if ((UnityEngine_Component *)*puVar10 == NULL) {
            throw_null();
          }
          self_01 = Component__get_transform((UnityEngine_Component *)*puVar10,NULL);
          pVVar8 = GM_TypeInfo->statics->Core;
          if (pVVar8 == NULL) {
            throw_null();
          }
          pPVar5 = GameManager__get_scene(pVVar8,NULL);
          if (pPVar5 == NULL) {
            throw_null();
          }
          if (pPVar5->_renderer == NULL) {
            throw_null();
          }
          value = VectorUtils__ToVector3
                            (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),NULL);
          if (self_01 == NULL) {
            throw_null();
          }
          Transform__set_position(self_01,value,NULL);
          if ((CharacterController *)*puVar10 ==
              NULL) {
            throw_null();
          }
          CharacterController__ForceSetIsFlipped
                    ((CharacterController *)*puVar10,false,
                     NULL);
          self_02 = (CharacterController *)*puVar10;
          if (self_02 == NULL) {
            throw_null();
          }
          if (self_02->_isInvul == false) {
            CharacterController__SetInvulForMilliSeconds(self_02,1000.0,NULL);
          }
          pSVar6 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar6,pvVar3,(int)_MI___c__DisplayClass91_0__EnterPhaseFour_b__0__,
                        NULL);
          TimerHelper__RegisterMillis
                    (1000.0,pSVar6,NULL,false,false,NULL,0,
                     NULL);
        }
        Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
        pVVar8 = GM_TypeInfo->statics->Core;
        if (pVVar8 != NULL) {
          GameManager__SetAllPlayersWeaponsActive(pVVar8,false,NULL);
          pVVar8 = GM_TypeInfo->statics->Core;
          if ((pVVar8 != NULL) &&
             (pLVar4 = pVVar8->_characters,
             pLVar4 != NULL)) {
            List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
            pAStack_80 = pAStack_98;
            uStack_90 = 0;
            puStack_88 = &uStack_90;
            while( true ) {
              bVar2 = Enumerator_object___MoveNext
                                ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
              self_00 = pAStack_80;
              pvVar3 = _MI_Nullable_float___ctor__;
              if (!bVar2) break;
              if (pAStack_80 == NULL) {
                throw_null();
              }
              *(undefined1 *)&pAStack_80[10]._cachedTrans = 1;
              NStack_68.hasValue = false;
              NStack_68._1_3_ = 0;
              NStack_68.value = 0.0;
              Nullable_float____ctor((Nullable_float)&NStack_68,0.0,pvVar3);
              ArcadeSprite__setVelocity(self_00,0.0,NStack_68,NULL);
              if (*(BaseSpriteAnimation **)&self_00[2].field_0x8 ==
                  NULL) {
                throw_null();
              }
              BaseSpriteAnimation__Pause
                        (*(BaseSpriteAnimation **)&self_00[2].field_0x8,
                         NULL);
              (*self_00->klass[2].vt_ArcadeColliderType_get_gameObject)
                        (self_00,self_00->klass[2].mi_ArcadeColliderType_get_gameObject);
              (**(code **)&self_00->klass[2].field_0x58)
                        (self_00,0,0,1,*(undefined8 *)&self_00->klass[2].field_0x60);
            }
            Enumerator_object___Dispose
                      ((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
            if (self->_nagashEnemy != NULL) {
              EnemyNagash__EnterPhaseFour(self->_nagashEnemy,NULL);
              if (self->_nagashEnemy != NULL) {
                fVar11 = self->_nagashEnemy->_enterPhase4Delay;
                pSVar6 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar6,self,(int)_MI_StartPhaseFourCinematicSequence__,NULL);
                pVVar7 = TimerHelper__RegisterMillis
                                   (fVar11,pSVar6,NULL,false,false,
                                    NULL,0,NULL);
                self->_phase4SequenceTimer = pVVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb6e88 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseFive
void Background_CitadelOfSkulls__EnterPhaseFive
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  void *a1_00;
  GameManager *pVVar1;
  Stage *pVVar2;
  float value;
  Nullable_float NStack_28;
  self->CurrentPhase = 6;
  if (self->_nagashEnemy != NULL) {
    EnemyController__RestoreTint
              ((EnemyController *)self->_nagashEnemy,NULL
              );
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    value = SoundManager__get_NormalMusicVolume(NULL);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,value,_MI_Nullable_float___ctor__);
    SoundManager__TransitionMusic(0x13f9,5.0,5.0,NStack_28,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 != NULL) &&
       (pVVar2 = pVVar1->_stage, pVVar2 != NULL)) {
      pVVar2->ForceLevelUpAlwaysCoin = true;
      Background_CitadelOfSkulls__StartPhaseFiveCinematicSequence(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 06fb7428 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetupIntroCamera
void Background_CitadelOfSkulls__SetupIntroCamera
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *pUVar2;
  GameManager *self_00;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  void *extraout_x1;
  UnityEngine_Transform **ppUVar4;
  UnityEngine_Transform **ppUVar5;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 value;
  if ((bRam0000000008647d79 & 1) == 0) {
    bRam0000000008647d79 = 1;
    a1 = extraout_x1;
  }
  pUVar1 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo,a1);
  GameObject___ctor(pUVar1,_STR__Intro_CameraTarget_,NULL);
  if (pUVar1 != NULL) {
    pUVar2 = GameObject__get_transform(pUVar1,NULL);
    ppUVar5 = &self->_cameraAnchorIntro;
    *ppUVar5 = pUVar2;
    if (*ppUVar5 != NULL) {
      Transform__set_position(*ppUVar5,self->_nagashSpawnPos,NULL);
      pUVar1 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
      GameObject___ctor(pUVar1,_STR__Nagash_CameraTarget_,NULL);
      if (pUVar1 != NULL) {
        pUVar2 = GameObject__get_transform(pUVar1,NULL);
        ppUVar4 = &self->_cameraAnchorNagash;
        *ppUVar4 = pUVar2;
        if (self->_nagashEnemy != NULL) {
          self_01 = *ppUVar4;
          pUVar2 = Component__get_transform((UnityEngine_Component *)self->_nagashEnemy,NULL)
          ;
          if ((pUVar2 != NULL) &&
             (value = Transform__get_position(pUVar2,NULL),
             self_01 != NULL)) {
            Transform__set_position(self_01,value,NULL);
            self_00 = GM_TypeInfo->statics->Core;
            if (self_00 != NULL) {
              GameManager__RemoveAllPlayersAsCameraTargets(self_00,1.0,NULL);
              if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
              }
              pCVar3 = ProCamera2D__get_Instance(NULL);
              if (pCVar3 != NULL) {
                ProCamera2D__AddCameraTarget
                          (pCVar3,*ppUVar5,1.0,1.0,1.0,(UnityEngine_Vector2)0x0,NULL);
                pCVar3 = ProCamera2D__get_Instance(NULL);
                if (pCVar3 != NULL) {
                  ProCamera2D__AddCameraTarget
                            (pCVar3,*ppUVar4,0.0,0.0,0.0,(UnityEngine_Vector2)0x0,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb7944 Wilson.Objects.Stages.Background_CitadelOfSkulls$$StartPhaseZeroPlusIntroSequence
void Background_CitadelOfSkulls__StartPhaseZeroPlusIntroSequence
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  UnityEngine_Transform *p;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar1;
  EnemyNagash *pWVar2;
  void *extraout_x1;
  UnityEngine_Transform *self_00;
  if ((bRam0000000008647d7a & 1) == 0) {
    bRam0000000008647d7a = 1;
    a1 = extraout_x1;
  }
  Background_CitadelOfSkulls__UpdateSideScrollingCameraPos(self,a1);
  if (self->_nagashEnemy != NULL) {
    self_00 = self->_cameraAnchorNagash;
    p = Component__get_transform((UnityEngine_Component *)self->_nagashEnemy,NULL);
    if (self_00 != NULL) {
      Transform__SetParent(self_00,p,NULL);
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      }
      pCVar1 = ProCamera2D__get_Instance(NULL);
      if (pCVar1 != NULL) {
        ProCamera2D__RemoveCameraTarget(pCVar1,self->_cameraAnchorIntro,1.0,NULL);
        pCVar1 = ProCamera2D__get_Instance(NULL);
        if (pCVar1 != NULL) {
          ProCamera2D__AdjustCameraTargetInfluence
                    (pCVar1,self->_cameraAnchorNagash,1.0,1.0,1.0,NULL);
          if (self->_nagashEnemy != NULL) {
            EnemyNagash__EnterPhaseZeroPlus(self->_nagashEnemy,NULL);
            pWVar2 = self->_nagashEnemy;
            if (pWVar2 != NULL) {
              (*pWVar2->klass->vt_StartIntroSequence)(pWVar2,pWVar2->klass->mi_StartIntroSequence);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb7c5c Wilson.Objects.Stages.Background_CitadelOfSkulls$$StartPhaseFourCinematicSequence
void Background_CitadelOfSkulls__StartPhaseFourCinematicSequence
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  void *self_00;
  void *pvVar3;
  List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *self_01;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  System_Action *pSVar4;
  TimerSystem_Timer *pVVar5;
  void *extraout_x1;
  GameManager *pVVar6;
  long lVar7;
  long lVar8;
  EnemyNagash *pWVar9;
  int iVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  long lStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  if ((bRam0000000008647d7b & 1) == 0) {
    init_metadata(&MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__
                 );
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                 );
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Current__
                 );
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__
                 );
    bRam0000000008647d7b = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_d0 = 0;
  puStack_c8 = NULL;
  lStack_c0 = 0;
  puStack_98 = NULL;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  iStack_90 = 0;
  uStack_8c = 0;
  self_00 = (void *)object_new(___c__DisplayClass95_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  uStack_f0 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    pvVar3 = (void *)object_new(
                               _List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__TypeInfo
                               );
    List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig____ctor
              (pvVar3,_MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___ctor__);
    plVar11 = (long *)((long)self_00 + 0x20);
    *plVar11 = (long)pvVar3;
    uStack_f0 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
    if ((self->_nagashEnemy != NULL) &&
       (self_01 = self->_nagashEnemy->_blacktalonSpawns,
       uStack_f0 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0),
       self_01 != NULL)) {
      List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___GetEnumerator
                (self_01,
                 _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__)
      ;
      puStack_98 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
      uStack_a0 = CONCAT44(uStack_f4,iStack_f8);
      uStack_88 = (undefined4)uStack_e0;
      uStack_84 = (undefined4)((ulong)uStack_e0 >> 0x20);
      iStack_90 = iStack_e8;
      uStack_8c = uStack_e4;
      uStack_80 = (undefined4)uStack_d8;
      uStack_7c = (undefined4)((ulong)uStack_d8 >> 0x20);
      uStack_f0 = puStack_98;
LAB_06fb7e4c:
      bVar2 = Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___MoveNext
                        ((int)&uStack_a0,
                         _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                        );
      iVar10 = iStack_90;
      if (bVar2) {
        uStack_a8 = CONCAT44(uStack_80,uStack_84);
        uStack_b0 = CONCAT44(uStack_88,uStack_8c);
        pVVar6 = GM_TypeInfo->statics->Core;
        if (pVVar6 == NULL) {
          throw_null();
        }
        self_02 = pVVar6->_mainCharacters;
        if (self_02 == NULL) {
          throw_null();
        }
        List_object___GetEnumerator(self_02,_MI_List_CharacterController__GetEnumerator__);
        puStack_c8 = uStack_f0;
        uStack_d0 = CONCAT44(uStack_f4,iStack_f8);
        lStack_c0 = CONCAT44(uStack_e4,iStack_e8);
        iStack_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = &uStack_d0;
        do {
          bVar2 = Enumerator_object___MoveNext
                            ((int)&uStack_d0,_MI_Enumerator_CharacterController__MoveNext__);
          if (!bVar2) break;
          if (lStack_c0 == 0) {
            throw_null();
          }
        } while (*(int *)(lStack_c0 + 300) != iVar10);
        Enumerator_object___Dispose((int)&uStack_d0,_MI_Enumerator_CharacterController__Dispose__);
        lVar8 = _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Add__;
        if (!bVar2) {
          pvVar3 = (void *)*plVar11;
          if (pvVar3 != NULL) {
            lVar7 = *(long *)((long)pvVar3 + 0x10);
            *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)((long)pvVar3 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                lVar7 = lVar7 + (long)(int)uVar1 * 0x14;
                *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
                *(int *)(lVar7 + 0x20) = iVar10;
                *(undefined8 *)(lVar7 + 0x2c) = uStack_a8;
                *(undefined8 *)(lVar7 + 0x24) = uStack_b0;
              }
              else {
                iStack_f8 = iVar10;
                uStack_f0._4_4_ = (undefined4)uStack_a8;
                iStack_e8 = (int)((ulong)uStack_a8 >> 0x20);
                uStack_f4 = (undefined4)uStack_b0;
                uStack_f0._0_4_ = (undefined4)((ulong)uStack_b0 >> 0x20);
                List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___AddWithResize
                          (pvVar3,(int)&iStack_f8,
                           *(void **)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_06fb7e4c;
            }
          }
          throw_null();
        }
        goto LAB_06fb7e4c;
      }
      Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___Dispose
                ((int)&uStack_a0,
                 _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__)
      ;
      lVar8 = *plVar11;
      if (lVar8 != 0) {
        iVar10 = 0;
        *(float *)((long)self_00 + 0x10) = 6.2831855 / (float)*(int *)(lVar8 + 0x18);
        do {
          if (*(int *)(lVar8 + 0x18) <= iVar10) {
            pVVar5 = self->_phase4SequenceTimer;
            if (pVVar5 != NULL) {
              Timer__Cancel(pVVar5,NULL);
            }
            pWVar9 = self->_nagashEnemy;
            if (pWVar9 != NULL) {
              fVar12 = pWVar9->_perBlacktalonInterval;
              fVar13 = pWVar9->_postBlacktalonsDelay;
              pSVar4 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar4,self,(int)_MI_EndPhaseFourCinematicSequence__,NULL);
              pVVar5 = TimerHelper__RegisterMillis
                                 (fVar12 * (float)iVar10 + fVar13,pSVar4,NULL,false,false,
                                  NULL,0,NULL);
              self->_phase4SequenceTimer = pVVar5;
              return;
            }
            break;
          }
          pvVar3 = (void *)object_new(___c__DisplayClass95_1_TypeInfo);
          Object___ctor(pvVar3,NULL);
          if (pvVar3 == NULL) break;
          *(undefined8 *)((long)pvVar3 + 0x18) = self_00;
          *(int *)((long)pvVar3 + 0x10) = iVar10;
          if (self->_nagashEnemy == NULL) break;
          fVar12 = self->_nagashEnemy->_perBlacktalonInterval;
          pSVar4 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar4,pvVar3,
                        (int)_MI___c__DisplayClass95_1__StartPhaseFourCinematicSequence_b__0__,
                        NULL);
          TimerHelper__RegisterMillis
                    (fVar12 * (float)iVar10,pSVar4,NULL,false,false,
                     NULL,0,NULL);
          lVar8 = *plVar11;
          iVar10 = iVar10 + 1;
        } while (lVar8 != 0);
      }
    }
  }
  throw_null();
}
//@@ 06fb8224 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EndPhaseFourCinematicSequence
void Background_CitadelOfSkulls__EndPhaseFourCinematicSequence
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  TimerSystem_Timer *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  void *self_00;
  System_Action *self_01;
  GameManager *pVVar5;
  ArcanaManager *pVVar6;
  Stage *self_02;
  float duration;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  CharacterController *pVStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  CharacterController *pVStack_80;
  puStack_88 = NULL;
  pVVar3 = self->_phase4SequenceTimer;
  uStack_90 = 0;
  pVStack_80 = NULL;
  if (pVVar3 != NULL) {
    Timer__Cancel(pVVar3,NULL);
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != NULL) &&
     (pLVar4 = pVVar5->_characters,
     pLVar4 != NULL)) {
    List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
    pVStack_80 = pVStack_98;
    puStack_88 = puStack_a0;
    uStack_90 = uStack_a8;
    uStack_a8 = 0;
    puStack_a0 = &uStack_90;
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar2) break;
      if (pVStack_80 == NULL) {
        throw_null();
      }
      pVStack_80->ForceCinematicMovementDisabled = false;
      if (pVStack_80->_spriteAnimation == NULL) {
        throw_null();
      }
      BaseSpriteAnimation__Resume
                ((BaseSpriteAnimation *)pVStack_80->_spriteAnimation,
                 NULL);
    }
    Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 != NULL) {
      GameManager__SetAllPlayersWeaponsActive(pVVar5,true,NULL);
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != NULL) &&
         (pLVar4 = pVVar5->_mainCharacters,
         pLVar4 != NULL)) {
        List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
        pVStack_80 = pVStack_98;
        puStack_88 = puStack_a0;
        uStack_90 = uStack_a8;
        uStack_a8 = 0;
        puStack_a0 = &uStack_90;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__),
              bVar2) {
          if (pVStack_80 == NULL) {
            throw_null();
          }
          CharacterController__SetPermanentInvulnerability(pVStack_80,false,NULL);
        }
        Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,NULL);
        uStack_a8 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_a8,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (self_00 != NULL) {
          *(undefined8 *)((long)self_00 + 0x14) = uStack_a8;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x18c7,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          if (self->_nagashEnemy != NULL) {
            EnemyNagash__EnablePhaseFourActions(self->_nagashEnemy,NULL);
            pVVar5 = GM_TypeInfo->statics->Core;
            if (pVVar5 != NULL) {
              self_02 = pVVar5->_stage;
              if (cRam000000000862f645 == '\0') {
                cRam000000000862f645 = '\x01';
              }
              if (self_02 != NULL) {
                Stage__SetOverrideDestructibleSpawnDirection
                          (self_02,true,
                           *(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28),
                           NULL);
                pVVar5 = GM_TypeInfo->statics->Core;
                if ((pVVar5 != NULL) &&
                   (pVVar6 = pVVar5->_arcanaManager,
                   pVVar6 != NULL)) {
                  pVVar6->XpMultiplier = 1.0;
                  if (self->_nagashEnemy != NULL) {
                    duration = self->_nagashEnemy->_extraBackupDelay;
                    self_01 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_01,self,(int)_MI_PhaseFourExtraBackupSequence__,NULL);
                    pVVar3 = TimerHelper__RegisterMillis
                                       (duration,self_01,NULL,false,false,
                                        NULL,0,NULL);
                    self->_phase4SequenceTimer = pVVar3;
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
  throw_null();
}
//@@ 06fb867c Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFourExtraBackupSequence
void Background_CitadelOfSkulls__PhaseFourExtraBackupSequence
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  GM_c *pVVar1;
  undefined8 uVar2;
  bool bVar3;
  void *self_00;
  GameManager *pVVar4;
  PhaserScene *pPVar5;
  List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *self_01;
  void *self_02;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_03;
  System_Action *self_04;
  void *extraout_x1;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_64;
  if ((bRam0000000008647d7d & 1) == 0) {
    init_metadata(&MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__
                 );
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                 );
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Current__
                 );
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__
                 );
    bRam0000000008647d7d = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  lStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  lStack_90 = 0;
  self_00 = (void *)object_new(___c__DisplayClass97_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x20) = self;
    pVVar4 = GM_TypeInfo->statics->Core;
    if (((pVVar4 != NULL) &&
        (pPVar5 = GameManager__get_scene(pVVar4,NULL), pPVar5 != NULL)) &&
       (pPVar5->_renderer != NULL)) {
      UVar7 = VectorUtils__ToVector2
                        (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),NULL);
      *(float *)((long)self_00 + 0x10) = UVar7.x;
      *(float *)((long)self_00 + 0x14) = UVar7.y;
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 != NULL) &&
          (pPVar5 = GameManager__get_scene(pVVar4,NULL), pVVar1 = GM_TypeInfo,
          pPVar5 != NULL)) && (pPVar5->_renderer != NULL)) {
        *(float *)((long)self_00 + 0x10) =
             UVar7.x - (*(float *)(pPVar5->_renderer + 0x10) * 0.5 + -0.5);
        pVVar4 = pVVar1->statics->Core;
        if (((pVVar4 != NULL) &&
            (pPVar5 = GameManager__get_scene(pVVar4,NULL), pPVar5 != NULL)) &&
           (pPVar5->_renderer != NULL)) {
          *(float *)((long)self_00 + 0x18) = *(float *)(pPVar5->_renderer + 0x14) * 0.4;
          if ((self->_nagashEnemy != NULL) &&
             (self_01 = self->_nagashEnemy->_otherCharacterSpawns,
             self_01 != NULL)) {
            List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___GetEnumerator
                      (self_01,
                       _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__
                      );
            iStack_64 = 0;
            uStack_88 = uStack_d0;
            lStack_90 = lStack_d8;
            uStack_80 = uStack_c8;
            do {
              uVar2 = uStack_e8;
              bVar3 = Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___MoveNext
                                ((int)&uStack_a0,
                                 _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                                );
              if (!bVar3) {
                Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___Dispose
                          ((int)&uStack_a0,
                           _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__
                          );
                return;
              }
              self_02 = (void *)object_new(___c__DisplayClass97_1_TypeInfo);
              Object___ctor(self_02,NULL);
              if (self_02 == NULL) {
                throw_null();
              }
              *(undefined8 *)((long)self_02 + 0x28) = self_00;
              *(undefined4 *)((long)self_02 + 0x20) = (undefined4)uStack_80;
              pVVar1 = GM_TypeInfo;
              *(undefined8 *)((long)self_02 + 0x18) = uStack_88;
              *(long *)((long)self_02 + 0x10) = lStack_90;
              pVVar4 = pVVar1->statics->Core;
              if (pVVar4 == NULL) {
                throw_null();
              }
              self_03 = pVVar4->_mainCharacters;
              if (self_03 == NULL) {
                throw_null();
              }
              List_object___GetEnumerator(self_03,_MI_List_CharacterController__GetEnumerator__);
              uStack_e8 = 0;
              puStack_b8 = puStack_e0;
              uStack_c0 = uVar2;
              lStack_b0 = lStack_d8;
              do {
                bVar3 = Enumerator_object___MoveNext
                                  ((int)&uStack_c0,_MI_Enumerator_CharacterController__MoveNext__);
                if (!bVar3) break;
                if (lStack_b0 == 0) {
                  throw_null();
                }
              } while (*(int *)(lStack_b0 + 300) != *(int *)((long)self_02 + 0x10));
              Enumerator_object___Dispose
                        ((int)&uStack_c0,_MI_Enumerator_CharacterController__Dispose__);
              puStack_e0 = &uStack_c0;
              if (!bVar3) {
                if (self->_nagashEnemy == NULL) {
                  throw_null();
                }
                fVar6 = self->_nagashEnemy->_extraBackupInterval;
                self_04 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_04,self_02,
                              (int)_MI___c__DisplayClass97_1__PhaseFourExtraBackupSequence_b__0__,
                              NULL);
                TimerHelper__RegisterMillis
                          (fVar6 * (float)iStack_64,self_04,NULL,false,false,
                           NULL,0,NULL);
                iStack_64 = iStack_64 + 1;
              }
            } while( true );
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb7690 Wilson.Objects.Stages.Background_CitadelOfSkulls$$StartPhaseFiveCinematicSequence
void Background_CitadelOfSkulls__StartPhaseFiveCinematicSequence
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  UnityEngine_Transform *self_01;
  void *t;
  DG_Tweening_TweenCallback *self_02;
  DG_Tweening_Tween *tween;
  void *a1_00;
  GameManager *pVVar2;
  BaseBody *pBVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  CharacterController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  CharacterController *pVStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = NULL;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_characters,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pVStack_70 = pVStack_88;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__), bVar1
          ) {
      if (pVStack_70 == NULL) {
        throw_null();
      }
      pVStack_70->ForceCinematicMovementDisabled = true;
      pVStack_70->ForceAllowFollowerOffscreen = true;
      CharacterController__SetPermanentInvulnerability(pVStack_70,true,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      GameManager__RemoveAllEquipmentFromPlayers(pVVar2,false,false,NULL);
      if (self->_cameraAnchorNagash != NULL) {
        Transform__SetParent(self->_cameraAnchorNagash,NULL,NULL);
        if ((self->_nagashEnemy != NULL) &&
           (pBVar3 = self->_nagashEnemy->body, pBVar3 != NULL)) {
          UVar4 = VectorUtils__ToVector3(pBVar3->_center,NULL);
          if ((self->_nagashEnemy != NULL) &&
             (self_01 = Component__get_transform
                                  ((UnityEngine_Component *)self->_nagashEnemy,NULL),
             self_01 != NULL)) {
            UVar5 = Transform__get_position(self_01,NULL);
            UVar4.x = UVar5.x;
            t = ShortcutExtensions__DOMove(self->_cameraAnchorNagash,UVar4,2.0,false,NULL);
            self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(self_02,self,(int)_MI_PhaseFiveCinematicSequenceP2__,NULL);
            tween = TweenSettingsExtensions__OnComplete_object_
                              (t,self_02,
                               _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
            TweenExtensions__SetGameId(tween,NULL);
            Background_CitadelOfSkulls__DoScreenShake(self,a1_00);
            pVVar2 = GM_TypeInfo->statics->Core;
            if (pVVar2 != NULL) {
              pVVar2->CanPause = false;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb8e30 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP2
void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP2
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  uint totalRainQuantity;
  uint totalFountainQuantity;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a3;
  void *in_x3;
  EnemyNagash *pWVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float duration;
  double dVar5;
  float fVar6;
  double dStack_48;
  pWVar1 = self->_nagashEnemy;
  if (pWVar1 == NULL) goto LAB_06fb8fd8;
  duration = pWVar1->_fountainRewardsDurationMs;
  fVar6 = pWVar1->_fountainRewardsIntervalMs;
  if (cRam000000000862ed90 == '\0') {
    cRam000000000862ed90 = '\x01';
    a1 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  pWVar1 = self->_nagashEnemy;
  if (pWVar1 == NULL) goto LAB_06fb8fd8;
  fVar2 = pWVar1->_delayBeforeCreditsMs;
  fVar4 = pWVar1->RainRewardsCoinPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    cRam000000000862f722 = '\x01';
    a1 = extraout_x1_01;
  }
  fVar2 = fVar4 * (fVar2 + 3000.0 + 5000.0) * 0.001;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar5 = (double)fVar2;
  dVar3 = (double)func_0x07bc5ce0(dVar5,&dStack_48);
  if (0.0 <= fVar2) {
    if (dVar3 == 0.5) {
      dVar3 = 1.0;
      goto LAB_06fb8f3c;
    }
    dStack_48 = (double)(long)(dVar5 + 0.5);
  }
  else if (dVar3 == -0.5) {
    dVar3 = -1.0;
LAB_06fb8f3c:
    if (((long)dStack_48 & 1U) != 0) {
      dStack_48 = dStack_48 + dVar3;
    }
  }
  else {
    dStack_48 = (double)(long)(dVar5 + -0.5);
  }
  if (self->_nagashEnemy != NULL) {
    fVar6 = duration / fVar6;
    totalRainQuantity = 0x80000000;
    if (dStack_48 != INFINITY) {
      totalRainQuantity = (int)dStack_48;
    }
    a3 = (void *)(ulong)totalRainQuantity;
    totalFountainQuantity = 0x80000000;
    if ((float)(int)fVar6 != INFINITY) {
      totalFountainQuantity = (int)fVar6;
    }
    Background_CitadelOfSkulls__CalculateCoinRewardValueMultiplier
              (self,(float)self->_nagashEnemy->_rewardsCoinsTotalValue,totalFountainQuantity,
               totalRainQuantity,in_x3);
    Background_CitadelOfSkulls__BeginFountainRewards(self,duration,totalFountainQuantity,a3);
    return;
  }
LAB_06fb8fd8:
  throw_null();
}
//@@ 06fb92e8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP3
void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP3
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  System_Action *self_00;
  void *a1_00;
  if (self->_shakeTween != NULL) {
    MultiTargetTween__Kill(self->_shakeTween,NULL);
  }
  if (self->_nagashEnemy != NULL) {
    EnemyNagash__DoDeathSequence(self->_nagashEnemy,NULL);
    Background_CitadelOfSkulls__BeginRainRewards(self,a1_00);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_PhaseFiveCinematicSequenceP4__,NULL);
    TimerHelper__RegisterMillis
              (3000.0,self_00,NULL,false,false,NULL,0,NULL
              );
    return;
  }
  throw_null();
}
//@@ 06fb96f0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP4
void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP4
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  void *extraout_x1;
  undefined8 *puVar1;
  System_Action *pSVar2;
  void *object;
  float duration;
  if ((bRam0000000008647d80 & 1) == 0) {
    bRam0000000008647d80 = 1;
    a1 = extraout_x1;
  }
  Background_CitadelOfSkulls__ResetCameraToNormalState(self,a1);
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar2 = (System_Action *)puVar1[1];
  if (pSVar2 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,object,(int)_MI___c__PhaseFiveCinematicSequenceP4_b__101_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = pSVar2;
  }
  TimerHelper__RegisterMillis
            (1000.0,pSVar2,NULL,false,false,NULL,0,NULL);
  if (self->_nagashEnemy != NULL) {
    duration = self->_nagashEnemy->_delayBeforeCreditsMs;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_PhaseFiveCinematicSequenceP5__,NULL);
    TimerHelper__RegisterMillis
              (duration,pSVar2,NULL,false,false,NULL,0,
               NULL);
    return;
  }
  throw_null();
}
//@@ 06fb9920 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP5
void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP5
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  GameManager *pVVar1;
  VampireSurvivors_MainGamePage *self_01;
  if ((bRam0000000008647d81 & 1) == 0) {
    bRam0000000008647d81 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self_01 = pVVar1->MainUI;
    pVVar1->CanInterrupt = false;
    pVVar1->CanPause = false;
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)_MI_OnFadedToBlack__,NULL);
    if (self_01 != NULL) {
      MainGamePage__DoGenericBlackoutFade(self_01,true,5000.0,self_00,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06fb99e4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnFadedToBlack
void Background_CitadelOfSkulls__OnFadedToBlack
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  bool bVar1;
  Stages_Background_CitadelOfSkulls *self_00;
  VampireSurvivors_MainGamePage *self_01;
  void *a1_00;
  void *in_x2;
  GameManager *pVVar2;
  self_00 = self;
  if ((bRam0000000008647d82 & 1) == 0) {
    self_00 = (Stages_Background_CitadelOfSkulls *)init_metadata(&GM_TypeInfo);
    bRam0000000008647d82 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    pVVar2->CanInterrupt = true;
    Background_CitadelOfSkulls__TryGiveRelicReward(self_00,0x147a,in_x2);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      bVar1 = GameManager__HasQueuedIngamePopup(pVVar2,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (bVar1) {
        if ((pVVar2 != NULL) &&
           (pVVar2->MainUI != NULL)) {
          MainGamePage__ShowHideGenericBlackoutBackground(pVVar2->MainUI,true,NULL);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != NULL) &&
             (self_01 = pVVar2->MainUI, self_01 != NULL)) {
            MainGamePage__DoGenericBlackoutFade
                      (self_01,false,500.0,NULL,false,NULL);
            self->_waitBeforeCredits = true;
            return;
          }
        }
      }
      else if (pVVar2 != NULL) {
        pVVar2->CanInterrupt = false;
        Background_CitadelOfSkulls__ShowCredits
                  ((Stages_Background_CitadelOfSkulls *)(ulong)bVar1,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fb9ae0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ShowCredits
void Background_CitadelOfSkulls__ShowCredits
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  GameManager *pVVar1;
  if ((bRam0000000008647d83 & 1) == 0) {
    self = (Stages_Background_CitadelOfSkulls *)init_metadata(&GM_TypeInfo);
    bRam0000000008647d83 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    pVVar1->CanPause = true;
    self = NULL;
    if (pVVar1->_playerOptions != NULL) {
      PlayerOptions__Save(pVVar1->_playerOptions,true,false,NULL);
      pVVar1 = GM_TypeInfo->statics->Core;
      self = NULL;
      if (pVVar1 != NULL) {
        GameManager__EnterCreditEndingScene(pVVar1,NULL);
        return;
      }
    }
  }
  throw_null(self);
}
//@@ 06fb8b4c Wilson.Objects.Stages.Background_CitadelOfSkulls$$DoScreenShake
void Background_CitadelOfSkulls__DoScreenShake
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  DG_Tweening_TweenCallback_c *pDVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  DG_Tweening_TweenCallback *pDVar5;
  PhaserTweens_MultiTargetTween *pVVar6;
  undefined8 uVar7;
  GameManager *pVVar8;
  long lVar9;
  undefined8 *puVar10;
  void *pvVar11;
  Nullable_float NStack_48;
  pVVar8 = GM_TypeInfo->statics->Core;
  if (((pVVar8 != NULL) &&
      (self_00 = pVVar8->_playerOptions, self_00 != NULL))
     && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
        pVVar2 != NULL)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,NULL);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar8 = GM_TypeInfo->statics->Core;
    if (((pVVar8 != NULL) &&
        (pPVar4 = GameManager__get_scene(pVVar8,NULL), pPVar4 != NULL)) &&
       ((pPVar4->cameras != NULL &&
        ((lVar9 = *(long *)(pPVar4->cameras + 0x10), lVar9 != 0 && (pAVar3 != NULL)))))
       ) {
      pvVar11 = *(void **)(lVar9 + 0x20);
      if ((pvVar11 != NULL) &&
         (lVar9 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar9 == 0)) {
        uVar7 = func_0x03688374();
        throw_exc(uVar7,0);
      }
      if (pAVar3->length == 0) {
        throw_range();
      }
      pAVar3->items[0] = pvVar11;
      if (self_01 != NULL) {
        self_01->targets = pAVar3;
        if (self->_nagashEnemy != NULL) {
          NStack_48.hasValue = false;
          NStack_48._1_3_ = 0;
          NStack_48.value = 0.0;
          Nullable_float____ctor
                    ((Nullable_float)&NStack_48,self->_nagashEnemy->_deathScreenShakeAmount,
                     _MI_Nullable_float___ctor__);
          pDVar1 = TweenCallback_TypeInfo;
          self_01->duration = 40.0;
          self_01->yoyo = true;
          self_01->x = NStack_48;
          self_01->repeat = -1;
          pDVar5 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
          TweenCallback___ctor(pDVar5,self,(int)_MI__DoScreenShake_b__105_0__,NULL);
          self_01->onStart = pDVar5;
          puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          pDVar5 = (DG_Tweening_TweenCallback *)puVar10[2];
          if (pDVar5 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            pvVar11 = (void *)*puVar10;
            pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(pDVar5,pvVar11,(int)_MI___c__DoScreenShake_b__105_1__,NULL);
            puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
            *puVar10 = pDVar5;
          }
          self_01->onComplete = pDVar5;
          if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
          }
          pVVar6 = Tweens__Add(self_01,NULL);
          self->_shakeTween = pVVar6;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb9b64 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnNagashIntroMoveCompleted
void Background_CitadelOfSkulls__OnNagashIntroMoveCompleted
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  Background_CitadelOfSkulls__ShowNagashBossDialogue(self,a1);
  return;
}
//@@ 06fb9860 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ResetCameraToNormalState
void Background_CitadelOfSkulls__ResetCameraToNormalState
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_00;
  GameManager *pVVar1;
  void *extraout_x1;
  if ((bRam0000000008647d85 & 1) == 0) {
    bRam0000000008647d85 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = ProCamera2D__get_Instance(NULL);
  if (self_00 != NULL) {
    ProCamera2D__AdjustCameraTargetInfluence
              (self_00,self->_cameraAnchorNagash,0.0,0.0,1.0,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      GameManager__AddAllPlayersAsCameraTargets(pVVar1,1.0,NULL);
      pVVar1 = GM_TypeInfo->statics->Core;
      if (pVVar1 != NULL) {
        GameManager__SetPlayerWorldBoundCollision(pVVar1,false,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fb9b68 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SpawnCinematicFollower
CharacterController *
Background_CitadelOfSkulls__SpawnCinematicFollower
          (Stages_Background_CitadelOfSkulls *self,int config,
          UnityEngine_Vector2 spawnPos,void *a3)
{
  GameManager *pVVar1;
  CharacterController *pVVar2;
  int *piVar3;
  piVar3 = (int *)(ulong)(uint)config;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    pVVar2 = GameManager__get_Player(pVVar1,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      pVVar2 = GameManager__AddStageCinematicFollower
                         (pVVar1,*piVar3,pVVar2,spawnPos,piVar3[1],NULL);
      if (piVar3[1] == 0xf) {
        if ((pVVar2 == NULL) ||
           (pVVar2->_deficiencyControl ==
            NULL)) goto LAB_06fb9c38;
        *(int *)(pVVar2->_deficiencyControl + 0x5c) = piVar3[4];
      }
      else if (pVVar2 == NULL)
      goto LAB_06fb9c38;
      CharacterController__SyncPlayerStatsWithFollowedCharacter(pVVar2,NULL);
      return pVVar2;
    }
  }
LAB_06fb9c38:
  throw_null();
}
//@@ 06fb9c3c Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveAllWeaponsFromCinematicFollower
void Background_CitadelOfSkulls__RemoveAllWeaponsFromCinematicFollower
               (Stages_Background_CitadelOfSkulls *self,
               CharacterController *cinematicFollower,void *a2)
{
  int item;
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  void *pvVar4;
  Zenject_SignalBus *self_01;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  CharacterController *pVStack_a8;
  void *pvStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  pVStack_a8 = NULL;
  pvStack_a0 = NULL;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  if (((cinematicFollower != NULL) &&
      (cinematicFollower->_weaponsManager != NULL
      )) && (pvVar4 = *(void **)(cinematicFollower->_weaponsManager + 0x28), pvVar4 != NULL))
  {
    List_object___GetEnumerator(pvVar4,_MI_List_Equipment__GetEnumerator__);
    lStack_70 = lStack_b0;
    uStack_78 = uStack_b8;
    uStack_80 = uStack_c0;
    while( true ) {
      bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__);
      lVar2 = _MI_List_WeaponType__Add__;
      if (!bVar3) break;
      if (lStack_70 == 0) {
        throw_null();
      }
      if (self_00 == NULL) {
LAB_06fb9ec4:
        throw_null();
      }
      pvVar4 = self_00[2]._syncRoot;
      item = *(int *)(lStack_70 + 0x48);
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar4 == NULL) goto LAB_06fb9ec4;
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(int *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = item;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
    if (self_00 != NULL) {
      List_Int32Enum___GetEnumerator(self_00,_MI_List_WeaponType__GetEnumerator__);
      while( true ) {
        bVar3 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_98,_MI_Enumerator_WeaponType__MoveNext__);
        if (!bVar3) {
          Enumerator_Int32Enum___Dispose((int)&uStack_98,_MI_Enumerator_WeaponType__Dispose__);
          return;
        }
        uVar1 = (uint)uStack_88;
        self_01 = self->_signalBus;
        pvStack_a0 = NULL;
        pVStack_a8 = cinematicFollower;
        pvStack_a0._0_5_ = (uint5)uVar1;
        if (self_01 == NULL) break;
        SignalBus__Fire_GameplaySignals_RemoveWeaponFromCharacterSignal_
                  (self_01,(int)pVStack_a8,pvStack_a0);
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 06fb7a2c Wilson.Objects.Stages.Background_CitadelOfSkulls$$UpdateSideScrollingCameraPos
void Background_CitadelOfSkulls__UpdateSideScrollingCameraPos
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  PhaserScene *pPVar1;
  UnityEngine_Transform *self_00;
  GameManager *pVVar2;
  World *self_01;
  ArcadeTransform *pAVar3;
  UnityEngine_Transform *self_02;
  EnemyNagash *self_03;
  float fVar4;
  float width;
  float height;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  if (self->CurrentPhase == 6) {
    return;
  }
  pPVar1 = BackgroundManager__get_scene
                     ((Stages_BackgroundManager *)self,NULL);
  if ((pPVar1 != NULL) && (pPVar1->_renderer != NULL)) {
    fVar4 = *(float *)(pPVar1->_renderer + 0x10);
    pPVar1 = BackgroundManager__get_scene
                       ((Stages_BackgroundManager *)self,NULL);
    if ((pPVar1 != NULL) &&
       ((pPVar1->_renderer != NULL &&
        (self_03 = self->_nagashEnemy, self_03 != NULL)))) {
      fVar5 = *(float *)(pPVar1->_renderer + 0x14);
      self_02 = self->_cameraAnchorNagash;
      self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_03,NULL);
      if (self_00 != NULL) {
        UVar8 = Transform__get_position(self_00,NULL);
        UVar9 = float2__op_Implicit(UVar8._0_8_,NULL);
        if (self_03->body != NULL) {
          pAVar3 = self_03->body->_transform;
          if (pAVar3 == NULL) goto LAB_06fb7c58;
          *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = UVar9;
        }
        if ((self->_nagashEnemy != NULL) &&
           (self_02 != NULL)) {
          fVar4 = fVar4 * 0.5;
          UVar8.x = (UVar9.x - fVar4) + (self->_nagashEnemy->_cameraOffset).x;
          UVar8.y = (self->_nagashSpawnPos).y;
          UVar8.z = 0.0;
          Transform__set_position(self_02,UVar8,NULL);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != NULL) &&
             (((pPVar1 = GameManager__get_scene(pVVar2,NULL), pPVar1 != NULL &&
               (pPVar1->_renderer != NULL)) &&
              (pVVar2 = GM_TypeInfo->statics->Core,
              pVVar2 != NULL)))) {
            fVar6 = *(float *)(pPVar1->_renderer + 0x34);
            pPVar1 = GameManager__get_scene(pVVar2,NULL);
            if ((pPVar1 != NULL) && (pPVar1->_renderer != NULL)
               ) {
              fVar7 = *(float *)(pPVar1->_renderer + 0x38);
              pPVar1 = BackgroundManager__get_scene
                                 ((Stages_BackgroundManager *)self,
                                  NULL);
              if ((pPVar1 != NULL) &&
                 (pPVar1->_renderer != NULL)) {
                width = *(float *)(pPVar1->_renderer + 0x10);
                pPVar1 = BackgroundManager__get_scene
                                   ((Stages_BackgroundManager *)self,
                                    NULL);
                if ((pPVar1 != NULL) &&
                   (pPVar1->_renderer != NULL)) {
                  height = *(float *)(pPVar1->_renderer + 0x14);
                  pPVar1 = BackgroundManager__get_scene
                                     ((Stages_BackgroundManager *)self,
                                      NULL);
                  if ((pPVar1 != NULL) && (pPVar1->physics != NULL)) {
                    if (cRam00000000086360fc == '\0') {
                      cRam00000000086360fc = '\x01';
                    }
                    self_01 = ArcadePhysics_TypeInfo->statics->s_world;
                    if (self_01 != NULL) {
                      World__setBounds(self_01,fVar6 - fVar4,fVar7 - fVar5 * 0.5,width,height,
                                       (Nullable_int)0x0,true,true,true,NULL);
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
LAB_06fb7c58:
  throw_null();
}
//@@ 06fb9f80 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ConstructCoinRewardQueue
void Background_CitadelOfSkulls__ConstructCoinRewardQueue
               (Stages_Background_CitadelOfSkulls *self,void *rewardQueue,
               int quantity,void *a3)
{
  int amount;
  int amount_00;
  int amount_01;
  Stages_Background_CitadelOfSkulls *self_00;
  Stages_Background_CitadelOfSkulls *self_01;
  Stages_Background_CitadelOfSkulls *self_02;
  Stages_Background_CitadelOfSkulls *self_03;
  void *in_x4;
  float fVar1;
  float fVar2;
  if (cRam000000000862ed90 == '\0') {
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    cRam000000000862ed90 = '\x01';
  }
  self_00 = (Stages_Background_CitadelOfSkulls *)Math_TypeInfo;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    self_00 = (Stages_Background_CitadelOfSkulls *)rt_class_init();
  }
  fVar2 = (float)quantity * 0.2;
  fVar1 = (float)quantity * 0.35;
  amount = -0x80000000;
  if ((float)(int)fVar2 != INFINITY) {
    amount = (int)fVar2;
  }
  amount_00 = -0x80000000;
  if ((float)(int)((float)quantity / 4.0) != INFINITY) {
    amount_00 = (int)((float)quantity / 4.0);
  }
  amount_01 = -0x80000000;
  if ((float)(int)fVar1 != INFINITY) {
    amount_01 = (int)fVar1;
  }
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_00,rewardQueue,2,amount_01,in_x4);
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_01,rewardQueue,3,amount_00,in_x4);
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_02,rewardQueue,4,amount,in_x4);
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_03,rewardQueue,5,amount,in_x4);
  Extensions__Shuffle_Int32Enum_(*(void **)rewardQueue,_MI_Shuffle_ItemType___);
  return;
}
//@@ 06fba128 Wilson.Objects.Stages.Background_CitadelOfSkulls$$AddRewardsOfTypeToQueue
void Background_CitadelOfSkulls__AddRewardsOfTypeToQueue
               (Stages_Background_CitadelOfSkulls *self,void *rewardQueue,int type,
               int amount,void *a4)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  void *pvVar4;
  if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647e0f == '\0') {
    cRam0000000008647e0f = '\x01';
  }
  if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Enumerable__Contains_Int32Enum_
                    (ItemTypeExtensions_TypeInfo->statics->AllCoinAwards,type,
                     _MI_Contains_ItemType___);
  if ((type == 6 || bVar3) && (0 < amount)) {
    do {
      lVar2 = _MI_List_ItemType__Add__;
      self_00 = *(System_Collections_Generic_List_T_ **)rewardQueue;
      if (self_00 == NULL) {
LAB_06fba274:
        throw_null();
      }
      pvVar4 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar4 == NULL) goto LAB_06fba274;
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(int *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = type;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,type,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      amount = amount + -1;
    } while (amount != 0);
  }
  return;
}
//@@ 06fb8fdc Wilson.Objects.Stages.Background_CitadelOfSkulls$$CalculateCoinRewardValueMultiplier
void Background_CitadelOfSkulls__CalculateCoinRewardValueMultiplier
               (Stages_Background_CitadelOfSkulls *self,float rewardsTotalValue,
               int totalFountainQuantity,int totalRainQuantity,void *a4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if (cRam000000000862ed90 == '\0') {
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    cRam000000000862ed90 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = (float)(totalRainQuantity + totalFountainQuantity);
  fVar6 = (float)(totalRainQuantity + totalFountainQuantity) / 4.0;
  fVar5 = fVar4 * 0.35;
  fVar4 = fVar4 * 0.2;
  iVar1 = -0x80000000;
  if ((float)(int)fVar5 != INFINITY) {
    iVar1 = (int)fVar5;
  }
  iVar2 = 0;
  if ((float)(int)fVar6 != INFINITY) {
    iVar2 = (int)fVar6 * 10;
  }
  iVar3 = -0x80000000;
  if ((float)(int)fVar4 != INFINITY) {
    iVar3 = (int)fVar4 * 0x7d;
  }
  self->_coinRewardValueModifier = rewardsTotalValue / (float)(iVar2 + iVar1 + iVar3);
  return;
}
//@@ 06fb9150 Wilson.Objects.Stages.Background_CitadelOfSkulls$$BeginFountainRewards
void Background_CitadelOfSkulls__BeginFountainRewards
               (Stages_Background_CitadelOfSkulls *self,float duration,
               int amountOfCoinDrops,void *a3)
{
  System_Action *pSVar1;
  TimerSystem_Timer *pVVar2;
  void *in_x3;
  List_int *pLVar3;
  EnemyNagash *pWVar4;
  float fVar5;
  pLVar3 = self->_coinFountainRewardQueue;
  if (pLVar3 != NULL) {
    pWVar4 = self->_nagashEnemy;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (pWVar4 != NULL) {
      self->_gemRewardsRemaining = pWVar4->_fountainRewardsGemCount;
      Background_CitadelOfSkulls__ConstructCoinRewardQueue
                (self,&self->_coinFountainRewardQueue,amountOfCoinDrops,in_x3);
      self->_fountainGemInterval = duration / (float)self->_gemRewardsRemaining;
      fVar5 = Time__get_time(NULL);
      self->_timeAtLastCoinFountainSpawn = fVar5;
      fVar5 = Time__get_time(NULL);
      self->_timeAtLastGemFountainSpawn = fVar5;
      if (self->_nagashEnemy != NULL) {
        fVar5 = self->_nagashEnemy->_fountainRewardsIntervalMs;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_MakeNagashCoinFountainReward__,NULL);
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar5,pSVar1,NULL,true,false,NULL,0,
                            NULL);
        self->_coinFountainRewardTimer = pVVar2;
        fVar5 = self->_fountainGemInterval;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_MakeNagashGemFountainReward__,NULL);
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar5,pSVar1,NULL,true,false,NULL,0,
                            NULL);
        self->_gemFountainRewardTimer = pVVar2;
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fba278 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeNagashCoinFountainReward
void Background_CitadelOfSkulls__MakeNagashCoinFountainReward
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  bool bVar1;
  int rewardType;
  List_int *pLVar2;
  void *a1_00;
  void *a1_01;
  void *a3;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 position;
  if (self->_coinFountainRewardQueue != NULL) {
    if (self->_coinFountainRewardQueue->_size == 0) {
      if (self->_gemRewardsRemaining == 0) {
        if (self->_gemFountainRewardTimer == NULL)
        goto LAB_06fba468;
        bVar1 = Timer__get_IsDone(self->_gemFountainRewardTimer,NULL);
        if (bVar1) {
          Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP3(self,a1_01);
        }
      }
      if (self->_coinFountainRewardTimer != NULL) {
        Timer__Cancel(self->_coinFountainRewardTimer,NULL);
        return;
      }
    }
    else {
      fVar4 = Time__get_time(NULL);
      if (self->_nagashEnemy != NULL) {
        fVar7 = self->_nagashEnemy->_fountainRewardsIntervalMs;
        fVar6 = (fVar4 - self->_timeAtLastCoinFountainSpawn) * 1000.0;
        if (cRam000000000862ed90 == '\0') {
          cRam000000000862ed90 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar5 = (float)(int)(fVar6 / fVar7);
        fVar7 = -2.1474836e+09;
        if (fVar5 != INFINITY) {
          fVar7 = (float)(int)fVar5;
        }
        if (0.0 < fVar7) {
          iVar3 = 1;
          do {
            pLVar2 = self->_coinFountainRewardQueue;
            if (pLVar2 == NULL) goto LAB_06fba468;
            if (pLVar2->_size < 1) break;
            rewardType = List_Int32Enum___get_Item
                                   ((System_Collections_Generic_List_T_ *)pLVar2,pLVar2->_size + -1,
                                    _MI_List_ItemType__get_Item__);
            pLVar2 = self->_coinFountainRewardQueue;
            if (pLVar2 == NULL) goto LAB_06fba468;
            a3 = _MI_List_ItemType__RemoveAt__;
            List_Int32Enum___RemoveAt
                      ((System_Collections_Generic_List_T_ *)pLVar2,pLVar2->_size + -1,
                       _MI_List_ItemType__RemoveAt__);
            position = Background_CitadelOfSkulls__GetNagashFountainRewardSpawnPos(self,a1_00);
            Background_CitadelOfSkulls__MakeRewardFountain(self,rewardType,position,a3);
            fVar5 = (float)iVar3;
            iVar3 = iVar3 + 1;
          } while (fVar5 < fVar7);
        }
        if (self->_nagashEnemy != NULL) {
          fVar6 = (float)func_0x07bc5cc0(fVar6,self->_nagashEnemy->_fountainRewardsIntervalMs);
          self->_timeAtLastCoinFountainSpawn = fVar4 + fVar6 * -0.001;
          return;
        }
      }
    }
  }
LAB_06fba468:
  throw_null();
}
//@@ 06fba924 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeNagashGemFountainReward
void Background_CitadelOfSkulls__MakeNagashGemFountainReward
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *extraout_x1_02;
  void *a1_01;
  void *in_x2;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 position;
  if (self->_gemRewardsRemaining != 0) {
    fVar3 = Time__get_time(NULL);
    fVar6 = self->_fountainGemInterval;
    fVar5 = (fVar3 - self->_timeAtLastGemFountainSpawn) * 1000.0;
    a1_00 = extraout_x1;
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
      a1_00 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      a1_00 = extraout_x1_01;
    }
    fVar4 = (float)(int)(fVar5 / fVar6);
    fVar6 = -2.1474836e+09;
    if (fVar4 != INFINITY) {
      fVar6 = (float)(int)fVar4;
    }
    if (0.0 < fVar6) {
      iVar2 = 1;
      do {
        if (self->_gemRewardsRemaining < 1) break;
        self->_gemRewardsRemaining = self->_gemRewardsRemaining + -1;
        position = Background_CitadelOfSkulls__GetNagashFountainRewardSpawnPos(self,a1_00);
        Background_CitadelOfSkulls__MakeRewardFountain(self,6,position,in_x2);
        fVar4 = (float)iVar2;
        iVar2 = iVar2 + 1;
        a1_00 = extraout_x1_02;
      } while (fVar4 < fVar6);
    }
    fVar5 = (float)func_0x07bc5cc0(fVar5,self->_fountainGemInterval);
    self->_timeAtLastGemFountainSpawn = fVar3 + fVar5 * -0.001;
    return;
  }
  if (self->_coinFountainRewardQueue != NULL) {
    if (self->_coinFountainRewardQueue->_size == 0) {
      if (self->_coinFountainRewardTimer == NULL)
      goto LAB_06fbaaa4;
      bVar1 = Timer__get_IsDone(self->_coinFountainRewardTimer,NULL);
      if (bVar1) {
        Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP3(self,a1_01);
      }
    }
    if (self->_gemFountainRewardTimer != NULL) {
      Timer__Cancel(self->_gemFountainRewardTimer,NULL);
      return;
    }
  }
LAB_06fbaaa4:
  throw_null();
}
//@@ 06fba4f0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeRewardFountain
void Background_CitadelOfSkulls__MakeRewardFountain
               (Stages_Background_CitadelOfSkulls *self,int rewardType,
               UnityEngine_Vector2 position,void *a3)
{
  GM_c *pVVar1;
  bool bVar2;
  void *self_00;
  void *pvVar3;
  Pickup *pickup;
  long lVar4;
  EnemyNagash *pWVar5;
  GameManager *self_01;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  UnityEngine_Vector2 pos;
  undefined8 uVar9;
  float fVar10;
  self_00 = (void *)object_new(___c__DisplayClass117_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    *(float *)((long)self_00 + 0x18) = position.x;
    *(float *)((long)self_00 + 0x1c) = position.y;
    fVar6 = Random__get_value(NULL);
    fVar10 = -1.0;
    if (0.5 <= fVar6) {
      fVar10 = 1.0;
    }
    if (cRam000000000862f645 == '\0') {
      cRam000000000862f645 = '\x01';
    }
    lVar4 = *(long *)(_Vector2_TypeInfo + 0xb8);
    uVar9 = *(undefined8 *)(lVar4 + 0x28);
    if (cRam000000000863ca82 == '\0') {
      cRam000000000863ca82 = '\x01';
      lVar4 = *(long *)(_Vector2_TypeInfo + 0xb8);
    }
    uVar8 = *(undefined8 *)(lVar4 + 0x18);
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    fVar6 = (float)uVar9 * fVar10 + (float)uVar8 * 0.5;
    fVar10 = (float)((ulong)uVar9 >> 0x20) * fVar10 + (float)((ulong)uVar8 >> 0x20) * 0.5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar7 = SQRT(fVar6 * fVar6 + fVar10 * fVar10);
    if (fVar7 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      uVar9 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
    }
    else {
      uVar9 = CONCAT44(fVar10 / fVar7,fVar6 / fVar7);
    }
    pWVar5 = self->_nagashEnemy;
    if (pWVar5 != NULL) {
      fVar10 = Random__Range(pWVar5->_fountainRewardsDistanceMin,pWVar5->_fountainRewardsDistanceMax
                             ,NULL);
      pVVar1 = GM_TypeInfo;
      pos = *(UnityEngine_Vector2 *)((long)self_00 + 0x18);
      *(float *)((long)self_00 + 0x28) = fVar10;
      *(ulong *)((long)self_00 + 0x20) =
           CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 + pos.y,(float)uVar9 * fVar10 + pos.x);
      self_01 = pVVar1->statics->Core;
      if (rewardType == 6) {
        if (self->_nagashEnemy != NULL) {
          fVar10 = self->_nagashEnemy->_fountainRewardsGemValue;
          pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
          Action_object____ctor
                    (pvVar3,self_00,(int)_MI___c__DisplayClass117_0__MakeRewardFountain_b__2__,
                     NULL);
          if (self_01 != NULL) {
            GameManager__MakeGem(self_01,pos,fVar10,pvVar3,NULL);
            return;
          }
        }
      }
      else if (rewardType == 3) {
        pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar3,self_00,(int)_MI___c__DisplayClass117_0__MakeRewardFountain_b__1__,
                   NULL);
        if (self_01 != NULL) {
          GameManager__MakeRedCoinBag(self_01,pos,0.0,pvVar3,NULL);
          return;
        }
      }
      else if (rewardType == 2) {
        pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar3,self_00,(int)_MI___c__DisplayClass117_0__MakeRewardFountain_b__0__,
                   NULL);
        if (self_01 != NULL) {
          GameManager__MakeCoin(self_01,pos,0.0,pvVar3,NULL);
          return;
        }
      }
      else if (self_01 != NULL) {
        pickup = GameManager__MakePickup(self_01,pos,rewardType,0,0.0,0,true,0,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        pvVar3 = NULL;
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)pickup,NULL,NULL);
        if (!bVar2) {
          return;
        }
        if (pickup != NULL) {
          pickup->Value = pickup->Value * self->_coinRewardValueModifier;
          Background_CitadelOfSkulls__DoPickupFountain
                    ((Stages_Background_CitadelOfSkulls *)(ulong)bVar2,pickup,
                     *(UnityEngine_Vector2 *)((long)self_00 + 0x18),
                     *(UnityEngine_Vector2 *)((long)self_00 + 0x20),*(float *)((long)self_00 + 0x28)
                     ,pvVar3);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fbaab0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$DoPickupFountain
void Background_CitadelOfSkulls__DoPickupFountain
               (Stages_Background_CitadelOfSkulls *self,
               Pickup *pickup,UnityEngine_Vector2 startPos,
               UnityEngine_Vector2 targetPos,float dist,void *a5)
{
  DG_Tweening_TweenCallback_c *pDVar1;
  PhaserTweens_TweenConfig_c *pVVar2;
  PhaserTweens_Tweens_c *pVVar3;
  void *self_00;
  PhaserTweens_TweenConfig *pVVar4;
  Array_void *pAVar5;
  UnityEngine_Transform *pUVar6;
  long lVar7;
  DG_Tweening_TweenCallback *self_01;
  undefined8 uVar8;
  undefined8 *puVar9;
  Nullable_float NStack_80;
  Nullable_float NStack_78;
  self_00 = (void *)object_new(___c__DisplayClass118_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    puVar9 = (undefined8 *)((long)self_00 + 0x10);
    *puVar9 = pickup;
    pVVar2 = TweenConfig_TypeInfo;
    *(float *)((long)self_00 + 0x18) = targetPos.x;
    *(float *)((long)self_00 + 0x1c) = targetPos.y;
    pVVar4 = (PhaserTweens_TweenConfig *)object_new(pVVar2);
    TweenConfig___ctor(pVVar4,NULL);
    pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    if (((UnityEngine_Component *)*puVar9 != NULL) &&
       (pUVar6 = Component__get_transform((UnityEngine_Component *)*puVar9,NULL),
       pAVar5 != NULL)) {
      if ((pUVar6 != NULL) &&
         (lVar7 = func_0x03688228(pUVar6,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar7 == 0)) {
LAB_06fbad94:
        uVar8 = func_0x03688374();
        throw_exc(uVar8,0);
      }
      if (pAVar5->length == 0) {
LAB_06fbad90:
        throw_range();
      }
      pAVar5->items[0] = pUVar6;
      if (pVVar4 != NULL) {
        pVVar4->targets = pAVar5;
        NStack_78.hasValue = false;
        NStack_78._1_3_ = 0;
        NStack_78.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_78,*(float *)((long)self_00 + 0x18),
                   _MI_Nullable_float___ctor__);
        pVVar3 = Tweens_TypeInfo;
        pVVar4->duration = 500.0;
        pVVar4->x = NStack_78;
        if (*(int *)&pVVar3->field_0xe4 == 0) {
        }
        Tweens__Add(pVVar4,NULL);
        pVVar4 = (PhaserTweens_TweenConfig *)
                 object_new(TweenConfig_TypeInfo);
        TweenConfig___ctor(pVVar4,NULL);
        pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
        if (((UnityEngine_Component *)*puVar9 != NULL) &&
           (pUVar6 = Component__get_transform((UnityEngine_Component *)*puVar9,NULL),
           pAVar5 != NULL)) {
          if ((pUVar6 != NULL) &&
             (lVar7 = func_0x03688228(pUVar6,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar7 == 0))
          goto LAB_06fbad94;
          if (pAVar5->length == 0) goto LAB_06fbad90;
          pAVar5->items[0] = pUVar6;
          if (pVVar4 != NULL) {
            pVVar4->targets = pAVar5;
            NStack_80.hasValue = false;
            NStack_80._1_3_ = 0;
            NStack_80.value = 0.0;
            Nullable_float____ctor
                      ((Nullable_float)&NStack_80,startPos.y + dist * 0.2,
                       _MI_Nullable_float___ctor__);
            pDVar1 = TweenCallback_TypeInfo;
            pVVar4->duration = 200.0;
            pVVar4->y = NStack_80;
            self_01 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
            TweenCallback___ctor
                      (self_01,self_00,(int)_MI___c__DisplayClass118_0__DoPickupFountain_b__0__,
                       NULL);
            pVVar4->onComplete = self_01;
            Tweens__Add(pVVar4,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fba46c Wilson.Objects.Stages.Background_CitadelOfSkulls$$GetNagashFountainRewardSpawnPos
UnityEngine_Vector2
Background_CitadelOfSkulls__GetNagashFountainRewardSpawnPos
          (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  UnityEngine_Transform *self_00;
  EnemyNagash *pWVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector2 UVar5;
  if ((self->_nagashEnemy != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_nagashEnemy,NULL),
     self_00 != NULL)) {
    UVar4 = Transform__get_position(self_00,NULL);
    pWVar1 = self->_nagashEnemy;
    if (pWVar1 != NULL) {
      fVar3 = pWVar1->_fountainRewardsSpawnPosYMax;
      fVar2 = Random__Range(-pWVar1->_fountainRewardsSpawnPosXMax,
                            pWVar1->_fountainRewardsSpawnPosXMax,NULL);
      fVar3 = Random__Range(0.0,fVar3,NULL);
      UVar5.y = UVar4.y + fVar3;
      UVar5.x = UVar4.x + fVar2;
      return UVar5;
    }
  }
  throw_null();
}
//@@ 06fb93a8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$BeginRainRewards
void Background_CitadelOfSkulls__BeginRainRewards
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  int quantity;
  uint amount;
  System_Action_c *pSVar1;
  void *self_00;
  Stages_Background_CitadelOfSkulls *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  void *a3;
  void *in_x4;
  EnemyNagash *pWVar3;
  List_int *pLVar4;
  float fVar5;
  double dVar6;
  double extraout_d0;
  double dVar7;
  float fVar8;
  double dStack_58;
  if ((bRam0000000008647d90 & 1) == 0) {
    bRam0000000008647d90 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass120_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) goto LAB_06fb96ec;
  *(undefined8 *)((long)self_00 + 0x10) = self;
  pWVar3 = self->_nagashEnemy;
  if (pWVar3 == NULL) goto LAB_06fb96ec;
  fVar5 = pWVar3->_delayBeforeCreditsMs;
  fVar8 = pWVar3->RainRewardsCoinPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    cRam000000000862f722 = '\x01';
  }
  fVar8 = fVar8 * (fVar5 + 3000.0 + 5000.0) * 0.001;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar7 = (double)fVar8;
  dVar6 = (double)func_0x07bc5ce0(dVar7,&dStack_58);
  if (0.0 <= fVar8) {
    if (dVar6 == 0.5) {
      dVar6 = 1.0;
      goto LAB_06fb94f8;
    }
    dVar7 = (double)(long)(dVar7 + 0.5);
  }
  else if (dVar6 == -0.5) {
    dVar6 = -1.0;
LAB_06fb94f8:
    dVar7 = dStack_58;
    if (((long)dStack_58 & 1U) != 0) {
      dVar7 = dStack_58 + dVar6;
    }
  }
  else {
    dVar7 = (double)(long)(dVar7 + -0.5);
  }
  pWVar3 = self->_nagashEnemy;
  quantity = -0x80000000;
  if (dVar7 != INFINITY) {
    quantity = (int)dVar7;
  }
  if (pWVar3 == NULL) goto LAB_06fb96ec;
  fVar5 = pWVar3->_delayBeforeCreditsMs;
  fVar8 = pWVar3->RainRewardsXpPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    cRam000000000862f722 = '\x01';
  }
  fVar8 = fVar8 * (fVar5 + 3000.0 + 5000.0) * 0.001;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar6 = (double)fVar8;
  self_01 = (Stages_Background_CitadelOfSkulls *)func_0x07bc5ce0(dVar6,&dStack_58);
  if (0.0 <= fVar8) {
    if (extraout_d0 == 0.5) {
      dVar6 = 1.0;
      goto LAB_06fb95c8;
    }
    dStack_58 = (double)(long)(dVar6 + 0.5);
  }
  else if (extraout_d0 == -0.5) {
    dVar6 = -1.0;
LAB_06fb95c8:
    if (((long)dStack_58 & 1U) != 0) {
      dStack_58 = dStack_58 + dVar6;
    }
  }
  else {
    dStack_58 = (double)(long)(dVar6 + -0.5);
  }
  pLVar4 = self->_rainRewardQueue;
  if (pLVar4 != NULL) {
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    amount = 0x80000000;
    if (dStack_58 != INFINITY) {
      amount = (int)dStack_58;
    }
    a3 = (void *)(ulong)amount;
    Background_CitadelOfSkulls__AddRewardsOfTypeToQueue
              (self_01,&self->_rainRewardQueue,6,amount,in_x4);
    Background_CitadelOfSkulls__ConstructCoinRewardQueue(self,&self->_rainRewardQueue,quantity,a3);
    if ((self->_nagashEnemy != NULL) &&
       (self->_rainRewardQueue != NULL)) {
      *(float *)((long)self_00 + 0x1c) =
           (self->_nagashEnemy->_delayBeforeCreditsMs + 3000.0 + 5000.0) /
           (float)self->_rainRewardQueue->_size;
      fVar5 = Time__get_time(NULL);
      pSVar1 = Action_TypeInfo;
      fVar8 = *(float *)((long)self_00 + 0x1c);
      *(float *)((long)self_00 + 0x18) = fVar5;
      self_02 = (System_Action *)object_new(pSVar1);
      Action___ctor(self_02,self_00,
                    (int)_MI___c__DisplayClass120_0__BeginRainRewards_g__SpawnNextRainReward_0__,
                    NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar8,self_02,NULL,true,false,NULL,0,
                          NULL);
      self->_rainSpawnTimer = pVVar2;
      return;
    }
  }
LAB_06fb96ec:
  throw_null();
}
//@@ 06fbadb0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeRewardRain
void Background_CitadelOfSkulls__MakeRewardRain
               (Stages_Background_CitadelOfSkulls *self,int rewardType,void *a2)
{
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  UnityEngine_Vector2 pos_01;
  bool bVar1;
  void *self_00;
  void *pvVar2;
  Pickup *pickup;
  GameManager *pVVar3;
  Stage *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  UnityEngine_Vector2 UVar12;
  self_00 = (void *)object_new(___c__DisplayClass121_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
      uVar8 = (pVVar4->_spawnOuterRect).m_XMin;
      uVar9 = (pVVar4->_spawnOuterRect).m_YMin;
      uVar10 = (pVVar4->_spawnOuterRect).m_Width;
      uVar11 = (pVVar4->_spawnOuterRect).m_Height;
      UVar12 = Random__get_insideUnitCircle(NULL);
      if (self->_nagashEnemy != NULL) {
        fVar6 = self->_nagashEnemy->RainRewardsRadius;
        fVar5 = (float)uVar8 + (float)uVar10 * 0.5 + UVar12.x * fVar6;
        *(ulong *)((long)self_00 + 0x18) =
             CONCAT44((float)uVar9 + (float)uVar11 * 0.5 + UVar12.y * fVar6,fVar5);
        if (self->_nagashEnemy != NULL) {
          fVar6 = self->_nagashEnemy->RainRewardsMaxOffsetX;
          fVar6 = Random__Range(-fVar6,fVar6,NULL);
          fVar7 = (float)uVar9 + (float)uVar11;
          pVVar3 = GM_TypeInfo->statics->Core;
          fVar5 = fVar5 + fVar6;
          if (rewardType == 6) {
            if (self->_nagashEnemy != NULL) {
              fVar6 = self->_nagashEnemy->_fountainRewardsGemValue;
              pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
              Action_object____ctor
                        (pvVar2,self_00,(int)_MI___c__DisplayClass121_0__MakeRewardRain_b__2__,
                         NULL);
              if (pVVar3 != NULL) {
                UVar12.y = fVar7;
                UVar12.x = fVar5;
                GameManager__MakeGem(pVVar3,UVar12,fVar6,pvVar2,NULL);
                return;
              }
            }
          }
          else if (rewardType == 3) {
            pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
            Action_object____ctor
                      (pvVar2,self_00,(int)_MI___c__DisplayClass121_0__MakeRewardRain_b__1__,
                       NULL);
            if (pVVar3 != NULL) {
              pos_00.y = fVar7;
              pos_00.x = fVar5;
              GameManager__MakeRedCoinBag(pVVar3,pos_00,0.0,pvVar2,NULL);
              return;
            }
          }
          else if (rewardType == 2) {
            pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
            Action_object____ctor
                      (pvVar2,self_00,(int)_MI___c__DisplayClass121_0__MakeRewardRain_b__0__,
                       NULL);
            if (pVVar3 != NULL) {
              pos.y = fVar7;
              pos.x = fVar5;
              GameManager__MakeCoin(pVVar3,pos,0.0,pvVar2,NULL);
              return;
            }
          }
          else if (pVVar3 != NULL) {
            pos_01.y = fVar7;
            pos_01.x = fVar5;
            pickup = GameManager__MakePickup(pVVar3,pos_01,rewardType,0,0.0,0,true,0,NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            pvVar2 = NULL;
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)pickup,NULL,NULL);
            if (!bVar1) {
              return;
            }
            if (pickup != NULL) {
              pickup->Value = pickup->Value * self->_coinRewardValueModifier;
              Background_CitadelOfSkulls__DoPickupRain
                        ((Stages_Background_CitadelOfSkulls *)(ulong)bVar1,pickup,
                         *(UnityEngine_Vector2 *)((long)self_00 + 0x18),pvVar2);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fbb108 Wilson.Objects.Stages.Background_CitadelOfSkulls$$DoPickupRain
void Background_CitadelOfSkulls__DoPickupRain
               (Stages_Background_CitadelOfSkulls *self,
               Pickup *pickup,UnityEngine_Vector2 targetPos,
               void *a3)
{
  int iVar1;
  PhaserTweens_Tweens_c *pVVar2;
  PhaserTweens_TweenConfig *pVVar3;
  Array_void *pAVar4;
  UnityEngine_Transform *pUVar5;
  long lVar6;
  undefined8 uVar7;
  Nullable_float NStack_68;
  Nullable_float NStack_48;
  pVVar3 = (PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo);
  TweenConfig___ctor(pVVar3,NULL);
  pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if ((pickup != NULL) &&
     (pUVar5 = Component__get_transform((UnityEngine_Component *)pickup,NULL),
     pAVar4 != NULL)) {
    if ((pUVar5 != NULL) &&
       (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar6 == 0)) {
LAB_06fbb33c:
      uVar7 = func_0x03688374();
      throw_exc(uVar7,0);
    }
    if (pAVar4->length == 0) {
LAB_06fbb338:
      throw_range();
    }
    pAVar4->items[0] = pUVar5;
    if (pVVar3 != NULL) {
      pVVar3->targets = pAVar4;
      NStack_48.hasValue = false;
      NStack_48._1_3_ = 0;
      NStack_48.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_48,targetPos.x,_MI_Nullable_float___ctor__);
      pVVar2 = Tweens_TypeInfo;
      pVVar3->x = NStack_48;
      iVar1 = *(int *)&pVVar2->field_0xe4;
      pVVar3->duration = 500.0;
      pVVar3->ease = 6;
      if (iVar1 == 0) {
      }
      Tweens__Add(pVVar3,NULL);
      pVVar3 = (PhaserTweens_TweenConfig *)
               object_new(TweenConfig_TypeInfo);
      TweenConfig___ctor(pVVar3,NULL);
      pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
      pUVar5 = Component__get_transform((UnityEngine_Component *)pickup,NULL);
      if (pAVar4 != NULL) {
        if ((pUVar5 != NULL) &&
           (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar6 == 0))
        goto LAB_06fbb33c;
        if (pAVar4->length == 0) goto LAB_06fbb338;
        pAVar4->items[0] = pUVar5;
        if (pVVar3 != NULL) {
          pVVar3->targets = pAVar4;
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_68,targetPos.y,_MI_Nullable_float___ctor__)
          ;
          pVVar3->duration = 500.0;
          pVVar3->y = NStack_68;
          pVVar3->ease = 5;
          Tweens__Add(pVVar3,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb9ad8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$TryGivePostGameRelicRewards
void Background_CitadelOfSkulls__TryGivePostGameRelicRewards
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  void *in_x2;
  Background_CitadelOfSkulls__TryGiveRelicReward(self,0x147a,in_x2);
  return;
}
//@@ 06fbb348 Wilson.Objects.Stages.Background_CitadelOfSkulls$$TryGiveRelicReward
void Background_CitadelOfSkulls__TryGiveRelicReward
               (Stages_Background_CitadelOfSkulls *self,int relicType,void *a2)
{
  bool bVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  GameManager *pVVar3;
  if ((bRam0000000008647d93 & 1) == 0) {
    self = (Stages_Background_CitadelOfSkulls *)
    bRam0000000008647d93 = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != NULL) &&
       (self_00 = pVVar3->_playerOptions,
       self = NULL,
       self_00 != NULL)) &&
      (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
      self = NULL,
      pVVar2 != NULL)) &&
     (self = NULL,
     pVVar2->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,relicType,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    self = NULL;
    if (pVVar3 != NULL) {
      GameManager__MakeAndActivateRelic(pVVar3,relicType,NULL);
      return;
    }
  }
  throw_null(self);
}
//@@ 06fbb400 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnReviveCharacter
void Background_CitadelOfSkulls__OnReviveCharacter
               (Stages_Background_CitadelOfSkulls *self,int sig,void *a2)
{
  if ((self->CurrentPhase != 4) && (self->_failedRun == false)) {
    Background_CitadelOfSkulls__RepositionPlayerIfTooFarRight(self,(void *)(ulong)(uint)sig);
    return;
  }
  if (self->_specialReviveStateActive != false) {
    self->_specialReviveStateActive = false;
    self->_phaseThreeComplete = true;
    return;
  }
  if (self->_nagashEnemy != NULL) {
    EnemyNagash__StartAbilityDecisionMaking(self->_nagashEnemy,NULL);
    return;
  }
  throw_null();
}
//@@ 06fbb444 Wilson.Objects.Stages.Background_CitadelOfSkulls$$RepositionPlayerIfTooFarRight
void Background_CitadelOfSkulls__RepositionPlayerIfTooFarRight
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  ArcadeTransform *pAVar5;
  EnemyNagash *pWVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  UnityEngine_Vector2 newPosition;
  UnityEngine_Bounds UStack_58;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 == NULL) goto LAB_06fbb630;
  pVVar3 = GameManager__get_Player(pVVar2,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (!bVar1) {
    pWVar6 = self->_nagashEnemy;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar6,NULL,NULL);
    if (!bVar1) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pVVar3 = GameManager__get_Player(pVVar2,NULL),
          pVVar3 != NULL)) &&
         (pUVar4 = Component__get_transform((UnityEngine_Component *)pVVar3,NULL),
         pUVar4 != NULL)) {
        UVar7 = Transform__get_position(pUVar4,NULL);
        newPosition.y = UVar7.y;
        pWVar6 = self->_nagashEnemy;
        if ((pWVar6 != NULL) &&
           (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar6,NULL),
           pUVar4 != NULL)) {
          UVar8 = Transform__get_position(pUVar4,NULL);
          UVar9 = float2__op_Implicit(UVar8._0_8_,NULL);
          if (pWVar6->body != NULL) {
            pAVar5 = pWVar6->body->_transform;
            if (pAVar5 == NULL) goto LAB_06fbb630;
            *(float *)(pAVar5 + 0x48) = UVar9.x;
            *(float *)(pAVar5 + 0x4c) = UVar9.y;
          }
          if (((self->_nagashEnemy != NULL) &&
              (self_00 = self->_nagashEnemy->_EnemyRenderer,
              self_00 != NULL)) &&
             (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
             self_01 != NULL)) {
            Sprite__get_bounds(&UStack_58,self_01,NULL);
            UStack_58.m_Extents.x = UVar9.x - UStack_58.m_Extents.x;
            if (UVar7.x <= UStack_58.m_Extents.x) {
              return;
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if ((pVVar2 != NULL) &&
               (pVVar3 = GameManager__get_Player(pVVar2,NULL),
               pVVar3 != NULL)) {
              newPosition.x = UStack_58.m_Extents.x + -0.45;
              CharacterController__ForceSetPosition(pVVar3,newPosition,NULL);
              pVVar2 = GM_TypeInfo->statics->Core;
              if ((pVVar2 != NULL) &&
                 (pVVar3 = GameManager__get_Player(pVVar2,NULL),
                 pVVar3 != NULL)) {
                CharacterController__ForceSetIsFlipped(pVVar3,false,NULL);
                return;
              }
            }
          }
        }
      }
LAB_06fbb630:
      throw_null();
    }
  }
  return;
}
//@@ 06fbb634 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnWeaponAddedToCharacter
void Background_CitadelOfSkulls__OnWeaponAddedToCharacter
               (Stages_Background_CitadelOfSkulls *self,int sig,void *a2)
{
  bool bVar1;
  CharacterController *self_00;
  long lVar2;
  self_00 = *(CharacterController **)(ulong)(uint)sig;
  if (self_00 != NULL) {
    bVar1 = CharacterController__get_IsFollower(self_00,NULL);
    if (!bVar1) {
      lVar2 = ((undefined8 *)(ulong)(uint)sig)[2];
      if (lVar2 == 0) goto LAB_06fbb680;
      if (*(char *)(lVar2 + 0x129) == '\0') {
        self->_newWeaponWasPickedByPlayer = true;
      }
    }
    return;
  }
LAB_06fbb680:
  throw_null();
}
//@@ 06fbb684 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnDestructibleDestroyedCustomBehaviour
void Background_CitadelOfSkulls__OnDestructibleDestroyedCustomBehaviour
               (Stages_Background_CitadelOfSkulls *self,
               Destructible *destructible,void *a2)
{
  UnityEngine_Transform *self_00;
  Destructible *extraout_x1;
  Destructible *a1;
  GameManager *self_01;
  UnityEngine_Vector3 UVar1;
  a1 = destructible;
  if ((bRam0000000008647d95 & 1) == 0) {
    bRam0000000008647d95 = 1;
    a1 = extraout_x1;
  }
  if ((self->CurrentPhase & 0xfffffffeU) == 2) {
    Background_CitadelOfSkulls__ExtendTimer(self,a1);
    return;
  }
  if (destructible != NULL) {
    self_01 = GM_TypeInfo->statics->Core;
    self_00 = Component__get_transform((UnityEngine_Component *)destructible,NULL);
    if ((self_00 != NULL) &&
       (UVar1 = Transform__get_position(self_00,NULL),
       self_01 != NULL)) {
      GameManager__MakeCoin(self_01,UVar1._0_8_,0.0,NULL,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06fbb744 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnFollowerAdded
void Background_CitadelOfSkulls__OnFollowerAdded
               (Stages_Background_CitadelOfSkulls *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  void *self_00;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  System_Action *self_01;
  long *plVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar9;
  self_00 = (void *)object_new(___c__DisplayClass129_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    plVar4 = (long *)((long)self_00 + 0x10);
    *plVar4 = (long)character;
    if ((CharacterController *)*plVar4 !=
        NULL) {
      bVar1 = CharacterController__get_IsProxyFollower
                        ((CharacterController *)*plVar4,
                         NULL);
      if ((!bVar1) || (self->CurrentPhase == 0)) {
        return;
      }
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
         (pPVar3->_renderer != NULL)) {
        UVar8 = VectorUtils__ToVector2
                          (*(Unity_Mathematics_float2 *)(pPVar3->_renderer + 0x34),NULL);
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 != NULL) {
          pPVar3 = GameManager__get_scene(pVVar2,NULL);
          if (((pPVar3 != NULL) && (pPVar3->_renderer != NULL))
             && (pVVar2 = GM_TypeInfo->statics->Core,
                pVVar2 != NULL)) {
            fVar7 = *(float *)(pPVar3->_renderer + 0x10);
            pPVar3 = GameManager__get_scene(pVVar2,NULL);
            if ((pPVar3 != NULL) && (pPVar3->_renderer != NULL)
               ) {
              fVar6 = *(float *)(pPVar3->_renderer + 0x14);
              fVar6 = Random__Range(-(fVar6 * 0.5),fVar6 * 0.5,NULL);
              lVar5 = *plVar4;
              if (lVar5 != 0) {
                *(undefined1 *)(lVar5 + 0x419) = 1;
                v.y = UVar8.y + fVar6;
                v.x = UVar8.x + fVar7 * -0.5 + -0.5;
                UVar9 = float2__op_Implicit(v,NULL);
                func_0x06ec0df0(UVar9.x,UVar9.y,lVar5,0);
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self_00,
                              (int)_MI___c__DisplayClass129_0__OnFollowerAdded_b__0__,NULL);
                TimerHelper__RegisterMillis
                          (6000.0,self_01,NULL,false,false,NULL,0
                           ,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fbb960 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnCharacterLevelUpCompleted
void Background_CitadelOfSkulls__OnCharacterLevelUpCompleted
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  int iVar1;
  bool bVar2;
  LevelUpFactory *self_00;
  undefined8 uVar3;
  GameManager *pVVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008647d97 & 1) == 0) {
    auVar5 = init_metadata(&STR__Nagash____Skipping_P1_Weapon_Count_Requ);
    bRam0000000008647d97 = 1;
  }
  uVar3 = auVar5._0_8_;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (self_00 = pVVar4->_levelUpFactory, uVar3 = 0,
     self_00 != NULL)) {
    bVar2 = self->_newWeaponWasPickedByPlayer;
    iVar1 = self->CurrentPhase;
    self->_newWeaponWasPickedByPlayer = false;
    self_00->_forceNewWeaponChoice = (bool)(bVar2 ^ 1);
    if (((iVar1 == 2) && (self->_skipPhase1WeaponRequirements == false)) &&
       (bVar2 = LevelUpFactory__AnyListedWeaponsAvailableAndUnheld
                          (self_00,self->_overrideWeaponTypesCache,NULL), !bVar2)) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(_STR__Nagash____Skipping_P1_Weapon_Count_Requ,NULL);
      self->_skipPhase1WeaponRequirements = true;
    }
    return;
  }
  throw_null(uVar3,auVar5._8_8_);
}
//@@ 06fbb728 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ExtendTimer
void Background_CitadelOfSkulls__ExtendTimer
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  if (self->_nagashEnemy != NULL) {
    EnemyNagash__ExtendStageTimer(self->_nagashEnemy,true,NULL);
    return;
  }
  throw_null();
}
//@@ 06fb7350 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SpawnCursor
void Background_CitadelOfSkulls__SpawnCursor
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  Cursors_CursorData *self_00;
  EnemyNagash *self_01;
  void *extraout_x1;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_30;
  Cursors_CursorData *pVStack_28;
  if ((bRam0000000008647d98 & 1) == 0) {
    bRam0000000008647d98 = 1;
    a1 = extraout_x1;
  }
  pUStack_30 = NULL;
  pVStack_28 = NULL;
  self_00 = (Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,NULL);
  if (self_00 != NULL) {
    self_01 = self->_nagashEnemy;
    self_02 = self->_signalBus;
    self_00->CursorType = 1;
    self_00->OnScreenPointAt = true;
    pUStack_30 = NULL;
    pVStack_28 = NULL;
    if (self_01 != NULL) {
      pUStack_30 = Component__get_gameObject((UnityEngine_Component *)self_01,NULL);
      pVStack_28 = self_00;
      if (self_02 != NULL) {
        SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_02,(int)pUStack_30,pVStack_28);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fb7600 Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveCursor
void Background_CitadelOfSkulls__RemoveCursor
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  void *extraout_x1;
  Zenject_SignalBus *self_00;
  undefined1 auVar1 [16];
  UnityEngine_GameObject *pUStack_18;
  if ((bRam0000000008647d99 & 1) == 0) {
    bRam0000000008647d99 = 1;
    a1 = extraout_x1;
  }
  pUStack_18 = NULL;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = a1;
  auVar1 = auVar1 << 0x40;
  if (self->_nagashEnemy != NULL) {
    self_00 = self->_signalBus;
    pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self->_nagashEnemy,NULL);
    auVar1 = write_barrier(&pUStack_18,pUStack_18);
    if (self_00 != NULL) {
      SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
                (self_00,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
      return;
    }
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 06fb5a10 Wilson.Objects.Stages.Background_CitadelOfSkulls$$HasPlayerReachedBossSpawnPos
bool Background_CitadelOfSkulls__HasPlayerReachedBossSpawnPos
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  GameManager *pVVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 auVar9 [16];
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  auVar9._8_8_ = a1;
  auVar9._0_8_ = self;
  if ((bRam0000000008647d9a & 1) == 0) {
    auVar9 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam0000000008647d9a = 1;
  }
  uVar2 = auVar9._0_8_;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    self_00 = pVVar3->_mainCharacters;
    uVar2 = 0;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
      lStack_80 = lStack_98;
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
        if (!bVar1) break;
        if (lStack_80 == 0) {
          throw_null();
        }
        if (*(UnityEngine_Transform **)(lStack_80 + 0xb0) == NULL) {
          throw_null();
        }
        fVar7 = (self->_nagashSpawnPos).x;
        fVar5 = (self->_nagashSpawnPos).y;
        fVar6 = (self->_nagashSpawnPos).z;
        UVar8 = Transform__get_position(*(UnityEngine_Transform **)(lStack_80 + 0xb0),NULL);
        a1_00 = extraout_x1;
        if (cRam000000000862edda == '\0') {
          cRam000000000862edda = '\x01';
          a1_00 = extraout_x1_00;
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          a1_00 = extraout_x1_01;
        }
        fVar4 = Background_CitadelOfSkulls__get_DistanceFromBossSpawnThreshold(self,a1_00);
        fVar7 = fVar7 - UVar8.x;
        fVar5 = fVar5 - UVar8.y;
        fVar6 = fVar6 - UVar8.z;
      } while (fVar4 < SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5));
      Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
      return bVar1;
    }
  }
  throw_null(uVar2,auVar9._8_8_);
}
//@@ 06fbba3c Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveRelicsAndSealed
void Background_CitadelOfSkulls__RemoveRelicsAndSealed
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  undefined8 *puVar3;
  Stages_Background_CitadelOfSkulls *self_01;
  Stages_Background_CitadelOfSkulls *extraout_x0;
  Stages_Background_CitadelOfSkulls *self_02;
  Stages_Background_CitadelOfSkulls *self_03;
  Stages_Background_CitadelOfSkulls *self_04;
  Stages_Background_CitadelOfSkulls *self_05;
  Stages_Background_CitadelOfSkulls *self_06;
  Stages_Background_CitadelOfSkulls *self_07;
  Stages_Background_CitadelOfSkulls *self_08;
  Stages_Background_CitadelOfSkulls *self_09;
  Stages_Background_CitadelOfSkulls *self_10;
  Stages_Background_CitadelOfSkulls *self_11;
  Stages_Background_CitadelOfSkulls *self_12;
  void *extraout_x1;
  System_Collections_Generic_List_T_ *a2;
  void *pvVar4;
  void *pvVar5;
  undefined8 uStack_60;
  void *pvStack_58;
  undefined8 uStack_50;
  void *pvStack_48;
  if ((bRam0000000008647d9b & 1) == 0) {
    bRam0000000008647d9b = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)
            object_new(_List_ValueTuple_string__string___TypeInfo,a1);
  List_ValueTuple_object__object_____ctor(self_00,_MI_List_ValueTuple_string__string____ctor__);
  uStack_50 = 0;
  pvStack_48 = NULL;
  ValueTuple_object__object____ctor
            ((int)&uStack_50,_STR__WS_Items_,_STR__Passive_Seal_,
             _MI_ValueTuple_string__string___ctor__);
  if (self_00 != NULL) {
    pvVar4 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar4 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        puVar3 = (undefined8 *)((long)pvVar4 + (long)(int)uVar1 * 0x10 + 0x20);
        *puVar3 = uStack_50;
        *(void **)((long)pvVar4 + (long)(int)uVar1 * 0x10 + 0x28) = pvStack_48;
      }
      else {
        List_ValueTuple_object__object____AddWithResize(self_00,(int)uStack_50,pvStack_48);
      }
      uStack_60 = 0;
      pvStack_58 = NULL;
      pvVar4 = _MI_ValueTuple_string__string___ctor__;
      ValueTuple_object__object____ctor
                ((int)&uStack_60,_STR__WS_Items_,_STR__Passive_Banish_,
                 _MI_ValueTuple_string__string___ctor__);
      lVar2 = _MI_List_ValueTuple_string__string___Add__;
      pvVar5 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar5 != NULL) {
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          puVar3 = (undefined8 *)((long)pvVar5 + (long)(int)uVar1 * 0x10 + 0x20);
          *puVar3 = uStack_60;
          *(void **)((long)pvVar5 + (long)(int)uVar1 * 0x10 + 0x28) = pvStack_58;
          self_01 = (Stages_Background_CitadelOfSkulls *)write_barrier(puVar3,0);
        }
        else {
          pvVar4 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_ValueTuple_object__object____AddWithResize(self_00,(int)uStack_60,pvStack_58);
          self_01 = extraout_x0;
        }
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_01,0x145e,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_02,0x1466,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_03,0x1467,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_04,0x1468,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_05,0x1469,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_06,0x146a,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_07,0x146b,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_08,0x1475,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_09,0x1476,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_10,0x1477,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_11,0x1478,self_00,pvVar4);
        a2 = self_00;
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_12,0x1479,self_00,pvVar4);
        Background_CitadelOfSkulls__RemoveRelicsAndSealedAnim(self,self_00,a2);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fbbcac Wilson.Objects.Stages.Background_CitadelOfSkulls$$AddRelicFrameIfAcquired
void Background_CitadelOfSkulls__AddRelicFrameIfAcquired
               (Stages_Background_CitadelOfSkulls *self,int itemType,void *frames,
               void *a3)
{
  uint uVar1;
  bool bVar2;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  undefined8 *puVar4;
  GameManager *pVVar5;
  DataManager *pVVar6;
  long lVar7;
  undefined8 uStack_40;
  void *pvStack_38;
  long lStack_28;
  lStack_28 = 0;
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((((pVVar5 != NULL) &&
       (self_00 = pVVar5->_playerOptions, self_00 != NULL))
      && (pVVar3 = PlayerOptions__get_Config(self_00,NULL),
         pVVar3 != NULL)) &&
     (pVVar3->CollectedItems != NULL)) {
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,itemType,
                       _MI_List_ItemType__Contains__);
    if (!bVar2) {
      return;
    }
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != NULL) &&
        (pVVar6 = pVVar5->_dataManager, pVVar6 != NULL)) &&
       (self_01 = pVVar6->AllItems,
       self_01 != NULL)) {
      bVar2 = Dictionary_Int32Enum__object___TryGetValue
                        (self_01,itemType,&lStack_28,
                         _MI_Dictionary_ItemType__ItemData__TryGetValue__);
      if (!bVar2) {
        return;
      }
      if (lStack_28 != 0) {
        uStack_40 = 0;
        pvStack_38 = NULL;
        ValueTuple_object__object____ctor
                  ((int)&uStack_40,*(void **)(lStack_28 + 0x68),*(void **)(lStack_28 + 0x70),
                   _MI_ValueTuple_string__string___ctor__);
        if (frames != NULL) {
          lVar7 = *(long *)((long)frames + 0x10);
          *(int *)((long)frames + 0x1c) = *(int *)((long)frames + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)((long)frames + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              lVar7 = lVar7 + (long)(int)uVar1 * 0x10;
              *(uint *)((long)frames + 0x18) = uVar1 + 1;
              puVar4 = (undefined8 *)(lVar7 + 0x20);
              *puVar4 = uStack_40;
              *(void **)(lVar7 + 0x28) = pvStack_38;
              return;
            }
            List_ValueTuple_object__object____AddWithResize(frames,(int)uStack_40,pvStack_38);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fbbe44 Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveRelicsAndSealedAnim
void Background_CitadelOfSkulls__RemoveRelicsAndSealedAnim
               (Stages_Background_CitadelOfSkulls *self,void *frames,void *a2)
{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  void *self_00;
  UnityEngine_SpriteRenderer *pUVar3;
  void *pvVar4;
  DG_Tweening_TweenCallback *pDVar5;
  DG_Tweening_Tween *tween;
  System_String *spriteName;
  int index;
  undefined8 *puVar6;
  UnityEngine_Component *self_01;
  float fVar7;
  float fVar8;
  int iVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 endValue;
  float fStack_a8;
  float fStack_a4;
  if ((frames != NULL) && (self->_mainCamera != NULL)) {
    iVar9 = *(int *)((long)frames + 0x18);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL);
    if (pUVar2 != NULL) {
      UVar10 = Transform__get_position(pUVar2,NULL);
      if (0 < *(int *)((long)frames + 0x18)) {
        index = 0;
        do {
          self_00 = (void *)object_new(___c__DisplayClass137_0_TypeInfo);
          Object___ctor(self_00,NULL);
          uVar1 = List_ValueTuple_object__object____get_Item
                            (frames,index,_MI_List_ValueTuple_string__string___get_Item__);
          List_ValueTuple_object__object____get_Item
                    (frames,index,_MI_List_ValueTuple_string__string___get_Item__);
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          pUVar3 = RenderingExtensions__AddSprite
                             ((UnityEngine_MonoBehaviour *)self,UVar10.x,UVar10.y,
                              (UnityEngine_Vector2)0x3f000000,(System_String *)(ulong)uVar1,
                              spriteName,NULL);
          if (self_00 == NULL) goto LAB_06fbc1e8;
          puVar6 = (undefined8 *)((long)self_00 + 0x10);
          *puVar6 = pUVar3;
          if ((UnityEngine_Renderer *)*puVar6 == NULL) goto LAB_06fbc1e8;
          Renderer__set_enabled((UnityEngine_Renderer *)*puVar6,false,NULL);
          RenderingExtensions__SetDepth((UnityEngine_SpriteRenderer *)*puVar6,2000,NULL);
          RenderingExtensions__SetParent
                    ((UnityEngine_SpriteRenderer *)*puVar6,self->_spritesRootTransform,true,
                     NULL);
          if (((UnityEngine_Component *)*puVar6 == NULL) ||
             (pUVar2 = Component__get_transform((UnityEngine_Component *)*puVar6,NULL),
             pUVar2 == NULL)) goto LAB_06fbc1e8;
          UVar11 = Transform__get_localPosition(pUVar2,NULL);
          endValue.z = UVar11.z;
          self_01 = *(UnityEngine_Component **)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x18) = index;
          if (self_01 == NULL) goto LAB_06fbc1e8;
          func_0x07bc5c80((6.2831855 / (float)iVar9) * (float)index + 0.5,&fStack_a4,&fStack_a8);
          fVar8 = fStack_a4 * 0.59999996;
          fVar7 = fStack_a8 * 0.59999996;
          pUVar2 = Component__get_transform(self_01,NULL);
          endValue.y = UVar11.y - fVar8;
          endValue.x = fVar7 + UVar11.x;
          pvVar4 = ShortcutExtensions__DOLocalMove(pUVar2,endValue,0.5,false,NULL);
          pvVar4 = TweenSettingsExtensions__SetEase_object_
                             (pvVar4,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          pvVar4 = TweenSettingsExtensions__SetDelay_object_
                             (pvVar4,((float)index * 100.0 + 800.0) * 0.001,
                              _MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar5,self_00,
                     (int)_MI___c__DisplayClass137_0__RemoveRelicsAndSealedAnim_b__0__,NULL);
          pvVar4 = TweenSettingsExtensions__OnStart_object_
                             (pvVar4,pDVar5,
                              _MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar5,self_00,
                     (int)_MI___c__DisplayClass137_0__RemoveRelicsAndSealedAnim_b__1__,NULL);
          tween = TweenSettingsExtensions__OnComplete_object_
                            (pvVar4,pDVar5,
                             _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          TweenExtensions__SetGameId(tween,NULL);
          index = index + 1;
        } while (index < *(int *)((long)frames + 0x18));
      }
      return;
    }
  }
LAB_06fbc1e8:
  throw_null();
}
//@@ 06fbc1f4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetSpecialReviveState
void Background_CitadelOfSkulls__SetSpecialReviveState
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  self->_specialReviveStateActive = true;
  return;
}
//@@ 06fbc200 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Debug_ForcePhaseFour
void Background_CitadelOfSkulls__Debug_ForcePhaseFour
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  if ((self->CurrentPhase & 0xfffffffeU) == 2) {
    Background_CitadelOfSkulls__EnterPhaseFour(self,a1);
    return;
  }
  return;
}
//@@ 06fbc218 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Debug_ForcePhaseThree
void Background_CitadelOfSkulls__Debug_ForcePhaseThree
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  if ((self->CurrentPhase & 0xfffffffeU) == 2) {
    Background_CitadelOfSkulls__EnterPhaseThree(self,a1);
    return;
  }
  return;
}
