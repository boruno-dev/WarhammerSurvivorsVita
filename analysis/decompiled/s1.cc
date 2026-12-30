//@@ 071fa91c Wilson.Objects.Stages.Background_TheWarp.SwarmData$$.ctor

void SwarmData___ctor(void *self,int swarmType,int baseAmount,void *a3)

{
  Object___ctor(self,(void *)0x0);
  *(int *)((long)self + 0x10) = swarmType;
  *(int *)((long)self + 0x14) = baseAmount;
  return;
}


//@@ 071fa948 Wilson.Objects.Stages.Background_TheWarp.<>c__DisplayClass60_0$$.ctor

void __c__DisplayClass60_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 071fa950 Wilson.Objects.Stages.Background_TheWarp.<>c__DisplayClass60_0$$<ShowMortarionBossDialogue>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass60_0___ShowMortarionBossDialogue_b__0(void *self,void *a1)

{
  bool bVar1;
  int iVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Zenject_SignalBus *self_01;
  long lVar4;
  
  if ((bRam000000000864ca2a & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_GameplaySignals_CharacterDiedSignal___);
    bRam000000000864ca2a = 1;
  }
  if (*(long *)((long)self + 0x10) != 0) {
    pVVar3 = GM_TypeInfo->statics->Core;
    *(undefined1 *)(*(long *)((long)self + 0x10) + 0x108) = 1;
    if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar3->CoopConfig != (VampireSurvivors_Framework_CoopConfig *)0x0)) {
      iVar2 = GameManager__GetAlivePlayerCount
                        (pVVar3,pVVar3->CoopConfig->_immediateRevivalUsage,true,(void *)0x0);
      if (iVar2 != 0) {
LAB_071faa30:
        lVar4 = *(long *)((long)self + 0x18);
        if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x071faa4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
          return;
        }
        return;
      }
      if (*(Wilson_Objects_Stages_Background_TheWarp **)((long)self + 0x10) !=
          (Wilson_Objects_Stages_Background_TheWarp *)0x0) {
        bVar1 = Background_TheWarp__get_ShouldPolymorph
                          (*(Wilson_Objects_Stages_Background_TheWarp **)((long)self + 0x10),
                           (void *)0x0);
        if (bVar1) {
          pVVar3 = GM_TypeInfo->statics->Core;
          if ((pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) ||
             (self_00 = GameManager__get_Player(pVVar3,(void *)0x0),
             self_00 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
          goto LAB_071faa5c;
          CharacterController__Polymorph(self_00,0x1454,true,true,(void *)0x0);
        }
        if ((*(long *)((long)self + 0x10) != 0) &&
           (self_01 = *(Zenject_SignalBus **)(*(long *)((long)self + 0x10) + 0x48),
           self_01 != (Zenject_SignalBus *)0x0)) {
          SignalBus__Fire_GameplaySignals_CharacterDiedSignal_
                    (self_01,_MI_Fire_GameplaySignals_CharacterDiedSignal___);
          goto LAB_071faa30;
        }
      }
    }
  }
LAB_071faa5c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071faa60 Wilson.Objects.Stages.Background_TheWarp.<>c__DisplayClass79_0$$.ctor

void __c__DisplayClass79_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 071faa68 Wilson.Objects.Stages.Background_TheWarp.<>c__DisplayClass79_0$$<RemoveRelics>b__0

void __c__DisplayClass79_0___RemoveRelics_b__0(void *self,void *a1)

{
  if (*(UnityEngine_Renderer **)((long)self + 0x10) != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled(*(UnityEngine_Renderer **)((long)self + 0x10),true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071faa84 Wilson.Objects.Stages.Background_TheWarp.<>c__DisplayClass79_0$$<RemoveRelics>b__1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass79_0___RemoveRelics_b__1(void *self,void *a1)

{
  UnityEngine_Transform *target;
  void *pvVar1;
  DG_Tweening_Tween *tween;
  void *extraout_x1;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864ca2b & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__DisplayClass79_0__RemoveRelics_b__2__);
    bRam000000000864ca2b = 1;
    a1 = extraout_x1;
  }
  if (*(UnityEngine_Component **)((long)self + 0x10) != (UnityEngine_Component *)0x0) {
    target = Component__get_transform(*(UnityEngine_Component **)((long)self + 0x10),(void *)0x0);
    endValue.z = 1.0;
    endValue.x = 0.0;
    endValue.y = 10.0;
    pvVar1 = ShortcutExtensions__DOScale(target,endValue,0.5,(void *)0x0);
    pvVar1 = TweenSettingsExtensions__SetEase_object_
                       (pvVar1,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pvVar1 = TweenSettingsExtensions__SetDelay_object_
                       (pvVar1,((float)*(int *)((long)self + 0x18) + 1100.0) * 0.001,
                        _MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
    self_00 = *(DG_Tweening_TweenCallback **)((long)self + 0x20);
    if (self_00 == (DG_Tweening_TweenCallback *)0x0) {
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor
                (self_00,self,(int)_MI___c__DisplayClass79_0__RemoveRelics_b__2__,(void *)0x0);
      *(DG_Tweening_TweenCallback **)((long)self + 0x20) = self_00;
      write_barrier((long *)((long)self + 0x20),self_00);
    }
    tween = TweenSettingsExtensions__OnComplete_object_
                      (pvVar1,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                      );
    TweenExtensions__SetGameId(tween,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 071fabcc Wilson.Objects.Stages.Background_TheWarp.<>c__DisplayClass79_0$$<RemoveRelics>b__2

void __c__DisplayClass79_0___RemoveRelics_b__2(void *self,void *a1)

{
  if (*(UnityEngine_Renderer **)((long)self + 0x10) != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled(*(UnityEngine_Renderer **)((long)self + 0x10),false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc51ac Wilson.Objects.Stages.Background_TheWarp$$SetBossPos

void Background_TheWarp__SetBossPos
               (Wilson_Objects_Stages_Background_TheWarp *self,UnityEngine_Vector2 position,void *a2
               )

{
  (self->_bossPos).x = position.x;
  (self->_bossPos).y = position.y;
  return;
}


//@@ 06fc5248 Wilson.Objects.Stages.Background_TheWarp$$Awake

void Background_TheWarp__Awake(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  BackgroundManager__Awake((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  self->IsWSFinalStage = true;
  return;
}


//@@ 06fc5268 Wilson.Objects.Stages.Background_TheWarp$$Create

void Background_TheWarp__Create(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  VampireSurvivors_Objects_PlayerOptions *pVVar2;
  VampireSurvivors_Data_PlayerOptionsData *pVVar3;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar4;
  
  if ((bRam0000000008647dec & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647dec = 1;
  }
  BackgroundManager__Create((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  Background_TheWarp__CreateSpriteRendererBackground(self,a1_00);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar2 = pVVar4->_playerOptions, pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
     (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0), pVVar1 = GM_TypeInfo,
     pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    pVVar3->SelectedHurry = false;
    pVVar4 = pVVar1->statics->Core;
    if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar2 = pVVar4->_playerOptions, pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
       && (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0), pVVar1 = GM_TypeInfo,
          pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      pVVar3->SelectedHyper = false;
      pVVar4 = pVVar1->statics->Core;
      if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pVVar2 = pVVar4->_playerOptions, pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)
          ) && (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0), pVVar1 = GM_TypeInfo,
               pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
        pVVar3->SelectedInverse = false;
        pVVar4 = pVVar1->statics->Core;
        if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pVVar2 = pVVar4->_playerOptions,
            pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
           (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0), pVVar1 = GM_TypeInfo,
           pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
          pVVar3->SelectedReapers = false;
          pVVar4 = pVVar1->statics->Core;
          if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
              (pVVar2 = pVVar4->_playerOptions,
              pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
             (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0), pVVar1 = GM_TypeInfo,
             pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
            pVVar3->SelectedLimitBreak = false;
            pVVar4 = pVVar1->statics->Core;
            if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                (pVVar2 = pVVar4->_playerOptions,
                pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
               (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0), pVVar1 = GM_TypeInfo,
               pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
              pVVar3->SelectedPurity = false;
              pVVar4 = pVVar1->statics->Core;
              if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                  (pVVar2 = pVVar4->_playerOptions,
                  pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                 (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0), pVVar1 = GM_TypeInfo,
                 pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
                pVVar3->SelectedMazzo = false;
                pVVar4 = pVVar1->statics->Core;
                if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                    (pVVar2 = pVVar4->_playerOptions,
                    pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                   (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0),
                   pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
                  pVVar3->SelectedRandomEvents = false;
                  return;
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


//@@ 06fc5400 Wilson.Objects.Stages.Background_TheWarp$$CreateSpriteRendererBackground

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__CreateSpriteRendererBackground
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  int iVar1;
  int iVar2;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_Transform *parent;
  UnityEngine_Transform *self_03;
  VampireSurvivors_Graphics_TileSpriteBuilder *pVVar3;
  VampireSurvivors_Graphics_TileSprite *pVVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  float x;
  float width;
  float height;
  UnityEngine_Vector3 UVar7;
  Nullable_int NStack_a0;
  uint uStack_98;
  Nullable_int NStack_90;
  uint uStack_88;
  Nullable_int NStack_80;
  uint uStack_78;
  
  if ((bRam0000000008647ded & 1) == 0) {
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MaterialManager_TypeInfo);
    init_metadata(&MI_Nullable_Vector2___ctor__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__Stars_03_);
    init_metadata(&STR__Stars_01_);
    init_metadata(&STR__Stars_02_);
    init_metadata(&STR__BG_TheWarp_Stars_Middle_);
    init_metadata(&STR__BG_TheWarp_Stars_Front_);
    init_metadata(&STR__BG_TheWarp_Stars_Back_);
    init_metadata(&STR__Background_TheWarp_Root_);
    init_metadata(&STR__BG_Stars_01_);
    bRam0000000008647ded = 1;
  }
  self_00 = Camera__get_main((void *)0x0);
  if ((self_00 != (UnityEngine_Camera *)0x0) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
     self_01 != (UnityEngine_Transform *)0x0)) {
    UVar7 = Transform__get_position(self_01,(void *)0x0);
    x = UVar7.x;
    iVar1 = Screen__get_width((void *)0x0);
    iVar2 = Screen__get_height((void *)0x0);
    self_02 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_02,_STR__Background_TheWarp_Root_,(void *)0x0);
    if ((self_02 != (UnityEngine_GameObject *)0x0) &&
       ((parent = GameObject__get_transform(self_02,(void *)0x0),
        parent != (UnityEngine_Transform *)0x0 &&
        (self_03 = Component__get_transform((UnityEngine_Component *)parent,(void *)0x0),
        self_03 != (UnityEngine_Transform *)0x0)))) {
      Transform__SetParent(self_03,self_01,false,(void *)0x0);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pVVar3 = RenderingExtensions__AddTileSprite
                         ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,_STR__Stars_03_
                          ,(void *)0x0);
      uStack_78 = 0;
      NStack_80.hasValue = false;
      NStack_80._1_3_ = 0;
      NStack_80.value = 0;
      Nullable_Vector2____ctor
                ((Nullable_int)&NStack_80,(UnityEngine_Vector2)0x3f0000003f000000,
                 _MI_Nullable_Vector2___ctor__);
      if ((((pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0) &&
           (pVVar3 = TileSpriteBuilder__SetSpritePivot(pVVar3,NStack_80,(void *)(ulong)uStack_78),
           pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
          (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32765.0,1.0,(void *)0x0),
          pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
         ((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,(void *)0x0),
          pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
          (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,(void *)0x0),
          pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)))) {
        width = (float)iVar1 * 0.01;
        height = (float)iVar2 * 0.01;
        pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,(void *)0x0);
        if (((pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0) &&
            ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,(void *)0x0),
             pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
             (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,(void *)0x0),
             pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)))) &&
           (pVVar3 = TileSpriteBuilder__SetName(pVVar3,_STR__BG_TheWarp_Stars_Front_,(void *)0x0),
           pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) {
          pVVar4 = TileSpriteBuilder__Build(pVVar3,(void *)0x0);
          self->_starsFront = pVVar4;
          write_barrier(&self->_starsFront,pVVar4);
          pVVar3 = RenderingExtensions__AddTileSprite
                             ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,
                              _STR__Stars_02_,(void *)0x0);
          uStack_88 = 0;
          NStack_90.hasValue = false;
          NStack_90._1_3_ = 0;
          NStack_90.value = 0;
          Nullable_Vector2____ctor
                    ((Nullable_int)&NStack_90,(UnityEngine_Vector2)0x3f0000003f000000,
                     _MI_Nullable_Vector2___ctor__);
          if (((((pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0) &&
                (pVVar3 = TileSpriteBuilder__SetSpritePivot
                                    (pVVar3,NStack_90,(void *)(ulong)uStack_88),
                pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
               (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32766.0,1.0,(void *)0x0),
               pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
              (((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,(void *)0x0),
                pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
                (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,(void *)0x0),
                pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
               ((pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,(void *)0x0),
                pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
                ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,(void *)0x0),
                 pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
                 (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,(void *)0x0),
                 pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)))))))) &&
             (pVVar3 = TileSpriteBuilder__SetName(pVVar3,_STR__BG_TheWarp_Stars_Middle_,(void *)0x0)
             , pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) {
            pVVar4 = TileSpriteBuilder__Build(pVVar3,(void *)0x0);
            self->_starsMiddle = pVVar4;
            write_barrier(&self->_starsMiddle,pVVar4);
            pVVar3 = RenderingExtensions__AddTileSprite
                               ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,
                                _STR__Stars_01_,(void *)0x0);
            uStack_98 = 0;
            NStack_a0.hasValue = false;
            NStack_a0._1_3_ = 0;
            NStack_a0.value = 0;
            Nullable_Vector2____ctor
                      ((Nullable_int)&NStack_a0,(UnityEngine_Vector2)0x3f0000003f000000,
                       _MI_Nullable_Vector2___ctor__);
            if (((((pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0) &&
                  (pVVar3 = TileSpriteBuilder__SetSpritePivot
                                      (pVVar3,NStack_a0,(void *)(ulong)uStack_98),
                  pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
                 (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32767.0,1.0,(void *)0x0),
                 pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
                (((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,(void *)0x0),
                  pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
                  (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,(void *)0x0),
                  pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) &&
                 ((pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,(void *)0x0),
                  pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
                  ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,(void *)0x0),
                   pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0 &&
                   (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,(void *)0x0),
                   pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)))))))) &&
               (pVVar3 = TileSpriteBuilder__SetName(pVVar3,_STR__BG_TheWarp_Stars_Back_,(void *)0x0)
               , pVVar3 != (VampireSurvivors_Graphics_TileSpriteBuilder *)0x0)) {
              pVVar4 = TileSpriteBuilder__Build(pVVar3,(void *)0x0);
              self->_starsBack = pVVar4;
              write_barrier(&self->_starsBack,pVVar4);
              if (self->_starsBack != (VampireSurvivors_Graphics_TileSprite *)0x0) {
                pUVar6 = self->_starsBack->_spriteRenderer;
                if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                pUVar5 = MaterialManager__GetMaterial(10,(void *)0x0);
                if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                  Renderer__set_material((UnityEngine_Renderer *)pUVar6,pUVar5,(void *)0x0);
                  if (self->_starsMiddle != (VampireSurvivors_Graphics_TileSprite *)0x0) {
                    pUVar6 = self->_starsMiddle->_spriteRenderer;
                    pUVar5 = MaterialManager__GetMaterial(10,(void *)0x0);
                    if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                      Renderer__set_material((UnityEngine_Renderer *)pUVar6,pUVar5,(void *)0x0);
                      if (self->_starsFront != (VampireSurvivors_Graphics_TileSprite *)0x0) {
                        pUVar6 = self->_starsFront->_spriteRenderer;
                        pUVar5 = MaterialManager__GetMaterial(10,(void *)0x0);
                        if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                          Renderer__set_material((UnityEngine_Renderer *)pUVar6,pUVar5,(void *)0x0);
                          self->_yMul = 1.0;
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc5968 Wilson.Objects.Stages.Background_TheWarp$$UpdateBackground

void Background_TheWarp__UpdateBackground(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  PhaserScene *pPVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam0000000008647dee & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647dee = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    fVar3 = self->_speedFactor;
    pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
    if (((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0
       )) {
      fVar6 = *(float *)(pPVar2->_renderer + 0x34);
      fVar4 = self->_speedFactor;
      fVar5 = self->_yMul;
      pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
      if (((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
         (self->_starsFront != (VampireSurvivors_Graphics_TileSprite *)0x0)) {
        fVar3 = fVar3 * fVar6;
        fVar6 = *(float *)(pPVar2->_renderer + 0x38);
        TileSprite__SetScrollOffsetX(self->_starsFront,fVar3 * 0.525,false,(void *)0x0);
        if (self->_starsFront != (VampireSurvivors_Graphics_TileSprite *)0x0) {
          fVar6 = fVar4 * fVar5 * fVar6;
          TileSprite__SetScrollOffsetY(self->_starsFront,fVar6 * 0.525,false,(void *)0x0);
          if (self->_starsMiddle != (VampireSurvivors_Graphics_TileSprite *)0x0) {
            TileSprite__SetScrollOffsetX(self->_starsMiddle,fVar3 * 0.4,false,(void *)0x0);
            if (self->_starsMiddle != (VampireSurvivors_Graphics_TileSprite *)0x0) {
              TileSprite__SetScrollOffsetY(self->_starsMiddle,fVar6 * 0.4,false,(void *)0x0);
              if (self->_starsBack != (VampireSurvivors_Graphics_TileSprite *)0x0) {
                TileSprite__SetScrollOffsetX(self->_starsBack,fVar3 * 0.275,false,(void *)0x0);
                if (self->_starsBack != (VampireSurvivors_Graphics_TileSprite *)0x0) {
                  TileSprite__SetScrollOffsetY(self->_starsBack,fVar6 * 0.275,false,(void *)0x0);
                  return;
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


//@@ 06fc5ad0 Wilson.Objects.Stages.Background_TheWarp$$EnableMovingBackground

void Background_TheWarp__EnableMovingBackground
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *parent;
  VampireSurvivors_Framework_GM_static *pVVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_TilingBackground *pVVar3;
  
  if ((bRam0000000008647def & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647def = 1;
  }
  BackgroundManager__EnableMovingBackground
            ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  pVVar1 = GM_TypeInfo->statics;
  self->_speedFactor = self->_previousSpeedFactor;
  pVVar2 = pVVar1->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar3 = pVVar2->_bgMan, pVVar3 != (VampireSurvivors_Objects_TilingBackground *)0x0)) {
    pVVar3->_canScroll = true;
    if (pVVar3->_bgtile != (VampireSurvivors_Graphics_TileSprite *)0x0) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar3->_bgtile,(void *)0x0);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pVVar3 = pVVar2->_bgMan, pVVar3 != (VampireSurvivors_Objects_TilingBackground *)0x0)) &&
         (parent = Component__get_transform((UnityEngine_Component *)pVVar3,(void *)0x0),
         self_00 != (UnityEngine_Transform *)0x0)) {
        Transform__SetParent(self_00,parent,true,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc5b90 Wilson.Objects.Stages.Background_TheWarp$$DisableMovingBackground

void Background_TheWarp__DisableMovingBackground
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  VampireSurvivors_Framework_GM_static *pVVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_TilingBackground *pVVar4;
  float fVar5;
  
  if ((bRam0000000008647df0 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647df0 = 1;
  }
  BackgroundManager__DisableMovingBackground
            ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  pVVar1 = GM_TypeInfo;
  fVar5 = self->_speedFactor;
  self->_speedFactor = 0.0;
  pVVar2 = pVVar1->statics;
  self->_previousSpeedFactor = fVar5;
  pVVar3 = pVVar2->Core;
  if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar4 = pVVar3->_bgMan, pVVar4 != (VampireSurvivors_Objects_TilingBackground *)0x0)) {
    pVVar4->_canScroll = false;
    if (pVVar4->_bgtile != (VampireSurvivors_Graphics_TileSprite *)0x0) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar4->_bgtile,(void *)0x0);
      self_01 = Camera__get_main((void *)0x0);
      if ((self_01 != (UnityEngine_Camera *)0x0) &&
         (parent = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0),
         self_00 != (UnityEngine_Transform *)0x0)) {
        Transform__SetParent(self_00,parent,true,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc5c44 Wilson.Objects.Stages.Background_TheWarp$$OnInitCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__OnInitCompleted(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  uint uVar1;
  float fVar2;
  long lVar3;
  bool bVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  VampireSurvivors_App_Objects_MapToken *pVVar8;
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *a1_00;
  void *a1_01;
  undefined *a2;
  VampireSurvivors_Framework_GameManager *pVVar9;
  Array_void *pAVar10;
  Array_VampireSurvivors_App_Objects_MapToken *pAVar11;
  UnityEngine_Transform **ppUVar12;
  List_void *pLVar13;
  VampireSurvivors_App_Objects_MapToken **ppVVar14;
  UnityEngine_GameObject **ppUVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 value;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  
  if ((bRam0000000008647df1 & 1) == 0) {
    init_metadata(&MI__OnInitCompleted_b__59_0__);
    init_metadata(&MI__OnInitCompleted_b__59_1__);
    init_metadata(&MI__OnInitCompleted_b__59_2__);
    init_metadata(&MI__OnInitCompleted_b__59_3__);
    init_metadata(&MI__OnInitCompleted_b__59_4__);
    init_metadata(&MI__OnInitCompleted_b__59_5__);
    init_metadata(&MI__OnInitCompleted_b__59_6__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&Func_bool__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_Func_bool___Add__);
    init_metadata(&MI_List_MapToken__Add__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MapToken_TypeInfo);
    init_metadata(&STR__WS_Items_);
    init_metadata(&STR__MortarionLocation_);
    init_metadata(&STR__Background_TheWarpSpritesRoot_);
    init_metadata(&STR__Element_QuestionMark_);
    bRam0000000008647df1 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  BackgroundManager__OnInitCompleted
            ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self->_stage = pVVar9->_stage;
    write_barrier();
    pUVar5 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar5,_STR__Background_TheWarpSpritesRoot_,(void *)0x0);
    if (pUVar5 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = GameObject__get_transform(pUVar5,(void *)0x0);
      ppUVar12 = &self->_spritesRootTransform;
      *ppUVar12 = pUVar6;
      write_barrier(ppUVar12,pUVar6);
      if ((self->_mainCamera != (UnityEngine_Camera *)0x0) &&
         (pUVar6 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,(void *)0x0),
         pUVar6 != (UnityEngine_Transform *)0x0)) {
        UVar16 = Transform__get_position(pUVar6,(void *)0x0);
        if (*ppUVar12 != (UnityEngine_Transform *)0x0) {
          value.z = 0.0;
          value.x = (float)(int)UVar16._0_8_;
          value.y = (float)(int)(UVar16._0_8_ >> 0x20);
          Transform__set_position(*ppUVar12,value,(void *)0x0);
          if (*ppUVar12 != (UnityEngine_Transform *)0x0) {
            a2 = &UNK_00000001;
            Transform__SetParent(*ppUVar12,pUVar6,true,(void *)0x0);
            Background_TheWarp__UpdatePhase(self,0,a2);
            pLVar13 = self->isPhaseComplete;
            pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
            Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_0__,(void *)0x0);
            lVar3 = _MI_List_Func_bool___Add__;
            if (pLVar13 != (List_void *)0x0) {
              pAVar10 = pLVar13->_items;
              pLVar13->_version = pLVar13->_version + 1;
              if (pAVar10 != (Array_void *)0x0) {
                uVar1 = pLVar13->_size;
                if (uVar1 < (uint)pAVar10->length) {
                  pLVar13->_size = uVar1 + 1;
                  pAVar10->items[(int)uVar1] = pvVar7;
                  write_barrier(pAVar10->items + (int)uVar1,pvVar7);
                }
                else {
                  List_object___AddWithResize
                            (pLVar13,pvVar7,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                pLVar13 = self->isPhaseComplete;
                pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_1__,(void *)0x0);
                lVar3 = _MI_List_Func_bool___Add__;
                if (pLVar13 != (List_void *)0x0) {
                  pAVar10 = pLVar13->_items;
                  pLVar13->_version = pLVar13->_version + 1;
                  if (pAVar10 != (Array_void *)0x0) {
                    uVar1 = pLVar13->_size;
                    if (uVar1 < (uint)pAVar10->length) {
                      pLVar13->_size = uVar1 + 1;
                      pAVar10->items[(int)uVar1] = pvVar7;
                      write_barrier(pAVar10->items + (int)uVar1,pvVar7);
                    }
                    else {
                      List_object___AddWithResize
                                (pLVar13,pvVar7,
                                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                    }
                    pLVar13 = self->isPhaseComplete;
                    pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                    Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_2__,(void *)0x0);
                    lVar3 = _MI_List_Func_bool___Add__;
                    if (pLVar13 != (List_void *)0x0) {
                      pAVar10 = pLVar13->_items;
                      pLVar13->_version = pLVar13->_version + 1;
                      if (pAVar10 != (Array_void *)0x0) {
                        uVar1 = pLVar13->_size;
                        if (uVar1 < (uint)pAVar10->length) {
                          pLVar13->_size = uVar1 + 1;
                          pAVar10->items[(int)uVar1] = pvVar7;
                          write_barrier(pAVar10->items + (int)uVar1,pvVar7);
                        }
                        else {
                          List_object___AddWithResize
                                    (pLVar13,pvVar7,
                                     *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                        }
                        pLVar13 = self->isPhaseComplete;
                        pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                        Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_3__,
                                          (void *)0x0);
                        lVar3 = _MI_List_Func_bool___Add__;
                        if (pLVar13 != (List_void *)0x0) {
                          pAVar10 = pLVar13->_items;
                          pLVar13->_version = pLVar13->_version + 1;
                          if (pAVar10 != (Array_void *)0x0) {
                            uVar1 = pLVar13->_size;
                            if (uVar1 < (uint)pAVar10->length) {
                              pLVar13->_size = uVar1 + 1;
                              pAVar10->items[(int)uVar1] = pvVar7;
                              write_barrier(pAVar10->items + (int)uVar1,pvVar7);
                            }
                            else {
                              List_object___AddWithResize
                                        (pLVar13,pvVar7,
                                         *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70
                                                   ));
                            }
                            pLVar13 = self->isPhaseComplete;
                            pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                            Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_4__,
                                              (void *)0x0);
                            lVar3 = _MI_List_Func_bool___Add__;
                            if (pLVar13 != (List_void *)0x0) {
                              pAVar10 = pLVar13->_items;
                              pLVar13->_version = pLVar13->_version + 1;
                              if (pAVar10 != (Array_void *)0x0) {
                                uVar1 = pLVar13->_size;
                                if (uVar1 < (uint)pAVar10->length) {
                                  pLVar13->_size = uVar1 + 1;
                                  pAVar10->items[(int)uVar1] = pvVar7;
                                  write_barrier(pAVar10->items + (int)uVar1,pvVar7);
                                }
                                else {
                                  List_object___AddWithResize
                                            (pLVar13,pvVar7,
                                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) +
                                                       0x70));
                                }
                                pLVar13 = self->isPhaseComplete;
                                pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                                Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_5__,
                                                  (void *)0x0);
                                lVar3 = _MI_List_Func_bool___Add__;
                                if (pLVar13 != (List_void *)0x0) {
                                  pAVar10 = pLVar13->_items;
                                  pLVar13->_version = pLVar13->_version + 1;
                                  if (pAVar10 != (Array_void *)0x0) {
                                    uVar1 = pLVar13->_size;
                                    if (uVar1 < (uint)pAVar10->length) {
                                      pLVar13->_size = uVar1 + 1;
                                      pAVar10->items[(int)uVar1] = pvVar7;
                                      write_barrier(pAVar10->items + (int)uVar1,pvVar7);
                                    }
                                    else {
                                      List_object___AddWithResize
                                                (pLVar13,pvVar7,
                                                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0
                                                                     ) + 0x70));
                                    }
                                    pLVar13 = self->isPhaseComplete;
                                    pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                                    Func_bool____ctor(pvVar7,self,
                                                      (int)_MI__OnInitCompleted_b__59_6__,
                                                      (void *)0x0);
                                    lVar3 = _MI_List_Func_bool___Add__;
                                    if (pLVar13 != (List_void *)0x0) {
                                      pAVar10 = pLVar13->_items;
                                      pLVar13->_version = pLVar13->_version + 1;
                                      if (pAVar10 != (Array_void *)0x0) {
                                        uVar1 = pLVar13->_size;
                                        if (uVar1 < (uint)pAVar10->length) {
                                          pLVar13->_size = uVar1 + 1;
                                          pAVar10->items[(int)uVar1] = pvVar7;
                                          write_barrier(pAVar10->items + (int)uVar1,pvVar7);
                                        }
                                        else {
                                          List_object___AddWithResize
                                                    (pLVar13,pvVar7,
                                                     *(void **)(*(long *)(*(long *)(lVar3 + 0x20) +
                                                                         0xc0) + 0x70));
                                        }
                                        pVVar8 = (VampireSurvivors_App_Objects_MapToken *)
                                                 object_new(MapToken_TypeInfo);
                                        MapToken___ctor(pVVar8,(void *)0x0);
                                        if (pVVar8 != (VampireSurvivors_App_Objects_MapToken *)0x0)
                                        {
                                          pVVar8->texture = _STR__WS_Items_;
                                          write_barrier();
                                          pVVar8->frameName = _STR__Element_QuestionMark_;
                                          write_barrier();
                                          ppVVar14 = &self->_mapToken;
                                          *ppVVar14 = pVVar8;
                                          fVar2 = (self->_bossPos).y;
                                          pVVar8->x = (self->_bossPos).x;
                                          pVVar8->y = fVar2;
                                          write_barrier(ppVVar14,pVVar8);
                                          lVar3 = _MI_List_MapToken__Add__;
                                          pVVar9 = GM_TypeInfo->statics->Core;
                                          if ((pVVar9 != (VampireSurvivors_Framework_GameManager *)
                                                         0x0) &&
                                             (self_00 = pVVar9->_mapTokens,
                                             self_00 !=
                                             (List_VampireSurvivors_App_Objects_MapToken *)0x0)) {
                                            pAVar11 = self_00->_items;
                                            pVVar8 = *ppVVar14;
                                            self_00->_version = self_00->_version + 1;
                                            if (pAVar11 !=
                                                (Array_VampireSurvivors_App_Objects_MapToken *)0x0)
                                            {
                                              uVar1 = self_00->_size;
                                              if (uVar1 < (uint)pAVar11->length) {
                                                self_00->_size = uVar1 + 1;
                                                pAVar11->items[(int)uVar1] = pVVar8;
                                                write_barrier(pAVar11->items + (int)uVar1);
                                              }
                                              else {
                                                List_object___AddWithResize
                                                          (self_00,pVVar8,
                                                           *(void **)(*(long *)(*(long *)(lVar3 + 
                                                  0x20) + 0xc0) + 0x70));
                                              }
                                              pUVar5 = (UnityEngine_GameObject *)
                                                       object_new(GameObject_TypeInfo);
                                              GameObject___ctor(pUVar5,_STR__MortarionLocation_,
                                                                (void *)0x0);
                                              ppUVar15 = &self->_mortarionLocation;
                                              *ppUVar15 = pUVar5;
                                              write_barrier(ppUVar15,pUVar5);
                                              if ((*ppUVar15 != (UnityEngine_GameObject *)0x0) &&
                                                 (pUVar6 = GameObject__get_transform
                                                                     (*ppUVar15,(void *)0x0),
                                                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                                                UVar16.z = 0.0;
                                                UVar16.x = (self->_bossPos).x;
                                                UVar16.y = (self->_bossPos).y;
                                                Transform__set_position(pUVar6,UVar16,(void *)0x0);
                                                Background_TheWarp__SpawnCursor(self,a1_00);
                                                pVVar9 = GM_TypeInfo->statics->Core;
                                                if ((pVVar9 != (
                                                  VampireSurvivors_Framework_GameManager *)0x0) &&
                                                  (self_01 = pVVar9->_characters,
                                                  self_01 !=
                                                  (
                                                  List_VampireSurvivors_Objects_Characters_CharacterController
                                                  *)0x0)) {
                                                  List_object___GetEnumerator
                                                            (self_01,
                                                  _MI_List_CharacterController__GetEnumerator__);
                                                  while( true ) {
                                                    bVar4 = Enumerator_object___MoveNext
                                                                      ((int)&uStack_68,
                                                                                                                                              
                                                  _MI_Enumerator_CharacterController__MoveNext__);
                                                  if (!bVar4) {
                                                    Enumerator_object___Dispose
                                                              ((int)&uStack_68,
                                                                                                                              
                                                  _MI_Enumerator_CharacterController__Dispose__);
                                                  Background_TheWarp__SetUpMortarion(self,a1_01);
                                                  return;
                                                  }
                                                  if (lStack_58 == 0) break;
                                                  *(undefined1 *)(lStack_58 + 0x428) = 1;
                                                  }
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc6ab8 Wilson.Objects.Stages.Background_TheWarp$$ShowMortarionBossDialogue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__ShowMortarionBossDialogue
               (Wilson_Objects_Stages_Background_TheWarp *self,System_Action *finishCallback,
               void *a2)

{
  int iVar1;
  void *self_00;
  UnityEngine_Sprite *sprite;
  void *pvVar2;
  System_String *pSVar3;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar4;
  System_String *pSVar5;
  System_Action *self_01;
  void *a1;
  VampireSurvivors_Framework_GameManager *pVVar6;
  VampireSurvivors_Data_Characters_CharacterData *self_02;
  int iStack_58;
  int iStack_54;
  
  if ((bRam0000000008647df2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&LocalizationManager_TypeInfo);
    init_metadata(&PopupManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&MI___c__DisplayClass60_0__ShowMortarionBossDialogue_b__0__);
    init_metadata(&__c__DisplayClass60_0_TypeInfo);
    init_metadata(&STR___0_);
    init_metadata(&STR__40K_Enemies_Dea_);
    init_metadata(&STR__lang_mortarionButton__0__);
    init_metadata(&STR__lang_mortarionTitle__0__);
    init_metadata(&STR__E_Dea_Mortarion_Portrait_);
    init_metadata(&STR__dialogue_mortarion_);
    bRam0000000008647df2 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass60_0_TypeInfo);
  __c__DisplayClass60_0___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    *(undefined8 *)((long)self_00 + 0x18) = finishCallback;
    write_barrier((undefined8 *)((long)self_00 + 0x18),finishCallback);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    sprite = SpriteManager__GetSprite
                       (_STR__E_Dea_Mortarion_Portrait_,_STR__40K_Enemies_Dea_,true,(void *)0x0);
    iVar1 = Background_TheWarp__GetSceneFlagMortarion(self,a1);
    iStack_54 = iVar1;
    pvVar2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_54);
    pSVar3 = String__Format(_STR__lang_mortarionTitle__0__,pvVar2,(void *)0x0);
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init(LocalizationManager_TypeInfo);
    }
    pSVar3 = LocalizationManager__GetTranslation
                       (pSVar3,true,0,true,false,(UnityEngine_GameObject *)0x0,(System_String *)0x0,
                        true,(void *)0x0);
    pVVar6 = GM_TypeInfo->statics->Core;
    if (((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar4 = GameManager__get_Player(pVVar6,(void *)0x0),
        pVVar4 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
       (pVVar6 = GM_TypeInfo->statics->Core, pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0
       )) {
      self_02 = pVVar4->_currentCharacterData;
      pVVar4 = GameManager__get_Player(pVVar6,(void *)0x0);
      if (((pVVar4 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
          (self_02 != (VampireSurvivors_Data_Characters_CharacterData *)0x0)) &&
         (pSVar5 = CharacterData__GetFullName(self_02,pVVar4->_characterType,false,true,(void *)0x0)
         , pSVar3 != (System_String *)0x0)) {
        pSVar3 = String__Replace(pSVar3,_STR___0_,pSVar5,(void *)0x0);
        iStack_58 = iVar1;
        pvVar2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_58);
        pSVar5 = String__Format(_STR__lang_mortarionButton__0__,pvVar2,(void *)0x0);
        pSVar5 = LocalizationManager__GetTranslation
                           (pSVar5,true,0,true,false,(UnityEngine_GameObject *)0x0,
                            (System_String *)0x0,true,(void *)0x0);
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self_00,
                      (int)_MI___c__DisplayClass60_0__ShowMortarionBossDialogue_b__0__,(void *)0x0);
        if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        PopupManager__CreateDialoguePopup
                  (_STR__dialogue_mortarion_,sprite,pSVar3,pSVar5,self_01,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc6e08 Wilson.Objects.Stages.Background_TheWarp$$GetSceneFlagMortarion

int Background_TheWarp__GetSceneFlagMortarion
              (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  
  if ((bRam0000000008647df3 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647df3 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar2->_stage != (VampireSurvivors_Objects_Stage *)0x0)) {
    if (0x18 < pVVar2->_stage->_currentMinute) {
      pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0);
      if (pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 6;
      }
    }
    iVar1 = self->_activePhase;
    if (iVar1 < 4) {
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
             (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
             pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
          goto LAB_06fc6fa4;
          if (pVVar3->_isDead != false) {
            return 1;
          }
        }
        else if (iVar1 == 3) {
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
             (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
             pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
          goto LAB_06fc6fa4;
          if (pVVar3->_isDead != false) {
            return 2;
          }
        }
      }
    }
    else if (iVar1 == 4) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
         pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 3;
      }
    }
    else if (iVar1 == 5) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
         pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 4;
      }
    }
    else if (iVar1 == 6) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
         pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 5;
      }
    }
    return 0;
  }
LAB_06fc6fa4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc6960 Wilson.Objects.Stages.Background_TheWarp$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__SpawnCursor(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorData *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  UnityEngine_GameObject *pUStack_30;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_28;
  
  if ((bRam0000000008647df4 & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    bRam0000000008647df4 = 1;
    a1 = extraout_x1;
  }
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,(void *)0x0);
  if (self_00 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    pUStack_30 = self->_mortarionLocation;
    self_01 = self->_signalBus;
    self_00->CursorType = 1;
    pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
    write_barrier(&pUStack_30);
    pVStack_28 = self_00;
    write_barrier(&pVStack_28,self_00);
    if (self_01 != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_01,(int)pUStack_30,pVStack_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc6fa8 Wilson.Objects.Stages.Background_TheWarp$$RemoveCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__RemoveCursor(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  Zenject_SignalBus *self_00;
  UnityEngine_GameObject *pUStack_18;
  
  if ((bRam0000000008647df5 & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    bRam0000000008647df5 = 1;
  }
  pUStack_18 = self->_mortarionLocation;
  self_00 = self->_signalBus;
  write_barrier(&pUStack_18);
  if (self_00 != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
              (self_00,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc7014 Wilson.Objects.Stages.Background_TheWarp$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__OnUpdate(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  void *pvVar3;
  ulong uVar4;
  VampireSurvivors_Framework_GameManager *pVVar5;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar6;
  System_Action *pSVar7;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar8;
  int phase;
  void *a1_00;
  void *a2;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar9;
  VampireSurvivors_Framework_TimerSystem_Timer **ppVVar10;
  VampireSurvivors_MainGamePage *self_00;
  float fVar11;
  float fVar12;
  Nullable_float NStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_48;
  
  if ((bRam0000000008647df6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_CloseWarpRift__);
    init_metadata(&MI_DoCreditsFadeOut__);
    init_metadata(&MI_GoToCredits__);
    init_metadata(&MI_OpenWarpRift__);
    init_metadata(&MI_VacuumUpCharacters__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_Func_bool___get_Item__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647df6 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  BackgroundManager__OnUpdate((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0)
  ;
  Background_TheWarp__UpdateBackground(self,a1_00);
  if ((self->isPhaseComplete == (List_void *)0x0) ||
     (a2 = _MI_List_Func_bool___get_Item__,
     pvVar3 = List_object___get_Item
                        (self->isPhaseComplete,self->_phaseCache,_MI_List_Func_bool___get_Item__),
     pvVar3 == (void *)0x0)) goto LAB_06fc7594;
  uVar4 = (**(code **)((long)pvVar3 + 0x18))
                    (*(undefined8 *)((long)pvVar3 + 0x40),*(undefined8 *)((long)pvVar3 + 0x28));
  phase = self->_phaseCache;
  if ((uVar4 & 1) != 0) {
    phase = phase + 1;
    self->_phaseCache = phase;
  }
  if (self->_activePhase != phase) {
    Background_TheWarp__UpdatePhase(self,phase,a2);
    phase = self->_phaseCache;
    self->_activePhase = phase;
  }
  if (0 < phase) {
    fVar12 = self->_bossTime;
    fVar11 = PauseSystem__get_DeltaTime((void *)0x0);
    self->_bossTime = fVar12 + fVar11;
  }
  pWVar9 = self->_mortarion;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar9,(UnityEngine_Object *)0x0,(void *)0x0);
  pVVar1 = GM_TypeInfo;
  if (bVar2) {
    pWVar9 = self->_mortarion;
    if (pWVar9 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc7594;
    if (((pWVar9->IsDead != false) && (pWVar9->IsDeathSequenceDone != false)) &&
       (self->_hasBossFightEnded == false)) {
      self->_hasBossFightEnded = true;
      pVVar5 = pVVar1->statics->Core;
      if ((pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar6 = GameManager__get_Player(pVVar5,(void *)0x0),
         pVVar6 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_06fc7594;
      CharacterController__set_IsInvul(pVVar6,true,(void *)0x0);
      pVVar5 = GM_TypeInfo->statics->Core;
      if (pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_06fc7594;
      GameManager__SetAllPlayersWeaponsActive(pVVar5,false,(void *)0x0);
      if (self->_spawnSwarmTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(self->_spawnSwarmTimer,(void *)0x0);
      }
      if (self->_spawnFollowerTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(self->_spawnFollowerTimer,(void *)0x0);
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar11 = SoundManager__get_NormalMusicVolume((void *)0x0);
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_68,fVar11,_MI_Nullable_float___ctor__);
      SoundManager__TransitionMusic(0x138f,3000.0,3000.0,NStack_68,(void *)0x0);
      if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_openWarpRiftDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_OpenWarpRift__,(void *)0x0);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_openWarpRiftTimer = pVVar8;
      write_barrier(&self->_openWarpRiftTimer,pVVar8);
      if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_vacuumUpCharactersDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_VacuumUpCharacters__,(void *)0x0);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_vacuumUpCharactersTimer = pVVar8;
      write_barrier(&self->_vacuumUpCharactersTimer,pVVar8);
      if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_closeWarpRiftDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_CloseWarpRift__,(void *)0x0);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_closeWarpRiftTimer = pVVar8;
      write_barrier(&self->_closeWarpRiftTimer,pVVar8);
      if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_endCreditsDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_DoCreditsFadeOut__,(void *)0x0);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_endCreditsTimer = pVVar8;
      write_barrier(&self->_endCreditsTimer,pVVar8);
    }
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar6 = GameManager__get_Player(pVVar5,(void *)0x0),
     pVVar6 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    if (pVVar6->_hasPolymorphed != false) {
      if (self->_cinematicFollowers ==
          (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) goto LAB_06fc7594;
      List_object___GetEnumerator
                (self->_cinematicFollowers,_MI_List_CharacterController__GetEnumerator__);
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0.0;
      puStack_60 = &uStack_58;
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__),
            bVar2) {
        if (pVStack_48 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        CharacterController__Kill(pVStack_48,(void *)0x0);
      }
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
      ppVVar10 = &self->_spawnFollowerTimer;
      if (*ppVVar10 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(*ppVVar10,(void *)0x0);
      }
      *ppVVar10 = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
      write_barrier(ppVVar10,0);
    }
    if (self->_waitBeforeCredits == false) {
      return;
    }
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) {
      bVar2 = GameManager__HasQueuedIngamePopup(pVVar5,(void *)0x0);
      pVVar1 = GM_TypeInfo;
      if (bVar2) {
        return;
      }
      self->_waitBeforeCredits = false;
      pVVar5 = pVVar1->statics->Core;
      if (pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) {
        self_00 = pVVar5->MainUI;
        pVVar5->CanInterrupt = false;
        pSVar7 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar7,self,(int)_MI_GoToCredits__,(void *)0x0);
        if (self_00 != (VampireSurvivors_MainGamePage *)0x0) {
          MainGamePage__DoGenericBlackoutFade(self_00,true,500.0,pSVar7,false,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_06fc7594:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc75f0 Wilson.Objects.Stages.Background_TheWarp$$OnMortarionDieCleanup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__OnMortarionDieCleanup
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_EnemyController *self_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Stage *pVVar3;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar4;
  int index;
  Wilson_Objects_Enemies_EnemyMortarion *y;
  
  if ((bRam0000000008647df7 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyController__get_Count__);
    init_metadata(&MI_List_EnemyController__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam0000000008647df7 = 1;
  }
  if (self->_spawnSwarmTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_spawnSwarmTimer,(void *)0x0);
  }
  if (self->_spawnFollowerTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_spawnFollowerTimer,(void *)0x0);
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar3 = pVVar2->_stage, pVVar3 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (pLVar4 = pVVar3->_spawnedEnemies,
     pLVar4 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
    index = pLVar4->_size;
    if (-1 < index + -1) {
      do {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
            (pVVar3 = pVVar2->_stage, pVVar3 == (VampireSurvivors_Objects_Stage *)0x0)) ||
           (pLVar4 = pVVar3->_spawnedEnemies,
           pLVar4 == (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0))
        goto LAB_06fc7738;
        index = index + -1;
        self_00 = List_object___get_Item(pLVar4,index,_MI_List_EnemyController__get_Item__);
        y = self->_mortarion;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,(UnityEngine_Object *)y,
                                    (void *)0x0);
        if (!bVar1) {
          if (self_00 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0)
          goto LAB_06fc7738;
          EnemyController__Kill(self_00,(void *)0x0);
        }
      } while (0 < index);
    }
    return;
  }
LAB_06fc7738:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc773c Wilson.Objects.Stages.Background_TheWarp$$DoCreditsFadeOut

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__DoCreditsFadeOut(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  System_Action *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_MainGamePage *self_01;
  
  if ((bRam0000000008647df8 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnFadedToBlack__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647df8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SoundManager_TypeInfo,a1);
    a1 = extraout_x1_00;
  }
  if (cRam00000000086474b1 == '\0') {
    init_metadata(&SoundManager_TypeInfo);
    cRam00000000086474b1 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SoundManager_TypeInfo,a1);
  }
  SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,0.0,5000.0,(void *)0x0);
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_01 = pVVar1->MainUI;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnFadedToBlack__,(void *)0x0);
    if (self_01 != (VampireSurvivors_MainGamePage *)0x0) {
      MainGamePage__DoGenericBlackoutFade(self_01,true,5000.0,self_00,true,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc7874 Wilson.Objects.Stages.Background_TheWarp$$OnFadedToBlack

void Background_TheWarp__OnFadedToBlack(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_Stages_Background_TheWarp *self_00;
  VampireSurvivors_MainGamePage *self_01;
  void *a1_00;
  void *in_x2;
  VampireSurvivors_Framework_GameManager *pVVar2;
  
  self_00 = self;
  if ((bRam0000000008647df9 & 1) == 0) {
    self_00 = (Wilson_Objects_Stages_Background_TheWarp *)init_metadata(&GM_TypeInfo);
    bRam0000000008647df9 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar2->CanInterrupt = true;
    Background_TheWarp__TryGiveRelicReward(self_00,0x141f,in_x2);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
      bVar1 = GameManager__HasQueuedIngamePopup(pVVar2,(void *)0x0);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (bVar1) {
        if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar2->MainUI != (VampireSurvivors_MainGamePage *)0x0)) {
          MainGamePage__ShowHideGenericBlackoutBackground(pVVar2->MainUI,true,(void *)0x0);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (self_01 = pVVar2->MainUI, self_01 != (VampireSurvivors_MainGamePage *)0x0)) {
            MainGamePage__DoGenericBlackoutFade
                      (self_01,false,500.0,(System_Action *)0x0,false,(void *)0x0);
            self->_waitBeforeCredits = true;
            return;
          }
        }
      }
      else if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
        pVVar2->CanInterrupt = false;
        Background_TheWarp__GoToCredits
                  ((Wilson_Objects_Stages_Background_TheWarp *)(ulong)bVar1,a1_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc7968 Wilson.Objects.Stages.Background_TheWarp$$TryGivePostGameRelicRewards

void Background_TheWarp__TryGivePostGameRelicRewards
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  void *in_x2;
  
  Background_TheWarp__TryGiveRelicReward(self,0x141f,in_x2);
  return;
}


//@@ 06fc79f4 Wilson.Objects.Stages.Background_TheWarp$$TryGiveRelicReward

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__TryGiveRelicReward
               (Wilson_Objects_Stages_Background_TheWarp *self,int relicType,void *a2)

{
  bool bVar1;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  
  if ((bRam0000000008647dfa & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    self = (Wilson_Objects_Stages_Background_TheWarp *)init_metadata(&MI_List_ItemType__Contains__);
    bRam0000000008647dfa = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar3->_playerOptions, self = (Wilson_Objects_Stages_Background_TheWarp *)0x0,
       self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
      (pVVar2 = PlayerOptions__get_Config(self_00,(void *)0x0),
      self = (Wilson_Objects_Stages_Background_TheWarp *)0x0,
      pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (self = (Wilson_Objects_Stages_Background_TheWarp *)0x0,
     pVVar2->CollectedItems != (List_int *)0x0)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,relicType,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    self = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
    if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__MakeAndActivateRelic(pVVar3,relicType,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 06fc7970 Wilson.Objects.Stages.Background_TheWarp$$GoToCredits

void Background_TheWarp__GoToCredits(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam0000000008647dfb & 1) == 0) {
    self = (Wilson_Objects_Stages_Background_TheWarp *)init_metadata(&GM_TypeInfo);
    bRam0000000008647dfb = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar1->CanPause = true;
    self = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
    if (pVVar1->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
      PlayerOptions__Save(pVVar1->_playerOptions,true,false,(void *)0x0);
      pVVar1 = GM_TypeInfo->statics->Core;
      self = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
      if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__EnterCreditEndingScene(pVVar1,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 06fc7aac Wilson.Objects.Stages.Background_TheWarp$$OpenWarpRift

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__OpenWarpRift(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  VampireSurvivors_Framework_Phaser_PhaserWorld *self_00;
  void *pvVar4;
  System_Action *self_01;
  DG_Tweening_Tween *tween;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar5;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar6;
  undefined8 in_d1;
  undefined4 uVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 pos;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar7 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam0000000008647dfc & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__OpenWarpRift_b__71_0__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&STR__VFX_Mortarion_WarpRift__);
    init_metadata(&STR__40K_Enemies_VFX_);
    init_metadata(&STR__VFX_Mortarion_WarpRift_01_);
    init_metadata(&STR__loop_);
    bRam0000000008647dfc = 1;
  }
  if ((self->_mainCamera == (UnityEngine_Camera *)0x0) ||
     (pUVar3 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,(void *)0x0),
     pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_06fc7e74;
  UVar8 = Transform__get_position(pUVar3,(void *)0x0);
  pVVar5 = self->warpRiftSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(UVar8.x,CONCAT44(uVar7,UVar8.y),UVar8.z);
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    self_00 = PhaserWorld__get_Instance((void *)0x0);
    if (self_00 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) goto LAB_06fc7e74;
    pos.x = UVar8.x + 2.0;
    pos.y = UVar8.y + 1.0;
    pVVar5 = PhaserWorld__AddPhaserSprite
                       (self_00,pos,_STR__40K_Enemies_VFX_,_STR__VFX_Mortarion_WarpRift_01_,
                        (void *)0x0);
    self->warpRiftSprite = pVVar5;
    write_barrier(&self->warpRiftSprite,pVVar5);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pvVar4 = SpriteManager__GetAnimationFrames
                       (_STR__VFX_Mortarion_WarpRift__,1,8,_STR__40K_Enemies_VFX_,0,(void *)0x0);
    if (self->warpRiftSprite == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)
    goto LAB_06fc7e74;
    pVVar6 = self->warpRiftSprite->_spriteAnimation;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI__OpenWarpRift_b__71_0__,(void *)0x0);
    if (pVVar6 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_06fc7e74;
    BaseSpriteAnimation__AddAnimation
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar6,_STR__loop_,pvVar4,10,true,
               false,self_01,true,0.0,(void *)0x0);
    pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar4,(void *)0x0);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (pvVar4 == (void *)0x0) goto LAB_06fc7e74;
    *(undefined8 *)((long)pvVar4 + 0x14) = uStack_48;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x15e0,pvVar4,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
    pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar4,(void *)0x0);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,1.0,_MI_Nullable_float___ctor__);
    if (pvVar4 == (void *)0x0) goto LAB_06fc7e74;
    *(undefined8 *)((long)pvVar4 + 0x14) = uStack_50;
    SoundManager__PlaySound
              (0x15e1,pvVar4,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  if (self->warpRiftSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    PhaserSprite__setScale(self->warpRiftSprite,0.5,(Nullable_float)0x0,(void *)0x0);
    if (self->warpRiftSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
      PhaserSprite__setVisible(self->warpRiftSprite,true,(void *)0x0);
      if ((self->warpRiftSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
         (pVVar6 = self->warpRiftSprite->_spriteAnimation,
         pVVar6 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
        BaseSpriteAnimation__Play
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar6,_STR__loop_,(void *)0x0);
        if (self->warpRiftSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
          PhaserSprite__setDepth(self->warpRiftSprite,2000,(void *)0x0);
          if (self->warpRiftSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
            PhaserSprite__setParent
                      (self->warpRiftSprite,self->_spritesRootTransform,true,(void *)0x0);
            if (self->warpRiftSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
              pUVar3 = Component__get_transform
                                 ((UnityEngine_Component *)self->warpRiftSprite,(void *)0x0);
              self->_warpRiftTransform = pUVar3;
              write_barrier(&self->_warpRiftTransform,pUVar3);
              pvVar4 = ShortcutExtensions__DOScale(self->_warpRiftTransform,1.0,2.0,(void *)0x0);
              tween = TweenSettingsExtensions__SetEase_object_
                                (pvVar4,6,
                                 _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
              TweenExtensions__SetGameId(tween,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_06fc7e74:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc7e78 Wilson.Objects.Stages.Background_TheWarp$$CloseWarpRift

void Background_TheWarp__CloseWarpRift(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  DG_Tweening_Tween *tween;
  
  tween = ShortcutExtensions__DOScale(self->_warpRiftTransform,0.0,2.0,(void *)0x0);
  TweenExtensions__SetGameId(tween,(void *)0x0);
  return;
}


//@@ 06fc7e9c Wilson.Objects.Stages.Background_TheWarp$$VacuumUpCharacters

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__VacuumUpCharacters(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  VampireSurvivors_Objects_Characters_CharacterController *character;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Wilson_Objects_Stages_Background_TheWarp *self_01;
  void *pvVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_48;
  
  if ((bRam0000000008647dfd & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647dfd = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar4->CanInterrupt = false;
    pVVar4->CanPause = false;
    if (self->_warpRiftTransform != (UnityEngine_Transform *)0x0) {
      pvVar3 = (void *)0x0;
      Transform__SetParent(self->_warpRiftTransform,(UnityEngine_Transform *)0x0,(void *)0x0);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (self_00 = pVVar4->_characters,
         self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
        List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
        uStack_68 = 0;
        puStack_60 = &uStack_58;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__),
              character = pVStack_48, bVar2) {
          if (self->_warpRiftTransform == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          UVar5 = Transform__get_position(self->_warpRiftTransform,(void *)0x0);
          Background_TheWarp__VacuumUpCharacter(self_01,character,UVar5._0_8_,pvVar3);
        }
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
        pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar3,(void *)0x0);
        uStack_68 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (pvVar3 != (void *)0x0) {
          *(undefined8 *)((long)pvVar3 + 0x14) = uStack_68;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__PlaySound
                    (0x15e2,pvVar3,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                     (void *)0x0);
          SoundManager__StopSound(0x15e1,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc80f0 Wilson.Objects.Stages.Background_TheWarp$$VacuumUpCharacter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__VacuumUpCharacter
               (Wilson_Objects_Stages_Background_TheWarp *self,
               VampireSurvivors_Objects_Characters_CharacterController *character,
               UnityEngine_Vector2 vacuumPos,void *a3)

{
  UnityEngine_Transform *target;
  void *pvVar1;
  DG_Tweening_Tween *pDVar2;
  VampireSurvivors_Framework_GameManager *self_00;
  UnityEngine_Vector3 endValue;
  
  if ((bRam0000000008647dfe & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    self = (Wilson_Objects_Stages_Background_TheWarp *)
           init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam0000000008647dfe = 1;
  }
  if (character != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    character->MoveSpeedMultiplier = 0.0;
    target = Component__get_transform((UnityEngine_Component *)character,(void *)0x0);
    endValue.z = 0.0;
    endValue._0_8_ = vacuumPos;
    pvVar1 = ShortcutExtensions__DOMove(target,endValue,1.0,false,(void *)0x0);
    pDVar2 = TweenSettingsExtensions__SetEase_object_
                       (pvVar1,0x11,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    TweenExtensions__SetGameId(pDVar2,(void *)0x0);
    self_00 = GM_TypeInfo->statics->Core;
    self = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
    if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__RemoveAllEquipmentFromPlayer(self_00,character,false,true,(void *)0x0);
      pvVar1 = ShortcutExtensions__DOScale(target,0.0,1.0,(void *)0x0);
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pvVar1,0x11,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      TweenExtensions__SetGameId(pDVar2,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 06fc6450 Wilson.Objects.Stages.Background_TheWarp$$UpdatePhase

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__UpdatePhase
               (Wilson_Objects_Stages_Background_TheWarp *self,int phase,void *a2)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  System_Action *pSVar2;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  VampireSurvivors_EggManager *self_01;
  void *a1;
  void *a1_00;
  void *in_x3;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar4;
  float fVar5;
  float fVar6;
  Nullable_float NStack_28;
  
  if ((bRam0000000008647dff & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_SpawnRandomFollower__);
    init_metadata(&MI_SpawnRandomSwarm__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_MapToken__Remove__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Fire_UISignals_HideAllCursorsSignal___);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647dff = 1;
  }
  if (phase < 3) {
    if (phase == 0) {
      pVVar1 = GM_TypeInfo->statics->Core;
      if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__RemoveTickerTimer(pVVar1,(void *)0x0);
        Background_TheWarp__RemoveRelics(self,a1_00);
        pVVar1 = GM_TypeInfo->statics->Core;
        if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (self_01 = pVVar1->_eggManager, self_01 != (VampireSurvivors_EggManager *)0x0)) {
          EggManager__RemoveBonuses(self_01,(void *)0x0);
          pVVar1 = GM_TypeInfo->statics->Core;
          if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
            GameManager__SetAllPlayersWeaponsActive(pVVar1,false,(void *)0x0);
            return;
          }
        }
      }
LAB_06fc695c:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (phase == 1) {
      pWVar4 = self->_mortarion;
      if (pWVar4 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
        (*pWVar4->klass->vt_StartIntroSequence)(pWVar4,pWVar4->klass->mi_StartIntroSequence);
        if (self->_signalBus != (Zenject_SignalBus *)0x0) {
          SignalBus__Fire_UISignals_HideAllCursorsSignal_
                    (self->_signalBus,_MI_Fire_UISignals_HideAllCursorsSignal___);
          return;
        }
      }
      goto LAB_06fc695c;
    }
    if (phase != 2) {
      return;
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar5 = SoundManager__get_NormalMusicVolume((void *)0x0);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,fVar5,_MI_Nullable_float___ctor__);
    SoundManager__TransitionMusic(0x1390,5.0,5.0,NStack_28,(void *)0x0);
    if (self->_stage == (VampireSurvivors_Objects_Stage *)0x0) goto LAB_06fc695c;
    Stage__StartTimers(self->_stage,(void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_06fc695c;
    GameManager__ResumeTickerTimer(pVVar1,(void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (self_00 = pVVar1->_mapTokens, self_00 == (List_VampireSurvivors_App_Objects_MapToken *)0x0))
    goto LAB_06fc695c;
    List_object___Remove(self_00,self->_mapToken,_MI_List_MapToken__Remove__);
    Background_TheWarp__RemoveCursor(self,a1);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_06fc695c;
    GameManager__SetAllPlayersWeaponsActive(pVVar1,true,(void *)0x0);
    pVVar3 = self->_spawnSwarmTimer;
    if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(pVVar3,(void *)0x0);
    }
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_SpawnRandomSwarm__,(void *)0x0);
    pVVar3 = TimerHelper__RegisterSecs
                       (5.0,pSVar2,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_spawnSwarmTimer = pVVar3;
    write_barrier(&self->_spawnSwarmTimer,pVVar3);
    fVar5 = self->_polymorphChance;
    fVar6 = 0.05;
  }
  else {
    if (phase < 5) {
      if (phase == 3) {
        Background_TheWarp__SpawnCinematicFollower(self,0x138b,0x10,in_x3);
        if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
        EnemyMortarion__SetLanternAbilityActive(self->_mortarion,true,(void *)0x0);
        pWVar4 = self->_mortarion;
        self->_bossTime = 0.0;
        if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
        EnemyController__set_SpeedModifier
                  ((VampireSurvivors_Objects_Characters_EnemyController *)pWVar4,
                   pWVar4->_speedModifier + pWVar4->_phase2MortarionSpeedBonus,(void *)0x0);
        fVar5 = self->_polymorphChance + 0.05;
        goto LAB_06fc690c;
      }
      if (phase != 4) {
        return;
      }
      Background_TheWarp__SpawnCinematicFollower(self,0x1389,0x10,in_x3);
      if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
      EnemyMortarion__SetSilenceAbilityActive(self->_mortarion,true,(void *)0x0);
      pWVar4 = self->_mortarion;
      if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
      pWVar4->LanternFrequencyBonus =
           pWVar4->LanternFrequencyBonus + pWVar4->_phase3LanternFrequencyBonus;
    }
    else {
      if (phase != 5) {
        if (phase != 6) {
          return;
        }
        Background_TheWarp__SpawnCinematicFollower(self,0x1389,2,in_x3);
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_SpawnRandomFollower__,(void *)0x0);
        pVVar3 = TimerHelper__RegisterSecs
                           (10.0,pSVar2,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                            (void *)0x0);
        self->_spawnFollowerTimer = pVVar3;
        write_barrier(&self->_spawnFollowerTimer,pVVar3);
        if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
        EnemyMortarion__SetBulletHellAbilityActive(self->_mortarion,true,(void *)0x0);
        pWVar4 = self->_mortarion;
        if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
        pWVar4->IsKillable = true;
        pWVar4->RotwindOrbitalSpeedMultiplier = pWVar4->_phase5RotwindOrbitalSpeedMultiplier;
        pWVar4->SilenceSpeedBonus = pWVar4->SilenceSpeedBonus + pWVar4->_phase5SilenceSpeedBonus;
        fVar5 = self->_polymorphChance;
        fVar6 = 0.2;
        goto LAB_06fc6904;
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar5 = SoundManager__get_NormalMusicVolume((void *)0x0);
      NStack_28.hasValue = false;
      NStack_28._1_3_ = 0;
      NStack_28.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_28,fVar5,_MI_Nullable_float___ctor__);
      SoundManager__TransitionMusic(0x1392,5.0,5.0,NStack_28,(void *)0x0);
      Background_TheWarp__SpawnCinematicFollower(self,0x138b,0x10,in_x3);
      Background_TheWarp__SpawnCinematicFollower(self,0x1389,0x10,in_x3);
      if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
      EnemyMortarion__SetManreaperAbilityActive(self->_mortarion,true,(void *)0x0);
      if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
      EnemyMortarion__SetRotwindAbilityActive(self->_mortarion,true,(void *)0x0);
      pWVar4 = self->_mortarion;
      if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc695c;
      pWVar4->LanternFrequencyBonus =
           pWVar4->LanternFrequencyBonus + pWVar4->_phase4LanternFrequencyBonus;
      pWVar4->SilenceSpeedBonus = pWVar4->SilenceSpeedBonus + pWVar4->_phase4SilenceSpeedBonus;
    }
    fVar5 = self->_polymorphChance;
    fVar6 = 0.1;
  }
LAB_06fc6904:
  fVar5 = fVar5 + fVar6;
  self->_bossTime = 0.0;
LAB_06fc690c:
  self->_polymorphChance = fVar5;
  return;
}


//@@ 06fc6a20 Wilson.Objects.Stages.Background_TheWarp$$SetUpMortarion

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__SetUpMortarion(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Objects_Stage *self_00;
  UnityEngine_GameObject *self_01;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  
  if ((bRam0000000008647e00 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyMortarion___);
    bRam0000000008647e00 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar2->_stage, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self_01 = Stage__SpawnEnemy(self_00,0x1458,self->_bossPos,(void *)0x0),
     self_01 != (UnityEngine_GameObject *)0x0)) {
    pWVar1 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_EnemyMortarion___);
    self->_mortarion = pWVar1;
    write_barrier(&self->_mortarion,pWVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc8808 Wilson.Objects.Stages.Background_TheWarp$$GrantAllRelics

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__GrantAllRelics(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  uint uVar1;
  long lVar2;
  VampireSurvivors_Objects_PlayerOptions *pVVar3;
  VampireSurvivors_Data_PlayerOptionsData *pVVar4;
  List_int *pLVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  Array_int *pAVar7;
  
  if ((bRam0000000008647e01 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ItemType__Add__);
    bRam0000000008647e01 = 1;
  }
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar3 = pVVar6->_playerOptions, pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
      && (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), lVar2 = _MI_List_ItemType__Add__,
         pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (pLVar5 = pVVar4->CollectedItems, pLVar5 != (List_int *)0x0)) {
    pAVar7 = pLVar5->_items;
    pLVar5->_version = pLVar5->_version + 1;
    if (pAVar7 != (Array_int *)0x0) {
      uVar1 = pLVar5->_size;
      if (uVar1 < (uint)pAVar7->length) {
        pLVar5->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = 0x1400;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar5,0x1400,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pVVar6 = GM_TypeInfo->statics->Core;
      if (((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pVVar3 = pVVar6->_playerOptions, pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)
          ) && ((pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
                lVar2 = _MI_List_ItemType__Add__,
                pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0 &&
                (pLVar5 = pVVar4->CollectedItems, pLVar5 != (List_int *)0x0)))) {
        pAVar7 = pLVar5->_items;
        pLVar5->_version = pLVar5->_version + 1;
        if (pAVar7 != (Array_int *)0x0) {
          uVar1 = pLVar5->_size;
          if (uVar1 < (uint)pAVar7->length) {
            pLVar5->_size = uVar1 + 1;
            pAVar7->items[(int)uVar1] = 0x1401;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar5,0x1401,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pVVar6 = GM_TypeInfo->statics->Core;
          if (((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
              (pVVar3 = pVVar6->_playerOptions,
              pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
             ((pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
              lVar2 = _MI_List_ItemType__Add__,
              pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0 &&
              (pLVar5 = pVVar4->CollectedItems, pLVar5 != (List_int *)0x0)))) {
            pAVar7 = pLVar5->_items;
            pLVar5->_version = pLVar5->_version + 1;
            if (pAVar7 != (Array_int *)0x0) {
              uVar1 = pLVar5->_size;
              if (uVar1 < (uint)pAVar7->length) {
                pLVar5->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] = 0x1402;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar5,0x1402,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              pVVar6 = GM_TypeInfo->statics->Core;
              if ((((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                   (pVVar3 = pVVar6->_playerOptions,
                   pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                  (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
                  lVar2 = _MI_List_ItemType__Add__,
                  pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
                 (pLVar5 = pVVar4->CollectedItems, pLVar5 != (List_int *)0x0)) {
                pAVar7 = pLVar5->_items;
                pLVar5->_version = pLVar5->_version + 1;
                if (pAVar7 != (Array_int *)0x0) {
                  uVar1 = pLVar5->_size;
                  if (uVar1 < (uint)pAVar7->length) {
                    pLVar5->_size = uVar1 + 1;
                    pAVar7->items[(int)uVar1] = 0x1403;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              ((System_Collections_Generic_List_T_ *)pLVar5,0x1403,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  pVVar6 = GM_TypeInfo->statics->Core;
                  if (((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                      (pVVar3 = pVVar6->_playerOptions,
                      pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                     ((pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
                      lVar2 = _MI_List_ItemType__Add__,
                      pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0 &&
                      (pLVar5 = pVVar4->CollectedItems, pLVar5 != (List_int *)0x0)))) {
                    pAVar7 = pLVar5->_items;
                    pLVar5->_version = pLVar5->_version + 1;
                    if (pAVar7 != (Array_int *)0x0) {
                      uVar1 = pLVar5->_size;
                      if (uVar1 < (uint)pAVar7->length) {
                        pLVar5->_size = uVar1 + 1;
                        pAVar7->items[(int)uVar1] = 0x1404;
                      }
                      else {
                        List_Int32Enum___AddWithResize
                                  ((System_Collections_Generic_List_T_ *)pLVar5,0x1404,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      pVVar6 = GM_TypeInfo->statics->Core;
                      if (((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                          (pVVar3 = pVVar6->_playerOptions,
                          pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                         ((pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0),
                          lVar2 = _MI_List_ItemType__Add__,
                          pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0 &&
                          (pLVar5 = pVVar4->CollectedItems, pLVar5 != (List_int *)0x0)))) {
                        pAVar7 = pLVar5->_items;
                        pLVar5->_version = pLVar5->_version + 1;
                        if (pAVar7 != (Array_int *)0x0) {
                          uVar1 = pLVar5->_size;
                          if (uVar1 < (uint)pAVar7->length) {
                            pLVar5->_size = uVar1 + 1;
                            pAVar7->items[(int)uVar1] = 0x1405;
                            return;
                          }
                          List_Int32Enum___AddWithResize
                                    ((System_Collections_Generic_List_T_ *)pLVar5,0x1405,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc81f0 Wilson.Objects.Stages.Background_TheWarp$$RemoveRelics

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__RemoveRelics(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  void *self_00;
  VampireSurvivors_Objects_PlayerOptions *pVVar5;
  VampireSurvivors_Data_PlayerOptionsData *pVVar6;
  void *extraout_x1;
  void *a2;
  VampireSurvivors_Framework_GameManager *pVVar7;
  long lVar8;
  
  if ((bRam0000000008647e02 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_string__Add__);
    init_metadata(&MI_List_ItemType__Contains__);
    init_metadata(&MI_List_string___ctor__);
    init_metadata(&List_string__TypeInfo);
    init_metadata(&STR__Relic_Teleportarium_);
    init_metadata(&STR__Relic_Dataslate_);
    init_metadata(&STR__Relic_AstropathicRelay_);
    init_metadata(&STR__Relic_TzeentchBook_);
    init_metadata(&STR__Relic_FerrosancticOrrery_);
    init_metadata(&STR__Relic_Auspex_);
    bRam0000000008647e02 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pVVar7 = GM_TypeInfo->statics->Core;
  if ((((pVVar7 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = pVVar7->_playerOptions, pVVar5 == (VampireSurvivors_Objects_PlayerOptions *)0x0))
      || (pVVar6 = PlayerOptions__get_Config(pVVar5,(void *)0x0),
         pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
     (pVVar6->CollectedItems == (List_int *)0x0)) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1400,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_Auspex_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == (void *)0x0) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
      write_barrier();
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 == (VampireSurvivors_Framework_GameManager *)0x0) ||
      (pVVar5 = pVVar7->_playerOptions, pVVar5 == (VampireSurvivors_Objects_PlayerOptions *)0x0)) ||
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,(void *)0x0),
      pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0 ||
      (pVVar6->CollectedItems == (List_int *)0x0)))) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1401,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_Teleportarium_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == (void *)0x0) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
      write_barrier();
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 == (VampireSurvivors_Framework_GameManager *)0x0) ||
      (pVVar5 = pVVar7->_playerOptions, pVVar5 == (VampireSurvivors_Objects_PlayerOptions *)0x0)) ||
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,(void *)0x0),
      pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0 ||
      (pVVar6->CollectedItems == (List_int *)0x0)))) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1402,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_FerrosancticOrrery_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == (void *)0x0) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
      write_barrier();
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if ((((pVVar7 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = pVVar7->_playerOptions, pVVar5 == (VampireSurvivors_Objects_PlayerOptions *)0x0))
      || (pVVar6 = PlayerOptions__get_Config(pVVar5,(void *)0x0),
         pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
     (pVVar6->CollectedItems == (List_int *)0x0)) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1403,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_TzeentchBook_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == (void *)0x0) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
      write_barrier();
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 == (VampireSurvivors_Framework_GameManager *)0x0) ||
      (pVVar5 = pVVar7->_playerOptions, pVVar5 == (VampireSurvivors_Objects_PlayerOptions *)0x0)) ||
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,(void *)0x0),
      pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0 ||
      (pVVar6->CollectedItems == (List_int *)0x0)))) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1404,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_Dataslate_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == (void *)0x0) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
      write_barrier();
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar5 = pVVar7->_playerOptions, pVVar5 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,(void *)0x0),
      pVVar6 != (VampireSurvivors_Data_PlayerOptionsData *)0x0 &&
      (pVVar6->CollectedItems != (List_int *)0x0)))) {
    a2 = _MI_List_ItemType__Contains__;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1405,
                       _MI_List_ItemType__Contains__);
    pvVar3 = _STR__Relic_AstropathicRelay_;
    lVar2 = _MI_List_string__Add__;
    if (!bVar4) {
LAB_06fc86bc:
      Background_TheWarp__RemoveRelics(self,self_00,a2);
      return;
    }
    if (self_00 != (void *)0x0) {
      lVar8 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar8 != 0) {
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
          write_barrier();
        }
        else {
          a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_object___AddWithResize(self_00,pvVar3,a2);
        }
        goto LAB_06fc86bc;
      }
    }
  }
LAB_06fc86d4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc8b60 Wilson.Objects.Stages.Background_TheWarp$$RemoveRelics

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__RemoveRelics
               (Wilson_Objects_Stages_Background_TheWarp *self,void *frames,void *a2)

{
  UnityEngine_Transform *pUVar1;
  void *self_00;
  System_String *spriteName;
  UnityEngine_SpriteRenderer *pUVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *pDVar4;
  DG_Tweening_Tween *tween;
  int index;
  undefined8 *puVar5;
  UnityEngine_Component *self_01;
  float fVar6;
  float fVar7;
  int iVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 endValue;
  float fStack_a8;
  float fStack_a4;
  
  if ((bRam0000000008647e03 & 1) == 0) {
    init_metadata(&MI_List_string__get_Count__);
    init_metadata(&MI_List_string__get_Item__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__DisplayClass79_0__RemoveRelics_b__0__);
    init_metadata(&MI___c__DisplayClass79_0__RemoveRelics_b__1__);
    init_metadata(&__c__DisplayClass79_0_TypeInfo);
    init_metadata(&STR__40K_Items_);
    bRam0000000008647e03 = 1;
  }
  if ((frames != (void *)0x0) && (self->_mainCamera != (UnityEngine_Camera *)0x0)) {
    iVar8 = *(int *)((long)frames + 0x18);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,(void *)0x0);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      UVar9 = Transform__get_position(pUVar1,(void *)0x0);
      if (0 < *(int *)((long)frames + 0x18)) {
        index = 0;
        do {
          self_00 = (void *)object_new(___c__DisplayClass79_0_TypeInfo);
          __c__DisplayClass79_0___ctor(self_00,(void *)0x0);
          spriteName = List_object___get_Item(frames,index,_MI_List_string__get_Item__);
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init(RenderingExtensions_TypeInfo);
          }
          pUVar2 = RenderingExtensions__AddSprite
                             ((UnityEngine_MonoBehaviour *)self,UVar9.x,UVar9.y,
                              (UnityEngine_Vector2)0x3f000000,_STR__40K_Items_,spriteName,
                              (void *)0x0);
          if (self_00 == (void *)0x0) goto LAB_06fc8f08;
          puVar5 = (undefined8 *)((long)self_00 + 0x10);
          *puVar5 = pUVar2;
          write_barrier(puVar5,pUVar2);
          if ((UnityEngine_Renderer *)*puVar5 == (UnityEngine_Renderer *)0x0) goto LAB_06fc8f08;
          Renderer__set_enabled((UnityEngine_Renderer *)*puVar5,false,(void *)0x0);
          RenderingExtensions__SetDepth((UnityEngine_SpriteRenderer *)*puVar5,2000,(void *)0x0);
          RenderingExtensions__SetParent
                    ((UnityEngine_SpriteRenderer *)*puVar5,self->_spritesRootTransform,true,
                     (void *)0x0);
          if (((UnityEngine_Component *)*puVar5 == (UnityEngine_Component *)0x0) ||
             (pUVar1 = Component__get_transform((UnityEngine_Component *)*puVar5,(void *)0x0),
             pUVar1 == (UnityEngine_Transform *)0x0)) goto LAB_06fc8f08;
          UVar10 = Transform__get_localPosition(pUVar1,(void *)0x0);
          endValue.z = UVar10.z;
          self_01 = *(UnityEngine_Component **)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x18) = index;
          if (self_01 == (UnityEngine_Component *)0x0) goto LAB_06fc8f08;
          func_0x07bc5c80((6.2831855 / (float)iVar8) * (float)index + 0.5,&fStack_a4,&fStack_a8);
          fVar7 = fStack_a4 * 0.59999996;
          fVar6 = fStack_a8 * 0.59999996;
          pUVar1 = Component__get_transform(self_01,(void *)0x0);
          endValue.y = UVar10.y - fVar7;
          endValue.x = fVar6 + UVar10.x;
          pvVar3 = ShortcutExtensions__DOLocalMove(pUVar1,endValue,0.5,false,(void *)0x0);
          pvVar3 = TweenSettingsExtensions__SetEase_object_
                             (pvVar3,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          pvVar3 = TweenSettingsExtensions__SetDelay_object_
                             (pvVar3,((float)index * 100.0 + 800.0) * 0.001,
                              _MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar4,self_00,(int)_MI___c__DisplayClass79_0__RemoveRelics_b__0__,(void *)0x0)
          ;
          pvVar3 = TweenSettingsExtensions__OnStart_object_
                             (pvVar3,pDVar4,
                              _MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar4,self_00,(int)_MI___c__DisplayClass79_0__RemoveRelics_b__1__,(void *)0x0)
          ;
          tween = TweenSettingsExtensions__OnComplete_object_
                            (pvVar3,pDVar4,
                             _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          TweenExtensions__SetGameId(tween,(void *)0x0);
          index = index + 1;
        } while (index < *(int *)((long)frames + 0x18));
      }
      return;
    }
  }
LAB_06fc8f08:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc8f0c Wilson.Objects.Stages.Background_TheWarp$$SpawnRandomSwarm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__SpawnRandomSwarm(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  int iVar1;
  bool bVar2;
  List_EnemyMortarion_SwarmData *self_00;
  void *in_x3;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  long lStack_50;
  
  if ((bRam0000000008647e04 & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyMortarion_SwarmData__Dispose__);
    init_metadata(&MI_Enumerator_EnemyMortarion_SwarmData__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyMortarion_SwarmData__get_Current__);
    init_metadata(&MI_List_EnemyMortarion_SwarmData__GetEnumerator__);
    bRam0000000008647e04 = 1;
  }
  pWVar3 = self->_mortarion;
  uStack_60 = 0;
  puStack_58 = (undefined8 *)0x0;
  lStack_50 = 0;
  if (pWVar3 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    if (pWVar3->IsDead != false) {
      return;
    }
    if (pWVar3->_swarms != (List_EnemyMortarion_SwarmData *)0x0) {
      List_object___GetEnumerator
                (pWVar3->_swarms,_MI_List_EnemyMortarion_SwarmData__GetEnumerator__);
      fVar6 = 0.0;
      puStack_58 = (undefined8 *)uStack_70;
      uStack_60 = uStack_78;
      lStack_50 = lStack_68;
LAB_06fc8fc0:
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__MoveNext__);
      if (!bVar2) goto LAB_06fc904c;
      iVar1 = self->_activePhase;
      if (iVar1 < 4) {
        if (iVar1 == 2) {
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pfVar4 = (float *)(lStack_50 + 0x18);
          goto LAB_06fc9040;
        }
        if (iVar1 != 3) goto LAB_06fc8fc0;
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pfVar4 = (float *)(lStack_50 + 0x1c);
      }
      else if (iVar1 == 4) {
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pfVar4 = (float *)(lStack_50 + 0x20);
      }
      else {
        if (iVar1 == 5) {
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pfVar4 = (float *)(lStack_50 + 0x24);
          goto LAB_06fc9040;
        }
        if (iVar1 != 6) goto LAB_06fc8fc0;
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pfVar4 = (float *)(lStack_50 + 0x28);
      }
LAB_06fc9040:
      fVar6 = fVar6 + *pfVar4;
      goto LAB_06fc8fc0;
    }
  }
  goto LAB_06fc918c;
LAB_06fc904c:
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__Dispose__);
  fVar6 = Random__Range(0.0,fVar6,(void *)0x0);
  if ((self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) &&
     (self_00 = self->_mortarion->_swarms, self_00 != (List_EnemyMortarion_SwarmData *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyMortarion_SwarmData__GetEnumerator__);
    fVar7 = 0.0;
    lStack_50 = lStack_68;
    uStack_60 = 0;
    puStack_58 = &uStack_60;
    do {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__MoveNext__);
      if (!bVar2) goto LAB_06fc9160;
      iVar1 = self->_activePhase;
      if (iVar1 < 4) {
        if (iVar1 == 2) {
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x18);
          goto LAB_06fc912c;
        }
        if (iVar1 == 3) {
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x1c);
          goto LAB_06fc912c;
        }
      }
      else {
        if (iVar1 == 4) {
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x20);
        }
        else if (iVar1 == 5) {
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x24);
        }
        else {
          if (iVar1 != 6) goto LAB_06fc9130;
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x28);
        }
LAB_06fc912c:
        fVar7 = fVar7 + fVar5;
      }
LAB_06fc9130:
    } while (fVar7 <= fVar6);
    if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    Background_TheWarp__SpawnSwarm(self,*(int *)(lStack_50 + 0x10),*(int *)(lStack_50 + 0x14),in_x3)
    ;
    if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    *(int *)(lStack_50 + 0x14) = self->_mortarion->_incrementalAmount + *(int *)(lStack_50 + 0x14);
LAB_06fc9160:
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__Dispose__);
    return;
  }
LAB_06fc918c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc929c Wilson.Objects.Stages.Background_TheWarp$$SpawnSwarm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__SpawnSwarm
               (Wilson_Objects_Stages_Background_TheWarp *self,int swarmType,int amount,void *a3)

{
  int iVar1;
  int iVar2;
  VampireSurvivors_Data_Stage_Event *self_00;
  System_String *pSVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Objects_Stage *pVVar5;
  VampireSurvivors_Objects_StageEventManager *self_01;
  System_Enum SStack_48;
  undefined8 uStack_40;
  int iStack_38;
  
  if ((bRam0000000008647e05 & 1) == 0) {
    init_metadata(&Event_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&StageEventType_TypeInfo);
    bRam0000000008647e05 = 1;
  }
  if (self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    iVar2 = self->_mortarion->_maximumSwarmSize;
    iVar1 = amount;
    if (iVar2 <= amount) {
      iVar1 = iVar2;
    }
    iVar2 = 0;
    if (-1 < amount) {
      iVar2 = iVar1;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar5 = pVVar4->_stage, pVVar5 != (VampireSurvivors_Objects_Stage *)0x0)) {
      self_01 = pVVar5->_stageEventManager;
      self_00 = (VampireSurvivors_Data_Stage_Event *)object_new(Event_TypeInfo);
      Event___ctor(self_00,(void *)0x0);
      SStack_48.klass = _StageEventType_TypeInfo;
      uStack_40 = 0xffffffffffffffff;
      iStack_38 = swarmType;
      pSVar3 = Enum__ToString(&SStack_48,(void *)0x0);
      if (self_00 != (VampireSurvivors_Data_Stage_Event *)0x0) {
        self_00->eventType = pSVar3;
        write_barrier(&self_00->eventType,pSVar3);
        self_00->moreX = iVar2;
        if (self_01 != (VampireSurvivors_Objects_StageEventManager *)0x0) {
          StageEventManager__TriggerEvent(self_01,self_00,false,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc93bc Wilson.Objects.Stages.Background_TheWarp$$SpawnRandomFollower

void Background_TheWarp__SpawnRandomFollower
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  uint uVar1;
  void *in_x3;
  Array_int *pAVar2;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008647e06 & 1) == 0) {
    auVar3 = init_metadata(&MI_List_CharacterController__get_Count__);
    bRam0000000008647e06 = 1;
  }
  if (self->_cinematicFollowers !=
      (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    if (9 < self->_cinematicFollowers->_size) {
      return;
    }
    pAVar2 = self->_spawnableFollowers;
    if (pAVar2 != (Array_int *)0x0) {
      uVar1 = Random__Range(0,pAVar2->length,(void *)0x0);
      if (uVar1 < (uint)pAVar2->length) {
        Background_TheWarp__SpawnCinematicFollower(self,pAVar2->items[(int)uVar1],0x10,in_x3);
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar3._0_8_,auVar3._8_8_);
}


//@@ 06fc86d8 Wilson.Objects.Stages.Background_TheWarp$$SpawnCinematicFollower

VampireSurvivors_Objects_Characters_CharacterController *
Background_TheWarp__SpawnCinematicFollower
          (Wilson_Objects_Stages_Background_TheWarp *self,int charType,int aiType,void *a3)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  VampireSurvivors_Objects_Stage *self_00;
  Wilson_Objects_Enemies_EnemyMortarion *x;
  VampireSurvivors_Objects_Algorithm_CharacterADControl *pVVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  
  if ((bRam0000000008647e07 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam0000000008647e07 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar2->_stage, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) {
      UVar6 = Stage__GetSafeSpawnPositionOutOfSight(self_00,0.0,0.0,true,false,(void *)0x0);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
        UVar6.y = (float)((ulong)UVar6 >> 0x20);
        pVVar3 = GameManager__AddStageCinematicFollower
                           (pVVar2,charType,pVVar3,UVar6,aiType,(void *)0x0);
        if (aiType != 0x10) {
          return pVVar3;
        }
        if (pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
          pVVar4 = pVVar3->_deficiencyControl;
          x = self->_mortarion;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
          fVar5 = 1.5;
          if (bVar1) {
            if (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_06fc8804;
            fVar5 = self->_mortarion->_cinematicFollowerShootingRange;
          }
          if (pVVar4 != (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0) {
            *(float *)(pVVar4 + 0x5c) = fVar5;
            return pVVar3;
          }
        }
      }
    }
  }
LAB_06fc8804:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9450 Wilson.Objects.Stages.Background_TheWarp$$OnFollowerAdded

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__OnFollowerAdded
               (Wilson_Objects_Stages_Background_TheWarp *self,
               VampireSurvivors_Objects_Characters_CharacterController *character,void *a2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar4;
  
  if ((bRam0000000008647e08 & 1) == 0) {
    init_metadata(&MI_List_CharacterController__Add__);
    bRam0000000008647e08 = 1;
  }
  BackgroundManager__OnFollowerAdded
            ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,character,(void *)0x0);
  if (character != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    bVar3 = CharacterController__get_IsCinematicFollower(character,(void *)0x0);
    lVar2 = _MI_List_CharacterController__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_cinematicFollowers;
    if (self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = character;
          write_barrier(pAVar4->items + (int)uVar1,character);
          return;
        }
        List_object___AddWithResize
                  (self_00,character,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc952c Wilson.Objects.Stages.Background_TheWarp$$OnFollowerRemoved

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__OnFollowerRemoved
               (Wilson_Objects_Stages_Background_TheWarp *self,
               VampireSurvivors_Objects_Characters_CharacterController *character,void *a2)

{
  bool bVar1;
  
  if ((bRam0000000008647e09 & 1) == 0) {
    init_metadata(&MI_List_CharacterController__Remove__);
    bRam0000000008647e09 = 1;
  }
  BackgroundManager__OnFollowerRemoved
            ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,character,(void *)0x0);
  if (character != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    bVar1 = CharacterController__get_IsCinematicFollower(character,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (self->_cinematicFollowers !=
        (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      List_object___Remove
                (self->_cinematicFollowers,character,_MI_List_CharacterController__Remove__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc95b4 Wilson.Objects.Stages.Background_TheWarp$$OnDestroy

void Background_TheWarp__OnDestroy(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  
  pVVar1 = self->_spawnSwarmTimer;
  if (pVVar1 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(pVVar1,(void *)0x0);
  }
  self->_spawnSwarmTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_spawnSwarmTimer,0);
  pVVar1 = self->_spawnFollowerTimer;
  if (pVVar1 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(pVVar1,(void *)0x0);
  }
  self->_spawnFollowerTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_spawnFollowerTimer,0);
  if (self->_openWarpRiftTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_openWarpRiftTimer,(void *)0x0);
  }
  self->_openWarpRiftTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_openWarpRiftTimer,0);
  if (self->_vacuumUpCharactersTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_vacuumUpCharactersTimer,(void *)0x0);
  }
  self->_vacuumUpCharactersTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_vacuumUpCharactersTimer,0);
  if (self->_endCreditsTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_endCreditsTimer,(void *)0x0);
  }
  self->_endCreditsTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_endCreditsTimer,0);
  if (self->_closeWarpRiftTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_closeWarpRiftTimer,(void *)0x0);
  }
  self->_closeWarpRiftTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_closeWarpRiftTimer,0);
  BackgroundManager__OnDestroy
            ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  return;
}


//@@ 06fc969c Wilson.Objects.Stages.Background_TheWarp$$AdvancePhase

void Background_TheWarp__AdvancePhase(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  if (self->_phaseCache < 6) {
    self->_phaseCache = self->_phaseCache + 1;
  }
  return;
}


//@@ 06fc96b4 Wilson.Objects.Stages.Background_TheWarp$$SpawnRandomCinematicFollower

void Background_TheWarp__SpawnRandomCinematicFollower
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  Background_TheWarp__SpawnRandomFollower(self,a1);
  return;
}


//@@ 06fc96b8 Wilson.Objects.Stages.Background_TheWarp$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp___ctor(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  List_void *self_01;
  Array_int *pAVar1;
  void *extraout_x1;
  
  if ((bRam0000000008647e0a & 1) == 0) {
    init_metadata(&CharacterType___TypeInfo);
    init_metadata(&MI_List_Func_bool____ctor__);
    init_metadata(&MI_List_CharacterController___ctor__);
    init_metadata(&List_CharacterController__TypeInfo);
    init_metadata(&List_Func_bool___TypeInfo);
    bRam0000000008647e0a = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
            object_new(_List_CharacterController__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_CharacterController___ctor__);
  self->_cinematicFollowers = self_00;
  write_barrier(&self->_cinematicFollowers,self_00);
  self_01 = (List_void *)object_new(_List_Func_bool___TypeInfo);
  List_object____ctor(self_01,_MI_List_Func_bool____ctor__);
  self->isPhaseComplete = self_01;
  write_barrier(&self->isPhaseComplete,self_01);
  pAVar1 = (Array_int *)func_0x03688194(_CharacterType___TypeInfo,2);
  if (pAVar1 != (Array_int *)0x0) {
    if ((pAVar1->length != 0) && (pAVar1->items[0] = 0x138b, pAVar1->length != 1)) {
      self->_spawnableFollowers = pAVar1;
      pAVar1->items[1] = 0x1389;
      write_barrier(&self->_spawnableFollowers);
      self->_closeWarpRiftDelay = 21.0;
      self->_endCreditsDelay = 25.0;
      self->_openWarpRiftDelay = 10.0;
      self->_vacuumUpCharactersDelay = 20.0;
      self->_speedFactor = 1.1;
      self->_previousSpeedFactor = 1.1;
      BackgroundManager___ctor
                ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_range();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9818 Wilson.Objects.Stages.Background_TheWarp$$<OnInitCompleted>b__59_0

bool Background_TheWarp___OnInitCompleted_b__59_0
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  ArcadeTransform *pAVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar5;
  
  if ((bRam0000000008647e0b & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647e0b = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_01 = GameManager__get_Player(self_00,(void *)0x0),
      self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
     (self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0),
     self_02 != (UnityEngine_Transform *)0x0)) {
    UVar4 = Transform__get_position(self_02,(void *)0x0);
    v = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
    if (self_01->body != (BaseBody *)0x0) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == (ArcadeTransform *)0x0) goto LAB_06fc9928;
      *(Unity_Mathematics_float2 *)(pAVar1 + 0x48) = v;
    }
    UVar5 = VectorUtils__ToVector2(v,(void *)0x0);
    fVar2 = (self->_bossPos).x;
    fVar3 = (self->_bossPos).y;
    if (cRam000000000862ef6c == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar3 = UVar5.y - fVar3;
    fVar2 = UVar5.x - fVar2;
    return SQRT(fVar2 * fVar2 + fVar3 * fVar3) < 5.0;
  }
LAB_06fc9928:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc992c Wilson.Objects.Stages.Background_TheWarp$$<OnInitCompleted>b__59_1

bool Background_TheWarp___OnInitCompleted_b__59_1
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  if (self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    return self->_mortarion->IsEncounterActive;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9944 Wilson.Objects.Stages.Background_TheWarp$$<OnInitCompleted>b__59_2

bool Background_TheWarp___OnInitCompleted_b__59_2
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  EnemyMortarion_PhaseCompletionRequirement *pEVar1;
  
  if ((self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) &&
     (pEVar1 = self->_mortarion->_phase1CompletionRequirement,
     pEVar1 != (EnemyMortarion_PhaseCompletionRequirement *)0x0)) {
    return *(float *)(pEVar1 + 0x10) <= self->_bossTime;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9974 Wilson.Objects.Stages.Background_TheWarp$$<OnInitCompleted>b__59_3

bool Background_TheWarp___OnInitCompleted_b__59_3
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  EnemyMortarion_PhaseCompletionRequirement *pEVar3;
  
  if ((bRam0000000008647e0c & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647e0c = 1;
  }
  if ((self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) &&
     (pEVar3 = self->_mortarion->_phase2CompletionRequirement,
     pEVar3 != (EnemyMortarion_PhaseCompletionRequirement *)0x0)) {
    if (*(float *)(pEVar3 + 0x10) <= self->_bossTime) {
      self_00 = GM_TypeInfo->statics->Core;
      if ((((self_00 == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (pVVar2 = GameManager__get_Player(self_00,(void *)0x0),
           pVVar2 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) ||
          (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0)) ||
         (pEVar3 = self->_mortarion->_phase2CompletionRequirement,
         pEVar3 == (EnemyMortarion_PhaseCompletionRequirement *)0x0)) goto LAB_06fc9a18;
      bVar1 = *(int *)(pEVar3 + 0x14) <= pVVar2->_level;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_06fc9a18:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9a1c Wilson.Objects.Stages.Background_TheWarp$$<OnInitCompleted>b__59_4

bool Background_TheWarp___OnInitCompleted_b__59_4
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  EnemyMortarion_PhaseCompletionRequirement *pEVar3;
  
  if ((bRam0000000008647e0d & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647e0d = 1;
  }
  if ((self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) &&
     (pEVar3 = self->_mortarion->_phase3CompletionRequirement,
     pEVar3 != (EnemyMortarion_PhaseCompletionRequirement *)0x0)) {
    if (*(float *)(pEVar3 + 0x10) <= self->_bossTime) {
      self_00 = GM_TypeInfo->statics->Core;
      if ((((self_00 == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (pVVar2 = GameManager__get_Player(self_00,(void *)0x0),
           pVVar2 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) ||
          (self->_mortarion == (Wilson_Objects_Enemies_EnemyMortarion *)0x0)) ||
         (pEVar3 = self->_mortarion->_phase3CompletionRequirement,
         pEVar3 == (EnemyMortarion_PhaseCompletionRequirement *)0x0)) goto LAB_06fc9ac0;
      bVar1 = *(int *)(pEVar3 + 0x14) <= pVVar2->_level;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_06fc9ac0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9ac4 Wilson.Objects.Stages.Background_TheWarp$$<OnInitCompleted>b__59_5

bool Background_TheWarp___OnInitCompleted_b__59_5
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  VampireSurvivors_Framework_NumberTypes_EggDouble *eggDouble;
  EnemyMortarion_PhaseCompletionRequirement *pEVar3;
  double dVar4;
  
  if ((bRam0000000008647e0e & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647e0e = 1;
  }
  if ((self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) &&
     (pEVar3 = self->_mortarion->_phase4CompletionRequirement,
     pEVar3 != (EnemyMortarion_PhaseCompletionRequirement *)0x0)) {
    if (self->_bossTime < *(float *)(pEVar3 + 0x10)) {
      return false;
    }
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pVVar2 = GameManager__get_Player(pVVar1,(void *)0x0),
         pVVar2 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
        (self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0)) &&
       (pEVar3 = self->_mortarion->_phase4CompletionRequirement,
       pEVar3 != (EnemyMortarion_PhaseCompletionRequirement *)0x0)) {
      if (pVVar2->_level < *(int *)(pEVar3 + 0x14)) {
        return false;
      }
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pVVar2 = GameManager__get_Player(pVVar1,(void *)0x0),
         pVVar2 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
        eggDouble = (VampireSurvivors_Framework_NumberTypes_EggDouble *)
                    (*pVVar2->klass->vt_PRevivals)(pVVar2,pVVar2->klass->mi_PRevivals);
        dVar4 = EggDouble__op_Implicit(eggDouble,(void *)0x0);
        return dVar4 == 0.0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9ba8 Wilson.Objects.Stages.Background_TheWarp$$<OnInitCompleted>b__59_6

bool Background_TheWarp___OnInitCompleted_b__59_6
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar2;
  
  pWVar2 = self->_mortarion;
  if ((pWVar2 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) &&
     (pWVar2->_phase5CompletionRequirement != (EnemyMortarion_PhaseCompletionRequirement *)0x0)) {
    if (*(float *)(pWVar2->_phase5CompletionRequirement + 0x10) <= self->_bossTime) {
      bVar1 = pWVar2->_hp == 0.0;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc9bec Wilson.Objects.Stages.Background_TheWarp$$<OpenWarpRift>b__71_0

void Background_TheWarp___OpenWarpRift_b__71_0
               (Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  if (self->warpRiftSprite != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
    PhaserSprite__setVisible(self->warpRiftSprite,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dc82c Wilson.Objects.Enemies.EnemyMortarion.SwarmData$$.ctor

void SwarmData___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 073dc834 Wilson.Objects.Enemies.EnemyMortarion.PhaseCompletionRequirement$$.ctor

void PhaseCompletionRequirement___ctor(void *self,float time,int level,void *a3)

{
  Object___ctor(self,(void *)0x0);
  *(float *)((long)self + 0x10) = time;
  *(int *)((long)self + 0x14) = level;
  return;
}


//@@ 073dccfc Wilson.Objects.Enemies.EnemyMortarion.<>c$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___cctor(void *a0)

{
  void *self;
  
  if ((bRam000000000864e54a & 1) == 0) {
    init_metadata(&__c_TypeInfo);
    bRam000000000864e54a = 1;
  }
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,(void *)0x0);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  write_barrier(*(undefined8 *)(___c_TypeInfo + 0xb8),self);
  return;
}


//@@ 073dcd64 Wilson.Objects.Enemies.EnemyMortarion.<>c$$.ctor

void __c___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 073dcd6c Wilson.Objects.Enemies.EnemyMortarion.<>c$$<DoScreenShake>b__120_1

void __c___DoScreenShake_b__120_1(void *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserCamera *self_01;
  
  if ((bRam000000000864e54b & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e54b = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
      (pPVar1->cameras != (PhaserScene_CameraSet *)0x0)) &&
     (self_01 = *(PhaserCamera **)(pPVar1->cameras + 0x10), self_01 != (PhaserCamera *)0x0)) {
    PhaserCamera__setFollowOffset(self_01,0.0,0.0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d88f4 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass104_0$$.ctor

void __c__DisplayClass104_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 073dcde4 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass104_0$$<StartIntroSequence>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass104_0___StartIntroSequence_b__0(void *self,void *a1)

{
  System_Action *self_00;
  float duration;
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864e54c & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    auVar1 = init_metadata(&MI___c__DisplayClass104_0__StartIntroSequence_b__2__);
    bRam000000000864e54c = 1;
  }
  if (*(long *)((long)self + 0x10) != 0) {
    duration = *(float *)(*(long *)((long)self + 0x10) + 0x4bc);
    self_00 = *(System_Action **)((long)self + 0x28);
    if (self_00 == (System_Action *)0x0) {
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI___c__DisplayClass104_0__StartIntroSequence_b__2__,
                    (void *)0x0);
      *(System_Action **)((long)self + 0x28) = self_00;
      write_barrier((long *)((long)self + 0x28),self_00);
    }
    TimerHelper__RegisterSecs
              (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
               (void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar1._0_8_,auVar1._8_8_);
}


//@@ 073dcea8 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass104_0$$<StartIntroSequence>b__2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass104_0___StartIntroSequence_b__2(void *self,void *a1)

{
  int iVar1;
  void *self_00;
  System_Action *self_01;
  void *extraout_x1;
  Wilson_Objects_Stages_Background_TheWarp *self_02;
  float fVar2;
  undefined8 uStack_38;
  
  if ((bRam000000000864e54d & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI___c__DisplayClass104_0__StartIntroSequence_g__OnDialogueResolved_1__);
    bRam000000000864e54d = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    fVar2 = Random__get_value((void *)0x0);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    if (iVar1 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x1539,self_00,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
               (void *)0x0);
    self_02 = *(Wilson_Objects_Stages_Background_TheWarp **)((long)self + 0x18);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,
                  (int)_MI___c__DisplayClass104_0__StartIntroSequence_g__OnDialogueResolved_1__,
                  (void *)0x0);
    if (self_02 != (Wilson_Objects_Stages_Background_TheWarp *)0x0) {
      Background_TheWarp__ShowMortarionBossDialogue(self_02,self_01,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dd008 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass104_0$$<StartIntroSequence>g__OnDialogueResolved|1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass104_0___StartIntroSequence_g__OnDialogueResolved_1(void *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  long lVar2;
  float duration;
  
  if ((bRam000000000864e54e & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI___c__DisplayClass104_0__StartIntroSequence_b__3__);
    bRam000000000864e54e = 1;
  }
  lVar2 = *(long *)((long)self + 0x10);
  if (lVar2 != 0) {
    if (*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar2 + 0x438) !=
        (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar2 + 0x438),(void *)0x0);
      lVar2 = *(long *)((long)self + 0x10);
      if (lVar2 == 0) goto LAB_073dd0d4;
    }
    duration = *(float *)(lVar2 + 0x4c8);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI___c__DisplayClass104_0__StartIntroSequence_b__3__,
                  (void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    *(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar2 + 0x438) = pVVar1;
    write_barrier(lVar2 + 0x438);
    return;
  }
LAB_073dd0d4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dd0d8 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass104_0$$<StartIntroSequence>b__3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass104_0___StartIntroSequence_b__3(void *self,void *a1)

{
  int iVar1;
  void *self_00;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  void *extraout_x1;
  ArcadeTransform *pAVar5;
  VampireSurvivors_Framework_GameManager *self_02;
  ArcadeSprite *self_03;
  System_Action *self_04;
  long lVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 position;
  undefined8 uStack_38;
  
  if ((bRam000000000864e54f & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI___c__DisplayClass104_0__StartIntroSequence_b__4__);
    bRam000000000864e54f = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    fVar7 = Random__get_value((void *)0x0);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = fVar7 * -100.0;
    if (iVar1 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x153f,self_00,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
               (void *)0x0);
    self_03 = *(ArcadeSprite **)((long)self + 0x10);
    if (self_03 != (ArcadeSprite *)0x0) {
      self_02 = GM_TypeInfo->statics->Core;
      pUVar2 = ArcadeSprite__get_CachedTrans(self_03,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UVar8 = Transform__get_position(pUVar2,(void *)0x0);
        position = float2__op_Implicit(UVar8._0_8_,(void *)0x0);
        if (self_03->body != (BaseBody *)0x0) {
          pAVar5 = self_03->body->_transform;
          if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_073dd3b0;
          *(float *)(pAVar5 + 0x48) = position.x;
          *(float *)(pAVar5 + 0x4c) = position.y;
        }
        if (self_02 != (VampireSurvivors_Framework_GameManager *)0x0) {
          self_01 = GameManager__GetClosestPlayer
                              (self_02,position,2,3.4028235e+38,false,false,(void *)0x0);
          if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
            rt_class_init(ProCamera2D_TypeInfo);
          }
          pCVar3 = ProCamera2D__get_Instance((void *)0x0);
          if ((*(long *)((long)self + 0x10) != 0) &&
             (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0)) {
            ProCamera2D__RemoveAllCameraTargets
                      (pCVar3,*(float *)(*(long *)((long)self + 0x10) + 0x4cc),(void *)0x0);
            pCVar3 = ProCamera2D__get_Instance((void *)0x0);
            if (self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
              pUVar2 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0);
              if ((*(long *)((long)self + 0x10) != 0) &&
                 (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0)) {
                ProCamera2D__AddCameraTarget
                          (pCVar3,pUVar2,1.0,1.0,*(float *)(*(long *)((long)self + 0x10) + 0x4cc),
                           (UnityEngine_Vector2)0x0,(void *)0x0);
                lVar6 = *(long *)((long)self + 0x10);
                if (lVar6 != 0) {
                  if (*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar6 + 0x438) !=
                      (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    Timer__Cancel(*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar6 + 0x438),
                                  (void *)0x0);
                    lVar6 = *(long *)((long)self + 0x10);
                    if (lVar6 == 0) goto LAB_073dd3b0;
                  }
                  fVar7 = *(float *)(lVar6 + 0x4c0);
                  self_04 = *(System_Action **)((long)self + 0x38);
                  if (self_04 == (System_Action *)0x0) {
                    self_04 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_04,self,
                                  (int)_MI___c__DisplayClass104_0__StartIntroSequence_b__4__,
                                  (void *)0x0);
                    *(System_Action **)((long)self + 0x38) = self_04;
                    write_barrier((long *)((long)self + 0x38),self_04);
                  }
                  pVVar4 = TimerHelper__RegisterMillis
                                     (fVar7,self_04,(void *)0x0,false,false,
                                      (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                  *(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar6 + 0x438) = pVVar4;
                  write_barrier(lVar6 + 0x438,pVVar4);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_073dd3b0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dd3b4 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass104_0$$<StartIntroSequence>b__4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass104_0___StartIntroSequence_b__4(void *self,void *a1)

{
  UnityEngine_Behaviour *pUVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Objects_Characters_EnemyController *self_01;
  System_Action *self_02;
  long lVar5;
  float fVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_Behaviour *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  UnityEngine_Behaviour *pUStack_40;
  
  if ((bRam000000000864e550 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI___c__DisplayClass104_0__StartIntroSequence_b__5__);
    bRam000000000864e550 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  pUStack_40 = (UnityEngine_Behaviour *)0x0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar4->_mainCharacters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pUStack_40 = pUStack_58;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_50,_MI_Enumerator_CharacterController__MoveNext__);
      pUVar1 = pUStack_40;
      if (!bVar2) break;
      if (pUStack_40 == (UnityEngine_Behaviour *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Behaviour__set_enabled(pUStack_40,true,(void *)0x0);
      if (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)&pUVar1[8].field_0x8 ==
          (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      BaseSpriteAnimation__Resume
                (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)&pUVar1[8].field_0x8,(void *)0x0
                );
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_CharacterController__Dispose__);
    self_01 = *(VampireSurvivors_Objects_Characters_EnemyController **)((long)self + 0x10);
    if (self_01 != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
      lVar5 = 0x3f0;
      if (*(char *)((long)&self_01[1].klass + 4) != '\0') {
        lVar5 = 0x3f4;
      }
      self_01->_defaultSpeed = *(float *)((long)&self_01->klass + lVar5);
      fVar6 = EnemyController__get_ModifiedSpeed(self_01,(void *)0x0);
      self_01->Speed = fVar6;
      lVar5 = *(long *)((long)self + 0x10);
      if (lVar5 != 0) {
        if (*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar5 + 0x438) !=
            (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar5 + 0x438),
                        (void *)0x0);
          lVar5 = *(long *)((long)self + 0x10);
        }
        self_02 = *(System_Action **)((long)self + 0x30);
        if (self_02 == (System_Action *)0x0) {
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI___c__DisplayClass104_0__StartIntroSequence_b__5__,
                        (void *)0x0);
          *(System_Action **)((long)self + 0x30) = self_02;
          write_barrier((long *)((long)self + 0x30),self_02);
        }
        pVVar3 = TimerHelper__RegisterMillis
                           (1000.0,self_02,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                            0,(void *)0x0);
        if (lVar5 != 0) {
          *(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar5 + 0x438) = pVVar3;
          write_barrier(lVar5 + 0x438,pVVar3);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dd628 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass104_0$$<StartIntroSequence>b__5

void __c__DisplayClass104_0___StartIntroSequence_b__5(void *self,void *a1)

{
  undefined1 uVar1;
  long *plVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar2 = *(long **)((long)self + 0x10);
  if (plVar2 != (long *)0x0) {
    uVar1 = *(undefined1 *)((long)self + 0x20);
    *(undefined1 *)((long)plVar2 + 0x431) = 1;
    uVar3 = *(undefined8 *)(*plVar2 + 0x8b0);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x8a8);
    *(undefined1 *)((long)plVar2 + 0x364) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x073dd650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar2,uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073db934 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass129_0$$.ctor

void __c__DisplayClass129_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 073dd65c Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass129_0$$<MakeRewardFountain>b__0

void __c__DisplayClass129_0___MakeRewardFountain_b__0
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a5;
  
  if ((bRam000000000864e551 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e551 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a5 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x5ac);
      EnemyMortarion__DoPickupFountain
                ((Wilson_Objects_Enemies_EnemyMortarion *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),
                 *(UnityEngine_Vector2 *)((long)self + 0x20),*(float *)((long)self + 0x28),a5);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073dd70c Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass129_0$$<MakeRewardFountain>b__1

void __c__DisplayClass129_0___MakeRewardFountain_b__1
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a5;
  
  if ((bRam000000000864e552 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e552 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a5 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x5ac);
      EnemyMortarion__DoPickupFountain
                ((Wilson_Objects_Enemies_EnemyMortarion *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),
                 *(UnityEngine_Vector2 *)((long)self + 0x20),*(float *)((long)self + 0x28),a5);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073dd7bc Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass129_0$$<MakeRewardFountain>b__2

void __c__DisplayClass129_0___MakeRewardFountain_b__2
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *gem,void *a2)

{
  bool bVar1;
  void *a5;
  
  if ((bRam000000000864e553 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e553 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a5 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)gem,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (*(long *)((long)self + 0x10) != 0) {
      EnemyMortarion__DoPickupFountain
                ((Wilson_Objects_Enemies_EnemyMortarion *)&UNK_00000001,gem,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),
                 *(UnityEngine_Vector2 *)((long)self + 0x20),*(float *)((long)self + 0x28),a5);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073dbc2c Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass130_0$$.ctor

void __c__DisplayClass130_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 073dd858 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass130_0$$<DoPickupFountain>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass130_0___DoPickupFountain_b__0(void *self,void *a1)

{
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar1;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar2;
  UnityEngine_Transform *pUVar3;
  long lVar4;
  undefined8 uVar5;
  void *extraout_x1;
  Nullable_float NStack_38;
  
  if ((bRam000000000864e554 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    bRam000000000864e554 = 1;
    a1 = extraout_x1;
  }
  self_00 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
            object_new(TweenConfig_TypeInfo,a1);
  TweenConfig___ctor(self_00,(void *)0x0);
  pAVar2 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if ((*(UnityEngine_Component **)((long)self + 0x10) != (UnityEngine_Component *)0x0) &&
     (pUVar3 = Component__get_transform(*(UnityEngine_Component **)((long)self + 0x10),(void *)0x0),
     pAVar2 != (Array_void *)0x0)) {
    if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
       (lVar4 = func_0x03688228(pUVar3,*(undefined8 *)(*(long *)pAVar2 + 0x40)), lVar4 == 0)) {
      uVar5 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar5,0);
    }
    if (pAVar2->length == 0) {
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    pAVar2->items[0] = pUVar3;
    write_barrier(pAVar2->items,pUVar3);
    if (self_00 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
      self_00->targets = pAVar2;
      write_barrier(&self_00->targets,pAVar2);
      NStack_38.hasValue = false;
      NStack_38._1_3_ = 0;
      NStack_38.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_38,*(float *)((long)self + 0x1c),
                 _MI_Nullable_float___ctor__);
      pVVar1 = Tweens_TypeInfo;
      self_00->duration = 300.0;
      self_00->y = NStack_38;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
        rt_class_init();
      }
      Tweens__Add(self_00,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dbc34 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass132_0$$.ctor

void __c__DisplayClass132_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 073dd9c0 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass132_0$$<BeginRainRewards>g__SpawnNextRainReward|0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass132_0___BeginRainRewards_g__SpawnNextRainReward_0(void *self,void *a1)

{
  int index;
  int rewardType;
  List_int *self_00;
  System_Collections_Generic_List_T_ *self_01;
  void *a2;
  long lVar1;
  Wilson_Objects_Enemies_EnemyMortarion *self_02;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam000000000864e555 & 1) == 0) {
    init_metadata(&MI_List_ItemType__RemoveAt__);
    init_metadata(&MI_List_ItemType__get_Count__);
    init_metadata(&MI_List_ItemType__get_Item__);
    bRam000000000864e555 = 1;
  }
  lVar1 = *(long *)((long)self + 0x10);
  if ((lVar1 == 0) || (*(long *)(lVar1 + 0x5a0) == 0)) {
LAB_073ddb8c:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (*(int *)(*(long *)(lVar1 + 0x5a0) + 0x18) == 0) {
    if (*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar1 + 0x580) !=
        (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar1 + 0x580),(void *)0x0);
      return;
    }
  }
  else {
    fVar3 = Time__get_time((void *)0x0);
    fVar6 = *(float *)((long)self + 0x1c);
    fVar5 = (fVar3 - *(float *)((long)self + 0x18)) * 1000.0;
    if (cRam000000000862ed90 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ed90 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar4 = (float)(int)(fVar5 / fVar6);
    fVar6 = -2.1474836e+09;
    if (fVar4 != INFINITY) {
      fVar6 = (float)(int)fVar4;
    }
    if (0.0 < fVar6) {
      iVar2 = 1;
      do {
        self_02 = *(Wilson_Objects_Enemies_EnemyMortarion **)((long)self + 0x10);
        if ((self_02 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) ||
           (self_00 = self_02->_rainRewardQueue, self_00 == (List_int *)0x0)) goto LAB_073ddb8c;
        if (self_00->_size < 1) break;
        index = self_00->_size + -1;
        a2 = _MI_List_ItemType__get_Item__;
        rewardType = List_Int32Enum___get_Item
                               ((System_Collections_Generic_List_T_ *)self_00,index,
                                _MI_List_ItemType__get_Item__);
        EnemyMortarion__MakeRewardRain(self_02,rewardType,a2);
        if ((*(long *)((long)self + 0x10) == 0) ||
           (self_01 = *(System_Collections_Generic_List_T_ **)(*(long *)((long)self + 0x10) + 0x5a0)
           , self_01 == (System_Collections_Generic_List_T_ *)0x0)) goto LAB_073ddb8c;
        List_Int32Enum___RemoveAt(self_01,index,_MI_List_ItemType__RemoveAt__);
        fVar4 = (float)iVar2;
        iVar2 = iVar2 + 1;
      } while (fVar4 < fVar6);
    }
    fVar5 = (float)func_0x07bc5cc0(fVar5,*(undefined4 *)((long)self + 0x1c));
    *(float *)((long)self + 0x18) = fVar3 + fVar5 * -0.001;
  }
  return;
}


//@@ 073dbf74 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass133_0$$.ctor

void __c__DisplayClass133_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 073ddb90 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass133_0$$<MakeRewardRain>b__0

void __c__DisplayClass133_0___MakeRewardRain_b__0
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a3;
  
  if ((bRam000000000864e556 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e556 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a3 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x5ac);
      EnemyMortarion__DoPickupRain
                ((Wilson_Objects_Enemies_EnemyMortarion *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),a3);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073ddc38 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass133_0$$<MakeRewardRain>b__1

void __c__DisplayClass133_0___MakeRewardRain_b__1
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a3;
  
  if ((bRam000000000864e557 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e557 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a3 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x5ac);
      EnemyMortarion__DoPickupRain
                ((Wilson_Objects_Enemies_EnemyMortarion *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),a3);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073ddce0 Wilson.Objects.Enemies.EnemyMortarion.<>c__DisplayClass133_0$$<MakeRewardRain>b__2

void __c__DisplayClass133_0___MakeRewardRain_b__2
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *gem,void *a2)

{
  bool bVar1;
  void *a3;
  
  if ((bRam000000000864e558 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e558 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a3 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)gem,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (*(long *)((long)self + 0x10) != 0) {
      EnemyMortarion__DoPickupRain
                ((Wilson_Objects_Enemies_EnemyMortarion *)&UNK_00000001,gem,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),a3);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073d818c Wilson.Objects.Enemies.EnemyMortarion$$ValidateKillableCriteria

bool EnemyMortarion__ValidateKillableCriteria(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  return self->IsKillable;
}


//@@ 073d82e4 Wilson.Objects.Enemies.EnemyMortarion$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__InitEnemy(Wilson_Objects_Enemies_EnemyMortarion *self,int enemyType,void *a2)

{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  Wilson_Objects_Skills_ContagionSkill *pWStack_28;
  
  if ((bRam000000000864e533 & 1) == 0) {
    init_metadata(&MI_TryGetSkill_ContagionSkill___);
    init_metadata(&GM_TypeInfo);
    bRam000000000864e533 = 1;
  }
  pWStack_28 = (Wilson_Objects_Skills_ContagionSkill *)0x0;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)self,enemyType,a2);
  self->IsCullable = false;
  pUVar2 = Camera__get_main((void *)0x0);
  self->cam = pUVar2;
  write_barrier(&self->cam,pUVar2);
  EnemyController__set_IsBoss
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,true,(void *)0x0);
  bVar1 = EnemyController__TryGetSkill_object_
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,0x16,&pWStack_28,
                     _MI_TryGetSkill_ContagionSkill___);
  if (bVar1) {
    if (pWStack_28 == (Wilson_Objects_Skills_ContagionSkill *)0x0) goto LAB_073d83c8;
    ContagionSkill__SetVfxOffset(pWStack_28,self->_contagionCenterOffset,(void *)0x0);
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar3->HasDiedInExtremisPhaseOne = false;
    return;
  }
LAB_073d83c8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d83cc Wilson.Objects.Enemies.EnemyMortarion$$StartIntroSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__StartIntroSequence(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Stages_Background_TheWarp_c *pWVar2;
  VampireSurvivors_Framework_GM_c *pVVar3;
  ArcadeSprite *self_00;
  bool bVar4;
  void *self_01;
  void *pvVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  VampireSurvivors_Graphics_BaseSpriteAnimation *self_03;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar6;
  UnityEngine_Transform *targetTransform;
  System_Action *self_04;
  void *extraout_x1;
  VampireSurvivors_Objects_Stages_BackgroundManager *pVVar7;
  VampireSurvivors_Framework_GameManager *pVVar8;
  VampireSurvivors_Objects_Stage *pVVar9;
  float fVar10;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ArcadeSprite *pAStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ArcadeSprite *pAStack_70;
  Nullable_float NStack_58;
  
  if ((bRam000000000864e534 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Background_TheWarp_TypeInfo);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI___c__DisplayClass104_0__StartIntroSequence_b__0__);
    init_metadata(&__c__DisplayClass104_0_TypeInfo);
    bRam000000000864e534 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  pAStack_70 = (ArcadeSprite *)0x0;
  self_01 = (void *)object_new(___c__DisplayClass104_0_TypeInfo,a1);
  Object___ctor(self_01,(void *)0x0);
  if (self_01 != (void *)0x0) {
    *(undefined8 *)((long)self_01 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_01 + 0x10),self);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (cRam00000000086474b1 == '\0') {
      init_metadata(&SoundManager_TypeInfo);
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,(void *)0x0);
    pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar5,(void *)0x0);
    NStack_58.hasValue = false;
    NStack_58._1_3_ = 0;
    NStack_58.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_58,0.0,_MI_Nullable_float___ctor__);
    if (pvVar5 != (void *)0x0) {
      *(Nullable_float *)((long)pvVar5 + 0x14) = NStack_58;
      SoundManager__PlayMusic(0x1397,pvVar5,(void *)0x0);
      fVar10 = SoundManager__get_NormalMusicVolume((void *)0x0);
      SoundManager__FadeMusic(fVar10,100.0,(void *)0x0);
      pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar5,(void *)0x0);
      uStack_88 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_88,1.0,_MI_Nullable_float___ctor__);
      if (pvVar5 != (void *)0x0) {
        *(undefined8 *)((long)pvVar5 + 0x14) = uStack_88;
        fVar10 = Random__get_value((void *)0x0);
        *(float *)((long)pvVar5 + 0x20) = fVar10 * -100.0;
        SoundManager__PlaySound
                  (0x1540,pvVar5,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                   (void *)0x0);
        pWVar2 = Background_TheWarp_TypeInfo;
        pVVar8 = GM_TypeInfo->statics->Core;
        if ((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar9 = pVVar8->_stage, pVVar9 != (VampireSurvivors_Objects_Stage *)0x0)) {
          pVVar7 = pVVar9->_fancyBg;
          if (pVVar7 == (VampireSurvivors_Objects_Stages_BackgroundManager *)0x0) {
            *(undefined8 *)((long)self_01 + 0x18) = 0;
          }
          else {
            bVar1 = Background_TheWarp_TypeInfo->field_0x130;
            if (((byte)pVVar7->klass->field_0x130 < bVar1) ||
               (*(Wilson_Objects_Stages_Background_TheWarp_c **)
                 (*(long *)&pVVar7->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                Background_TheWarp_TypeInfo)) {
LAB_073d869c:
                    /* WARNING: Subroutine does not return */
              throw_cast(pVVar7,pWVar2);
            }
            *(VampireSurvivors_Objects_Stages_BackgroundManager **)((long)self_01 + 0x18) = pVVar7;
            if (((byte)pVVar7->klass->field_0x130 < bVar1) ||
               (*(Wilson_Objects_Stages_Background_TheWarp_c **)
                 (*(long *)&pVVar7->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2))
            goto LAB_073d869c;
          }
          write_barrier();
          self->_introSequenceStarted = true;
          pVVar3 = GM_TypeInfo;
          *(bool *)((long)self_01 + 0x20) = self->DealsContactDamage;
          self->DealsContactDamage = false;
          pVVar8 = pVVar3->statics->Core;
          if (pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) {
            GameManager__SetAllPlayersWeaponsActive(pVVar8,false,(void *)0x0);
            pVVar8 = GM_TypeInfo->statics->Core;
            if ((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
               (self_02 = pVVar8->_mainCharacters,
               self_02 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
              List_object___GetEnumerator(self_02,_MI_List_CharacterController__GetEnumerator__);
              pAStack_70 = pAStack_90;
              uStack_78 = uStack_98;
              uStack_80 = uStack_a0;
              while( true ) {
                bVar4 = Enumerator_object___MoveNext
                                  ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
                self_00 = pAStack_70;
                if (!bVar4) break;
                if (pAStack_70 == (ArcadeSprite *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                Behaviour__set_enabled((UnityEngine_Behaviour *)pAStack_70,false,(void *)0x0);
                self_03 = *(VampireSurvivors_Graphics_BaseSpriteAnimation **)&self_00[2].field_0x8;
                if (self_03 == (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                BaseSpriteAnimation__Pause(self_03,(void *)0x0);
                NStack_58.hasValue = false;
                NStack_58._1_3_ = 0;
                NStack_58.value = 0.0;
                Nullable_float____ctor((Nullable_float)&NStack_58,0.0,_MI_Nullable_float___ctor__);
                ArcadeSprite__setVelocity(self_00,0.0,NStack_58,(void *)0x0);
              }
              Enumerator_object___Dispose
                        ((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
              if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              pCVar6 = ProCamera2D__get_Instance((void *)0x0);
              if (pCVar6 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                ProCamera2D__RemoveAllCameraTargets
                          (pCVar6,self->_timeForCameraToFocusIntro,(void *)0x0);
                pCVar6 = ProCamera2D__get_Instance((void *)0x0);
                targetTransform =
                     Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                if (pCVar6 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                  ProCamera2D__AddCameraTarget
                            (pCVar6,targetTransform,1.0,1.0,self->_timeForCameraToFocusIntro,
                             (UnityEngine_Vector2)0x0,(void *)0x0);
                  fVar10 = self->_timeForCameraToFocusIntro;
                  self_04 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_04,self_01,
                                (int)_MI___c__DisplayClass104_0__StartIntroSequence_b__0__,
                                (void *)0x0);
                  TimerHelper__RegisterSecs
                            (fVar10,self_04,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                             ,0,(void *)0x0);
                  return;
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


//@@ 073d88fc Wilson.Objects.Enemies.EnemyMortarion$$OnUpdate

void EnemyMortarion__OnUpdate(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  byte bVar1;
  UnityEngine_Transform *self_00;
  void *a1_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 in_d1;
  undefined4 uVar6;
  undefined8 in_d2;
  undefined4 uVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Color colour;
  UnityEngine_Color colour_00;
  
  uVar7 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar6 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e535 & 1) == 0) {
    init_metadata(&VSDebug_TypeInfo);
    bRam000000000864e535 = 1;
  }
  if (self->IsDead == false) {
    EnemyController__UpdateCurrentHitVfxState
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    EnemyController__RegenHitTokens
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    (*self->klass->vt_UpdateDepth)(self,self->klass->mi_UpdateDepth);
    if ((self->IsTimeStopped == false) && (self->_introSequenceStarted != false)) {
      if (self->IsEncounterActive == false) {
        EnemyMortarion__MoveToPlayer(self,a1_00);
      }
      else if (self->_isMovementPaused == false) {
        EnemyMortarion__MoveErraticallyAroundPlayer(self,a1_00);
      }
      if (self->_showMovementBoundaries != false) {
        if ((self->cam == (UnityEngine_Camera *)0x0) ||
           (self_00 = Component__get_transform((UnityEngine_Component *)self->cam,(void *)0x0),
           self_00 == (UnityEngine_Transform *)0x0)) {
LAB_073d8af0:
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar9 = Transform__get_position(self_00,(void *)0x0);
        fVar5 = UVar9.y;
        fVar2 = UVar9.x;
        fVar8 = self->_minDistanceFromPlayer;
        if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
          rt_class_init(fVar2,CONCAT44(uVar6,fVar5),CONCAT44(uVar7,UVar9.z));
        }
        colour.b = 0.0;
        colour.a = 1.0;
        colour.r = 1.0;
        colour.g = 0.0;
        VSDebug__DrawDebugCircle((double)fVar2,(double)fVar5,(double)fVar8,colour,(void *)0x0);
        if (self->cam == (UnityEngine_Camera *)0x0) goto LAB_073d8af0;
        fVar8 = Camera__get_orthographicSize(self->cam,(void *)0x0);
        if (self->cam == (UnityEngine_Camera *)0x0) goto LAB_073d8af0;
        fVar3 = Camera__get_orthographicSize(self->cam,(void *)0x0);
        if (self->cam == (UnityEngine_Camera *)0x0) goto LAB_073d8af0;
        fVar4 = Camera__get_aspect(self->cam,(void *)0x0);
        fVar3 = fVar3 * fVar4;
        fVar4 = self->_camBoundsPadding;
        colour_00.b = 0.0;
        colour_00.a = 1.0;
        colour_00.r = 1.0;
        colour_00.g = 0.0;
        VSDebug__DrawDebugRect
                  ((double)(fVar4 + (fVar2 - fVar3)),(double)((fVar5 - fVar8) + fVar4),
                   (double)((fVar3 + fVar3) - (fVar4 + fVar4)),
                   (double)((fVar8 + fVar8) - (fVar4 + fVar4)),colour_00,(void *)0x0);
      }
      if (self->canBeKilled == false) {
        bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                          (self,self->klass->mi_ValidateKillableCriteria);
        self->canBeKilled = (bool)(bVar1 & 1);
        if ((bVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x073d8aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*self->klass->vt_OnBecomeKillableAfterInit)
                    (self,self->klass->mi_OnBecomeKillableAfterInit);
          return;
        }
      }
    }
  }
  return;
}


//@@ 073d8d74 Wilson.Objects.Enemies.EnemyMortarion$$SetLanternAbilityActive

void EnemyMortarion__SetLanternAbilityActive
               (Wilson_Objects_Enemies_EnemyMortarion *self,bool value,void *a2)

{
  if (self->_lanternAbility != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    self->_lanternAbility->ForceAbilityActive = value;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8d90 Wilson.Objects.Enemies.EnemyMortarion$$SetSilenceAbilityActive

void EnemyMortarion__SetSilenceAbilityActive
               (Wilson_Objects_Enemies_EnemyMortarion *self,bool value,void *a2)

{
  if (self->_silenceAbility != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    self->_silenceAbility->ForceAbilityActive = value;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8dac Wilson.Objects.Enemies.EnemyMortarion$$SetManreaperAbilityActive

void EnemyMortarion__SetManreaperAbilityActive
               (Wilson_Objects_Enemies_EnemyMortarion *self,bool value,void *a2)

{
  if (self->_manreaperAbility != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    self->_manreaperAbility->ForceAbilityActive = value;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8dc8 Wilson.Objects.Enemies.EnemyMortarion$$SetRotwindAbilityActive

void EnemyMortarion__SetRotwindAbilityActive
               (Wilson_Objects_Enemies_EnemyMortarion *self,bool value,void *a2)

{
  if (self->_rotwindAbility != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    self->_rotwindAbility->ForceAbilityActive = value;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8de4 Wilson.Objects.Enemies.EnemyMortarion$$SetBulletHellAbilityActive

void EnemyMortarion__SetBulletHellAbilityActive
               (Wilson_Objects_Enemies_EnemyMortarion *self,bool value,void *a2)

{
  if (self->_bulletHellAbility != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    self->_bulletHellAbility->ForceAbilityActive = value;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8e00 Wilson.Objects.Enemies.EnemyMortarion$$PauseMovement

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__PauseMovement(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  char cVar1;
  
  cVar1 = cRam000000000862ef70;
  self->_isMovementPaused = true;
  if (cVar1 == '\0') {
    init_metadata(&Vector2_TypeInfo);
    cRam000000000862ef70 = '\x01';
  }
  ArcadeSprite__setVelocity
            ((ArcadeSprite *)self,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),(void *)0x0);
  return;
}


//@@ 073d8e58 Wilson.Objects.Enemies.EnemyMortarion$$ResumeMovement

void EnemyMortarion__ResumeMovement(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  self->_isMovementPaused = false;
  return;
}


//@@ 073d8af4 Wilson.Objects.Enemies.EnemyMortarion$$MoveToPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__MoveToPlayer(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  char cVar1;
  UnityEngine_Vector2 velocity;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 UVar6;
  
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar5 = Transform__get_position(self->_targetTransform,(void *)0x0);
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar6 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      if (cRam000000000862ef6c == '\0') {
        init_metadata(UVar6.x,UVar6.y,UVar6.z,&Math_TypeInfo);
        cRam000000000862ef6c = '\x01';
      }
      fVar4 = UVar5.x - UVar6.x;
      fVar3 = UVar5.y - UVar6.y;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
      if (fVar2 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        fVar4 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar3 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar4 = fVar4 / fVar2;
        fVar3 = fVar3 / fVar2;
      }
      cVar1 = cRam000000000862ef6c;
      (self->_currentDirection).x = fVar4;
      (self->_currentDirection).y = fVar3;
      if (cVar1 == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      if (fVar2 <= self->_minDistanceFromPlayer) {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        velocity = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        velocity.x = (self->_currentDirection).x * self->_speedModifier;
        velocity.y = (self->_currentDirection).y * self->_speedModifier;
      }
      ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x073d8c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_SetFlipX)(self,0.0 < (self->_currentDirection).x,self->klass->mi_SetFlipX);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8c9c Wilson.Objects.Enemies.EnemyMortarion$$MoveErraticallyAroundPlayer

void EnemyMortarion__MoveErraticallyAroundPlayer
               (Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 velocity;
  
  fVar3 = self->_cooldownChangeDir;
  fVar1 = Time__get_deltaTime((void *)0x0);
  fVar3 = fVar3 - fVar1;
  self->_cooldownChangeDir = fVar3;
  a1_00 = extraout_x1;
  if (fVar3 <= 0.0) {
    EnemyController__ChooseNewErraticDirection
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    fVar1 = Random__Range(self->_minCooldownChangeDir,self->_maxCooldownChangeDir,(void *)0x0);
    self->_cooldownChangeDir = fVar1;
    a1_00 = extraout_x1_00;
  }
  fVar1 = (self->_currentDirection).x;
  fVar3 = (self->_currentDirection).y;
  fVar2 = self->_speedModifier;
  UVar6 = EnemyMortarion__GetInnerCirclePush(self,a1_00);
  UVar7 = EnemyMortarion__GetOuterBoxPush(self,a1_01);
  velocity.x = fVar1 * fVar2 + UVar6.x + UVar7.x;
  velocity.y = fVar3 * fVar2 + UVar6.y + UVar7.y;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar4 = Transform__get_position(self->_targetTransform,(void *)0x0);
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar5 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      fVar1 = UVar4.x - UVar5.x;
                    /* WARNING: Could not recover jumptable at 0x073d8d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_SetFlipX)(fVar1,UVar5.y,UVar5.z,self,0.0 < fVar1,self->klass->mi_SetFlipX);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8e60 Wilson.Objects.Enemies.EnemyMortarion$$GetInnerCirclePush

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
EnemyMortarion__GetInnerCirclePush(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  UnityEngine_Transform *self_01;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 UVar9;
  
  if ((self->_gameSessionData != (VampireSurvivors_Framework_GameSessionData *)0x0) &&
     (self_00 = self->_gameSessionData->ActiveCharacter,
     self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      UVar7 = VectorUtils__ToVector3(self->body->_center,(void *)0x0);
      if (self_01 != (UnityEngine_Transform *)0x0) {
        UVar8 = Transform__get_position(self_01,(void *)0x0);
        if (cRam000000000862ef6c == '\0') {
          init_metadata(UVar8.x,UVar8.y,UVar8.z,&Math_TypeInfo);
          cRam000000000862ef6c = '\x01';
        }
        fVar3 = UVar7.x - UVar8.x;
        fVar4 = UVar7.y - UVar8.y;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        fVar5 = SQRT(fVar3 * fVar3 + fVar4 * fVar4);
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        fVar6 = self->_minDistanceFromPlayer;
        bVar1 = false;
        if ((0.0 < fVar5) && (bVar1 = false, !NAN(fVar5) && !NAN(fVar6))) {
          bVar1 = fVar5 < fVar6;
        }
        if (bVar1) {
          fVar2 = self->_pushStrength;
          if (cRam000000000862ef6c == '\0') {
            init_metadata(&Math_TypeInfo);
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          if (fVar5 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              init_metadata(&Vector2_TypeInfo);
              cRam000000000862ef70 = '\x01';
            }
            fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
            fVar4 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          else {
            fVar3 = fVar3 / fVar5;
            fVar4 = fVar4 / fVar5;
          }
          fVar2 = (fVar6 - fVar5) * fVar2;
          fVar3 = fVar2 * fVar3;
          fVar2 = fVar2 * fVar4;
        }
        else {
          fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar2 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
        UVar9.y = fVar2;
        UVar9.x = fVar3;
        return UVar9;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d9008 Wilson.Objects.Enemies.EnemyMortarion$$GetOuterBoxPush

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
EnemyMortarion__GetOuterBoxPush(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  float fVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  float fVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 UVar9;
  float fVar4;
  
  if (self->cam != (UnityEngine_Camera *)0x0) {
    fVar2 = Camera__get_orthographicSize(self->cam,(void *)0x0);
    if (self->cam != (UnityEngine_Camera *)0x0) {
      fVar3 = Camera__get_aspect(self->cam,(void *)0x0);
      if ((self->cam != (UnityEngine_Camera *)0x0) &&
         (self_00 = Component__get_transform((UnityEngine_Component *)self->cam,(void *)0x0),
         self_00 != (UnityEngine_Transform *)0x0)) {
        UVar8 = Transform__get_position(self_00,(void *)0x0);
        if (self->body != (BaseBody *)0x0) {
          fVar6 = self->_camBoundsPadding;
          fVar7 = fVar6 + (UVar8.x - fVar2 * fVar3);
          UVar9 = float2__op_Implicit(self->body->_center,(void *)0x0);
          fVar4 = UVar9.y;
          fVar1 = UVar9.x;
          if (cRam000000000862ef70 == '\0') {
            init_metadata(&Vector2_TypeInfo);
            cRam000000000862ef70 = '\x01';
          }
          fVar5 = fVar6 + (UVar8.y - fVar2);
          if ((fVar1 < fVar7) || (fVar7 = (fVar2 * fVar3 + UVar8.x) - fVar6, fVar7 < fVar1)) {
            fVar3 = (fVar7 - fVar1) * self->_pushStrength;
          }
          else {
            fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
          }
          if ((fVar4 < fVar5) || (fVar5 = (fVar2 + UVar8.y) - fVar6, fVar5 < fVar4)) {
            fVar2 = (fVar5 - fVar4) * self->_pushStrength;
          }
          else {
            fVar2 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          UVar9.y = fVar2;
          UVar9.x = fVar3;
          return UVar9;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d9150 Wilson.Objects.Enemies.EnemyMortarion$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__Die(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  int length;
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  bool bVar2;
  Wilson_Objects_EnemyWeapons_EnemyBossAbility *pWVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *pvVar5;
  System_Action *self_01;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar6;
  VampireSurvivors_Objects_Stage *pVVar7;
  Wilson_Objects_Stages_Background_TheWarp *self_02;
  float fVar8;
  Nullable_float NStack_148;
  undefined8 uStack_140;
  undefined8 *puStack_138;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  long *plStack_118;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_a0;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_80;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_60;
  undefined4 uStack_44;
  
  if ((bRam000000000864e536 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Background_TheWarp_TypeInfo);
    init_metadata(&MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
    init_metadata(&MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__);
    init_metadata(&MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__);
    init_metadata(&MI_RewardSequence__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
    init_metadata(&MI_Enumerator_EnemySkillType__Skill__Dispose__);
    init_metadata(&MI_Enumerator_StatusEffect__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffect__MoveNext__);
    init_metadata(&MI_Enumerator_EnemySkillType__Skill__MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___get_Current__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___get_Current__);
    init_metadata(&MI_Enumerator_EnemySkillType__Skill__get_Current__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_Enumerator_StatusEffect__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_StatusEffect__Clear__);
    init_metadata(&MI_HashSet_StatusEffectStatModification__Clear__);
    init_metadata(&MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
    init_metadata(&MI_List_StatusEffect__Clear__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_StatusEffect__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
    init_metadata(&MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__);
    bRam000000000864e536 = 1;
  }
  uStack_70 = 0;
  puStack_68 = (undefined8 *)0x0;
  pVStack_60 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  pVStack_80 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  pVStack_a0 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  uStack_d0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  pVStack_c0 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  uStack_e0 = 0;
  puStack_f8 = (undefined8 *)0x0;
  uStack_100 = 0;
  uStack_e8 = 0;
  pVStack_f0 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVStack_110 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  uStack_108 = 0;
  uStack_44 = 0;
  plStack_118 = (long *)0x0;
  if (self->IsDead != false) {
    return;
  }
  pWVar3 = self->_lanternAbility;
  if (pWVar3 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073d99e8;
  (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
  pWVar3 = self->_manreaperAbility;
  if (pWVar3 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073d99e8;
  (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
  pWVar3 = self->_rotwindAbility;
  if (pWVar3 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073d99e8;
  (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
  pWVar3 = self->_silenceAbility;
  if (pWVar3 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073d99e8;
  (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
  pWVar3 = self->_bulletHellAbility;
  if (pWVar3 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073d99e8;
  (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_073d99e8;
  pVVar4->CanPause = false;
  GameManager__SetAllPlayersWeaponsActive(pVVar4,false,(void *)0x0);
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = pVVar4->_characters,
     self_00 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0))
  goto LAB_073d99e8;
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  puStack_68 = puStack_138;
  uStack_70 = uStack_140;
  pVStack_60 = pVStack_130;
  uStack_140 = 0;
  puStack_138 = &uStack_70;
  while (bVar2 = Enumerator_object___MoveNext
                           ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__), bVar2)
  {
    if (pVStack_60 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pVStack_60->ForceCinematicMovementDisabled = true;
    pVStack_60->ForceAllowFollowerOffscreen = true;
    CharacterController__SetPermanentInvulnerability(pVStack_60,true,(void *)0x0);
  }
  Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
  self->IsDeathSequenceDone = false;
  self->IsDead = true;
  EnemyMortarion__TrackDeathStats(self,a1_00);
  if (self->ActiveStatusEffects == (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0)
  goto LAB_073d99e8;
  List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
  puStack_88 = puStack_138;
  uStack_90 = uStack_140;
  pVStack_80 = pVStack_130;
  uStack_140 = 0;
  puStack_138 = &uStack_90;
  while (bVar2 = Enumerator_object___MoveNext
                           ((int)&uStack_90,_MI_Enumerator_StatusEffect__MoveNext__), bVar2) {
    if (pVStack_80 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    (*pVStack_80->klass->vt_OnPause)(pVStack_80,pVStack_80->klass->mi_OnPause);
  }
  Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_StatusEffect__Dispose__);
  pLVar6 = self->ActiveStatusEffects;
  if (pLVar6 == (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0) goto LAB_073d99e8;
  length = pLVar6->_size;
  pLVar6->_size = 0;
  pLVar6->_version = pLVar6->_version + 1;
  if (0 < length) {
    Array__Clear((System_Array *)pLVar6->_items,0,length,(void *)0x0);
  }
  if ((self->ActiveStatusEffectsEffectTypeLookup ==
       (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) ||
     (pvVar5 = Dictionary_Int32Enum__object___get_Values
                         (self->ActiveStatusEffectsEffectTypeLookup,
                          _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__),
     pvVar5 == (void *)0x0)) goto LAB_073d99e8;
  ValueCollection_Int32Enum__object___GetEnumerator
            (pvVar5,_MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
  puStack_a8 = puStack_138;
  uStack_b0 = uStack_140;
  pVStack_a0 = pVStack_130;
  uStack_140 = 0;
  puStack_138 = &uStack_b0;
  while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                           ((int)&uStack_b0,
                            _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__),
        bVar2) {
    if (pVStack_a0 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    HashSet_object___Clear(pVStack_a0,_MI_HashSet_StatusEffect__Clear__);
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_b0,_MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
  if ((self->ActiveStatusEffectsEffectSourceLookup == (void *)0x0) ||
     (pvVar5 = Dictionary_object__object___get_Values
                         (self->ActiveStatusEffectsEffectSourceLookup,
                          _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__),
     pvVar5 == (void *)0x0)) goto LAB_073d99e8;
  ValueCollection_object__object___GetEnumerator
            (pvVar5,_MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
            );
  puStack_c8 = puStack_138;
  uStack_d0 = uStack_140;
  pVStack_c0 = pVStack_130;
  uStack_140 = 0;
  puStack_138 = &uStack_d0;
  while (bVar2 = Enumerator_object__object___MoveNext
                           ((int)&uStack_d0,
                            _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__),
        bVar2) {
    if (pVStack_c0 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    HashSet_object___Clear(pVStack_c0,_MI_HashSet_StatusEffect__Clear__);
  }
  Enumerator_object__object___Dispose
            ((int)&uStack_d0,_MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
  if (self->AppliedStatusEffectStatModifications == (void *)0x0) goto LAB_073d99e8;
  HashSet_object___Clear
            (self->AppliedStatusEffectStatModifications,
             _MI_HashSet_StatusEffectStatModification__Clear__);
  if (self->_blinkTimeout != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_blinkTimeout,(void *)0x0);
  }
  if (self->skills == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) goto LAB_073d99e8;
  Dictionary_Int32Enum__object___GetEnumerator
            (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
  puStack_f8 = puStack_138;
  uStack_100 = uStack_140;
  uStack_e8 = uStack_128;
  pVStack_f0 = pVStack_130;
  uStack_e0 = uStack_120;
  uStack_140 = 0;
  puStack_138 = &uStack_100;
  while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                           ((int)&uStack_100,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
        bVar2) {
    uStack_108 = uStack_e8;
    pVStack_110 = pVStack_f0;
    KeyValuePair_Int32Enum__object___Deconstruct
              ((int)&pVStack_110,&uStack_44,&plStack_118,
               _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
    if (plStack_118 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    (**(code **)(*plStack_118 + 0x1c8))(plStack_118,*(undefined8 *)(*plStack_118 + 0x1d0));
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_100,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
  if (self->dynamicSkills == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
  goto LAB_073d99e8;
  Dictionary_Int32Enum__object___GetEnumerator
            (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
  uStack_e0 = uStack_120;
  puStack_f8 = puStack_138;
  uStack_100 = uStack_140;
  uStack_e8 = uStack_128;
  pVStack_f0 = pVStack_130;
  uStack_140 = 0;
  puStack_138 = &uStack_100;
  while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                           ((int)&uStack_100,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
        bVar2) {
    uStack_108 = uStack_e8;
    pVStack_110 = pVStack_f0;
    KeyValuePair_Int32Enum__object___Deconstruct
              ((int)&pVStack_110,&uStack_44,&plStack_118,
               _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
    if (plStack_118 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    (**(code **)(*plStack_118 + 0x1c8))(plStack_118,*(undefined8 *)(*plStack_118 + 0x1d0));
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_100,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
  EnemyMortarion__PauseMovement(self,a1_01);
  (*self->klass->vt_PauseAllAbilities)(self,self->klass->mi_PauseAllAbilities);
  if (self->_deathScreamPFX == (UnityEngine_ParticleSystem *)0x0) goto LAB_073d99e8;
  ParticleSystem__Play(self->_deathScreamPFX,true,(void *)0x0);
  fVar8 = self->_timeForCameraToFocusMortarion;
  self_01 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_01,self,(int)_MI_RewardSequence__,(void *)0x0);
  TimerHelper__RegisterSecs
            (fVar8,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
  EnemyMortarion__DoScreenShake(self,a1_02);
  EnemyMortarion__TrackDeathStats(self,a1_03);
  EnemyController__RestoreTint
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyController__DisableIsReceivingDamage
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar5,(void *)0x0);
  uStack_140 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_140,1.0,_MI_Nullable_float___ctor__);
  if (pvVar5 == (void *)0x0) goto LAB_073d99e8;
  *(undefined8 *)((long)pvVar5 + 0x14) = uStack_140;
  fVar8 = Random__get_value((void *)0x0);
  pVVar1 = SoundManager_TypeInfo;
  *(float *)((long)pvVar5 + 0x20) = fVar8 * -100.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init();
  }
  SoundManager__PlaySound
            (0x1538,pvVar5,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
  fVar8 = SoundManager__get_NormalMusicVolume((void *)0x0);
  NStack_148.hasValue = false;
  NStack_148._1_3_ = 0;
  NStack_148.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_148,fVar8,_MI_Nullable_float___ctor__);
  SoundManager__TransitionMusic(0x1393,5.0,5.0,NStack_148,(void *)0x0);
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar7 = pVVar4->_stage, pVVar7 == (VampireSurvivors_Objects_Stage *)0x0)) goto LAB_073d99e8;
  self_02 = (Wilson_Objects_Stages_Background_TheWarp *)pVVar7->_fancyBg;
  if (self_02 == (Wilson_Objects_Stages_Background_TheWarp *)0x0) {
LAB_073d995c:
    self_02 = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
  }
  else {
    if ((byte)((VampireSurvivors_Objects_Stages_BackgroundManager_c *)self_02->klass)->field_0x130 <
        (byte)Background_TheWarp_TypeInfo->field_0x130) goto LAB_073d995c;
    if (*(Wilson_Objects_Stages_Background_TheWarp_c **)
         (*(long *)&((VampireSurvivors_Objects_Stages_BackgroundManager_c *)self_02->klass)->
                    field_0xc8 + (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) !=
        Background_TheWarp_TypeInfo) {
      self_02 = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)self_02,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    if (self_02 == (Wilson_Objects_Stages_Background_TheWarp *)0x0) {
LAB_073d99e8:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    Background_TheWarp__OnMortarionDieCleanup(self_02,(void *)0x0);
  }
  return;
}


//@@ 073d9bf8 Wilson.Objects.Enemies.EnemyMortarion$$TrackDeathStats

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__TrackDeathStats(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  int item;
  bool bVar1;
  uint uVar2;
  long lVar3;
  VampireSurvivors_Data_PlayerOptionsData *pVVar4;
  List_int *self_00;
  VampireSurvivors_MainGamePage *self_01;
  VampireSurvivors_Objects_PlayerOptions *self_02;
  Array_int *pAVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  Zenject_SignalBus *self_03;
  Wilson_Objects_Enemies_EnemyMortarion *pWStack_18;
  
  if ((bRam000000000864e537 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyType__Add__);
    init_metadata(&MI_Fire_GameplaySignals_EnemyKilledImmediateSignal___);
    bRam000000000864e537 = 1;
  }
  self_03 = self->_signalBus;
  pWStack_18 = self;
  write_barrier(&pWStack_18,self);
  if (self_03 != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_GameplaySignals_EnemyKilledImmediateSignal_
              (self_03,(int)pWStack_18,_MI_Fire_GameplaySignals_EnemyKilledImmediateSignal___);
    if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
      PlayerOptions__TrackEnemyKill(self->_playerOptions,self->_enemyType,(void *)0x0);
      if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
         (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
         pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
        bVar1 = self->_isBoss;
        pVVar4->RunEnemies = pVVar4->RunEnemies + 1;
        if (bVar1 != false) {
          if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
             (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
             pVVar4 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_073d9d74;
          self_02 = self->_playerOptions;
          pVVar4->RunBossesCount = pVVar4->RunBossesCount + 1;
          if ((self_02 == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
             ((pVVar4 = PlayerOptions__get_Config(self_02,(void *)0x0),
              lVar3 = _MI_List_EnemyType__Add__,
              pVVar4 == (VampireSurvivors_Data_PlayerOptionsData *)0x0 ||
              (self_00 = pVVar4->RunBossesTypes, self_00 == (List_int *)0x0)))) goto LAB_073d9d74;
          pAVar5 = self_00->_items;
          item = self->_enemyType;
          self_00->_version = self_00->_version + 1;
          if (pAVar5 == (Array_int *)0x0) goto LAB_073d9d74;
          uVar2 = self_00->_size;
          if (uVar2 < (uint)pAVar5->length) {
            self_00->_size = uVar2 + 1;
            pAVar5->items[(int)uVar2] = item;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)self_00,item,
                       *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
        }
        pVVar6 = GM_TypeInfo->statics->Core;
        if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (self_01 = pVVar6->MainUI, self_01 != (VampireSurvivors_MainGamePage *)0x0)) {
          MainGamePage__UpdateKills(self_01,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_073d9d74:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073da054 Wilson.Objects.Enemies.EnemyMortarion$$KillAllEnemies

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__KillAllEnemies(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  VampireSurvivors_Objects_Characters_EnemyController *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Framework_GameManager *pVVar1;
  int index;
  VampireSurvivors_Objects_Stage *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  
  if ((bRam000000000864e538 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyController__get_Count__);
    self = (Wilson_Objects_Enemies_EnemyMortarion *)
           init_metadata(&MI_List_EnemyController__get_Item__);
    bRam000000000864e538 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar2 = pVVar1->_stage, pVVar2 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (pVVar2->_spawnedEnemies != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
    index = pVVar2->_spawnedEnemies->_size;
    if (-1 < index + -1) {
      do {
        self = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
        if (pVVar2->_spawnedEnemies ==
            (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) goto LAB_073da1c4;
        index = index + -1;
        self_00 = List_object___get_Item
                            (pVVar2->_spawnedEnemies,index,_MI_List_EnemyController__get_Item__);
        self = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
        if (self_00 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0)
        goto LAB_073da1c4;
        fVar3 = EnemyController__get_ResInstantKill(self_00,(void *)0x0);
        if (fVar3 < 1.0) {
          fVar5 = (pVVar2->_containmentScreenRect).m_XMin;
          fVar3 = (pVVar2->_containmentScreenRect).m_YMin;
          fVar6 = (pVVar2->_containmentScreenRect).m_Width;
          fVar4 = (pVVar2->_containmentScreenRect).m_Height;
          self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
          self = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
          if (self_01 == (UnityEngine_Transform *)0x0) goto LAB_073da1c4;
          UVar7 = Transform__get_position(self_01,(void *)0x0);
          if (((fVar5 <= UVar7.x) && (UVar7.x < fVar5 + fVar6)) &&
             ((fVar3 <= UVar7.y && (UVar7.y < fVar3 + fVar4)))) {
            fVar3 = 99.0;
            if (99.0 <= self_00->_maxHp) {
              fVar3 = self_00->_maxHp;
            }
            (*self_00->klass->vt_GetDamaged)
                      (fVar3,0,self_00,0,0x19,1,8,self_00->klass->mi_GetDamaged);
          }
        }
      } while (0 < index);
    }
    return;
  }
LAB_073da1c4:
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 073d9d78 Wilson.Objects.Enemies.EnemyMortarion$$DoScreenShake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__DoScreenShake(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  DG_Tweening_TweenCallback_c *pDVar1;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  DG_Tweening_TweenCallback *pDVar5;
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar6;
  undefined8 uVar7;
  VampireSurvivors_Framework_GameManager *pVVar8;
  long lVar9;
  undefined8 *puVar10;
  void *pvVar11;
  Nullable_float NStack_48;
  
  if ((bRam000000000864e539 & 1) == 0) {
    init_metadata(&MI__DoScreenShake_b__120_0__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    init_metadata(&MI___c__DoScreenShake_b__120_1__);
    init_metadata(&__c_TypeInfo);
    bRam000000000864e539 = 1;
  }
  pVVar8 = GM_TypeInfo->statics->Core;
  if (((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar8->_playerOptions, self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
     && (pVVar2 = PlayerOptions__get_Config(self_00,(void *)0x0),
        pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,(void *)0x0);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar8 = GM_TypeInfo->statics->Core;
    if (((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar4 = GameManager__get_scene(pVVar8,(void *)0x0), pPVar4 != (PhaserScene *)0x0)) &&
       ((pPVar4->cameras != (PhaserScene_CameraSet *)0x0 &&
        ((lVar9 = *(long *)(pPVar4->cameras + 0x10), lVar9 != 0 && (pAVar3 != (Array_void *)0x0)))))
       ) {
      pvVar11 = *(void **)(lVar9 + 0x20);
      if ((pvVar11 != (void *)0x0) &&
         (lVar9 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar9 == 0)) {
        uVar7 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
        throw_exc(uVar7,0);
      }
      if (pAVar3->length == 0) {
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      pAVar3->items[0] = pvVar11;
      write_barrier(pAVar3->items,pvVar11);
      if (self_01 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
        self_01->targets = pAVar3;
        write_barrier(&self_01->targets,pAVar3);
        NStack_48.hasValue = false;
        NStack_48._1_3_ = 0;
        NStack_48.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_48,self->_shakeAmount,_MI_Nullable_float___ctor__);
        pDVar1 = TweenCallback_TypeInfo;
        self_01->duration = 40.0;
        self_01->yoyo = true;
        self_01->x = NStack_48;
        self_01->repeat = -1;
        pDVar5 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
        TweenCallback___ctor(pDVar5,self,(int)_MI__DoScreenShake_b__120_0__,(void *)0x0);
        self_01->onStart = pDVar5;
        write_barrier(&self_01->onStart,pDVar5);
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          rt_class_init();
        }
        puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar5 = (DG_Tweening_TweenCallback *)puVar10[1];
        if (pDVar5 == (DG_Tweening_TweenCallback *)0x0) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            rt_class_init();
            puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar10;
          pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar5,pvVar11,(int)_MI___c__DoScreenShake_b__120_1__,(void *)0x0);
          puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar10 = pDVar5;
          write_barrier(puVar10,pDVar5);
        }
        self_01->onComplete = pDVar5;
        write_barrier(&self_01->onComplete,pDVar5);
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pVVar6 = Tweens__Add(self_01,(void *)0x0);
        self->_shakeTween = pVVar6;
        write_barrier(&self->_shakeTween,pVVar6);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073da1c8 Wilson.Objects.Enemies.EnemyMortarion$$RewardSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__RewardSequence(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar1;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *cameraTarget;
  UnityEngine_Transform *targetTransform;
  System_Action *self_00;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Stage *pVVar3;
  float duration;
  
  if ((bRam000000000864e53a & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_BeginRewards__);
    init_metadata(&MI_FirstOrDefault_CameraTarget___);
    init_metadata(&GM_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    bRam000000000864e53a = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
    rt_class_init(ProCamera2D_TypeInfo,a1);
  }
  pCVar1 = ProCamera2D__get_Instance((void *)0x0);
  if (pCVar1 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
    cameraTarget = Enumerable__FirstOrDefault_object_
                             (pCVar1->CameraTargets,_MI_FirstOrDefault_CameraTarget___);
    pCVar1 = ProCamera2D__get_Instance((void *)0x0);
    if (pCVar1 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
      ProCamera2D__AdjustCameraTargetInfluence
                (pCVar1,cameraTarget,0.0,0.0,self->_timeForCameraToFocusMortarion,(void *)0x0);
      pCVar1 = ProCamera2D__get_Instance((void *)0x0);
      targetTransform = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pCVar1 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
        ProCamera2D__AddCameraTarget
                  (pCVar1,targetTransform,1.0,1.0,self->_timeForCameraToFocusMortarion,
                   (UnityEngine_Vector2)0x0,(void *)0x0);
        duration = self->_timeForCameraToFocusMortarion;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_BeginRewards__,(void *)0x0);
        TimerHelper__RegisterSecs
                  (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                   (void *)0x0);
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar3 = pVVar2->_stage, pVVar3 != (VampireSurvivors_Objects_Stage *)0x0)) {
          pVVar3->ForceLevelUpAlwaysCoin = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073da360 Wilson.Objects.Enemies.EnemyMortarion$$BeginRewards

void EnemyMortarion__BeginRewards(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  uint totalFountainQuantity;
  uint totalRainQuantity;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a3;
  void *in_x3;
  float fVar1;
  double dVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dStack_48;
  
  fVar5 = self->_fountainRewardsDurationMs;
  fVar6 = self->_fountainRewardsIntervalMs;
  if (cRam000000000862ed90 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
    a1 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Math_TypeInfo,a1);
    a1 = extraout_x1_00;
  }
  fVar1 = self->_timeForCameraToFocusPlayer;
  fVar3 = self->_closeWarpRiftDelay;
  fVar7 = self->_rainRewardsCoinPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f722 = '\x01';
    a1 = extraout_x1_01;
  }
  fVar7 = fVar7 * (fVar1 + fVar3);
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Math_TypeInfo,a1);
  }
  dVar4 = (double)fVar7;
  dVar2 = (double)func_0x07bc5ce0(dVar4,&dStack_48);
  if (0.0 <= fVar7) {
    if (dVar2 != 0.5) {
      dStack_48 = (double)(long)(dVar4 + 0.5);
      goto LAB_073da468;
    }
    dVar2 = 1.0;
  }
  else {
    if (dVar2 != -0.5) {
      dStack_48 = (double)(long)(dVar4 + -0.5);
      goto LAB_073da468;
    }
    dVar2 = -1.0;
  }
  if (((long)dStack_48 & 1U) != 0) {
    dStack_48 = dStack_48 + dVar2;
  }
LAB_073da468:
  fVar5 = fVar5 / fVar6;
  totalFountainQuantity = 0x80000000;
  if ((float)(int)fVar5 != INFINITY) {
    totalFountainQuantity = (int)fVar5;
  }
  totalRainQuantity = 0x80000000;
  if (dStack_48 != INFINITY) {
    totalRainQuantity = (int)dStack_48;
  }
  a3 = (void *)(ulong)totalRainQuantity;
  EnemyMortarion__CalculateCoinRewardValueMultiplier
            (self,(float)self->_rewardsCoinsTotalValue,totalFountainQuantity,totalRainQuantity,in_x3
            );
  EnemyMortarion__BeginFountainRewards
            (self,self->_fountainRewardsDurationMs,totalFountainQuantity,a3);
  return;
}


//@@ 073da7d4 Wilson.Objects.Enemies.EnemyMortarion$$ConstructCoinRewardQueue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__ConstructCoinRewardQueue
               (Wilson_Objects_Enemies_EnemyMortarion *self,void *rewardQueue,int quantity,void *a3)

{
  int amount;
  int amount_00;
  int amount_01;
  Wilson_Objects_Enemies_EnemyMortarion *self_00;
  Wilson_Objects_Enemies_EnemyMortarion *self_01;
  Wilson_Objects_Enemies_EnemyMortarion *self_02;
  Wilson_Objects_Enemies_EnemyMortarion *self_03;
  void *in_x4;
  float fVar1;
  float fVar2;
  
  if ((bRam000000000864e53b & 1) == 0) {
    init_metadata(&MI_Shuffle_ItemType___);
    bRam000000000864e53b = 1;
  }
  if (cRam000000000862ed90 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  self_00 = (Wilson_Objects_Enemies_EnemyMortarion *)Math_TypeInfo;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    self_00 = (Wilson_Objects_Enemies_EnemyMortarion *)rt_class_init();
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
  EnemyMortarion__AddRewardsOfTypeToQueue(self_00,rewardQueue,2,amount_01,in_x4);
  EnemyMortarion__AddRewardsOfTypeToQueue(self_01,rewardQueue,3,amount_00,in_x4);
  EnemyMortarion__AddRewardsOfTypeToQueue(self_02,rewardQueue,4,amount,in_x4);
  EnemyMortarion__AddRewardsOfTypeToQueue(self_03,rewardQueue,5,amount,in_x4);
  Extensions__Shuffle_Int32Enum_(*(void **)rewardQueue,_MI_Shuffle_ItemType___);
  return;
}


//@@ 073da97c Wilson.Objects.Enemies.EnemyMortarion$$AddRewardsOfTypeToQueue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__AddRewardsOfTypeToQueue
               (Wilson_Objects_Enemies_EnemyMortarion *self,void *rewardQueue,int type,int amount,
               void *a4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  void *pvVar4;
  
  if ((bRam000000000864e53c & 1) == 0) {
    init_metadata(&MI_Contains_ItemType___);
    init_metadata(&ItemTypeExtensions_TypeInfo);
    init_metadata(&MI_List_ItemType__Add__);
    bRam000000000864e53c = 1;
  }
  if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if (cRam0000000008647e0f == '\0') {
    init_metadata(&ItemTypeExtensions_TypeInfo);
    cRam0000000008647e0f = '\x01';
  }
  if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar3 = Enumerable__Contains_Int32Enum_
                    (ItemTypeExtensions_TypeInfo->statics->AllCoinAwards,type,
                     _MI_Contains_ItemType___);
  if ((type == 6 || bVar3) && (0 < amount)) {
    do {
      lVar2 = _MI_List_ItemType__Add__;
      self_00 = *(System_Collections_Generic_List_T_ **)rewardQueue;
      if (self_00 == (System_Collections_Generic_List_T_ *)0x0) {
LAB_073daac8:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar4 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar4 == (void *)0x0) goto LAB_073daac8;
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


//@@ 073da4d4 Wilson.Objects.Enemies.EnemyMortarion$$CalculateCoinRewardValueMultiplier

void EnemyMortarion__CalculateCoinRewardValueMultiplier
               (Wilson_Objects_Enemies_EnemyMortarion *self,float rewardsTotalValue,
               int totalFountainQuantity,int totalRainQuantity,void *a4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (cRam000000000862ed90 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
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


//@@ 073da648 Wilson.Objects.Enemies.EnemyMortarion$$BeginFountainRewards

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__BeginFountainRewards
               (Wilson_Objects_Enemies_EnemyMortarion *self,float duration,int amountOfCoinDrops,
               void *a3)

{
  int iVar1;
  System_Action_c *pSVar2;
  System_Action *pSVar3;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  void *in_x3;
  List_int *pLVar5;
  float fVar6;
  float duration_00;
  
  if ((bRam000000000864e53d & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_MakeCoinFountainReward__);
    init_metadata(&MI_MakeGemFountainReward__);
    init_metadata(&MI_List_ItemType__Clear__);
    bRam000000000864e53d = 1;
  }
  pLVar5 = self->_coinFountainRewardQueue;
  if (pLVar5 != (List_int *)0x0) {
    iVar1 = self->_fountainRewardsGemCount;
    pLVar5->_version = pLVar5->_version + 1;
    pLVar5->_size = 0;
    self->_gemRewardsRemaining = iVar1;
    EnemyMortarion__ConstructCoinRewardQueue
              (self,&self->_coinFountainRewardQueue,amountOfCoinDrops,in_x3);
    self->_fountainGemInterval = duration / (float)self->_gemRewardsRemaining;
    fVar6 = Time__get_time((void *)0x0);
    self->_timeAtLastCoinFountainSpawn = fVar6;
    fVar6 = Time__get_time((void *)0x0);
    pSVar2 = Action_TypeInfo;
    duration_00 = self->_fountainRewardsIntervalMs;
    self->_timeAtLastGemFountainSpawn = fVar6;
    pSVar3 = (System_Action *)object_new(pSVar2);
    Action___ctor(pSVar3,self,(int)_MI_MakeCoinFountainReward__,(void *)0x0);
    pVVar4 = TimerHelper__RegisterMillis
                       (duration_00,pSVar3,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0
                        ,(void *)0x0);
    self->_coinFountainRewardTimer = pVVar4;
    write_barrier(&self->_coinFountainRewardTimer,pVVar4);
    fVar6 = self->_fountainGemInterval;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar3,self,(int)_MI_MakeGemFountainReward__,(void *)0x0);
    pVVar4 = TimerHelper__RegisterMillis
                       (fVar6,pSVar3,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_gemFountainRewardTimer = pVVar4;
    write_barrier(&self->_gemFountainRewardTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073daacc Wilson.Objects.Enemies.EnemyMortarion$$MakeCoinFountainReward

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__MakeCoinFountainReward(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  bool bVar1;
  int rewardType;
  List_int *pLVar2;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a3;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 position;
  
  if ((bRam000000000864e53e & 1) == 0) {
    init_metadata(&MI_List_ItemType__RemoveAt__);
    init_metadata(&MI_List_ItemType__get_Count__);
    init_metadata(&MI_List_ItemType__get_Item__);
    bRam000000000864e53e = 1;
  }
  if (self->_coinFountainRewardQueue != (List_int *)0x0) {
    if (self->_coinFountainRewardQueue->_size != 0) {
      fVar4 = Time__get_time((void *)0x0);
      fVar7 = self->_fountainRewardsIntervalMs;
      fVar6 = (fVar4 - self->_timeAtLastCoinFountainSpawn) * 1000.0;
      if (cRam000000000862ed90 == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam000000000862ed90 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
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
          if (pLVar2 == (List_int *)0x0) goto LAB_073dacb4;
          if (pLVar2->_size < 1) break;
          rewardType = List_Int32Enum___get_Item
                                 ((System_Collections_Generic_List_T_ *)pLVar2,pLVar2->_size + -1,
                                  _MI_List_ItemType__get_Item__);
          pLVar2 = self->_coinFountainRewardQueue;
          if (pLVar2 == (List_int *)0x0) goto LAB_073dacb4;
          a3 = _MI_List_ItemType__RemoveAt__;
          List_Int32Enum___RemoveAt
                    ((System_Collections_Generic_List_T_ *)pLVar2,pLVar2->_size + -1,
                     _MI_List_ItemType__RemoveAt__);
          position = EnemyMortarion__GetFountainRewardSpawnPos(self,a1_00);
          EnemyMortarion__MakeRewardFountain(self,rewardType,position,a3);
          fVar5 = (float)iVar3;
          iVar3 = iVar3 + 1;
        } while (fVar5 < fVar7);
      }
      fVar6 = (float)func_0x07bc5cc0(fVar6,self->_fountainRewardsIntervalMs);
      self->_timeAtLastCoinFountainSpawn = fVar4 + fVar6 * -0.001;
      return;
    }
    if (self->_gemRewardsRemaining == 0) {
      if (self->_gemFountainRewardTimer == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)
      goto LAB_073dacb4;
      bVar1 = Timer__get_IsDone(self->_gemFountainRewardTimer,(void *)0x0);
      if (bVar1) {
        EnemyMortarion__BeginRainRewards(self,a1_01);
        EnemyMortarion__DeathSequence(self,a1_02);
      }
    }
    if (self->_coinFountainRewardTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_coinFountainRewardTimer,(void *)0x0);
      return;
    }
  }
LAB_073dacb4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073db7a8 Wilson.Objects.Enemies.EnemyMortarion$$MakeGemFountainReward

void EnemyMortarion__MakeGemFountainReward(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *extraout_x1_02;
  void *a1_01;
  void *a1_02;
  void *in_x2;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 position;
  
  if ((bRam000000000864e53f & 1) == 0) {
    init_metadata(&MI_List_ItemType__get_Count__);
    bRam000000000864e53f = 1;
  }
  if (self->_gemRewardsRemaining != 0) {
    fVar3 = Time__get_time((void *)0x0);
    fVar6 = self->_fountainGemInterval;
    fVar5 = (fVar3 - self->_timeAtLastGemFountainSpawn) * 1000.0;
    a1_00 = extraout_x1;
    if (cRam000000000862ed90 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ed90 = '\x01';
      a1_00 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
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
        position = EnemyMortarion__GetFountainRewardSpawnPos(self,a1_00);
        EnemyMortarion__MakeRewardFountain(self,6,position,in_x2);
        fVar4 = (float)iVar2;
        iVar2 = iVar2 + 1;
        a1_00 = extraout_x1_02;
      } while (fVar4 < fVar6);
    }
    fVar5 = (float)func_0x07bc5cc0(fVar5,self->_fountainGemInterval);
    self->_timeAtLastGemFountainSpawn = fVar3 + fVar5 * -0.001;
    return;
  }
  if (self->_coinFountainRewardQueue != (List_int *)0x0) {
    if (self->_coinFountainRewardQueue->_size == 0) {
      if (self->_coinFountainRewardTimer == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)
      goto LAB_073db930;
      bVar1 = Timer__get_IsDone(self->_coinFountainRewardTimer,(void *)0x0);
      if (bVar1) {
        EnemyMortarion__BeginRainRewards(self,a1_01);
        EnemyMortarion__DeathSequence(self,a1_02);
      }
    }
    if (self->_gemFountainRewardTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_gemFountainRewardTimer,(void *)0x0);
      return;
    }
  }
LAB_073db930:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073db36c Wilson.Objects.Enemies.EnemyMortarion$$MakeRewardFountain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__MakeRewardFountain
               (Wilson_Objects_Enemies_EnemyMortarion *self,int rewardType,
               UnityEngine_Vector2 position,void *a3)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  void *self_00;
  void *pvVar3;
  VampireSurvivors_Objects_Pickups_Pickup *pickup;
  long lVar4;
  VampireSurvivors_Framework_GameManager *self_01;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Vector2 pos;
  undefined8 uVar8;
  float fVar9;
  
  if ((bRam000000000864e540 & 1) == 0) {
    init_metadata(&Action_Pickup__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__DisplayClass129_0__MakeRewardFountain_b__0__);
    init_metadata(&MI___c__DisplayClass129_0__MakeRewardFountain_b__1__);
    init_metadata(&MI___c__DisplayClass129_0__MakeRewardFountain_b__2__);
    init_metadata(&__c__DisplayClass129_0_TypeInfo);
    bRam000000000864e540 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass129_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    *(float *)((long)self_00 + 0x18) = position.x;
    *(float *)((long)self_00 + 0x1c) = position.y;
    fVar5 = Random__get_value((void *)0x0);
    fVar9 = -1.0;
    if (0.5 <= fVar5) {
      fVar9 = 1.0;
    }
    if (cRam000000000862f645 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000862f645 = '\x01';
    }
    lVar4 = *(long *)(_Vector2_TypeInfo + 0xb8);
    uVar8 = *(undefined8 *)(lVar4 + 0x28);
    if (cRam000000000863ca82 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000863ca82 = '\x01';
      lVar4 = *(long *)(_Vector2_TypeInfo + 0xb8);
    }
    uVar7 = *(undefined8 *)(lVar4 + 0x18);
    if (cRam000000000862ef6c == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ef6c = '\x01';
    }
    fVar5 = (float)uVar8 * fVar9 + (float)uVar7 * 0.5;
    fVar9 = (float)((ulong)uVar8 >> 0x20) * fVar9 + (float)((ulong)uVar7 >> 0x20) * 0.5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar6 = SQRT(fVar5 * fVar5 + fVar9 * fVar9);
    if (fVar6 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862ef70 = '\x01';
      }
      uVar8 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
    }
    else {
      uVar8 = CONCAT44(fVar9 / fVar6,fVar5 / fVar6);
    }
    fVar9 = Random__Range(self->_fountainRewardsDistanceMin,self->_fountainRewardsDistanceMax,
                          (void *)0x0);
    pVVar1 = GM_TypeInfo;
    pos = *(UnityEngine_Vector2 *)((long)self_00 + 0x18);
    *(float *)((long)self_00 + 0x28) = fVar9;
    *(ulong *)((long)self_00 + 0x20) =
         CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar9 + pos.y,(float)uVar8 * fVar9 + pos.x);
    self_01 = pVVar1->statics->Core;
    if (rewardType == 6) {
      fVar9 = self->_fountainRewardsGemValue;
      pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
      Action_object____ctor
                (pvVar3,self_00,(int)_MI___c__DisplayClass129_0__MakeRewardFountain_b__2__,
                 (void *)0x0);
      if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__MakeGem(self_01,pos,fVar9,pvVar3,(void *)0x0);
        return;
      }
    }
    else if (rewardType == 3) {
      pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
      Action_object____ctor
                (pvVar3,self_00,(int)_MI___c__DisplayClass129_0__MakeRewardFountain_b__1__,
                 (void *)0x0);
      if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__MakeRedCoinBag(self_01,pos,0.0,pvVar3,(void *)0x0);
        return;
      }
    }
    else if (rewardType == 2) {
      pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
      Action_object____ctor
                (pvVar3,self_00,(int)_MI___c__DisplayClass129_0__MakeRewardFountain_b__0__,
                 (void *)0x0);
      if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__MakeCoin(self_01,pos,0.0,pvVar3,(void *)0x0);
        return;
      }
    }
    else if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
      pickup = GameManager__MakePickup(self_01,pos,rewardType,0,0.0,0,true,0,(void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      pvVar3 = (void *)0x0;
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pickup,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      if (pickup != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) {
        pickup->Value = pickup->Value * self->_coinRewardValueModifier;
        EnemyMortarion__DoPickupFountain
                  ((Wilson_Objects_Enemies_EnemyMortarion *)(ulong)bVar2,pickup,
                   *(UnityEngine_Vector2 *)((long)self_00 + 0x18),
                   *(UnityEngine_Vector2 *)((long)self_00 + 0x20),*(float *)((long)self_00 + 0x28),
                   pvVar3);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073db93c Wilson.Objects.Enemies.EnemyMortarion$$DoPickupFountain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__DoPickupFountain
               (Wilson_Objects_Enemies_EnemyMortarion *self,
               VampireSurvivors_Objects_Pickups_Pickup *pickup,UnityEngine_Vector2 startPos,
               UnityEngine_Vector2 targetPos,float dist,void *a5)

{
  DG_Tweening_TweenCallback_c *pDVar1;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig_c *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar3;
  void *self_00;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *pVVar4;
  Array_void *pAVar5;
  UnityEngine_Transform *pUVar6;
  long lVar7;
  DG_Tweening_TweenCallback *self_01;
  undefined8 uVar8;
  undefined8 *puVar9;
  Nullable_float NStack_80;
  Nullable_float NStack_78;
  
  if ((bRam000000000864e541 & 1) == 0) {
    init_metadata(startPos.x,&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    init_metadata(&MI___c__DisplayClass130_0__DoPickupFountain_b__0__);
    init_metadata(&__c__DisplayClass130_0_TypeInfo);
    bRam000000000864e541 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass130_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    puVar9 = (undefined8 *)((long)self_00 + 0x10);
    *puVar9 = pickup;
    write_barrier(puVar9,pickup);
    pVVar2 = TweenConfig_TypeInfo;
    *(float *)((long)self_00 + 0x18) = targetPos.x;
    *(float *)((long)self_00 + 0x1c) = targetPos.y;
    pVVar4 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)object_new(pVVar2);
    TweenConfig___ctor(pVVar4,(void *)0x0);
    pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    if (((UnityEngine_Component *)*puVar9 != (UnityEngine_Component *)0x0) &&
       (pUVar6 = Component__get_transform((UnityEngine_Component *)*puVar9,(void *)0x0),
       pAVar5 != (Array_void *)0x0)) {
      if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
         (lVar7 = func_0x03688228(pUVar6,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar7 == 0)) {
LAB_073dbc20:
        uVar8 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
        throw_exc(uVar8,0);
      }
      if (pAVar5->length == 0) {
LAB_073dbc1c:
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      pAVar5->items[0] = pUVar6;
      write_barrier(pAVar5->items,pUVar6);
      if (pVVar4 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
        pVVar4->targets = pAVar5;
        write_barrier(&pVVar4->targets,pAVar5);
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
          rt_class_init();
        }
        Tweens__Add(pVVar4,(void *)0x0);
        pVVar4 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
                 object_new(TweenConfig_TypeInfo);
        TweenConfig___ctor(pVVar4,(void *)0x0);
        pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
        if (((UnityEngine_Component *)*puVar9 != (UnityEngine_Component *)0x0) &&
           (pUVar6 = Component__get_transform((UnityEngine_Component *)*puVar9,(void *)0x0),
           pAVar5 != (Array_void *)0x0)) {
          if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
             (lVar7 = func_0x03688228(pUVar6,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar7 == 0))
          goto LAB_073dbc20;
          if (pAVar5->length == 0) goto LAB_073dbc1c;
          pAVar5->items[0] = pUVar6;
          write_barrier(pAVar5->items,pUVar6);
          if (pVVar4 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
            pVVar4->targets = pAVar5;
            write_barrier(&pVVar4->targets,pAVar5);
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
                      (self_01,self_00,(int)_MI___c__DisplayClass130_0__DoPickupFountain_b__0__,
                       (void *)0x0);
            pVVar4->onComplete = self_01;
            write_barrier(&pVVar4->onComplete,self_01);
            Tweens__Add(pVVar4,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073db2f4 Wilson.Objects.Enemies.EnemyMortarion$$GetFountainRewardSpawnPos

UnityEngine_Vector2
EnemyMortarion__GetFountainRewardSpawnPos(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector2 UVar4;
  
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar3 = Transform__get_position(self_00,(void *)0x0);
    fVar2 = self->_fountainRewardsSpawnPosYMax;
    fVar1 = Random__Range(-self->_fountainRewardsSpawnPosXMax,self->_fountainRewardsSpawnPosXMax,
                          (void *)0x0);
    fVar2 = Random__Range(0.0,fVar2,(void *)0x0);
    UVar4.y = UVar3.y + fVar2;
    UVar4.x = UVar3.x + fVar1;
    return UVar4;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dacb8 Wilson.Objects.Enemies.EnemyMortarion$$BeginRainRewards

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__BeginRainRewards(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  int quantity;
  uint amount;
  System_Action_c *pSVar1;
  void *self_00;
  Wilson_Objects_Enemies_EnemyMortarion *self_01;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  void *a3;
  void *in_x4;
  List_int *pLVar3;
  float fVar4;
  double dVar5;
  double extraout_d0;
  float fVar6;
  double dVar7;
  float fVar8;
  double dStack_48;
  
  if ((bRam000000000864e542 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_ItemType__Clear__);
    init_metadata(&MI_List_ItemType__get_Count__);
    init_metadata(&MI___c__DisplayClass132_0__BeginRainRewards_g__SpawnNextRainReward_0__);
    init_metadata(&__c__DisplayClass132_0_TypeInfo);
    bRam000000000864e542 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass132_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 == (void *)0x0) goto LAB_073dafc8;
  *(undefined8 *)((long)self_00 + 0x10) = self;
  write_barrier((undefined8 *)((long)self_00 + 0x10),self);
  fVar4 = self->_timeForCameraToFocusPlayer;
  fVar6 = self->_closeWarpRiftDelay;
  fVar8 = self->_rainRewardsCoinPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f722 = '\x01';
  }
  fVar8 = fVar8 * (fVar4 + fVar6);
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  dVar7 = (double)fVar8;
  dVar5 = (double)func_0x07bc5ce0(dVar7,&dStack_48);
  if (0.0 <= fVar8) {
    if (dVar5 == 0.5) {
      dVar5 = 1.0;
      goto LAB_073dade0;
    }
    dVar7 = (double)(long)(dVar7 + 0.5);
  }
  else if (dVar5 == -0.5) {
    dVar5 = -1.0;
LAB_073dade0:
    dVar7 = dStack_48;
    if (((long)dStack_48 & 1U) != 0) {
      dVar7 = dStack_48 + dVar5;
    }
  }
  else {
    dVar7 = (double)(long)(dVar7 + -0.5);
  }
  fVar4 = self->_timeForCameraToFocusPlayer;
  fVar6 = self->_closeWarpRiftDelay;
  fVar8 = self->_rainRewardsXpPickupsPerSecond;
  quantity = -0x80000000;
  if (dVar7 != INFINITY) {
    quantity = (int)dVar7;
  }
  if (cRam000000000862f722 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f722 = '\x01';
  }
  fVar8 = fVar8 * (fVar4 + fVar6);
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  dVar5 = (double)fVar8;
  self_01 = (Wilson_Objects_Enemies_EnemyMortarion *)func_0x07bc5ce0(dVar5,&dStack_48);
  if (0.0 <= fVar8) {
    if (extraout_d0 == 0.5) {
      dVar5 = 1.0;
      goto LAB_073daea4;
    }
    dStack_48 = (double)(long)(dVar5 + 0.5);
  }
  else if (extraout_d0 == -0.5) {
    dVar5 = -1.0;
LAB_073daea4:
    if (((long)dStack_48 & 1U) != 0) {
      dStack_48 = dStack_48 + dVar5;
    }
  }
  else {
    dStack_48 = (double)(long)(dVar5 + -0.5);
  }
  pLVar3 = self->_rainRewardQueue;
  if (pLVar3 != (List_int *)0x0) {
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    amount = 0x80000000;
    if (dStack_48 != INFINITY) {
      amount = (int)dStack_48;
    }
    a3 = (void *)(ulong)amount;
    EnemyMortarion__AddRewardsOfTypeToQueue(self_01,&self->_rainRewardQueue,6,amount,in_x4);
    EnemyMortarion__ConstructCoinRewardQueue(self,&self->_rainRewardQueue,quantity,a3);
    if (self->_rainRewardQueue != (List_int *)0x0) {
      *(float *)((long)self_00 + 0x1c) =
           ((self->_timeForCameraToFocusPlayer + self->_closeWarpRiftDelay) /
           (float)self->_rainRewardQueue->_size) * 1000.0;
      fVar4 = Time__get_time((void *)0x0);
      pSVar1 = Action_TypeInfo;
      fVar6 = *(float *)((long)self_00 + 0x1c);
      *(float *)((long)self_00 + 0x18) = fVar4;
      self_02 = (System_Action *)object_new(pSVar1);
      Action___ctor(self_02,self_00,
                    (int)_MI___c__DisplayClass132_0__BeginRainRewards_g__SpawnNextRainReward_0__,
                    (void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar6,self_02,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_rainSpawnTimer = pVVar2;
      write_barrier(&self->_rainSpawnTimer);
      return;
    }
  }
LAB_073dafc8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dbc3c Wilson.Objects.Enemies.EnemyMortarion$$MakeRewardRain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__MakeRewardRain
               (Wilson_Objects_Enemies_EnemyMortarion *self,int rewardType,void *a2)

{
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  UnityEngine_Vector2 pos_01;
  bool bVar1;
  void *self_00;
  void *pvVar2;
  VampireSurvivors_Objects_Pickups_Pickup *pickup;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  UnityEngine_Vector2 UVar12;
  
  if ((bRam000000000864e543 & 1) == 0) {
    init_metadata(&Action_Pickup__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__DisplayClass133_0__MakeRewardRain_b__0__);
    init_metadata(&MI___c__DisplayClass133_0__MakeRewardRain_b__1__);
    init_metadata(&MI___c__DisplayClass133_0__MakeRewardRain_b__2__);
    init_metadata(&__c__DisplayClass133_0_TypeInfo);
    bRam000000000864e543 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass133_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) {
      uVar10 = (pVVar4->_spawnOuterRect).m_XMin;
      uVar11 = (pVVar4->_spawnOuterRect).m_YMin;
      uVar8 = (pVVar4->_spawnOuterRect).m_Width;
      uVar9 = (pVVar4->_spawnOuterRect).m_Height;
      UVar12 = Random__get_insideUnitCircle((void *)0x0);
      fVar5 = (float)uVar10 + (float)uVar8 * 0.5 + UVar12.x * self->_rainRewardsRadius;
      *(ulong *)((long)self_00 + 0x18) =
           CONCAT44((float)uVar11 + (float)uVar9 * 0.5 + UVar12.y * self->_rainRewardsRadius,fVar5);
      fVar6 = Random__Range(-self->_rainRewardsMaxOffsetX,self->_rainRewardsMaxOffsetX,(void *)0x0);
      fVar7 = (float)uVar11 + (float)uVar9;
      pVVar3 = GM_TypeInfo->statics->Core;
      fVar5 = fVar5 + fVar6;
      if (rewardType == 6) {
        fVar6 = self->_fountainRewardsGemValue;
        pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar2,self_00,(int)_MI___c__DisplayClass133_0__MakeRewardRain_b__2__,(void *)0x0
                  );
        if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
          UVar12.y = fVar7;
          UVar12.x = fVar5;
          GameManager__MakeGem(pVVar3,UVar12,fVar6,pvVar2,(void *)0x0);
          return;
        }
      }
      else if (rewardType == 3) {
        pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar2,self_00,(int)_MI___c__DisplayClass133_0__MakeRewardRain_b__1__,(void *)0x0
                  );
        if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
          pos_00.y = fVar7;
          pos_00.x = fVar5;
          GameManager__MakeRedCoinBag(pVVar3,pos_00,0.0,pvVar2,(void *)0x0);
          return;
        }
      }
      else if (rewardType == 2) {
        pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar2,self_00,(int)_MI___c__DisplayClass133_0__MakeRewardRain_b__0__,(void *)0x0
                  );
        if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
          pos.y = fVar7;
          pos.x = fVar5;
          GameManager__MakeCoin(pVVar3,pos,0.0,pvVar2,(void *)0x0);
          return;
        }
      }
      else if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
        pos_01.y = fVar7;
        pos_01.x = fVar5;
        pickup = GameManager__MakePickup(pVVar3,pos_01,rewardType,0,0.0,0,true,0,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        pvVar2 = (void *)0x0;
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pickup,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        if (pickup != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) {
          pickup->Value = pickup->Value * self->_coinRewardValueModifier;
          EnemyMortarion__DoPickupRain
                    ((Wilson_Objects_Enemies_EnemyMortarion *)(ulong)bVar1,pickup,
                     *(UnityEngine_Vector2 *)((long)self_00 + 0x18),pvVar2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dbf7c Wilson.Objects.Enemies.EnemyMortarion$$DoPickupRain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__DoPickupRain
               (Wilson_Objects_Enemies_EnemyMortarion *self,
               VampireSurvivors_Objects_Pickups_Pickup *pickup,UnityEngine_Vector2 targetPos,
               void *a3)

{
  int iVar1;
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *pVVar3;
  Array_void *pAVar4;
  UnityEngine_Transform *pUVar5;
  long lVar6;
  undefined8 uVar7;
  Nullable_float NStack_68;
  Nullable_float NStack_48;
  
  if ((bRam000000000864e544 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    bRam000000000864e544 = 1;
  }
  pVVar3 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo);
  TweenConfig___ctor(pVVar3,(void *)0x0);
  pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if ((pickup != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
     (pUVar5 = Component__get_transform((UnityEngine_Component *)pickup,(void *)0x0),
     pAVar4 != (Array_void *)0x0)) {
    if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
       (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar6 == 0)) {
LAB_073dc1b0:
      uVar7 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar7,0);
    }
    if (pAVar4->length == 0) {
LAB_073dc1ac:
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    pAVar4->items[0] = pUVar5;
    write_barrier(pAVar4->items,pUVar5);
    if (pVVar3 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
      pVVar3->targets = pAVar4;
      write_barrier(&pVVar3->targets,pAVar4);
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
        rt_class_init();
      }
      Tweens__Add(pVVar3,(void *)0x0);
      pVVar3 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
               object_new(TweenConfig_TypeInfo);
      TweenConfig___ctor(pVVar3,(void *)0x0);
      pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
      pUVar5 = Component__get_transform((UnityEngine_Component *)pickup,(void *)0x0);
      if (pAVar4 != (Array_void *)0x0) {
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar6 == 0))
        goto LAB_073dc1b0;
        if (pAVar4->length == 0) goto LAB_073dc1ac;
        pAVar4->items[0] = pUVar5;
        write_barrier(pAVar4->items,pUVar5);
        if (pVVar3 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
          pVVar3->targets = pAVar4;
          write_barrier(&pVVar3->targets,pAVar4);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_68,targetPos.y,_MI_Nullable_float___ctor__)
          ;
          pVVar3->duration = 500.0;
          pVVar3->y = NStack_68;
          pVVar3->ease = 5;
          Tweens__Add(pVVar3,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dafcc Wilson.Objects.Enemies.EnemyMortarion$$DeathSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__DeathSequence(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  undefined1 auVar1 [12];
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Transform *p;
  UnityEngine_Sprite *self_01;
  void *pvVar3;
  DG_Tweening_TweenCallback *pDVar4;
  DG_Tweening_Tween *tween;
  float fVar5;
  float fVar6;
  undefined8 uVar10;
  float fVar11;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Color UVar9;
  UnityEngine_Bounds UStack_88;
  
  if ((bRam000000000864e545 & 1) == 0) {
    init_metadata(&MI__DeathSequence_b__135_0__);
    init_metadata(&MI__DeathSequence_b__135_1__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_OnStepComplete_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&STR__VFX_Square_);
    init_metadata(&STR__WS_VFX_);
    bRam000000000864e545 = 1;
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  self_00 = Camera__get_main((void *)0x0);
  if ((self_00 != (UnityEngine_Camera *)0x0) &&
     (pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar7 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UVar8 = Transform__get_position(pUVar2,(void *)0x0);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init(UVar8.x,UVar8.y,UVar8.z);
      }
      spriteRenderer =
           RenderingExtensions__AddSprite
                     ((UnityEngine_MonoBehaviour *)self,UVar7.x,UVar8.y,
                      (UnityEngine_Vector2)0x3f0000003f000000,_STR__WS_VFX_,_STR__VFX_Square_,
                      (void *)0x0);
      if (spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)spriteRenderer,(void *)0x0);
        p = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          Transform__SetParent(pUVar2,p,(void *)0x0);
          RenderingExtensions__SetDepth(spriteRenderer,0x7c7,(void *)0x0);
          UVar9 = SpriteRenderer__get_color(spriteRenderer,(void *)0x0);
          auVar1 = UVar9._0_12_;
          UVar9.a = 0.0;
          UVar9.r = (float)auVar1._0_4_;
          uVar10._4_4_ = (float)auVar1._4_4_;
          register0x00005040 = (float)auVar1._8_4_;
          SpriteRenderer__set_color(spriteRenderer,UVar9,(void *)0x0);
          fVar5 = Camera__get_orthographicSize(self_00,(void *)0x0);
          fVar6 = Camera__get_aspect(self_00,(void *)0x0);
          self_01 = SpriteRenderer__get_sprite(spriteRenderer,(void *)0x0);
          pUVar2 = Component__get_transform((UnityEngine_Component *)spriteRenderer,(void *)0x0);
          if (self_01 != (UnityEngine_Sprite *)0x0) {
            Sprite__get_bounds(&UStack_88,self_01,(void *)0x0);
            Sprite__get_bounds(&UStack_88,self_01,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UVar7.y = (fVar5 + fVar5) / (UStack_88.m_Extents.y + UStack_88.m_Extents.y);
              UVar7.x = ((fVar5 + fVar5) * fVar6) / (UStack_88.m_Extents.x + UStack_88.m_Extents.x);
              UVar7.z = 1.0;
              Transform__set_localScale(pUVar2,UVar7,(void *)0x0);
              pvVar3 = DOTweenModuleSprite__DOFade(spriteRenderer,1.0,1.0,(void *)0x0);
              pvVar3 = TweenSettingsExtensions__SetLoops_object_
                                 (pvVar3,2,1,_MI_SetLoops_TweenerCore_Color__Color__ColorOptions____
                                 );
              pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar4,self,(int)_MI__DeathSequence_b__135_0__,(void *)0x0);
              pvVar3 = TweenSettingsExtensions__OnStepComplete_object_
                                 (pvVar3,pDVar4,
                                  _MI_OnStepComplete_TweenerCore_Color__Color__ColorOptions____);
              pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar4,self,(int)_MI__DeathSequence_b__135_1__,(void *)0x0);
              tween = TweenSettingsExtensions__OnComplete_object_
                                (pvVar3,pDVar4,
                                 _MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
              TweenExtensions__SetGameId(tween,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dc1bc Wilson.Objects.Enemies.EnemyMortarion$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion___ctor(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  List_EnemyMortarion_SwarmData *self_00;
  EnemyMortarion_SwarmData *pEVar5;
  EnemyMortarion_PhaseCompletionRequirement *pEVar6;
  List_int *pLVar7;
  void *extraout_x1;
  void *a1_00;
  Array_EnemyMortarion_SwarmData *pAVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  if ((bRam000000000864e546 & 1) == 0) {
    init_metadata(&MI_List_EnemyMortarion_SwarmData__Add__);
    init_metadata(&MI_List_EnemyMortarion_SwarmData___ctor__);
    init_metadata(&MI_List_ItemType___ctor__);
    init_metadata(&List_ItemType__TypeInfo);
    init_metadata(&List_EnemyMortarion_SwarmData__TypeInfo);
    init_metadata(&PhaseCompletionRequirement_TypeInfo);
    init_metadata(&SwarmData_TypeInfo);
    bRam000000000864e546 = 1;
    a1 = extraout_x1;
  }
  uVar3 = _List_EnemyMortarion_SwarmData__TypeInfo;
  self->_shakeAmount = 1.0;
  self->RotwindOrbitalSpeedMultiplier = 1.0;
  self->_maxCooldownChangeDir = 1.5;
  self->_minDistanceFromPlayer = 1.0;
  self->_minCooldownChangeDir = 0.5;
  *(undefined8 *)&(self->_contagionCenterOffset).z = 0x3f00000000000000;
  (self->_contagionCenterOffset).x = 0.0;
  (self->_contagionCenterOffset).y = 0.95;
  self->_showMovementBoundaries = true;
  self->_delayAfterResolvingDialogue = 0.5;
  self->_timeForCameraToUnfocusIntro = 0.5;
  self->_delayBeforeEncounterStart = 0.5;
  self->_timeForCameraToFocusIntro = 1.5;
  self->_pushStrength = 5.0;
  self->_camBoundsPadding = 1.0;
  self->_cinematicFollowerShootingRange = 1.5;
  self->_timeForCameraToFocusMortarion = 2.0;
  self->_timeForCameraToFocusPlayer = 1.0;
  self_00 = (List_EnemyMortarion_SwarmData *)object_new(uVar3,a1);
  List_object____ctor(self_00,_MI_List_EnemyMortarion_SwarmData___ctor__);
  pEVar5 = (EnemyMortarion_SwarmData *)object_new(_SwarmData_TypeInfo);
  Object___ctor(pEVar5,(void *)0x0);
  if (pEVar5 != (EnemyMortarion_SwarmData *)0x0) {
    auVar10 = NEON_fmov(0x3f800000,4);
    *(undefined4 *)(pEVar5 + 0x28) = 0x3f800000;
    *(undefined8 *)(pEVar5 + 0x10) = 0x18000001f7;
    *(long *)(pEVar5 + 0x20) = auVar10._8_8_;
    *(long *)(pEVar5 + 0x18) = auVar10._0_8_;
    lVar4 = _MI_List_EnemyMortarion_SwarmData__Add__;
    if (self_00 != (List_EnemyMortarion_SwarmData *)0x0) {
      pAVar8 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar8 != (Array_EnemyMortarion_SwarmData *)0x0) {
        uVar2 = self_00->_size;
        if (uVar2 < (uint)pAVar8->length) {
          self_00->_size = uVar2 + 1;
          pAVar8->items[(int)uVar2] = pEVar5;
          write_barrier(pAVar8->items + (int)uVar2,pEVar5);
        }
        else {
          List_object___AddWithResize
                    (self_00,pEVar5,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        }
        pEVar5 = (EnemyMortarion_SwarmData *)object_new(_SwarmData_TypeInfo);
        Object___ctor(pEVar5,(void *)0x0);
        if (pEVar5 != (EnemyMortarion_SwarmData *)0x0) {
          pAVar8 = self_00->_items;
          *(undefined4 *)(pEVar5 + 0x28) = 0x3f800000;
          lVar4 = _MI_List_EnemyMortarion_SwarmData__Add__;
          *(undefined8 *)(pEVar5 + 0x10) = 0x18000001f8;
          iVar1 = self_00->_version;
          *(long *)(pEVar5 + 0x20) = auVar10._8_8_;
          *(long *)(pEVar5 + 0x18) = auVar10._0_8_;
          self_00->_version = iVar1 + 1;
          if (pAVar8 != (Array_EnemyMortarion_SwarmData *)0x0) {
            uVar2 = self_00->_size;
            if (uVar2 < (uint)pAVar8->length) {
              self_00->_size = uVar2 + 1;
              pAVar8->items[(int)uVar2] = pEVar5;
              write_barrier(pAVar8->items + (int)uVar2,pEVar5);
            }
            else {
              List_object___AddWithResize
                        (self_00,pEVar5,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pEVar5 = (EnemyMortarion_SwarmData *)object_new(_SwarmData_TypeInfo);
            Object___ctor(pEVar5,(void *)0x0);
            if (pEVar5 != (EnemyMortarion_SwarmData *)0x0) {
              *(undefined4 *)(pEVar5 + 0x28) = 0x3f800000;
              lVar4 = _MI_List_EnemyMortarion_SwarmData__Add__;
              *(undefined8 *)(pEVar5 + 0x10) = 0x10000001f9;
              pAVar8 = self_00->_items;
              iVar1 = self_00->_version;
              *(undefined8 *)(pEVar5 + 0x20) = 0x3f8000003f800000;
              *(undefined8 *)(pEVar5 + 0x18) = 0x3f80000000000000;
              self_00->_version = iVar1 + 1;
              if (pAVar8 != (Array_EnemyMortarion_SwarmData *)0x0) {
                uVar2 = self_00->_size;
                if (uVar2 < (uint)pAVar8->length) {
                  self_00->_size = uVar2 + 1;
                  pAVar8->items[(int)uVar2] = pEVar5;
                  write_barrier(pAVar8->items + (int)uVar2,pEVar5);
                }
                else {
                  List_object___AddWithResize
                            (self_00,pEVar5,
                             *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                }
                pEVar5 = (EnemyMortarion_SwarmData *)object_new(_SwarmData_TypeInfo);
                Object___ctor(pEVar5,(void *)0x0);
                if (pEVar5 != (EnemyMortarion_SwarmData *)0x0) {
                  *(undefined4 *)(pEVar5 + 0x28) = 0x3f800000;
                  lVar4 = _MI_List_EnemyMortarion_SwarmData__Add__;
                  *(undefined8 *)(pEVar5 + 0x10) = 0xa000001fa;
                  pAVar8 = self_00->_items;
                  iVar1 = self_00->_version;
                  *(undefined8 *)(pEVar5 + 0x20) = 0x3f8000003f800000;
                  *(undefined8 *)(pEVar5 + 0x18) = 0;
                  self_00->_version = iVar1 + 1;
                  if (pAVar8 != (Array_EnemyMortarion_SwarmData *)0x0) {
                    uVar2 = self_00->_size;
                    if (uVar2 < (uint)pAVar8->length) {
                      self_00->_size = uVar2 + 1;
                      pAVar8->items[(int)uVar2] = pEVar5;
                      write_barrier(pAVar8->items + (int)uVar2,pEVar5);
                    }
                    else {
                      List_object___AddWithResize
                                (self_00,pEVar5,
                                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                    }
                    pEVar5 = (EnemyMortarion_SwarmData *)object_new(_SwarmData_TypeInfo);
                    Object___ctor(pEVar5,(void *)0x0);
                    if (pEVar5 != (EnemyMortarion_SwarmData *)0x0) {
                      *(undefined4 *)(pEVar5 + 0x28) = 0x3f800000;
                      lVar4 = _MI_List_EnemyMortarion_SwarmData__Add__;
                      *(undefined8 *)(pEVar5 + 0x10) = 0x6000001fb;
                      pAVar8 = self_00->_items;
                      iVar1 = self_00->_version;
                      *(undefined8 *)(pEVar5 + 0x20) = 0x3f80000000000000;
                      *(undefined8 *)(pEVar5 + 0x18) = 0;
                      self_00->_version = iVar1 + 1;
                      if (pAVar8 != (Array_EnemyMortarion_SwarmData *)0x0) {
                        uVar2 = self_00->_size;
                        if (uVar2 < (uint)pAVar8->length) {
                          self_00->_size = uVar2 + 1;
                          pAVar8->items[(int)uVar2] = pEVar5;
                          write_barrier(pAVar8->items + (int)uVar2,pEVar5);
                        }
                        else {
                          List_object___AddWithResize
                                    (self_00,pEVar5,
                                     *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                        }
                        pEVar5 = (EnemyMortarion_SwarmData *)object_new(_SwarmData_TypeInfo);
                        Object___ctor(pEVar5,(void *)0x0);
                        if (pEVar5 != (EnemyMortarion_SwarmData *)0x0) {
                          *(undefined8 *)(pEVar5 + 0x18) = 0;
                          *(undefined8 *)(pEVar5 + 0x20) = 0;
                          pAVar8 = self_00->_items;
                          *(undefined4 *)(pEVar5 + 0x28) = 0x3f800000;
                          lVar4 = _MI_List_EnemyMortarion_SwarmData__Add__;
                          *(undefined8 *)(pEVar5 + 0x10) = 0x4000001fc;
                          self_00->_version = self_00->_version + 1;
                          if (pAVar8 != (Array_EnemyMortarion_SwarmData *)0x0) {
                            uVar2 = self_00->_size;
                            if (uVar2 < (uint)pAVar8->length) {
                              self_00->_size = uVar2 + 1;
                              pAVar8->items[(int)uVar2] = pEVar5;
                              write_barrier(pAVar8->items + (int)uVar2,pEVar5);
                            }
                            else {
                              List_object___AddWithResize
                                        (self_00,pEVar5,
                                         *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70
                                                   ));
                            }
                            self->_swarms = self_00;
                            write_barrier(&self->_swarms,self_00);
                            uVar3 = _PhaseCompletionRequirement_TypeInfo;
                            auVar10 = _UNK_016e6720;
                            self->_maximumSwarmSize = 999;
                            self->_incrementalAmount = 1;
                            uVar9 = auVar10._8_8_;
                            self->_phase4LanternFrequencyBonus = (float)(int)uVar9;
                            self->_phase4SilenceSpeedBonus = (float)(int)((ulong)uVar9 >> 0x20);
                            uVar9 = auVar10._0_8_;
                            self->_phase2MortarionSpeedBonus = (float)(int)uVar9;
                            self->_phase3LanternFrequencyBonus = (float)(int)((ulong)uVar9 >> 0x20);
                            self->_phase5SilenceSpeedBonus = 0.2;
                            self->_phase5RotwindOrbitalSpeedMultiplier = 2.0;
                            pEVar6 = (EnemyMortarion_PhaseCompletionRequirement *)object_new(uVar3);
                            Object___ctor(pEVar6,(void *)0x0);
                            *(undefined8 *)(pEVar6 + 0x10) = 0xffffffff41f00000;
                            self->_phase1CompletionRequirement = pEVar6;
                            write_barrier(&self->_phase1CompletionRequirement,pEVar6);
                            pEVar6 = (EnemyMortarion_PhaseCompletionRequirement *)
                                     object_new(_PhaseCompletionRequirement_TypeInfo);
                            Object___ctor(pEVar6,(void *)0x0);
                            *(undefined8 *)(pEVar6 + 0x10) = 0x741f00000;
                            self->_phase2CompletionRequirement = pEVar6;
                            write_barrier(&self->_phase2CompletionRequirement,pEVar6);
                            pEVar6 = (EnemyMortarion_PhaseCompletionRequirement *)
                                     object_new(_PhaseCompletionRequirement_TypeInfo);
                            Object___ctor(pEVar6,(void *)0x0);
                            *(undefined8 *)(pEVar6 + 0x10) = 0xc42340000;
                            self->_phase3CompletionRequirement = pEVar6;
                            write_barrier(&self->_phase3CompletionRequirement,pEVar6);
                            pEVar6 = (EnemyMortarion_PhaseCompletionRequirement *)
                                     object_new(_PhaseCompletionRequirement_TypeInfo);
                            Object___ctor(pEVar6,(void *)0x0);
                            *(undefined8 *)(pEVar6 + 0x10) = 0x1442340000;
                            self->_phase4CompletionRequirement = pEVar6;
                            write_barrier(&self->_phase4CompletionRequirement,pEVar6);
                            pEVar6 = (EnemyMortarion_PhaseCompletionRequirement *)
                                     object_new(_PhaseCompletionRequirement_TypeInfo);
                            Object___ctor(pEVar6,(void *)0x0);
                            *(undefined8 *)(pEVar6 + 0x10) = 0xffffffff42700000;
                            self->_phase5CompletionRequirement = pEVar6;
                            write_barrier(&self->_phase5CompletionRequirement,pEVar6);
                            uVar3 = _List_ItemType__TypeInfo;
                            self->_closeWarpRiftDelay = 21.0;
                            self->_endCreditsDelay = 25.0;
                            self->_openWarpRiftDelay = 10.0;
                            self->_vacuumUpCharactersDelay = 20.0;
                            pLVar7 = (List_int *)object_new(uVar3);
                            List_Int32Enum____ctor
                                      ((System_Collections_Generic_List_T_ *)pLVar7,
                                       _MI_List_ItemType___ctor__);
                            self->_coinFountainRewardQueue = pLVar7;
                            write_barrier(&self->_coinFountainRewardQueue,pLVar7);
                            pLVar7 = (List_int *)object_new(_List_ItemType__TypeInfo);
                            List_Int32Enum____ctor
                                      ((System_Collections_Generic_List_T_ *)pLVar7,
                                       _MI_List_ItemType___ctor__);
                            self->_rainRewardQueue = pLVar7;
                            write_barrier(&self->_rainRewardQueue,pLVar7);
                            self->_coinRewardValueModifier = 1.0;
                            self->_fountainRewardsIntervalMs = 50.0;
                            self->_fountainRewardsDistanceMin = 0.05;
                            self->_fountainRewardsGemValue = 15.0;
                            self->_fountainRewardsDurationMs = 5000.0;
                            self->_fountainRewardsSpawnPosYMax = 3.0;
                            self->_rainRewardsRadius = 4.0;
                            self->_fountainRewardsDistanceMax = 3.0;
                            self->_fountainRewardsSpawnPosXMax = 0.15;
                            self->_rewardsCoinsTotalValue = 20000;
                            self->_fountainRewardsGemCount = 0x96;
                            self->_rainRewardsMaxOffsetX = 2.0;
                            self->_rainRewardsXpPickupsPerSecond = 10.0;
                            self->_rainRewardsCoinPickupsPerSecond = 20.0;
                            EnemyInvulnerableExtremisBoss___ctor
                                      ((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)self,
                                       a1_00);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dc86c Wilson.Objects.Enemies.EnemyMortarion$$<DoScreenShake>b__120_0

void EnemyMortarion___DoScreenShake_b__120_0(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  long lVar2;
  
  if ((bRam000000000864e547 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e547 = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
      (pPVar1->cameras != (PhaserScene_CameraSet *)0x0)) &&
     ((lVar2 = *(long *)(pPVar1->cameras + 0x10), lVar2 != 0 &&
      (lVar2 = *(long *)(lVar2 + 0x20), lVar2 != 0)))) {
    *(float *)(lVar2 + 0x10) = -self->_shakeAmount;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dc8f0 Wilson.Objects.Enemies.EnemyMortarion$$<DeathSequence>b__135_0

void EnemyMortarion___DeathSequence_b__135_0(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyMortarion *self_00;
  void *a1_00;
  
  if (self->_deathScreamPFX != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Stop(self->_deathScreamPFX,true,(void *)0x0);
    EnemyMortarion__KillAllEnemies(self_00,a1_00);
    EnemyController__PlayDeathAnimation
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dc924 Wilson.Objects.Enemies.EnemyMortarion$$<DeathSequence>b__135_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion___DeathSequence_b__135_1(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar1;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar2;
  UnityEngine_Transform *targetTransform;
  void *self_01;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *cameraTarget;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  VampireSurvivors_Objects_Characters_CharacterController *followedCharacter;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Characters_CharacterController_c *pVVar4;
  VampireSurvivors_Objects_Algorithm_CharacterADControl *pVVar5;
  VampireSurvivors_Data_Characters_CharacterData *pVVar6;
  List_VampireSurvivors_CameraTarget *source;
  float fVar7;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_50;
  
  if ((bRam000000000864e548 & 1) == 0) {
    init_metadata(&MI__DeathSequence_b__135_2__);
    init_metadata(&MI_FirstOrDefault_CameraTarget___);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&Func_CameraTarget__bool__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&ProCamera2D_TypeInfo);
    bRam000000000864e548 = 1;
    a1 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
    rt_class_init(ProCamera2D_TypeInfo,a1);
  }
  pCVar2 = ProCamera2D__get_Instance((void *)0x0);
  targetTransform = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pCVar2 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
    ProCamera2D__RemoveCameraTarget
              (pCVar2,targetTransform,self->_timeForCameraToFocusPlayer,(void *)0x0);
    pCVar2 = ProCamera2D__get_Instance((void *)0x0);
    if (pCVar2 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
      source = pCVar2->CameraTargets;
      self_01 = (void *)object_new(_Func_CameraTarget__bool__TypeInfo);
      Func_object__bool____ctor(self_01,self,(int)_MI__DeathSequence_b__135_2__,(void *)0x0);
      cameraTarget = Enumerable__FirstOrDefault_object_
                               (source,self_01,_MI_FirstOrDefault_CameraTarget___);
      if (cameraTarget != (Com_LuisPedroFonseca_ProCamera2D_CameraTarget *)0x0) {
        if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pCVar2 = ProCamera2D__get_Instance((void *)0x0);
        if (pCVar2 == (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) goto LAB_073dcc10;
        ProCamera2D__AdjustCameraTargetInfluence
                  (pCVar2,cameraTarget,1.0,1.0,self->_timeForCameraToFocusPlayer,(void *)0x0);
      }
      self->IsDeathSequenceDone = true;
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (self_02 = pVVar3->_characters,
         self_02 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
        List_object___GetEnumerator(self_02,_MI_List_CharacterController__GetEnumerator__);
        pVStack_50 = pVStack_68;
        do {
          do {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
            self_00 = pVStack_50;
            if (!bVar1) {
              Enumerator_object___Dispose
                        ((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
              return;
            }
            if (pVStack_50 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            pVVar4 = pVStack_50->klass;
            pVStack_50->ForceCinematicMovementDisabled = false;
            pVStack_50->ForceAllowFollowerOffscreen = false;
            (*pVVar4->vt_RestoreTint)(pVStack_50,pVVar4->mi_RestoreTint);
            bVar1 = CharacterController__get_IsCinematicFollower(self_00,(void *)0x0);
          } while (!bVar1);
          pVVar3 = GM_TypeInfo->statics->Core;
          if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          followedCharacter = GameManager__get_Player(pVVar3,(void *)0x0);
          CharacterController__SetMovementAI(self_00,2,followedCharacter,(void *)0x0);
          pVVar6 = self_00->_currentCharacterData;
          pVVar5 = self_00->_deficiencyControl;
          if (pVVar6 == (VampireSurvivors_Data_Characters_CharacterData *)0x0) {
            if (pVVar5 == (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)
            goto LAB_073dcc0c;
            *(undefined4 *)(pVVar5 + 0x5c) = 0x3f000000;
LAB_073dcbd0:
            fVar7 = 0.32;
          }
          else {
            if (pVVar5 == (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0) {
LAB_073dcc0c:
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            fVar7 = 0.5;
            if (((ulong)pVVar6->cinematicFollowerDistance & 0xff) != 0) {
              fVar7 = (pVVar6->cinematicFollowerDistance).value;
            }
            *(float *)(pVVar5 + 0x5c) = fVar7;
            if (((ulong)pVVar6->extraFollowerDistance & 0xff) == 0) goto LAB_073dcbd0;
            fVar7 = (pVVar6->extraFollowerDistance).value;
          }
          *(float *)(pVVar5 + 0x54) = fVar7;
        } while( true );
      }
    }
  }
LAB_073dcc10:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dcc7c Wilson.Objects.Enemies.EnemyMortarion$$<DeathSequence>b__135_2

bool EnemyMortarion___DeathSequence_b__135_2
               (Wilson_Objects_Enemies_EnemyMortarion *self,
               Com_LuisPedroFonseca_ProCamera2D_CameraTarget *t,void *a2)

{
  bool bVar1;
  UnityEngine_Transform *y;
  UnityEngine_Transform *x;
  
  if ((bRam000000000864e549 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e549 = 1;
  }
  if (t != (Com_LuisPedroFonseca_ProCamera2D_CameraTarget *)0x0) {
    x = t->TargetTransform;
    y = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)y,(void *)0x0);
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


