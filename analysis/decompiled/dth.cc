//@@ 07a822e4 VampireSurvivors.Objects.Characters.CharacterController$$RecoverHp

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__RecoverHp
               (VampireSurvivors_Objects_Characters_CharacterController *self,float value,
               bool showRecovery,bool mulByRegen,bool fromRevive,void *a5)

{
  bool bVar1;
  List_int *self_00;
  VampireSurvivors_Objects_PlayerOptions *pVVar2;
  VampireSurvivors_Data_PlayerOptionsData *pVVar3;
  VampireSurvivors_Framework_ArcanaManager *pVVar4;
  VampireSurvivors_Framework_GameManager *pVVar5;
  void *pvVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float value_00;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  
  if ((bRam0000000008651562 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ArcanaType__Contains__);
    bRam0000000008651562 = 1;
  }
  if (self->_isDead != false) {
    return;
  }
  fVar8 = 1.0;
  if (mulByRegen) {
    fVar8 = (float)(*self->klass->vt_PRegen)(self,self->klass->mi_PRegen);
    fVar8 = fVar8 + 1.0;
  }
  if (((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
      (pVVar4 = self->_gameManager->_arcanaManager,
      pVVar4 == (VampireSurvivors_Framework_ArcanaManager *)0x0)) ||
     (self_00 = pVVar4->ActiveArcanas, self_00 == (List_int *)0x0)) goto LAB_07a825d0;
  fVar8 = fVar8 * value;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,6,_MI_List_ArcanaType__Contains__
                    );
  pVVar5 = self->_gameManager;
  if (bVar1) {
    if (pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a825d0;
LAB_07a823d8:
    fVar8 = fVar8 + fVar8;
  }
  else {
    if ((pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar4 = pVVar5->_arcanaManager, pVVar4 == (VampireSurvivors_Framework_ArcanaManager *)0x0))
    goto LAB_07a825d0;
    if ((pVVar4->_hasTreeOfLife != false) || (pVVar4->_hasRealmOfGhyran != false))
    goto LAB_07a823d8;
  }
  if (pVVar5->_arcanaManager != (VampireSurvivors_Framework_ArcanaManager *)0x0) {
    ArcanaManager__OnPlayerHPRecovery(pVVar5->_arcanaManager,self,fVar8,(void *)0x0);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar2 = pVVar5->_playerOptions, pVVar2 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
       && (pVVar3 = PlayerOptions__get_Config(pVVar2,(void *)0x0),
          pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      pVVar3->RawRunHeal = fVar8 + pVVar3->RawRunHeal;
      fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      fVar10 = self->_currentHp;
      value_00 = fVar8;
      if (fVar10 <= fVar9) {
        fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        fVar10 = self->_currentHp;
        value_00 = fVar9 - fVar10;
        if (fVar8 <= fVar9 - fVar10) {
          value_00 = fVar8;
        }
      }
      pvVar6 = self->_onHpRecoveryCallback;
      if (pvVar6 != (void *)0x0) {
        (**(code **)((long)pvVar6 + 0x18))
                  (value_00,fVar8,*(undefined8 *)((long)pvVar6 + 0x40),
                   *(undefined8 *)((long)pvVar6 + 0x28));
        fVar10 = self->_currentHp;
      }
      pcVar7 = self->klass->vt_MaxHp;
      pvVar6 = self->klass->mi_MaxHp;
      self->_currentHp = value_00 + fVar10;
      fVar9 = (float)(*pcVar7)(self,pvVar6);
      fVar11 = self->_currentHp;
      if (fVar9 < value_00 + fVar10) {
        pVVar2 = self->_playerOptions;
        fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        if (pVVar2 == (VampireSurvivors_Objects_PlayerOptions *)0x0) goto LAB_07a825d0;
        PlayerOptions__AddOverheal(pVVar2,fVar11 - fVar9,(void *)0x0);
        fVar11 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
        self->_currentHp = fVar11;
      }
      fVar9 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
      if (fVar11 == fVar9) {
        (*self->klass->vt__hpFullyRecovered)
                  (value_00,self,fromRevive,self->klass->mi__hpFullyRecovered);
      }
      if (value_00 < 9000.0) {
        if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0)
        goto LAB_07a825d0;
        PlayerOptions__AddHeal(self->_playerOptions,value_00,(void *)0x0);
      }
      if (showRecovery) {
        if (self->_cachedTransform == (UnityEngine_Transform *)0x0) goto LAB_07a825d0;
        pVVar5 = self->_gameManager;
        UVar12 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        if (pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a825d0;
        GameManager__ShowRecoveryAt(pVVar5,UVar12._0_8_,fVar8,(void *)0x0);
      }
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pVVar4 = pVVar5->_arcanaManager, pVVar4 != (VampireSurvivors_Framework_ArcanaManager *)0x0
         )) {
        ArcanaManager__OnPlayerHPRecovery(pVVar4,self,fVar8,value_00,(void *)0x0);
        return;
      }
    }
  }
LAB_07a825d0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8268c VampireSurvivors.Objects.Characters.CharacterController$$_hpFullyRecovered

void CharacterController___hpFullyRecovered
               (VampireSurvivors_Objects_Characters_CharacterController *self,float recovered,
               bool fromRevive,void *a3)

{
  if ((0.0 < recovered) && ((!fromRevive || (self->_reviveResetsCriticalHPSkill != false)))) {
    self->_isCriticalHPEnabled = true;
  }
  return;
}


//@@ 07a8318c VampireSurvivors.Objects.Characters.CharacterController$$Revive

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__Revive
               (VampireSurvivors_Objects_Characters_CharacterController *self,float percentage,
               bool instantRevival,void *a3)

{
  UnityEngine_Object_c *pUVar1;
  long lVar2;
  bool bVar3;
  DG_Tweening_Tween *t;
  UnityEngine_Transform *pUVar4;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar6;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *pCVar7;
  VampireSurvivors_Data_PlayerOptionsData *pVVar8;
  VampireSurvivors_Framework_GameSessionData *pVVar9;
  VampireSurvivors_Objects_Characters_CharacterController **ppVVar10;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a2;
  VampireSurvivors_Framework_GameManager *pVVar11;
  VampireSurvivors_Framework_CoopConfig *pVVar12;
  VampireSurvivors_Graphics_SpriteTrail *x;
  UnityEngine_SpriteRenderer *pUVar13;
  UnityEngine_Object *x_00;
  float fVar14;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam0000000008651568 & 1) == 0) {
    init_metadata(&Action_TypeInfo,instantRevival);
    init_metadata(&MI_Regenerate__);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_Enumerator_CameraTarget__Dispose__);
    init_metadata(&MI_Enumerator_CameraTarget__MoveNext__);
    init_metadata(&MI_Enumerator_CameraTarget__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CameraTarget__GetEnumerator__);
    init_metadata(&MI_List_CameraTarget__get_Count__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__walk_);
    bRam0000000008651568 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (self->_levelUpVfxTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_levelUpVfxTimer,(void *)0x0);
  }
  self->_receivingDamage = false;
  self->_canPlayLevelVfx = true;
  self->_isDead = false;
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = true;
    t = self->_boltFadeCharacterTween;
    if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
      TweenExtensions__Kill(t,false,(void *)0x0);
    }
    if (self->_CharacterRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar4 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,(void *)0x0);
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        rt_class_init(DOTween_TypeInfo);
      }
      DOTween__Kill(pUVar4,false,(void *)0x0);
      if (self->_DeathNoHurtRenderer != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar4 = Component__get_transform
                           ((UnityEngine_Component *)self->_DeathNoHurtRenderer,(void *)0x0);
        DOTween__Kill(pUVar4,false,(void *)0x0);
        if (self->_CharacterRenderer != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar4 = Component__get_transform
                             ((UnityEngine_Component *)self->_CharacterRenderer,(void *)0x0);
          if (cRam000000000862eddc == '\0') {
            init_metadata(&Vector3_TypeInfo);
            cRam000000000862eddc = '\x01';
          }
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            Transform__set_localScale
                      (pUVar4,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                       (void *)0x0);
            CharacterController__InitDeathNoHurtRenderer(self,a1);
            pUVar1 = Object_TypeInfo;
            self->_hasForcedSortingOrder = false;
            x = self->_spriteTrail;
            self->_forcedSortingOrder = 0;
            if (*(int *)&pUVar1->field_0xe4 == 0) {
              rt_class_init();
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              if (self->_spriteTrail == (VampireSurvivors_Graphics_SpriteTrail *)0x0)
              goto LAB_07a8388c;
              Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,true,(void *)0x0);
            }
            fVar14 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp);
            a2 = (void *)0x0;
            (*self->klass->vt_RecoverHp)(fVar14 * percentage,self,0,0,1,self->klass->mi_RecoverHp);
            CharacterController__set_IsInvul(self,true,a2);
            self->_hasLastBreath = true;
            self->_invincibilityTimer = self->_invincibilityTimer + 2.0;
            if (self->_reviveResetsCriticalHPSkill != false) {
              self->_isCriticalHPEnabled = true;
            }
            if (self->_regenTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
              Timer__Cancel(self->_regenTimer,(void *)0x0);
            }
            self_00 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_00,self,(int)_MI_Regenerate__,(void *)0x0);
            pVVar5 = TimerHelper__RegisterMillis
                               (1000.0,self_00,(void *)0x0,true,false,
                                (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
            self->_regenTimer = pVVar5;
            write_barrier(&self->_regenTimer,pVVar5);
            if (self->_weaponsManager != (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0) {
              CharacterWeaponsManager__SetWeaponsActive(self->_weaponsManager,true,(void *)0x0);
              if (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) {
                if ((self->_gameManager->_isMultiplayer != false) || (self->_PlayerIndex < 0)) {
                  if (self->_multiplayerDecompositionTimer !=
                      (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    Timer__Cancel(self->_multiplayerDecompositionTimer,(void *)0x0);
                  }
                  if (self->_multiplayerReviveShake1 !=
                      (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    Timer__Cancel(self->_multiplayerReviveShake1,(void *)0x0);
                  }
                  if (self->_multiplayerReviveShake2 !=
                      (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    Timer__Cancel(self->_multiplayerReviveShake2,(void *)0x0);
                  }
                  if (self->_deathConsequenceTimer !=
                      (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    Timer__Cancel(self->_deathConsequenceTimer,(void *)0x0);
                  }
                  if (self->_multiplayerRevivalUI ==
                      (VampireSurvivors_UI_Player_MultiplayerRevivalUI *)0x0) goto LAB_07a8388c;
                  MultiplayerRevivalUI__ToggleVisible(self->_multiplayerRevivalUI,false,(void *)0x0)
                  ;
                  if (self->_multiplayerRevivalUI ==
                      (VampireSurvivors_UI_Player_MultiplayerRevivalUI *)0x0) goto LAB_07a8388c;
                  MultiplayerRevivalUI__SetGhost(self->_multiplayerRevivalUI,false,(void *)0x0);
                  pVVar11 = GM_TypeInfo->statics->Core;
                  if ((pVVar11 == (VampireSurvivors_Framework_GameManager *)0x0) ||
                     (pVVar12 = pVVar11->CoopConfig,
                     pVVar12 == (VampireSurvivors_Framework_CoopConfig *)0x0)) goto LAB_07a8388c;
                  if (pVVar12[0x7d] != (VampireSurvivors_Framework_CoopConfig)0x0) {
                    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                      rt_class_init();
                    }
                    pCVar6 = ProCamera2D__get_Instance((void *)0x0);
                    pUVar4 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                    if (pCVar6 == (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0)
                    goto LAB_07a8388c;
                    pCVar7 = ProCamera2D__GetCameraTarget(pCVar6,pUVar4,(void *)0x0);
                    if (pCVar7 == (Com_LuisPedroFonseca_ProCamera2D_CameraTarget *)0x0) {
                      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      pCVar6 = ProCamera2D__get_Instance((void *)0x0);
                      pUVar4 = CharacterController__get_CameraTarget(self,a1_00);
                      pVVar11 = GM_TypeInfo->statics->Core;
                      if (((pVVar11 == (VampireSurvivors_Framework_GameManager *)0x0) ||
                          (pVVar12 = pVVar11->CoopConfig,
                          pVVar12 == (VampireSurvivors_Framework_CoopConfig *)0x0)) ||
                         (pCVar6 == (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0))
                      goto LAB_07a8388c;
                      ProCamera2D__AddCameraTarget
                                (pCVar6,pUVar4,1.0,1.0,*(float *)(pVVar12 + 0x80),
                                 (UnityEngine_Vector2)0x0,(void *)0x0);
                    }
                  }
                  if (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0)
                  goto LAB_07a8388c;
                  if (self->_gameManager->_isMultiplayer != false) {
                    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
                       (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
                       pVVar8 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_07a8388c;
                    if (pVVar8->ShowPlayerIndicators != false) {
                      CharacterController__ShowMultiplayerIndicator(self,a1_01);
                    }
                  }
                  if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
                     (pVVar9 = self->_gameManager->_gameSessionData,
                     pVVar9 == (VampireSurvivors_Framework_GameSessionData *)0x0))
                  goto LAB_07a8388c;
                  ppVVar10 = &pVVar9->ActiveCharacter;
                  if (*ppVVar10 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
                  goto LAB_07a8388c;
                  if (((*ppVVar10)->_isDead != false) && (-1 < self->_PlayerIndex)) {
                    *ppVVar10 = self;
                    write_barrier(ppVVar10,self);
                  }
                }
                if (self->_hasDeathAnimation == false) {
                  return;
                }
                if (self->_CharacterRenderer != (UnityEngine_SpriteRenderer *)0x0) {
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)self->_CharacterRenderer,true,(void *)0x0);
                  if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    BaseSpriteAnimation__Play
                              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)
                               self->_spriteAnimation,_STR__walk_,(void *)0x0);
                    self->_currentAnimation = 10;
                    if (self->_characterBars !=
                        (VampireSurvivors_UI_Player_CharacterBarsManager *)0x0) {
                      CharacterBarsManager__ToggleVisible(self->_characterBars,true,(void *)0x0);
                      pUVar13 = self->_screenFillRenderer;
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      bVar3 = Object__op_Inequality
                                        ((UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                                         (void *)0x0);
                      if (bVar3) {
                        pUVar13 = self->_screenFillRenderer;
                        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                          rt_class_init();
                        }
                        RenderingExtensions__SetAlpha(pUVar13,0.0,(void *)0x0);
                        if (self->_screenFillRenderer == (UnityEngine_SpriteRenderer *)0x0)
                        goto LAB_07a8388c;
                        Renderer__set_enabled
                                  ((UnityEngine_Renderer *)self->_screenFillRenderer,false,
                                   (void *)0x0);
                      }
                      if (self->_isBolt != false) {
                        pUVar13 = self->_CharacterRenderer;
                        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                          rt_class_init();
                        }
                        RenderingExtensions__SetAlpha(pUVar13,1.0,(void *)0x0);
                      }
                      if ((self->_previousCamTargets == (List_VampireSurvivors_CameraTarget *)0x0)
                         || (self->_previousCamTargets->_size < 1)) {
LAB_07a8386c:
                        self->_hasPlayedDeathSequence = false;
                        return;
                      }
                      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      pCVar6 = ProCamera2D__get_Instance((void *)0x0);
                      if (pCVar6 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                        ProCamera2D__RemoveAllCameraTargets(pCVar6,0.0,(void *)0x0);
                        if (self->_previousCamTargets != (List_VampireSurvivors_CameraTarget *)0x0)
                        {
                          List_object___GetEnumerator
                                    (self->_previousCamTargets,
                                     _MI_List_CameraTarget__GetEnumerator__);
                          lStack_50 = lStack_68;
                          while (bVar3 = Enumerator_object___MoveNext
                                                   ((int)&uStack_60,
                                                    _MI_Enumerator_CameraTarget__MoveNext__),
                                lVar2 = lStack_50, bVar3) {
                            if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
                              throw_null();
                            }
                            x_00 = *(UnityEngine_Object **)(lStack_50 + 0x10);
                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                              rt_class_init();
                            }
                            bVar3 = Object__op_Equality(x_00,(UnityEngine_Object *)0x0,(void *)0x0);
                            if (!bVar3) {
                              if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                                rt_class_init();
                              }
                              pCVar6 = ProCamera2D__get_Instance((void *)0x0);
                              if (pCVar6 == (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                    /* WARNING: Subroutine does not return */
                                throw_null();
                              }
                              ProCamera2D__AddCameraTarget
                                        (pCVar6,*(UnityEngine_Transform **)(lVar2 + 0x10),1.0,1.0,
                                         0.0,(UnityEngine_Vector2)0x0,(void *)0x0);
                            }
                          }
                          Enumerator_object___Dispose
                                    ((int)&uStack_60,_MI_Enumerator_CameraTarget__Dispose__);
                          goto LAB_07a8386c;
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
LAB_07a8388c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8a2d8 VampireSurvivors.Objects.Characters.CharacterController$$OnDeath

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__OnDeath
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  long lVar1;
  UnityEngine_Color tintColor;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  DG_Tweening_Tween *pDVar6;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  UnityEngine_Sprite *value;
  System_Action *self_00;
  long *plVar9;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar10;
  VampireSurvivors_Framework_CoopConfig *pVVar11;
  VampireSurvivors_Objects_Stage *pVVar12;
  bool bVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Renderer *self_01;
  UnityEngine_MaterialPropertyBlock *pUVar15;
  UnityEngine_Color tintColor_00;
  undefined8 uStack_60;
  UnityEngine_Color UStack_58;
  ulong uStack_48;
  
  if ((bRam00000000086515a6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__OnDeath_b__661_0__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&STR___ddddff_);
    bRam00000000086515a6 = 1;
  }
  UStack_58.b = 0.0;
  UStack_58.a = 0.0;
  uStack_48 = 0;
  UStack_58.r = 0.0;
  UStack_58.g = 0.0;
  if (self->_levelUpVfxTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_levelUpVfxTimer,(void *)0x0);
  }
  self->_canPlayLevelVfx = true;
  if (self->_wiggleTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Pause(self->_wiggleTween,(void *)0x0);
  }
  pDVar6 = self->_boltFadeCharacterTween;
  if ((pDVar6 != (DG_Tweening_Tween *)0x0) && (pDVar6->active != false)) {
    TweenExtensions__Kill(pDVar6,false,(void *)0x0);
  }
  if (self->_regenTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_regenTimer,(void *)0x0);
  }
  if (self->_blinkTimeoutTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_blinkTimeoutTimer,(void *)0x0);
  }
  pVVar10 = GM_TypeInfo->statics->Core;
  if (((pVVar10 == (VampireSurvivors_Framework_GameManager *)0x0) ||
      (pVVar11 = pVVar10->CoopConfig, pVVar11 == (VampireSurvivors_Framework_CoopConfig *)0x0)) ||
     (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0)) goto LAB_07a8a8ec;
  iVar4 = GameManager__GetAlivePlayerCount(self->_gameManager,(bool)pVVar11[0x84],true,(void *)0x0);
  pVVar10 = GM_TypeInfo->statics->Core;
  if (pVVar10 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a8a8ec;
  if (self->_PlayerIndex < 0) {
    bVar13 = false;
  }
  else {
    bVar13 = iVar4 == 0 || pVVar10->HasDiedInExtremisPhaseOne != false;
  }
  if (self->_isBolt == false) {
    pUVar14 = self->_customDamageOverlayRenderer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
    lVar1 = 0x270;
    if (!bVar3) {
      lVar1 = 0x68;
    }
    self_01 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
    if (self_01 == (UnityEngine_Renderer *)0x0) goto LAB_07a8a8ec;
    Renderer__GetPropertyBlock(self_01,self->_propBlock,(void *)0x0);
    pUVar15 = self->_propBlock;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    tintColor_00.b = 0.0;
    tintColor_00.a = 1.0;
    tintColor_00.r = 1.0;
    tintColor_00.g = 0.0;
    RenderingExtensions__SetTintFillColor(pUVar15,tintColor_00,(void *)0x0);
    RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,(void *)0x0);
    Renderer__SetPropertyBlock(self_01,self->_propBlock,(void *)0x0);
  }
  if (self->_currentCharacterData == (VampireSurvivors_Data_Characters_CharacterData *)0x0)
  goto LAB_07a8a8ec;
  if (self->_currentCharacterData->noHurt == false) {
    if ((self->_hasDeathAnimation == false) || (self->_hasPlayedDeathSequence != false)) {
      if (self->_CharacterRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
      pUVar7 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,(void *)0x0);
      pvVar8 = ShortcutExtensions__DOScaleX(pUVar7,2.0,1.0,(void *)0x0);
      pDVar6 = TweenSettingsExtensions__SetEase_object_
                         (pvVar8,0x1e,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      TweenExtensions__SetGameId(pDVar6,(void *)0x0);
      if (self->_CharacterRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
      pUVar7 = Component__get_transform
                         ((UnityEngine_Component *)self->_CharacterRenderer,(void *)0x0);
      pvVar8 = ShortcutExtensions__DOScaleY(pUVar7,0.0,1.0,(void *)0x0);
      pDVar6 = TweenSettingsExtensions__SetEase_object_
                         (pvVar8,1,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      goto LAB_07a8a724;
    }
    (*self->klass->vt_PlayDeathSequence)(self,bVar13,self->klass->mi_PlayDeathSequence);
  }
  else {
    if (self->_CharacterRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
    pUVar7 = Component__get_transform((UnityEngine_Component *)self->_CharacterRenderer,(void *)0x0)
    ;
    pvVar8 = ShortcutExtensions__DOScale(pUVar7,0.0,1.0,(void *)0x0);
    TweenSettingsExtensions__SetEase_object_
              (pvVar8,0x1e,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    if (self->_DeathNoHurtRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,true,(void *)0x0);
    if (self->_CharacterRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
    pUVar14 = self->_DeathNoHurtRenderer;
    value = SpriteRenderer__get_sprite(self->_CharacterRenderer,(void *)0x0);
    if (pUVar14 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
    SpriteRenderer__set_sprite(pUVar14,value,(void *)0x0);
    bVar3 = ColorUtility__TryParseHtmlString(_STR___ddddff_,&UStack_58,(void *)0x0);
    if (bVar3) {
      if (self->_DeathNoHurtRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
      Renderer__GetPropertyBlock
                ((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,self->_propBlock,(void *)0x0);
      pUVar15 = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetTintFillEnabled(pUVar15,true,(void *)0x0);
      tintColor.b = UStack_58.b;
      tintColor.a = UStack_58.a;
      tintColor.r = UStack_58.r;
      tintColor.g = UStack_58.g;
      RenderingExtensions__SetTintFillColor(self->_propBlock,tintColor,(void *)0x0);
      if (self->_DeathNoHurtRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
      Renderer__SetPropertyBlock
                ((UnityEngine_Renderer *)self->_DeathNoHurtRenderer,self->_propBlock,(void *)0x0);
    }
    if (self->_DeathNoHurtRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8a8ec;
    pUVar7 = Component__get_transform
                       ((UnityEngine_Component *)self->_DeathNoHurtRenderer,(void *)0x0);
    pDVar6 = ShortcutExtensions__DOScale(pUVar7,0.0,1.5000001,(void *)0x0);
    TweenExtensions__SetGameId(pDVar6,(void *)0x0);
    pDVar6 = ShortcutExtensions__DOLocalMoveY(pUVar7,0.96,1.5000001,false,(void *)0x0);
    TweenExtensions__SetGameId(pDVar6,(void *)0x0);
    pvVar8 = ShortcutExtensions__DOLocalMoveX(pUVar7,0.24,0.25,false,(void *)0x0);
    pvVar8 = TweenSettingsExtensions__SetEase_object_
                       (pvVar8,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar6 = TweenSettingsExtensions__SetLoops_object_
                       (pvVar8,3,1,_MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
LAB_07a8a724:
    TweenExtensions__SetGameId(pDVar6,(void *)0x0);
  }
  if (self->_damageVfx != (UnityEngine_ParticleSystem *)0x0) {
    uVar5 = ParticleSystem__get_collision(self->_damageVfx,(void *)0x0);
    uStack_48 = (ulong)uVar5;
    CollisionModule__set_enabled((int)&uStack_48,true,(void *)0x0);
    if (self->_hasDeathAnimation == false) {
      CharacterController__PlayDamageParticleFX(self,a1_00);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__OnDeath_b__661_0__,(void *)0x0);
      TimerHelper__RegisterMillis
                (250.0,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                 (void *)0x0);
      (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
      pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar8,(void *)0x0);
      uStack_60 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_60,1.0,_MI_Nullable_float___ctor__);
      pVVar2 = SoundManager_TypeInfo;
      if (pvVar8 == (void *)0x0) goto LAB_07a8a8ec;
      *(undefined8 *)((long)pvVar8 + 0x14) = uStack_60;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound
                (0x1c2c,pvVar8,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0
                );
    }
    else {
      if (self->_damageVfx == (UnityEngine_ParticleSystem *)0x0) goto LAB_07a8a8ec;
      ParticleSystem__Stop(self->_damageVfx,(void *)0x0);
      if (bVar13 == false) {
        (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences)
        ;
      }
    }
    if (self->_PlayerIndex < 0) {
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 == (VampireSurvivors_Framework_GameManager *)0x0) ||
          (pVVar12 = pVVar10->_stage, pVVar12 == (VampireSurvivors_Objects_Stage *)0x0)) ||
         (plVar9 = *(long **)(pVVar12 + 600), plVar9 == (long *)0x0)) goto LAB_07a8a8ec;
      (**(code **)(*plVar9 + 0x388))(plVar9,self,*(undefined8 *)(*plVar9 + 0x390));
    }
    return;
  }
LAB_07a8a8ec:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8a908 VampireSurvivors.Objects.Characters.CharacterController$$PlayDeathSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__PlayDeathSequence
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool fadeToBlack,
               void *a2)

{
  int length;
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  void *a1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_01;
  void *in_x3;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  if ((bRam00000000086515a7 & 1) == 0) {
    init_metadata(&MI_Dictionary_int__StatusEffect__Clear__);
    init_metadata(&MI_Enumerator_StatusEffect__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffect__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_Enumerator_StatusEffect__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_StatusEffect__Clear__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_StatusEffect__GetEnumerator__);
    bRam00000000086515a7 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  (*self->klass->vt_OnStop)(self,self->klass->mi_OnStop);
  a1_00 = extraout_x1;
  if (fadeToBlack) {
    if (self->ActiveStatusEffects == (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0)
    goto LAB_07a8ac44;
    List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
    uStack_48 = uStack_78;
    uStack_50 = uStack_80;
    plStack_40 = plStack_70;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_50,_MI_Enumerator_StatusEffect__MoveNext__), bVar2) {
      if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      (**(code **)(*plStack_40 + 0x1c8))(plStack_40,*(undefined8 *)(*plStack_40 + 0x1d0));
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_StatusEffect__Dispose__);
    pLVar4 = self->ActiveStatusEffects;
    if (pLVar4 == (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0) goto LAB_07a8ac44;
    length = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < length) {
      in_x3 = (void *)0x0;
      Array__Clear((System_Array *)pLVar4->_items,0,length,(void *)0x0);
    }
    if (self->ActiveStatusEffectsByTypeSourceHash == (void *)0x0) goto LAB_07a8ac44;
    Dictionary_int__object___Clear
              (self->ActiveStatusEffectsByTypeSourceHash,_MI_Dictionary_int__StatusEffect__Clear__);
    CharacterController__RemovePersistentTintFromStatus(self,a1);
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a8ac44;
    a2 = (void *)0x0;
    GameManager__SetAllPlayersWeaponsActive(pVVar3,false,(void *)0x0);
    a1_00 = extraout_x1_00;
  }
  pVVar1 = GM_TypeInfo;
  self->_isPlayingDeathSequence = true;
  pVVar3 = pVVar1->statics->Core;
  if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a8ac44;
  if ((pVVar3->HasDiedToStageEndEvent == false) ||
     (bVar2 = SiloManager__get_HasSiloChoice((void *)0x0), a1_00 = extraout_x1_01, !bVar2)) {
LAB_07a8ab48:
    if (fadeToBlack) {
      CharacterController__FadeGameplayToBlack(self,a1_00);
      CharacterController__MuteAudio(self_00,a1_01);
      if (self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a8ac44;
      self->_gameManager->ShowMiniBossHpBars = false;
    }
    else {
      if (self->_isBolt == false) {
        bVar2 = false;
        goto LAB_07a8ab98;
      }
      bVar2 = false;
LAB_07a8ab7c:
      CharacterController__PlayBoltAnimation1(self,false,bVar2,in_x3);
    }
  }
  else {
    if (cRam000000000864742d == '\0') {
      init_metadata(&SiloManager_TypeInfo);
      cRam000000000864742d = '\x01';
      a1_00 = extraout_x1_02;
    }
    if (SiloManager_TypeInfo->statics->CurrentSilo != 1) goto LAB_07a8ab48;
    if (self->_isBolt != false) {
      bVar2 = true;
      goto LAB_07a8ab7c;
    }
    bVar2 = true;
LAB_07a8ab98:
    CharacterController__PlayDeathAnimation(self,bVar2,a2);
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = pVVar3->_characters,
     self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_68,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_CharacterController__Dispose__);
        self->_hasPlayedDeathSequence = true;
        return;
      }
      if (lStack_58 == 0) break;
      if (*(VampireSurvivors_UI_Player_CharacterBarsManager **)(lStack_58 + 0x2c0) ==
          (VampireSurvivors_UI_Player_CharacterBarsManager *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      CharacterBarsManager__ToggleVisible
                (*(VampireSurvivors_UI_Player_CharacterBarsManager **)(lStack_58 + 0x2c0),false,
                 (void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_07a8ac44:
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


//@@ 07a804f8 VampireSurvivors.Objects.Characters.CharacterController$$ScaleBlackBgToScreenSize

void CharacterController__ScaleBlackBgToScreenSize
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  int iVar1;
  int iVar2;
  UnityEngine_Camera *self_00;
  UnityEngine_Sprite *self_01;
  UnityEngine_Transform *self_02;
  float fVar3;
  UnityEngine_Vector3 value;
  UnityEngine_Bounds UStack_58;
  
  self_00 = Camera__get_main((void *)0x0);
  if (self_00 != (UnityEngine_Camera *)0x0) {
    fVar3 = Camera__get_orthographicSize(self_00,(void *)0x0);
    iVar1 = Screen__get_height((void *)0x0);
    iVar2 = Screen__get_width((void *)0x0);
    if (self->_screenFillRenderer != (UnityEngine_SpriteRenderer *)0x0) {
      self_01 = SpriteRenderer__get_sprite(self->_screenFillRenderer,(void *)0x0);
      if ((self->_screenFillRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
         (self_02 = Component__get_transform
                              ((UnityEngine_Component *)self->_screenFillRenderer,(void *)0x0),
         self_01 != (UnityEngine_Sprite *)0x0)) {
        Sprite__get_bounds(&UStack_58,self_01,(void *)0x0);
        Sprite__get_bounds(&UStack_58,self_01,(void *)0x0);
        if (self_02 != (UnityEngine_Transform *)0x0) {
          fVar3 = (fVar3 + fVar3) * 1.1;
          value.y = fVar3 / (UStack_58.m_Extents.y + UStack_58.m_Extents.y);
          value.x = ((fVar3 / (float)iVar1) * (float)iVar2 * 1.1) /
                    (UStack_58.m_Extents.x + UStack_58.m_Extents.x);
          value.z = 1.0;
          Transform__set_localScale(self_02,value,(void *)0x0);
          iVar1 = Screen__get_width((void *)0x0);
          self->cachedScreenWidth = (float)iVar1;
          iVar1 = Screen__get_height((void *)0x0);
          self->cachedScreenHeight = (float)iVar1;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8b148 VampireSurvivors.Objects.Characters.CharacterController$$PlayDeathAnimation

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__PlayDeathAnimation
               (VampireSurvivors_Objects_Characters_CharacterController *self,
               bool scheduleDeathConsequences,void *a2)

{
  System_String *pSVar1;
  bool bVar2;
  System_Action *pSVar3;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  undefined8 *puVar5;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar6;
  VampireSurvivors_Graphics_FrameAnimationData *pVStack_48;
  
  if ((bRam00000000086515aa & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__PlayDeathAnimation_b__666_0__);
    init_metadata(&MI__PlayDeathAnimation_b__666_1__);
    init_metadata(&MI__PlayDeathAnimation_b__666_2__);
    init_metadata(&STR__die_);
    bRam00000000086515aa = 1;
  }
  pSVar1 = _STR__die_;
  pVVar6 = self->_spriteAnimation;
  if (scheduleDeathConsequences) {
    if (pVVar6 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07a8b3dc;
    if (cRam000000000864768b == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam000000000864768b = '\x01';
    }
    pVStack_48 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (pVVar6->_animations == (void *)0x0) goto LAB_07a8b3dc;
    bVar2 = Dictionary_object__object___TryGetValue
                      (pVVar6->_animations,pSVar1,&pVStack_48,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_48 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0) goto LAB_07a8b3dc;
      FrameAnimationData__ClearCallbacks(pVStack_48,(void *)0x0);
    }
    pVVar6 = self->_spriteAnimation;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    puVar5 = (undefined8 *)&MI__PlayDeathAnimation_b__666_0__;
  }
  else {
    if (pVVar6 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07a8b3dc;
    if (cRam000000000864768b == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam000000000864768b = '\x01';
    }
    pVStack_48 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (pVVar6->_animations == (void *)0x0) goto LAB_07a8b3dc;
    bVar2 = Dictionary_object__object___TryGetValue
                      (pVVar6->_animations,pSVar1,&pVStack_48,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_48 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0) goto LAB_07a8b3dc;
      FrameAnimationData__ClearCallbacks(pVStack_48,(void *)0x0);
    }
    pVVar6 = self->_spriteAnimation;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    puVar5 = (undefined8 *)&MI__PlayDeathAnimation_b__666_1__;
  }
  Action___ctor(pSVar3,self,(int)*puVar5,(void *)0x0);
  pSVar1 = _STR__die_;
  if (pVVar6 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    if (cRam0000000008647432 == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam0000000008647432 = '\x01';
    }
    pVStack_48 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (pVVar6->_animations != (void *)0x0) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (pVVar6->_animations,pSVar1,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_48 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0) goto LAB_07a8b3dc;
        FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar3,(void *)0x0);
      }
      if (self->_blinkTimeoutTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(self->_blinkTimeoutTimer,(void *)0x0);
      }
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI__PlayDeathAnimation_b__666_2__,(void *)0x0);
      pVVar4 = TimerHelper__RegisterMillis
                         (150.0,pSVar3,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_blinkTimeoutTimer = pVVar4;
      write_barrier(&self->_blinkTimeoutTimer,pVVar4);
      if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
        BaseSpriteAnimation__set_IsPaused
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,false,
                   (void *)0x0);
        if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
          BaseSpriteAnimation__SetAnimation
                    ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,
                     _STR__die_,(void *)0x0);
          self->_currentAnimation = 0x50;
          return;
        }
      }
    }
  }
LAB_07a8b3dc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8ad6c VampireSurvivors.Objects.Characters.CharacterController$$PlayBoltAnimation1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__PlayBoltAnimation1
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool fadeToBlack,
               bool scheduleDeathConsequences,void *a3)

{
  Unity_Mathematics_float2 v;
  System_String *pSVar1;
  bool bVar2;
  void *pvVar3;
  System_Action *pSVar4;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Sprite *self_00;
  void *self_01;
  ArcadeTransform *pAVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  UnityEngine_Rect UVar12;
  VampireSurvivors_Graphics_FrameAnimationData *pVStack_58;
  
  if ((bRam00000000086515ab & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&MI___c__DisplayClass667_0__PlayBoltAnimation1_b__0__);
    init_metadata(&MI___c__DisplayClass667_0__PlayBoltAnimation1_b__1__);
    init_metadata(&__c__DisplayClass667_0_TypeInfo);
    init_metadata(&STR__idle_);
    bRam00000000086515ab = 1;
  }
  pvVar3 = (void *)object_new(___c__DisplayClass667_0_TypeInfo);
  __c__DisplayClass667_0___ctor(pvVar3,(void *)0x0);
  if (pvVar3 == (void *)0x0) goto LAB_07a8b144;
  *(undefined8 *)((long)pvVar3 + 0x10) = self;
  write_barrier((undefined8 *)((long)pvVar3 + 0x10),self);
  *(bool *)((long)pvVar3 + 0x18) = fadeToBlack;
  *(bool *)((long)pvVar3 + 0x19) = scheduleDeathConsequences;
  if (((-1 < self->_PlayerIndex) ||
      (self->_deficiencyControl == (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)) ||
     (self->_deficiencyControl->FollowerType != 1)) {
    if (self->_blinkTimeoutTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_blinkTimeoutTimer,(void *)0x0);
    }
    pSVar4 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar4,pvVar3,(int)_MI___c__DisplayClass667_0__PlayBoltAnimation1_b__0__,
                  (void *)0x0);
    a3 = (void *)0x0;
    pVVar5 = TimerHelper__RegisterMillis
                       (150.0,pSVar4,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_blinkTimeoutTimer = pVVar5;
    write_barrier(&self->_blinkTimeoutTimer,pVVar5);
    if (self->_skipDeathSequence == false) {
      pUVar8 = self->_sparksRenderer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UVar10 = Transform__get_position(pUVar6,(void *)0x0);
          UVar11 = float2__op_Implicit(UVar10._0_8_,(void *)0x0);
          if (self->body != (BaseBody *)0x0) {
            pAVar7 = self->body->_transform;
            if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_07a8b144;
            *(float *)(pAVar7 + 0x48) = UVar11.x;
            *(float *)(pAVar7 + 0x4c) = UVar11.y;
          }
          if ((self->_CharacterRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
             (self_00 = SpriteRenderer__get_sprite(self->_CharacterRenderer,(void *)0x0),
             self_00 != (UnityEngine_Sprite *)0x0)) {
            UVar12 = Sprite__get_textureRect(self_00,(void *)0x0);
            if (self->_sparksRenderer != (UnityEngine_SpriteRenderer *)0x0) {
              pUVar6 = Component__get_transform
                                 ((UnityEngine_Component *)self->_sparksRenderer,(void *)0x0);
              v.y = UVar11.y + UVar12.m_Height * 0.01 * 0.5;
              v.x = UVar11.x;
              UVar10 = VectorUtils__ToVector3(v,(void *)0x0);
              if (pUVar6 != (UnityEngine_Transform *)0x0) {
                Transform__set_position(pUVar6,UVar10,(void *)0x0);
                if (*(char *)((long)pvVar3 + 0x18) != '\0') {
                  pUVar8 = self->_sparksRenderer;
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  RenderingExtensions__SetDepth(pUVar8,0x7c1a,(void *)0x0);
                }
                if (self->_sparksRenderer != (UnityEngine_SpriteRenderer *)0x0) {
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)self->_sparksRenderer,true,(void *)0x0);
                  pSVar1 = _STR__idle_;
                  pVVar9 = self->_sparksAnim;
                  if (pVVar9 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    if (cRam000000000864768b == '\0') {
                      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                      cRam000000000864768b = '\x01';
                    }
                    self_01 = pVVar9->_animations;
                    pVStack_58 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
                    if (self_01 != (void *)0x0) {
                      bVar2 = Dictionary_object__object___TryGetValue
                                        (self_01,pSVar1,&pVStack_58,
                                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                      if (bVar2) {
                        if (pVStack_58 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0)
                        goto LAB_07a8b144;
                        FrameAnimationData__ClearCallbacks(pVStack_58,(void *)0x0);
                      }
                      pVVar9 = self->_sparksAnim;
                      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(pSVar4,pvVar3,
                                    (int)_MI___c__DisplayClass667_0__PlayBoltAnimation1_b__1__,
                                    (void *)0x0);
                      pSVar1 = _STR__idle_;
                      if (pVVar9 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                        if (cRam0000000008647432 == '\0') {
                          init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                          cRam0000000008647432 = '\x01';
                        }
                        pvVar3 = pVVar9->_animations;
                        pVStack_58 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
                        if (pvVar3 != (void *)0x0) {
                          bVar2 = Dictionary_object__object___TryGetValue
                                            (pvVar3,pSVar1,&pVStack_58,
                                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__
                                            );
                          if (bVar2) {
                            if (pVStack_58 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0)
                            goto LAB_07a8b144;
                            FrameAnimationData__AddCompletionCallback(pVStack_58,pSVar4,(void *)0x0)
                            ;
                          }
                          if (self->_sparksAnim != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)
                          {
                            BaseSpriteAnimation__SetAnimation
                                      ((VampireSurvivors_Graphics_BaseSpriteAnimation *)
                                       self->_sparksAnim,_STR__idle_,(void *)0x0);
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
LAB_07a8b144:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
    }
    fadeToBlack = *(bool *)((long)pvVar3 + 0x18);
    scheduleDeathConsequences = *(bool *)((long)pvVar3 + 0x19);
  }
  CharacterController__PlayBoltAnimation2(self,fadeToBlack,scheduleDeathConsequences,a3);
  return;
}


//@@ 07a8c070 VampireSurvivors.Objects.Characters.CharacterController$$PlayBoltAnimation2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__PlayBoltAnimation2
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool fadeToBlack,
               bool scheduleDeathConsequences,void *a3)

{
  UnityEngine_Color tintColor;
  undefined8 uVar1;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  System_String *pSVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Camera *camera;
  UnityEngine_Transform *pUVar7;
  System_Action *self_00;
  System_Delegate *pSVar8;
  long lVar9;
  DG_Tweening_Tween *pDVar10;
  System_String *spriteName;
  void *pvVar11;
  ArcadeTransform *pAVar12;
  ulong uVar13;
  void **ppvVar14;
  UnityEngine_MaterialPropertyBlock *propBlock;
  UnityEngine_SpriteRenderer *pUVar15;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar16;
  undefined8 uVar17;
  VampireSurvivors_Data_Characters_CharacterData *pVVar18;
  float fVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Vector3 value;
  Unity_Mathematics_float2 UVar21;
  Unity_Mathematics_float2 UVar22;
  Unity_Mathematics_float2 UVar23;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Color UStack_80;
  
  if ((bRam00000000086515ac & 1) == 0) {
    init_metadata(&Action_string__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&MI_UpdateBoltSize__);
    init_metadata(&MI_Nullable_SfxType__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_SfxType__get_HasValue__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI___c__DisplayClass668_0__PlayBoltAnimation2_b__0__);
    init_metadata(&__c__DisplayClass668_0_TypeInfo);
    init_metadata(&STR__idle_);
    bRam00000000086515ac = 1;
  }
  UStack_80.r = 0.0;
  UStack_80.g = 0.0;
  UStack_80.b = 0.0;
  UStack_80.a = 0.0;
  pvVar6 = (void *)object_new(___c__DisplayClass668_0_TypeInfo);
  __c__DisplayClass668_0___ctor(pvVar6,(void *)0x0);
  if (pvVar6 == (void *)0x0) goto LAB_07a8c7cc;
  *(undefined8 *)((long)pvVar6 + 0x10) = self;
  write_barrier((undefined8 *)((long)pvVar6 + 0x10),self);
  *(bool *)((long)pvVar6 + 0x18) = scheduleDeathConsequences;
  if (self->_skipDeathSequence != false) {
    if (scheduleDeathConsequences) {
      (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
    }
                    /* WARNING: Could not recover jumptable at 0x07a8c1f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
    return;
  }
  pUVar15 = self->_boltRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar4 = Object__op_Inequality((UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    camera = Camera__get_main((void *)0x0);
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(CameraExtensions_TypeInfo);
    }
    CameraExtensions__OrthographicBounds(&UStack_98,camera,(void *)0x0);
    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_07a8c7cc;
    UVar20 = Transform__get_position(pUVar7,(void *)0x0);
    UVar21 = float2__op_Implicit(UVar20._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar12 = self->body->_transform;
      if (pAVar12 == (ArcadeTransform *)0x0) goto LAB_07a8c7cc;
      *(float *)(pAVar12 + 0x48) = UVar21.x;
      *(float *)(pAVar12 + 0x4c) = UVar21.y;
    }
    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_07a8c7cc;
    UVar20 = Transform__get_position(pUVar7,(void *)0x0);
    UVar22 = float2__op_Implicit(UVar20._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar12 = self->body->_transform;
      if (pAVar12 == (ArcadeTransform *)0x0) goto LAB_07a8c7cc;
      *(float *)(pAVar12 + 0x48) = UVar22.x;
      *(float *)(pAVar12 + 0x4c) = UVar22.y;
    }
    pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_07a8c7cc;
    UVar20 = Transform__get_position(pUVar7,(void *)0x0);
    UVar23 = float2__op_Implicit(UVar20._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar12 = self->body->_transform;
      if (pAVar12 == (ArcadeTransform *)0x0) goto LAB_07a8c7cc;
      *(float *)(pAVar12 + 0x48) = UVar23.x;
      *(float *)(pAVar12 + 0x4c) = UVar23.y;
    }
    fVar19 = (UStack_98.m_Extents.y + UStack_98.m_Extents.y) * 0.6 + UVar22.y;
    self->_boltHeight = fVar19 - UVar23.y;
    if ((self->_boltRenderer == (UnityEngine_SpriteRenderer *)0x0) ||
       (pUVar7 = Component__get_transform((UnityEngine_Component *)self->_boltRenderer,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_07a8c7cc;
    UVar20.y = fVar19;
    UVar20.x = UVar21.x;
    UVar20.z = 0.0;
    Transform__set_position(pUVar7,UVar20,(void *)0x0);
    if ((self->_boltRenderer == (UnityEngine_SpriteRenderer *)0x0) ||
       (pUVar7 = Component__get_transform((UnityEngine_Component *)self->_boltRenderer,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_07a8c7cc;
    UVar20 = Transform__get_localPosition(pUVar7,(void *)0x0);
    value.z = UVar20.z;
    value.x = UVar20.x;
    if ((self->_boltRenderer == (UnityEngine_SpriteRenderer *)0x0) ||
       (pUVar7 = Component__get_transform((UnityEngine_Component *)self->_boltRenderer,(void *)0x0),
       pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_07a8c7cc;
    value.y = UVar20.y * 0.5;
    Transform__set_localPosition(pUVar7,value,(void *)0x0);
    pUVar15 = self->_boltRenderer;
    if (fadeToBlack) {
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      iVar5 = 0x7c18;
    }
    else {
      iVar5 = ArcadeSprite__get_depth((ArcadeSprite *)self,(void *)0x0);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init(RenderingExtensions_TypeInfo);
      }
      iVar5 = iVar5 + -1;
    }
    RenderingExtensions__SetDepth(pUVar15,iVar5,(void *)0x0);
    if (self->_boltRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8c7cc;
    pvVar11 = (void *)0x0;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_boltRenderer,true,(void *)0x0);
    CharacterController__UpdateBoltSize(self,spriteName,pvVar11);
    pSVar3 = _STR__idle_;
    pVVar16 = self->_boltAnim;
    if (pVVar16 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07a8c7cc;
    if (cRam000000000864768b == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam000000000864768b = '\x01';
    }
    pvVar11 = pVVar16->_animations;
    UStack_98.m_Center._0_8_ = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (pvVar11 == (void *)0x0) goto LAB_07a8c7cc;
    bVar4 = Dictionary_object__object___TryGetValue
                      (pvVar11,pSVar3,&UStack_98,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar4) {
      if ((VampireSurvivors_Graphics_FrameAnimationData *)UStack_98.m_Center._0_8_ ==
          (VampireSurvivors_Graphics_FrameAnimationData *)0x0) goto LAB_07a8c7cc;
      FrameAnimationData__ClearCallbacks
                ((VampireSurvivors_Graphics_FrameAnimationData *)UStack_98.m_Center._0_8_,
                 (void *)0x0);
    }
    pVVar16 = self->_boltAnim;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,pvVar6,(int)_MI___c__DisplayClass668_0__PlayBoltAnimation2_b__0__,
                  (void *)0x0);
    pSVar3 = _STR__idle_;
    if (pVVar16 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07a8c7cc;
    if (cRam0000000008647432 == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam0000000008647432 = '\x01';
    }
    pvVar6 = pVVar16->_animations;
    UStack_98.m_Center._0_8_ = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (pvVar6 == (void *)0x0) goto LAB_07a8c7cc;
    bVar4 = Dictionary_object__object___TryGetValue
                      (pvVar6,pSVar3,&UStack_98,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar4) {
      if ((VampireSurvivors_Graphics_FrameAnimationData *)UStack_98.m_Center._0_8_ ==
          (VampireSurvivors_Graphics_FrameAnimationData *)0x0) goto LAB_07a8c7cc;
      FrameAnimationData__AddCompletionCallback
                ((VampireSurvivors_Graphics_FrameAnimationData *)UStack_98.m_Center._0_8_,self_00,
                 (void *)0x0);
    }
    pVVar16 = self->_boltAnim;
    pSVar8 = (System_Delegate *)object_new(_Action_string__TypeInfo);
    Action_object____ctor(pSVar8,self,(int)_MI_UpdateBoltSize__,(void *)0x0);
    if (pVVar16 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07a8c7cc;
    if (cRam000000000864e916 == '\0') {
      init_metadata(&Action_string__TypeInfo);
      cRam000000000864e916 = '\x01';
    }
    ppvVar14 = &pVVar16->_onUpdate;
    pSVar8 = Delegate__Combine(*ppvVar14,pSVar8,(void *)0x0);
    uVar17 = _Action_string__TypeInfo;
    if (pSVar8 == (System_Delegate *)0x0) {
      lVar9 = 0;
      *ppvVar14 = (void *)0x0;
    }
    else {
      pvVar6 = (void *)func_0x03688228(pSVar8,_Action_string__TypeInfo);
      uVar1 = _Action_string__TypeInfo;
      if (pvVar6 == (void *)0x0) {
LAB_07a8c5b0:
                    /* WARNING: Subroutine does not return */
        throw_cast(pSVar8,uVar17);
      }
      *ppvVar14 = pvVar6;
      lVar9 = func_0x03688228(pSVar8,uVar1);
      uVar17 = uVar1;
      if (lVar9 == 0) goto LAB_07a8c5b0;
    }
    write_barrier(ppvVar14,lVar9);
    if (self->_boltAnim == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) goto LAB_07a8c7cc;
    BaseSpriteAnimation__SetAnimation
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_boltAnim,_STR__idle_,
               (void *)0x0);
  }
  pVVar18 = self->_currentSkinData;
  pUVar15 = self->_customDamageOverlayRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar4 = Object__op_Inequality((UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  lVar9 = 0x270;
  if (!bVar4) {
    lVar9 = 0x68;
  }
  if ((pVVar18 != (VampireSurvivors_Data_Characters_CharacterData *)0x0) &&
     (pVVar18->deathAnim != (VampireSurvivors_Data_Characters_DeathAnim *)0x0)) {
    pUVar15 = *(UnityEngine_SpriteRenderer **)((long)&self->klass + lVar9);
    bVar4 = ColorUtility__TryParseHtmlString
                      (*(System_String **)(pVVar18->deathAnim + 0x40),&UStack_80,(void *)0x0);
    if (bVar4) {
      if (pUVar15 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a8c7cc;
      Renderer__GetPropertyBlock((UnityEngine_Renderer *)pUVar15,self->_propBlock,(void *)0x0);
      tintColor.b = UStack_80.b;
      tintColor.a = UStack_80.a;
      tintColor.r = UStack_80.r;
      tintColor.g = UStack_80.g;
      propBlock = self->_propBlock;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetTintFillColor(propBlock,tintColor,(void *)0x0);
      RenderingExtensions__SetTintFillEnabled(self->_propBlock,true,(void *)0x0);
      Renderer__SetPropertyBlock((UnityEngine_Renderer *)pUVar15,self->_propBlock,(void *)0x0);
    }
    pvVar6 = DOTweenModuleSprite__DOFade(pUVar15,0.0,0.1,(void *)0x0);
    pDVar10 = TweenSettingsExtensions__SetEase_object_
                        (pvVar6,6,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    pDVar10 = TweenExtensions__SetGameId(pDVar10,(void *)0x0);
    self->_boltFadeCharacterTween = pDVar10;
    write_barrier(&self->_boltFadeCharacterTween,pDVar10);
    if (self->_spriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,false,(void *)0x0);
      if (pVVar18->deathAnim != (VampireSurvivors_Data_Characters_DeathAnim *)0x0) {
        uVar13 = *(ulong *)(pVVar18->deathAnim + 0x4c);
        iVar5 = 0x1c2c;
        if ((uVar13 & 0xff) != 0) {
          iVar5 = (int)(uVar13 >> 0x20);
        }
        pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar6,(void *)0x0);
        UStack_98.m_Center._0_8_ = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
        Nullable_float____ctor((Nullable_float)&UStack_98,1.0,_MI_Nullable_float___ctor__);
        pVVar2 = SoundManager_TypeInfo;
        if (pvVar6 != (void *)0x0) {
          *(undefined8 *)((long)pvVar6 + 0x14) = UStack_98.m_Center._0_8_;
          if (*(int *)&pVVar2->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__PlaySound
                    (iVar5,pvVar6,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                     (void *)0x0);
          return;
        }
      }
    }
  }
LAB_07a8c7cc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a7fdd8 VampireSurvivors.Objects.Characters.CharacterController$$TrySkipDeathSequenceInput

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__TrySkipDeathSequenceInput
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  bool bVar1;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  VampireSurvivors_Graphics_FrameAnimationData *self_01;
  void *extraout_x1;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar3;
  
  if ((bRam00000000086515ae & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__TrySkipDeathSequenceInput_b__671_0__);
    init_metadata(&Object_TypeInfo);
    bRam00000000086515ae = 1;
    a1 = extraout_x1;
  }
  if ((self->IsInWSFinalStage != false) && (self->_showFullDeathInFinalStage != false)) {
    return;
  }
  if (self->_isPlayingDeathSequence == false) {
    return;
  }
  if (self->_skipDeathSequence != false) {
    return;
  }
  if (self->_deathSequenceSkipDelayElapsed == false) {
    if (self->_deathSequenceSkipDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      return;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)_MI__TrySkipDeathSequenceInput_b__671_0__,(void *)0x0);
    pVVar2 = TimerHelper__RegisterMillisUI
                       (500.0,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_deathSequenceSkipDelayTimer = pVVar2;
    write_barrier(&self->_deathSequenceSkipDelayTimer,pVVar2);
    if (self->_deathSequenceSkipDelayElapsed == false) {
      return;
    }
  }
  if ((Rewired_Player *)self->_player == (Rewired_Player *)0x0) goto LAB_07a7ffe8;
  bVar1 = Player__GetAnyButtonDown((Rewired_Player *)self->_player,(void *)0x0);
  if (!bVar1) {
    return;
  }
  self->_skipDeathSequence = true;
  if (self->_deathSequence != (DG_Tweening_Sequence *)0x0) {
    TweenExtensions__CompleteIfAlive((DG_Tweening_Tween *)self->_deathSequence,(void *)0x0);
    self->_deathSequence = (DG_Tweening_Sequence *)0x0;
    write_barrier(&self->_deathSequence,0);
  }
  if (self->_currentAnimation == 0x50) {
    if (self->_CharacterRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a7ffe8;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_CharacterRenderer,false,(void *)0x0);
    pVVar3 = self->_spriteAnimation;
  }
  else {
    pVVar3 = self->_boltAnim;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (self->_boltRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a7ffe8;
      Renderer__set_enabled((UnityEngine_Renderer *)self->_boltRenderer,false,(void *)0x0);
      if ((self->_boltAnim == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) ||
         (self_01 = self->_boltAnim->_currentAnimation,
         self_01 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0)) goto LAB_07a7ffe8;
      FrameAnimationData__CompleteAnimation(self_01,(void *)0x0);
    }
    pVVar3 = self->_sparksAnim;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (self->_sparksRenderer == (UnityEngine_SpriteRenderer *)0x0) goto LAB_07a7ffe8;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_sparksRenderer,false,(void *)0x0);
    pVVar3 = self->_sparksAnim;
  }
  if ((pVVar3 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) &&
     (pVVar3->_currentAnimation != (VampireSurvivors_Graphics_FrameAnimationData *)0x0)) {
    FrameAnimationData__CompleteAnimation(pVVar3->_currentAnimation,(void *)0x0);
    return;
  }
LAB_07a7ffe8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a90f70 VampireSurvivors.Objects.Characters.CharacterController$$<FadeGameplayToBlack>b__664_0

void CharacterController___FadeGameplayToBlack_b__664_0
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
                    /* WARNING: Could not recover jumptable at 0x07a90f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  return;
}


//@@ 07a90f80 VampireSurvivors.Objects.Characters.CharacterController$$<FadeGameplayToBlack>b__664_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController___FadeGameplayToBlack_b__664_1
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  int sfxType;
  void *self_00;
  void *in_x2;
  void *in_x3;
  undefined8 uStack_18;
  
  if ((bRam00000000086515cf & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam00000000086515cf = 1;
  }
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  if (self->_skipDeathSequence != false) {
                    /* WARNING: Could not recover jumptable at 0x07a90ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
    return;
  }
  if (self->_isBolt == false) {
    CharacterController__PlayDeathAnimation(self,true,in_x2);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,(void *)0x0);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == (void *)0x0) goto LAB_07a9111c;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    sfxType = 0x1c2c;
  }
  else {
    CharacterController__PlayBoltAnimation1(self,true,true,in_x3);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,(void *)0x0);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 == (void *)0x0) {
LAB_07a9111c:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    sfxType = 0x1c2f;
  }
  SoundManager__PlaySound
            (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
  return;
}


//@@ 07a91120 VampireSurvivors.Objects.Characters.CharacterController$$<PlayDeathAnimation>b__666_0

void CharacterController___PlayDeathAnimation_b__666_0
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  if (self->_CharacterRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_CharacterRenderer,false,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x07a91150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_ScheduleDeathConsequences)(self,self->klass->mi_ScheduleDeathConsequences);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a91158 VampireSurvivors.Objects.Characters.CharacterController$$<PlayDeathAnimation>b__666_1

void CharacterController___PlayDeathAnimation_b__666_1
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  if (self->_CharacterRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_CharacterRenderer,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a91174 VampireSurvivors.Objects.Characters.CharacterController$$<PlayDeathAnimation>b__666_2

void CharacterController___PlayDeathAnimation_b__666_2
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  (*self->klass->vt_RestoreTint)(self,self->klass->mi_RestoreTint);
  if (self->_damageVfx != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Stop(self->_damageVfx,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a91768 VampireSurvivors.Objects.Characters.CharacterController$$<TrySkipDeathSequenceInput>b__671_0

void CharacterController___TrySkipDeathSequenceInput_b__671_0
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  self->_deathSequenceSkipDelayElapsed = true;
  return;
}


//@@ 07204570 Wilson.Objects.Skills.SynapseEmitSkill$$Initialise

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SynapseEmitSkill__Initialise(Wilson_Objects_Skills_SynapseEmitSkill *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_Skills_SynapseEmitSkill_c *pWVar4;
  List_Wilson_Objects_Skills_SynapseEmitSkill *self_00;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  void *extraout_x1;
  void *a1_00;
  Array_Wilson_Objects_Skills_SynapseEmitSkill *pAVar6;
  Wilson_Objects_SynapseEmitVfx **ppWVar7;
  Wilson_Objects_SynapseEmitVfx *pWVar8;
  
  if ((bRam000000000864ca96 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_SynapseEmitSkill__Add__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_EmitterSlotUpdate__);
    init_metadata(&SynapseEmitSkill_TypeInfo);
    bRam000000000864ca96 = 1;
    a1 = extraout_x1;
  }
  pWVar4 = SynapseEmitSkill_TypeInfo;
  self->isInitialised = true;
  if (*(int *)&pWVar4->field_0xe4 == 0) {
    rt_class_init(pWVar4,a1);
    pWVar4 = SynapseEmitSkill_TypeInfo;
  }
  lVar2 = _MI_List_SynapseEmitSkill__Add__;
  self_00 = pWVar4->statics->_activeEmitters;
  if (self_00 != (List_Wilson_Objects_Skills_SynapseEmitSkill *)0x0) {
    pAVar6 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar6 != (Array_Wilson_Objects_Skills_SynapseEmitSkill *)0x0) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar6->length) {
        self_00->_size = uVar1 + 1;
        pAVar6->items[(int)uVar1] = self;
        write_barrier(pAVar6->items + (int)uVar1,self);
      }
      else {
        List_object___AddWithResize
                  (self_00,self,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer ==
          (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,(void *)0x0,(int)_MI_EmitterSlotUpdate__,(void *)0x0);
        pVVar5 = TimerHelper__RegisterMillis
                           (50.0,self_01,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                            (void *)0x0);
        if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
          rt_class_init(SynapseEmitSkill_TypeInfo);
        }
        SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer = pVVar5;
        write_barrier(SynapseEmitSkill_TypeInfo->statics,pVVar5);
      }
      ppWVar7 = &self->_synapseEmitVfx;
      pWVar8 = *ppWVar7;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar3 = Object__op_Equality((UnityEngine_Object *)pWVar8,(UnityEngine_Object *)0x0,(void *)0x0
                                 );
      if (bVar3) {
        pWVar8 = SynapseEmitSkill__GetSynapseEmitVfx(self,a1_00);
        self->_synapseEmitVfx = pWVar8;
        write_barrier(ppWVar7,pWVar8);
      }
      pWVar8 = *ppWVar7;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)pWVar8,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      if (*ppWVar7 != (Wilson_Objects_SynapseEmitVfx *)0x0) {
        SynapseEmitVfx__Play(*ppWVar7,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


