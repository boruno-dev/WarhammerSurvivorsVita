//@@ 073e2bb0 Wilson.Objects.Enemies.EnemyNornEmissary$$EvaluateEncounterStateTransition

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNornEmissary__EvaluateEncounterStateTransition
               (Wilson_Objects_Enemies_EnemyNornEmissary *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *self_00;
  float *pfVar2;
  int iVar3;
  float fVar4;
  undefined8 uStack_18;
  
  if ((bRam000000000864e581 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e581 = 1;
  }
  iVar3 = self->_currentEncounterState;
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      if (self->IsEncounterActive == false) {
        return;
      }
      iVar3 = 1;
      if (self->canBeKilled != false) {
        iVar3 = 2;
      }
      self->_currentEncounterState = iVar3;
      if (self->canBeKilled == false) goto LAB_073e2cbc;
    }
    else {
      if (iVar3 != 1) {
        return;
      }
      if (self->canBeKilled == false) {
        return;
      }
      self->_currentEncounterState = 2;
    }
    pfVar2 = &self->MoveSpeed2A;
  }
  else if (iVar3 == 2) {
    if (self->Phase2bHPThreshold < self->_hp / self->_maxHp) {
      return;
    }
    self->_currentEncounterState = 3;
    pfVar2 = &self->MoveSpeed2B;
  }
  else {
    if (iVar3 != 3) {
      return;
    }
    if (self->Phase2cHPThreshold < self->_hp / self->_maxHp) {
      return;
    }
    self->_currentEncounterState = 4;
    pfVar2 = &self->MoveSpeed2C;
  }
  self->_defaultSpeed = *pfVar2;
  fVar4 = EnemyController__get_ModifiedSpeed
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  self->Speed = fVar4;
LAB_073e2cbc:
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_18 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x151a,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06ea166c Wilson.Objects.SynapseEmitVfx$$Play

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SynapseEmitVfx__Play(Wilson_Objects_SynapseEmitVfx *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  Nullable_int NStack_30;
  UnityEngine_Transform *pUStack_28;
  Nullable_float NStack_18;
  
  if ((bRam00000000086473a9 & 1) == 0) {
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    bRam00000000086473a9 = 1;
  }
  if (self->_innerCircles != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Play(self->_innerCircles,(void *)0x0);
    if (self->_outerCircles != (UnityEngine_ParticleSystem *)0x0) {
      ParticleSystem__Play(self->_outerCircles,(void *)0x0);
      NStack_18.hasValue = false;
      NStack_18._1_3_ = 0;
      NStack_18.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_18,1.0,_MI_Nullable_float___ctor__);
      self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (self_00 != (UnityEngine_Transform *)0x0) {
        value = Transform__get_position(self_00,(void *)0x0);
        NStack_30.hasValue = false;
        NStack_30._1_3_ = 0;
        NStack_30.value = 0;
        pUStack_28 = (UnityEngine_Transform *)0x0;
        Nullable_Vector3____ctor((Nullable_int)&NStack_30,value,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__PlaySoundNonAlloc
                  (0x1542,100.0,0xc,0.0,NStack_18,1.0,0.0,false,0.0,NStack_30,pUStack_28,(void *)0x0
                  );
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07204a68 Wilson.Objects.Skills.SynapseEmitSkill$$EmitSynapse

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SynapseEmitSkill__EmitSynapse(Wilson_Objects_Skills_SynapseEmitSkill *self,void *a1)

{
  Wilson_Objects_Skills_SynapseDependentSkill *self_00;
  bool bVar1;
  List_Wilson_Objects_Skills_SynapseDependentSkill *self_01;
  UnityEngine_Transform *self_02;
  void *extraout_x1;
  void *a2;
  ArcadeTransform *pAVar2;
  VampireSurvivors_Objects_Characters_EnemyController *pVVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar8;
  Wilson_Objects_Skills_SynapseDependentSkill *pWStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  Wilson_Objects_Skills_SynapseDependentSkill *pWStack_50;
  
  if ((bRam000000000864ca9b & 1) == 0) {
    init_metadata(&MI_Enumerator_SynapseDependentSkill__Dispose__);
    init_metadata(&MI_Enumerator_SynapseDependentSkill__MoveNext__);
    init_metadata(&MI_Enumerator_SynapseDependentSkill__get_Current__);
    init_metadata(&MI_List_SynapseDependentSkill__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SynapseEmitSkill_TypeInfo);
    bRam000000000864ca9b = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->ec;
  uStack_60 = 0;
  uStack_58 = 0;
  pWStack_50 = (Wilson_Objects_Skills_SynapseDependentSkill *)0x0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  a2 = (void *)0x0;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    bVar1 = EnemyController__IsUnitDead(self->ec,(void *)0x0);
    if (bVar1) {
      return;
    }
    if (self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
      v = EnemyController__get_CurrentPos(self->ec,(void *)0x0);
      UVar7 = float2__op_Implicit(v,(void *)0x0);
      if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      self_01 = SynapseEmitSkill_TypeInfo->statics->_activeSynapse;
      if (self_01 != (List_Wilson_Objects_Skills_SynapseDependentSkill *)0x0) {
        List_object___GetEnumerator(self_01,_MI_List_SynapseDependentSkill__GetEnumerator__);
        pWStack_50 = pWStack_68;
        while( true ) {
          do {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_60,_MI_Enumerator_SynapseDependentSkill__MoveNext__);
            self_00 = pWStack_50;
            if (!bVar1) {
              Enumerator_object___Dispose
                        ((int)&uStack_60,_MI_Enumerator_SynapseDependentSkill__Dispose__);
              return;
            }
            if (pWStack_50 == (Wilson_Objects_Skills_SynapseDependentSkill *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            if (pWStack_50->ec == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            bVar1 = EnemyController__IsUnitDead(pWStack_50->ec,(void *)0x0);
          } while (bVar1);
          pVVar3 = self_00->ec;
          if (pVVar3 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,(void *)0x0);
          if (self_02 == (UnityEngine_Transform *)0x0) break;
          UVar6 = Transform__get_position(self_02,(void *)0x0);
          UVar8 = float2__op_Implicit(UVar6._0_8_,(void *)0x0);
          if (pVVar3->body != (BaseBody *)0x0) {
            pAVar2 = pVVar3->body->_transform;
            if (pAVar2 == (ArcadeTransform *)0x0) break;
            *(float *)(pAVar2 + 0x48) = UVar8.x;
            *(float *)(pAVar2 + 0x4c) = UVar8.y;
          }
          fVar4 = UVar7.x - UVar8.x;
          fVar5 = UVar7.y - UVar8.y;
          if (4.0 <= fVar4 * fVar4 + fVar5 * fVar5) {
            SynapseDependentSkill__SynapseEmitterOutOfRange(self_00,self,a2);
          }
          else {
            SynapseDependentSkill__SynapseBuffEmitterInRange(self_00,self,a2);
          }
        }
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075c34f0 Wilson.UI.WSCharacterFoundPage$$RevealCharacter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSCharacterFoundPage__RevealCharacter(Wilson_UI_WSCharacterFoundPage *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *self_00;
  VampireSurvivors_Objects_PlayerOptions *pVVar2;
  void *extraout_x1;
  int sfxType;
  VampireSurvivors_Framework_GameManager *pVVar3;
  undefined8 uStack_28;
  
  if ((bRam000000000864f4da & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f4da = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    init_metadata(&SiloManager_TypeInfo,a1);
    cRam000000000864742d = '\x01';
  }
  sfxType = 0x157d;
  if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
    sfxType = 0x1901;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0
              );
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar2 = pVVar3->_playerOptions, pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) {
      PlayerOptions__RegisterCoffinOpen(pVVar2,self->_unlockedCharacterType,(void *)0x0);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pVVar2 = pVVar3->_playerOptions, pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
      {
        PlayerOptions__Save(pVVar2,true,false,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8b3e0 VampireSurvivors.Objects.Characters.CharacterController$$FadeGameplayToBlack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__FadeGameplayToBlack
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  int length;
  ulong uVar1;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  System_String *spriteName;
  System_String *textureName;
  bool bVar3;
  UnityEngine_Camera *self_00;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *value;
  UnityEngine_Sprite *value_00;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar5;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar6;
  DG_Tweening_Sequence *pDVar7;
  DG_Tweening_Tween *pDVar8;
  void *self_03;
  DG_Tweening_TweenCallback *self_04;
  void *a1_00;
  void *in_x4;
  VampireSurvivors_Framework_GameManager *pVVar9;
  List_VampireSurvivors_CameraTarget *self_05;
  UnityEngine_SpriteRenderer *pUVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 UVar16;
  undefined8 uStack_38;
  
  if ((bRam00000000086515a9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__FadeGameplayToBlack_b__664_0__);
    init_metadata(&MI__FadeGameplayToBlack_b__664_1__);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_AddComponent_SpriteRenderer___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&MI_List_CameraTarget__AddRange__);
    init_metadata(&MI_List_CameraTarget__Clear__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&MI_Fire_UISignals_ToggleHUDSignal___);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_Play_Sequence___);
    init_metadata(&MI_OnComplete_Sequence___);
    init_metadata(&STR__VFX_Square_);
    init_metadata(&STR__WS_VFX_);
    init_metadata(&STR__ScreenFill_);
    bRam00000000086515a9 = 1;
  }
  self_00 = Camera__get_main((void *)0x0);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (pVVar9 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a8bb80;
  pVVar9->CanInterrupt = false;
  pVVar9->CanPause = false;
  pUVar10 = self->_screenFillRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    self_01 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_01,_STR__ScreenFill_,(void *)0x0);
    if (self_01 == (UnityEngine_GameObject *)0x0) goto LAB_07a8bb80;
    pUVar10 = GameObject__AddComponent_object_(self_01,_MI_AddComponent_SpriteRenderer___);
    self->_screenFillRenderer = pUVar10;
    write_barrier(&self->_screenFillRenderer,pUVar10);
    if (((self->_screenFillRenderer == (UnityEngine_SpriteRenderer *)0x0) ||
        (pUVar4 = Component__get_transform
                            ((UnityEngine_Component *)self->_screenFillRenderer,(void *)0x0),
        self_00 == (UnityEngine_Camera *)0x0)) ||
       (value = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_07a8bb80;
    Transform__set_parent(pUVar4,value,(void *)0x0);
    pUVar10 = self->_screenFillRenderer;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    textureName = _STR__WS_VFX_;
    spriteName = _STR__VFX_Square_;
    if (cRam00000000086474b0 == '\0') {
      init_metadata(&SpriteManager_TypeInfo);
      cRam00000000086474b0 = '\x01';
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    value_00 = SpriteManager__GetSprite(spriteName,textureName,false,(void *)0x0);
    if (pUVar10 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8bb80;
    SpriteRenderer__set_sprite(pUVar10,value_00,(void *)0x0);
  }
  pUVar10 = self->_screenFillRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetDepth(pUVar10,0x7c17,(void *)0x0);
  if (self->_screenFillRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    SpriteRenderer__set_color(self->_screenFillRenderer,(UnityEngine_Color)ZEXT816(0),(void *)0x0);
    if (self->_screenFillRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_screenFillRenderer,true,(void *)0x0);
      CharacterController__ScaleBlackBgToScreenSize(self,a1_00);
      if (self->_screenFillRenderer != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar4 = Component__get_transform
                           ((UnityEngine_Component *)self->_screenFillRenderer,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          Transform__set_localPosition
                    (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
          if ((self->_screenFillRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar4 = Component__get_transform
                                 ((UnityEngine_Component *)self->_screenFillRenderer,(void *)0x0),
             pUVar4 != (UnityEngine_Transform *)0x0)) {
            UVar15 = Transform__get_position(pUVar4,(void *)0x0);
            if ((self->_screenFillRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
               (pUVar4 = Component__get_transform
                                   ((UnityEngine_Component *)self->_screenFillRenderer,(void *)0x0),
               pUVar4 != (UnityEngine_Transform *)0x0)) {
              uVar1 = UVar15._0_8_;
              UVar16.z = 0.0;
              UVar16.x = (float)(int)uVar1;
              UVar16.y = (float)(int)(uVar1 >> 0x20);
              Transform__set_position(pUVar4,UVar16,(void *)0x0);
              CharacterController__SetForcedSortingOrder(self,true,0x7c19,true,in_x4);
              self_05 = self->_previousCamTargets;
              if (self_05 != (List_VampireSurvivors_CameraTarget *)0x0) {
                length = self_05->_size;
                self_05->_size = 0;
                self_05->_version = self_05->_version + 1;
                if (0 < length) {
                  Array__Clear((System_Array *)self_05->_items,0,length,(void *)0x0);
                  self_05 = self->_previousCamTargets;
                }
                if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                pCVar5 = ProCamera2D__get_Instance((void *)0x0);
                if ((pCVar5 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) &&
                   (self_05 != (List_VampireSurvivors_CameraTarget *)0x0)) {
                  List_object___AddRange
                            (self_05,pCVar5->CameraTargets,_MI_List_CameraTarget__AddRange__);
                  pCVar5 = ProCamera2D__get_Instance((void *)0x0);
                  if (pCVar5 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                    ProCamera2D__RemoveAllCameraTargets(pCVar5,0.5,(void *)0x0);
                    pCVar5 = ProCamera2D__get_Instance((void *)0x0);
                    pUVar4 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                    if (pCVar5 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                      uVar14 = 0;
                      ProCamera2D__AddCameraTarget
                                (pCVar5,pUVar4,1.0,1.0,0.5,(UnityEngine_Vector2)0x0,(void *)0x0);
                      if (self->_blinkTimeoutTimer !=
                          (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                        Timer__Cancel(self->_blinkTimeoutTimer,(void *)0x0);
                      }
                      if (self->_damageVfx != (UnityEngine_ParticleSystem *)0x0) {
                        ParticleSystem__Stop(self->_damageVfx,(void *)0x0);
                        if (self->_isBolt != false) {
                          self_02 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(self_02,self,(int)_MI__FadeGameplayToBlack_b__664_0__,
                                        (void *)0x0);
                          pVVar6 = TimerHelper__RegisterMillis
                                             (150.0,self_02,(void *)0x0,false,false,
                                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                          self->_blinkTimeoutTimer = pVVar6;
                          write_barrier(&self->_blinkTimeoutTimer,pVVar6);
                        }
                        pDVar7 = self->_deathSequence;
                        if ((pDVar7 != (DG_Tweening_Sequence *)0x0) && (pDVar7->active != false)) {
                          TweenExtensions__Kill((DG_Tweening_Tween *)pDVar7,false,(void *)0x0);
                        }
                        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                          rt_class_init();
                        }
                        pDVar7 = DOTween__Sequence((void *)0x0);
                        self->_deathSequence = pDVar7;
                        write_barrier(&self->_deathSequence,pDVar7);
                        pDVar7 = self->_deathSequence;
                        pDVar8 = DOTweenModuleSprite__DOFade
                                           (self->_screenFillRenderer,1.0,0.5,(void *)0x0);
                        TweenSettingsExtensions__Append(pDVar7,pDVar8,(void *)0x0);
                        self_03 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(self_03,(void *)0x0);
                        uStack_38 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
                        pVVar2 = SoundManager_TypeInfo;
                        if (self_03 != (void *)0x0) {
                          *(undefined8 *)((long)self_03 + 0x14) = uStack_38;
                          if (*(int *)&pVVar2->field_0xe4 == 0) {
                            rt_class_init();
                          }
                          uVar13 = 0;
                          SoundManager__PlaySound
                                    (0x1c2e,self_03,0.0,10,0.0,(Nullable_int)0x0,
                                     (UnityEngine_Transform *)0x0,(void *)0x0);
                          pUVar4 = Component__get_transform
                                             ((UnityEngine_Component *)self,(void *)0x0);
                          if (pUVar4 != (UnityEngine_Transform *)0x0) {
                            UVar16 = Transform__get_position(pUVar4,(void *)0x0);
                            if (cRam000000000862f2a4 == '\0') {
                              init_metadata(UVar16.x,CONCAT44(uVar13,UVar16.y),
                                            CONCAT44(uVar14,UVar16.z),&Math_TypeInfo);
                              cRam000000000862f2a4 = '\x01';
                            }
                            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                              rt_class_init();
                            }
                            fVar11 = UVar16.y - UVar15.y;
                            fVar12 = UVar16.x - UVar15.x;
                            pDVar7 = self->_deathSequence;
                            pUVar4 = Component__get_transform
                                               ((UnityEngine_Component *)self,(void *)0x0);
                            UVar15.z = 0.0;
                            UVar15.x = (float)(int)uVar1;
                            UVar15.y = (float)(int)(uVar1 >> 0x20);
                            pDVar8 = ShortcutExtensions__DOMove
                                               (pUVar4,UVar15,
                                                SQRT(fVar12 * fVar12 + fVar11 * fVar11) * 0.25,false
                                                ,(void *)0x0);
                            TweenSettingsExtensions__Append(pDVar7,pDVar8,(void *)0x0);
                            TweenSettingsExtensions__AppendInterval
                                      (self->_deathSequence,1.0,(void *)0x0);
                            pDVar7 = self->_deathSequence;
                            self_04 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (self_04,self,(int)_MI__FadeGameplayToBlack_b__664_1__,
                                       (void *)0x0);
                            TweenSettingsExtensions__OnComplete_object_
                                      (pDVar7,self_04,_MI_OnComplete_Sequence___);
                            TweenExtensions__SetGameId(self->_deathSequence,(void *)0x0);
                            TweenExtensions__Play_object_(self->_deathSequence,_MI_Play_Sequence___)
                            ;
                            if ((self->_skipDeathSequence != false) &&
                               (self->_deathSequence != (DG_Tweening_Sequence *)0x0)) {
                              TweenExtensions__Complete
                                        ((DG_Tweening_Tween *)self->_deathSequence,(void *)0x0);
                            }
                            if (self->_signalBus != (Zenject_SignalBus *)0x0) {
                              SignalBus__Fire_UISignals_ToggleHUDSignal_
                                        (self->_signalBus,1,_MI_Fire_UISignals_ToggleHUDSignal___);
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
LAB_07a8bb80:
                    /* WARNING: Subroutine does not return */
  throw_null();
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


