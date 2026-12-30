//@@ 07af0fdc VampireSurvivors.Objects.Characters.EnemyController$$StartSelfDestruct
void EnemyController__StartSelfDestruct
               (EnemyController *self,void *a1)
{
  void *self_00;
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Sequence *pDVar2;
  DG_Tweening_Tween *pDVar3;
  DG_Tweening_TweenCallback *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar4;
  void *extraout_x1;
  undefined8 *puVar5;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  if ((bRam00000000086518a1 & 1) == 0) {
    bRam00000000086518a1 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass504_0_TypeInfo,a1);
  __c__DisplayClass504_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->_AlertSpriteRenderer != NULL) {
      pUVar1 = Component__get_transform
                         ((UnityEngine_Component *)self->_AlertSpriteRenderer,NULL);
      puVar5 = (undefined8 *)((long)self_00 + 0x18);
      *puVar5 = pUVar1;
      self->_isSelfDestructionTriggered = true;
      if (self->_AlertSpriteRenderer != NULL) {
        Renderer__set_forceRenderingOff
                  ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,self->_hideAlertSprite,
                   NULL);
        spriteRenderer = self->_AlertSpriteRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        if ((self->_currentEnemyData != NULL) &&
           ((UnityEngine_Transform *)*puVar5 != NULL)) {
          fVar6 = (float)self->_currentEnemyData->moreY * 0.01;
          uVar7 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
          fVar6 = fVar6 + fVar6;
          UVar8.x = (float)uVar7 * 1.754386 * fVar6;
          UVar8.z = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * 1.754386 * fVar6;
          UVar8.y = (float)((ulong)uVar7 >> 0x20) * 1.754386 * fVar6;
          Transform__set_localScale((UnityEngine_Transform *)*puVar5,UVar8,NULL);
          if (self->_enemyRendererTransform != NULL) {
            pUVar1 = (UnityEngine_Transform *)*puVar5;
            UVar8 = Transform__get_localPosition(self->_enemyRendererTransform,NULL);
            if (pUVar1 != NULL) {
              Transform__set_localPosition(pUVar1,UVar8,NULL);
              pDVar2 = self->_alertTween;
              if ((pDVar2 != NULL) && (pDVar2->active != false)) {
                TweenExtensions__Kill((DG_Tweening_Tween *)pDVar2,false,NULL);
              }
              if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
              }
              pDVar2 = DOTween__Sequence(NULL);
              self->_alertTween = pDVar2;
              pDVar2 = self->_alertTween;
              pDVar3 = DOTweenModuleSprite__DOFade(self->_AlertSpriteRenderer,0.0,0.2,NULL);
              TweenSettingsExtensions__Insert(pDVar2,0.0,pDVar3,NULL);
              if ((UnityEngine_Transform *)*puVar5 != NULL) {
                UVar8 = Transform__get_localScale((UnityEngine_Transform *)*puVar5,NULL);
                pDVar2 = self->_alertTween;
                pDVar3 = ShortcutExtensions__DOScale
                                   (*(UnityEngine_Transform **)((long)self_00 + 0x18),
                                    UVar8.x - self->_alertScaleTarget,0.2,NULL);
                TweenSettingsExtensions__Insert(pDVar2,0.0,pDVar3,NULL);
                TweenSettingsExtensions__SetLoops_object_
                          (self->_alertTween,-1,1,_MI_SetLoops_Sequence___);
                pDVar2 = self->_alertTween;
                self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (self_01,self_00,(int)_MI___c__DisplayClass504_0__StartSelfDestruct_b__0__
                           ,NULL);
                TweenSettingsExtensions__OnStepComplete_object_
                          (pDVar2,self_01,_MI_OnStepComplete_Sequence___);
                pDVar2 = self->_alertTween;
                if (pDVar2 != NULL) {
                  pDVar2->timeScale = 1.0;
                  TweenExtensions__SetGameId(pDVar2,NULL);
                  fVar6 = self->SelfDestTimeMs;
                  self_02 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_02,self,(int)self->klass->mi_OnSelfDestruct,NULL);
                  pVVar4 = TimerHelper__RegisterMillis
                                     (fVar6,self_02,NULL,false,false,
                                      NULL,0,NULL);
                  self->_selfDestructTimer = pVVar4;
                  if (self->alertSpriteAnimation != NULL
                     ) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)
                               self->alertSpriteAnimation,_STR__Alert_,NULL);
                    return;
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
  throw_null();
}
//@@ 07af4a60 VampireSurvivors.Objects.Characters.EnemyController$$OnSelfDestruct
void EnemyController__OnSelfDestruct
               (EnemyController *self,void *a1)
{
  if (self->IsDead != false) {
    return;
  }
  EnemyController__Explode(self,a1);
  (*self->klass->vt_Disappear)(self,self->klass->mi_Disappear);
  return;
}
//@@ 07af4a90 VampireSurvivors.Objects.Characters.EnemyController$$Explode
void EnemyController__Explode(EnemyController *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Sprite *self_00;
  GameManager *pVVar3;
  EnemyData *pVVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector2 spawnPos_00;
  UnityEngine_Vector2 spawnPos_01;
  UnityEngine_Vector2 spawnPos_02;
  UnityEngine_Vector2 spawnPos_03;
  UnityEngine_Rect UVar7;
  if (self->_AlertSpriteRenderer == NULL) goto LAB_07af4d58;
  Renderer__set_forceRenderingOff
            ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
  if (self->_alertTween != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->_alertTween,false,NULL);
    self->_alertTween = NULL;
  }
  if (self->_cachedTransform == NULL) goto LAB_07af4d58;
  UVar6 = Transform__get_position(self->_cachedTransform,NULL);
  spawnPos.x = UVar6.x;
  if ((self->_EnemyRenderer == NULL) ||
     (self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL),
     self_00 == NULL)) goto LAB_07af4d58;
  UVar7 = Sprite__get_rect(self_00,NULL);
  bVar2 = SiloManager__get_HasSiloChoice(NULL);
  if (!bVar2) {
    if (self->_cachedTransform != NULL) {
      pVVar3 = self->_gameManager;
      UVar6 = Transform__get_position(self->_cachedTransform,NULL);
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (pVVar3 != NULL)) {
        GameManager__MakeExplosion(pVVar3,UVar6._0_8_,pVVar4->moreX,pVVar4->moreY,NULL);
        goto LAB_07af4d24;
      }
    }
    goto LAB_07af4d58;
  }
  iVar1 = self->_explosionVFXType;
  fVar5 = UVar6.y + UVar7.m_Height * 0.5 * 0.01;
  if (iVar1 < 0x1395) {
    if (iVar1 == 5000) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (self->_gameManager != NULL)) {
        spawnPos_02.y = fVar5;
        spawnPos_02.x = spawnPos.x;
        GameManager__Make40KExplosion
                  (self->_gameManager,spawnPos_02,(float)pVVar4->moreX,(float)pVVar4->moreY,
                   self->_explosionSFXType,NULL);
        goto LAB_07af4d24;
      }
      goto LAB_07af4d58;
    }
    if (iVar1 != 0x138c) goto LAB_07af4cbc;
    pVVar4 = self->_currentEnemyData;
    if (pVVar4 == NULL) goto LAB_07af4d58;
    pVVar3 = self->_gameManager;
  }
  else {
    if (iVar1 == 0x1395) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 == NULL) ||
         (self->_gameManager == NULL)) goto LAB_07af4d58;
      spawnPos_00.y = fVar5;
      spawnPos_00.x = spawnPos.x;
      GameManager__Make40KDeathguardExplosionA
                (self->_gameManager,spawnPos_00,(float)pVVar4->moreX,(float)pVVar4->moreY,
                 self->_explosionSFXType,NULL);
      goto LAB_07af4d24;
    }
    if (iVar1 == 0x1396) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (self->_gameManager != NULL)) {
        spawnPos_01.y = fVar5;
        spawnPos_01.x = spawnPos.x;
        GameManager__Make40KDeathguardExplosionB
                  (self->_gameManager,spawnPos_01,(float)pVVar4->moreX,(float)pVVar4->moreY,
                   self->_explosionSFXType,NULL);
        goto LAB_07af4d24;
      }
      goto LAB_07af4d58;
    }
    if (iVar1 == 0x1397) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (self->_gameManager != NULL)) {
        spawnPos.y = fVar5;
        GameManager__Make40KDeathguardExplosionC
                  (self->_gameManager,spawnPos,(float)pVVar4->moreX,(float)pVVar4->moreY,
                   self->_explosionSFXType,NULL);
        goto LAB_07af4d24;
      }
      goto LAB_07af4d58;
    }
LAB_07af4cbc:
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
    }
    pVVar3 = self->_gameManager;
    pVVar4 = self->_currentEnemyData;
    if (pVVar4 == NULL) goto LAB_07af4d58;
  }
  if (pVVar3 != NULL) {
    spawnPos_03.y = fVar5;
    spawnPos_03.x = spawnPos.x;
    GameManager__Make40KEnemyExplosion
              (pVVar3,spawnPos_03,(float)pVVar4->moreX,(float)pVVar4->moreY,self->_explosionSFXType,
               NULL);
LAB_07af4d24:
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__StopSound(0x1db8,NULL);
    return;
  }
LAB_07af4d58:
  throw_null();
}
//@@ 07af4da4 VampireSurvivors.Objects.Characters.EnemyController$$SetupSelfDestruct
void EnemyController__SetupSelfDestruct
               (EnemyController *self,void *a1)
{
  int iVar1;
  UnityEngine_Sprite *value;
  UnityEngine_Material *pUVar2;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *self_00;
  float fVar3;
  UnityEngine_Color value_00;
  if ((bRam00000000086518b9 & 1) == 0) {
    bRam00000000086518b9 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_AlertSpriteRenderer;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  value = SpriteManager__GetSprite
                    (_STR__VFX_ExplosionRadius_B_1_,_STR__40K_Enemies_VFX_,true,NULL);
  if (self_00 != NULL) {
    SpriteRenderer__set_sprite(self_00,value,NULL);
    if (self->_AlertSpriteRenderer != NULL) {
      Renderer__set_forceRenderingOff
                ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
      if (self->_AlertSpriteRenderer != NULL) {
        pUVar2 = Renderer__get_material
                           ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,NULL);
        if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
        }
        if (pUVar2 != NULL) {
          Material__SetInt(pUVar2,EnemyController_TypeInfo->statics->ApplyTintFill,1,NULL);
          if ((self->_AlertSpriteRenderer != NULL) &&
             (pUVar2 = Renderer__get_material
                                 ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,NULL),
             pUVar2 != NULL)) {
            value_00.b = 0.0;
            value_00.a = 1.0;
            value_00.r = 1.0;
            value_00.g = 0.0;
            Material__SetColor(pUVar2,EnemyController_TypeInfo->statics->TintFillColor,value_00,
                               NULL);
            iVar1 = *(int *)&GameManager_TypeInfo->field_0xe4;
            self->_alertScaleTarget = 0.05;
            self->SelfDestTimeMs = self->selfDestructTimeMsOverride;
            if (iVar1 == 0) {
            }
            fVar3 = GameManager__get_EnemySpeed(NULL);
            self->DealsContactDamage = false;
            fVar3 = fVar3 * self->Speed * self->SelfDestTimeMs * 0.001;
            self->SelfDestDistance = fVar3 * fVar3;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
