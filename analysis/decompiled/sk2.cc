//@@ 071fdcd4 Wilson.Objects.Skills.BouncinSkill$$get_HasEmitters
bool BouncinSkill__get_HasEmitters(Skills_BouncinSkill *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864ca49 & 1) == 0) {
    auVar1 = init_metadata(&MI_HashSet_GetBouncinSkill__get_Count__);
    bRam000000000864ca49 = 1;
  }
  if (self->_emittersInRange != NULL) {
    return 0 < *(int *)((long)self->_emittersInRange + 0x20);
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 071fde1c Wilson.Objects.Skills.BouncinSkill$$Execute
void BouncinSkill__Execute(Skills_BouncinSkill *self,void *a1)
{
  return;
}
//@@ 071fde20 Wilson.Objects.Skills.BouncinSkill$$Initialise
void BouncinSkill__Initialise(Skills_BouncinSkill *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam000000000864ca4b & 1) == 0) {
    bRam000000000864ca4b = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  GetBouncinSkill__AddBouncinDependent(self,a1);
  self->hasStatus = false;
  self->isInitialised = true;
  return;
}
//@@ 071fdf10 Wilson.Objects.Skills.BouncinSkill$$Uninitialise
void BouncinSkill__Uninitialise(Skills_BouncinSkill *self,void *a1)
{
  Skills_GetBouncinSkill_c *pWVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  if ((bRam000000000864ca4c & 1) == 0) {
    bRam000000000864ca4c = 1;
    a1 = extraout_x1;
  }
  if (self->_emittersInRange != NULL) {
    HashSet_object___Clear(self->_emittersInRange,_MI_HashSet_GetBouncinSkill__Clear__);
    pWVar1 = GetBouncinSkill_TypeInfo;
    self->hasStatus = false;
    a1_00 = extraout_x1_00;
    if (*(int *)&pWVar1->field_0xe4 == 0) {
      a1_00 = extraout_x1_01;
    }
    GetBouncinSkill__RemoveBouncinDependent(self,a1_00);
    self->isInitialised = false;
    return;
  }
  throw_null(0,a1);
}
//@@ 071fe020 Wilson.Objects.Skills.BouncinSkill$$AddEmitter
void BouncinSkill__AddEmitter
               (Skills_BouncinSkill *self,
               Skills_GetBouncinSkill *emitter,void *a2)
{
  bool bVar1;
  void *a1;
  void *a1_00;
  EnemyController *x;
  x = self->ec;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self->ec != NULL) {
    bVar1 = EnemyController__IsUnitDead(self->ec,NULL);
    if (bVar1) {
      return;
    }
    bVar1 = BouncinSkill__get_HasEmitters(self,a1);
    if (!bVar1) {
      BouncinSkill__ApplyStatusEffect(self,a1_00);
    }
    if (self->_emittersInRange != NULL) {
      HashSet_object___Add(self->_emittersInRange,emitter,_MI_HashSet_GetBouncinSkill__Add__);
      return;
    }
  }
  throw_null();
}
//@@ 071fe1e4 Wilson.Objects.Skills.BouncinSkill$$RemoveEmitter
void BouncinSkill__RemoveEmitter
               (Skills_BouncinSkill *self,
               Skills_GetBouncinSkill *emitter,void *a2)
{
  bool bVar1;
  void *a1;
  void *a1_00;
  EnemyController *x;
  if (self->_emittersInRange != NULL) {
    bVar1 = HashSet_object___Remove
                      (self->_emittersInRange,emitter,_MI_HashSet_GetBouncinSkill__Remove__);
    if (bVar1) {
      x = self->ec;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar1) {
        if (self->ec == NULL)
        goto LAB_071fe2ac;
        bVar1 = EnemyController__IsUnitDead(self->ec,NULL);
        if ((!bVar1) && (bVar1 = BouncinSkill__get_HasEmitters(self,a1), !bVar1)) {
          BouncinSkill__RemoveStatusEffect(self,a1_00);
          return;
        }
      }
    }
    return;
  }
LAB_071fe2ac:
  throw_null();
}
//@@ 071fe0f4 Wilson.Objects.Skills.BouncinSkill$$ApplyStatusEffect
void BouncinSkill__ApplyStatusEffect(Skills_BouncinSkill *self,void *a1)
{
  void *extraout_x1;
  EnemyController *pVVar1;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  if ((bRam000000000864ca4f & 1) == 0) {
    bRam000000000864ca4f = 1;
    a1 = extraout_x1;
  }
  if (self->hasStatus == false) {
    pVVar1 = self->ec;
    self->hasStatus = true;
    if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    FrenziedStatusEffect__MakeData
              ((StatusEffectData *)auStack_40,0.0,0.2,0.2,0.2,
               NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_60._8_8_ = auStack_40._8_8_;
    auStack_60._0_8_ = auStack_40._0_8_;
    auStack_60._24_8_ = auStack_40._24_8_;
    auStack_60._16_8_ = auStack_40._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (pVVar1,self,(StatusEffectData *)auStack_60,NULL,
               false,NULL);
    pVVar1 = self->ec;
    if (pVVar1 == NULL) {
      throw_null();
    }
    pVVar1->KnockBack = pVVar1->KnockBack - self->knockbackAdded;
  }
  return;
}
//@@ 071fe2b0 Wilson.Objects.Skills.BouncinSkill$$RemoveStatusEffect
void BouncinSkill__RemoveStatusEffect(Skills_BouncinSkill *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  EnemyController *pVVar2;
  if ((bRam000000000864ca50 & 1) == 0) {
    bRam000000000864ca50 = 1;
    a1 = extraout_x1;
  }
  if (self->hasStatus != false) {
    pVVar2 = self->ec;
    self->hasStatus = false;
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = StatusEffectHelper__RemoveAllStatusEffectsOfType(pVVar2,3,self,NULL);
    pVVar2 = self->ec;
    if (pVVar2 == NULL) {
      throw_null(bVar1);
    }
    pVVar2->KnockBack = pVVar2->KnockBack + self->knockbackAdded;
  }
  return;
}
//@@ 071fe370 Wilson.Objects.Skills.ChargeSkill$$Initialise
void ChargeSkill__Initialise(Skills_ChargeSkill *self,void *a1)
{
  (*self->klass->vt_InitialiseTrail)(self,self->klass->mi_InitialiseTrail);
  self->isInitialised = true;
  return;
}
//@@ 071fe398 Wilson.Objects.Skills.ChargeSkill$$Execute
void ChargeSkill__Execute(Skills_ChargeSkill *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  DG_Tweening_Tween *pDVar3;
  void *pvVar4;
  void *pvVar5;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  void *a1_00;
  int iVar6;
  EnemyController *pVVar7;
  EnemyController *pVVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector2 UVar14;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  if ((bRam000000000864ca51 & 1) == 0) {
    bRam000000000864ca51 = 1;
    a1 = extraout_x1;
  }
  if (self->isInitialised == false) {
    return;
  }
  pVVar8 = self->ec;
  if (pVVar8 != NULL) {
    if (pVVar8->IsDead != false) {
      return;
    }
    iVar6 = self->_chargeState;
    if (iVar6 < 3) {
      if (iVar6 == 0) {
        fVar9 = (float)(*pVVar8->klass->vt_get_PlayerDistance)
                                 (pVVar8,pVVar8->klass->mi_get_PlayerDistance);
        if (40000.0 <= fVar9) {
          return;
        }
        if (self->ec != NULL) {
          bVar1 = EnemyController__get_MovementDisabled(self->ec,NULL);
          if (bVar1) {
            return;
          }
          if (self->ec != NULL) {
            if (self->ec->IsTimeStopped != false) {
              return;
            }
            iVar6 = 1;
LAB_071feae4:
            self->_chargeState = iVar6;
            return;
          }
        }
      }
      else if (iVar6 == 1) {
        pVVar8->Speed = pVVar8->Speed * -0.5;
        if ((pVVar8->_currentEnemyData != NULL) &&
           (pVVar8->_SpriteAnimation != NULL)) {
          iVar6 = pVVar8->_currentEnemyData->idleAnimationFPS;
          if (iVar6 < 0) {
            iVar6 = iVar6 + 1;
          }
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)pVVar8->_SpriteAnimation,
                     _STR__idle_,iVar6 >> 1,NULL);
          if (self->ec != NULL) {
            UVar14 = EnemyController__get_CurrentPos(self->ec,NULL);
            pVVar8 = self->ec;
            (self->_chargeStartPos).x = UVar14.x;
            (self->_chargeStartPos).y = UVar14.y;
            if ((pVVar8 != NULL) &&
               (pUVar2 = pVVar8->_targetTransform, pUVar2 != NULL)) {
              UVar12 = Transform__get_position(pUVar2,NULL);
              if ((self->ec != NULL) &&
                 (pUVar2 = self->ec->_targetTransform, pUVar2 != NULL)) {
                UVar13 = Transform__get_position(pUVar2,NULL);
                if (self->ec != NULL) {
                  UVar14 = EnemyController__get_CurrentPos(self->ec,NULL);
                  pVVar8 = self->ec;
                  fVar9 = UVar12.x + (UVar13.x - UVar14.x);
                  fVar11 = UVar12.y + (UVar13.y - UVar14.y);
                  (self->_chargeEndPos).x = fVar9;
                  (self->_chargeEndPos).y = fVar11;
                  if (pVVar8 != NULL) {
                    UVar14 = EnemyController__get_CurrentPos(pVVar8,NULL);
                    if (cRam000000000862ef6c == '\0') {
                      cRam000000000862ef6c = '\x01';
                    }
                    fVar9 = fVar9 - UVar14.x;
                    fVar11 = fVar11 - UVar14.y;
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    }
                    pVVar8 = self->ec;
                    self->_chargeLength = SQRT(fVar9 * fVar9 + fVar11 * fVar11);
                    if (pVVar8 != NULL) {
                      bVar1 = pVVar8->_fixedDirection;
                      pVVar8->_fixedDirection = true;
                      self->_originalFixedDirection = bVar1;
                      pVVar8->_shouldWiggle = false;
                      ArcadeSprite__set_angle((ArcadeSprite *)pVVar8,0.0,NULL);
                      ChargeSkill__PlayWarningZone(self,a1_00);
                      iVar6 = 2;
                      goto LAB_071feae4;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (iVar6 != 2) {
          return;
        }
        fVar11 = self->_tWindUp;
        fVar9 = Time__get_deltaTime(NULL);
        fVar11 = fVar11 + fVar9;
        uVar10 = 0x40000000;
        self->_tWindUp = fVar11;
        if (fVar11 <= 2.0) {
          return;
        }
        self->_tWindUp = 0.0;
        if (self->ec != NULL) {
          pUVar2 = Component__get_transform((UnityEngine_Component *)self->ec,NULL);
          UVar12.x = func_0x06e24df8(0);
          if (pUVar2 != NULL) {
            UVar12.y = (undefined4)uVar10;
            UVar12.z = 0.0;
            Transform__set_localScale(pUVar2,UVar12,NULL);
            iVar6 = 3;
            goto LAB_071feae4;
          }
        }
      }
    }
    else if (iVar6 == 3) {
      fVar9 = pVVar8->Speed;
      if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      FrenziedStatusEffect__MakeData
                ((StatusEffectData *)auStack_70,0.0,2.0,0.0,8.0,
                 NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_90._8_8_ = auStack_70._8_8_;
      auStack_90._0_8_ = auStack_70._0_8_;
      auStack_90._24_8_ = auStack_70._24_8_;
      auStack_90._16_8_ = auStack_70._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (pVVar8,self,(StatusEffectData *)auStack_90,NULL
                 ,false,NULL);
      if (self->ec != NULL) {
        self->ec->Speed = fVar9;
        pDVar3 = self->_speedTween;
        if (pDVar3 != NULL) {
          TweenExtensions__Kill(pDVar3,false,NULL);
        }
        pvVar4 = (void *)object_new(_DOGetter_float__TypeInfo);
        DOGetter_float____ctor(pvVar4,self,(int)_MI__Execute_b__23_0__,NULL);
        pvVar5 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor(pvVar5,self,(int)_MI__Execute_b__23_1__,NULL);
        if (self->ec != NULL) {
          fVar9 = EnemyController__get_ModifiedSpeed(self->ec,NULL);
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          }
          pDVar3 = DOTween__To(pvVar4,pvVar5,fVar9,1.0,NULL);
          self->_speedTween = pDVar3;
          TweenExtensions__SetGameId(self->_speedTween,NULL);
          pVVar8 = self->ec;
          if (((pVVar8 != NULL) &&
              (pVVar8->_currentEnemyData != NULL)) &&
             (pVVar8->_SpriteAnimation != NULL)) {
            BaseSpriteAnimation__Play
                      ((BaseSpriteAnimation *)pVVar8->_SpriteAnimation,
                       _STR__idle_,pVVar8->_currentEnemyData->idleAnimationFPS,NULL);
            pVVar8 = self->ec;
            if (pVVar8 != NULL) {
              fVar9 = pVVar8->KnockBack;
              pVVar8->KnockBack = 0.0;
              self->_originalKnockBack = fVar9;
              (*self->klass->vt_ShowTrail)(self,self->klass->mi_ShowTrail);
              self->_isCharging = true;
              iVar6 = 4;
              goto LAB_071feae4;
            }
          }
        }
      }
    }
    else if (iVar6 == 4) {
      fVar11 = self->_tCharge;
      fVar9 = Time__get_deltaTime(NULL);
      self->_tCharge = fVar11 + fVar9;
      if (self->ec != NULL) {
        UVar14 = EnemyController__get_CurrentPos(self->ec,NULL);
        fVar9 = (self->_chargeStartPos).x;
        fVar11 = (self->_chargeStartPos).y;
        if (cRam000000000862ef6c == '\0') {
          cRam000000000862ef6c = '\x01';
        }
        fVar9 = UVar14.x - fVar9;
        fVar11 = UVar14.y - fVar11;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        if ((self->_chargeLength <= SQRT(fVar9 * fVar9 + fVar11 * fVar11)) || (5.0 < self->_tCharge)
           ) {
          self->_tCharge = 0.0;
          self->_isCharging = false;
        }
        else if (self->_isCharging != false) {
          return;
        }
        pVVar8 = self->ec;
        if (pVVar8 != NULL) {
          fVar9 = pVVar8->Speed;
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          StatusEffectHelper__RemoveAllStatusEffectsOfType(pVVar8,3,self,NULL);
          if (self->ec != NULL) {
            self->ec->Speed = fVar9;
            pDVar3 = self->_speedTween;
            if (pDVar3 != NULL) {
              TweenExtensions__Kill(pDVar3,false,NULL);
            }
            pvVar4 = (void *)object_new(_DOGetter_float__TypeInfo);
            DOGetter_float____ctor(pvVar4,self,(int)_MI__Execute_b__23_2__,NULL);
            pvVar5 = (void *)object_new(_DOSetter_float__TypeInfo);
            DOSetter_float____ctor(pvVar5,self,(int)_MI__Execute_b__23_3__,NULL);
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            }
            pDVar3 = DOTween__To(pvVar4,pvVar5,0.0,0.1,NULL);
            self->_speedTween = pDVar3;
            pDVar3 = self->_speedTween;
            self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(self_00,self,(int)_MI__Execute_b__23_4__,NULL);
            TweenSettingsExtensions__OnComplete_object_(pDVar3,self_00,_MI_OnComplete_Tween___);
            TweenExtensions__SetGameId(self->_speedTween,NULL);
            iVar6 = 5;
            goto LAB_071feae4;
          }
        }
      }
    }
    else {
      if (iVar6 != 5) {
        return;
      }
      fVar11 = self->_tWindDown;
      fVar9 = Time__get_deltaTime(NULL);
      fVar11 = fVar11 + fVar9;
      self->_tWindDown = fVar11;
      if (fVar11 <= 3.0) {
        return;
      }
      pVVar8 = self->ec;
      self->_tWindDown = 0.0;
      if (pVVar8 != NULL) {
        fVar9 = EnemyController__get_ModifiedSpeed(pVVar8,NULL);
        pVVar7 = self->ec;
        pVVar8->Speed = fVar9;
        if (pVVar7 != NULL) {
          bVar1 = self->_originalFixedDirection;
          pVVar7->KnockBack = self->_originalKnockBack;
          pVVar7->_fixedDirection = bVar1;
          if (pVVar7->_SpriteAnimation != NULL) {
            BaseSpriteAnimation__Play
                      ((BaseSpriteAnimation *)pVVar7->_SpriteAnimation,
                       _STR__idle_,NULL);
            iVar6 = 0;
            goto LAB_071feae4;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 071feb14 Wilson.Objects.Skills.ChargeSkill$$PlayWarningZone
void ChargeSkill__PlayWarningZone(Skills_ChargeSkill *self,void *a1)
{
  int warningHeightPx;
  int warningWidthPx;
  int iVar1;
  QFSW_MOP2_ObjectPool *self_00;
  WarningZone *pWVar2;
  BaseBody *pBVar3;
  WarningZone **ppWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 UVar10;
  if (self->ec != NULL) {
    fVar8 = (self->_chargeEndPos).x;
    fVar7 = (self->_chargeEndPos).y;
    UVar9 = EnemyController__get_CurrentPos(self->ec,NULL);
    if ((self->ec != NULL) &&
       (pBVar3 = self->ec->body, pBVar3 != NULL)) {
      UVar10 = VectorUtils__ToVector2(pBVar3->_center,NULL);
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      if ((self->ec != NULL) &&
         (pBVar3 = self->ec->body, pBVar3 != NULL)) {
        fVar6 = pBVar3->_radius;
        self_00 = HeroVfxManager__GetPool(0x1451,NULL);
        if (cRam000000000862ed0e == '\0') {
          cRam000000000862ed0e = '\x01';
        }
        if (self_00 != NULL) {
          fVar8 = fVar8 - UVar9.x;
          fVar7 = fVar7 - UVar9.y;
          position.x = fVar8 * 0.5 + UVar10.x;
          position.y = fVar7 * 0.5 + UVar10.y;
          position.z = 0.0;
          pWVar2 = ObjectPool__GetObjectComponent_object_
                             (self_00,position,
                              **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                              _MI_GetObjectComponent_WarningZone___);
          ppWVar4 = &self->_warningZone;
          *ppWVar4 = pWVar2;
          pWVar2 = *ppWVar4;
          if (pWVar2 != NULL) {
            fVar5 = (float)func_0x07bc5d20(fVar7,fVar8);
            fVar6 = (fVar6 + fVar6) * 100.0;
            fVar8 = SQRT(fVar8 * fVar8 + fVar7 * fVar7) * 100.0;
            warningHeightPx = -0x80000000;
            if (fVar6 != INFINITY) {
              warningHeightPx = (int)fVar6;
            }
            warningWidthPx = -0x80000000;
            if (fVar8 != INFINITY) {
              warningWidthPx = (int)fVar8;
            }
            iVar1 = -0x80000000;
            if (fVar5 * 57.29578 != INFINITY) {
              iVar1 = (int)(fVar5 * 57.29578);
            }
            WarningZone__PlayDirectionalWarning
                      (pWVar2,warningWidthPx,warningHeightPx,-iVar1,2000.0,2,true,true,true,true,
                       -1.0,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 071fed3c Wilson.Objects.Skills.ChargeSkill$$OnDeath
void ChargeSkill__OnDeath(Skills_ChargeSkill *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  WarningZone *x;
  if ((bRam000000000864ca53 & 1) == 0) {
    bRam000000000864ca53 = 1;
    a1 = extraout_x1;
  }
  x = self->_warningZone;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_warningZone != NULL) {
      WarningZone__Cleanup(self->_warningZone,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 071fedc4 Wilson.Objects.Skills.ChargeSkill$$Uninitialise
void ChargeSkill__Uninitialise(Skills_ChargeSkill *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Transform *self_00;
  EnemyController *target;
  WarningZone *x;
  EnemyController *self_01;
  float fVar3;
  UnityEngine_Vector3 value;
  self_01 = self->ec;
  self->isInitialised = false;
  self->_isCharging = false;
  self->_chargeState = 0;
  self->_tCharge = 0.0;
  self->_tWindDown = 0.0;
  self->_tWindUp = 0.0;
  if (self_01 != NULL) {
    fVar3 = EnemyController__get_ModifiedSpeed(self_01,NULL);
    target = self->ec;
    self_01->Speed = fVar3;
    if (target != NULL) {
      bVar2 = self->_originalFixedDirection;
      iVar1 = *(int *)&StatusEffectHelper_TypeInfo->field_0xe4;
      target->KnockBack = self->_originalKnockBack;
      target->_fixedDirection = bVar2;
      if (iVar1 == 0) {
      }
      StatusEffectHelper__RemoveAllStatusEffectsOfType(target,3,self,NULL);
      x = self->_warningZone;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar2) {
        if (self->_warningZone == NULL) goto LAB_071fef44;
        WarningZone__Cleanup(self->_warningZone,NULL);
      }
      if (self->ec != NULL) {
        self_00 = Component__get_transform((UnityEngine_Component *)self->ec,NULL);
        if (cRam000000000862ede5 == '\0') {
          cRam000000000862ede5 = '\x01';
        }
        if (self_00 != NULL) {
          value.z = 0.0;
          value._0_8_ = *(ulong *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
          Transform__set_localScale(self_00,value,NULL);
          (*self->klass->vt_UninitialiseTrail)(self,self->klass->mi_UninitialiseTrail);
          if (self->_speedTween != NULL) {
            TweenExtensions__Kill(self->_speedTween,false,NULL);
            return;
          }
          return;
        }
      }
    }
  }
LAB_071fef44:
  throw_null();
}
//@@ 071ffd70 Wilson.Objects.Skills.DieAfterPlayerOverlapSkill$$Execute
void DieAfterPlayerOverlapSkill__Execute
               (Skills_DieAfterPlayerOverlapSkill *self,void *a1)
{
  return;
}
//@@ 071ffd74 Wilson.Objects.Skills.DieAfterPlayerOverlapSkill$$OnPlayerOverlap
void DieAfterPlayerOverlapSkill__OnPlayerOverlap
               (Skills_DieAfterPlayerOverlapSkill *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  if (self->ec != NULL) {
    if (self->ec->IsDead != false) {
      return;
    }
    if (character != NULL) {
      bVar1 = CharacterController__get_IsFollower(character,NULL);
      if (bVar1) {
        return;
      }
      bVar1 = CharacterController__get_IsRescueFollower(character,NULL);
      if (bVar1) {
        return;
      }
      if (self->ec != NULL) {
        EnemyController__SetHealth(self->ec,-1.0,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07200620 Wilson.Objects.Skills.GetBouncinSkill$$Initialise
void GetBouncinSkill__Initialise(Skills_GetBouncinSkill *self,void *a1)
{
  uint uVar1;
  long lVar2;
  Skills_GetBouncinSkill_c *pWVar3;
  List_Wilson_Objects_Skills_GetBouncinSkill *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar4;
  TimerSystem_Timer **ppVVar5;
  void *extraout_x1;
  Array_Wilson_Objects_Skills_GetBouncinSkill *pAVar6;
  if ((bRam000000000864ca64 & 1) == 0) {
    bRam000000000864ca64 = 1;
    a1 = extraout_x1;
  }
  pWVar3 = GetBouncinSkill_TypeInfo;
  self->isInitialised = true;
  if (*(int *)&pWVar3->field_0xe4 == 0) {
    pWVar3 = GetBouncinSkill_TypeInfo;
  }
  lVar2 = _MI_List_GetBouncinSkill__Add__;
  self_00 = pWVar3->statics->_activeEmitters;
  if (self_00 != NULL) {
    pAVar6 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar6 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar6->length) {
        self_00->_size = uVar1 + 1;
        pAVar6->items[(int)uVar1] = self;
      }
      else {
        List_object___AddWithResize
                  (self_00,self,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (GetBouncinSkill_TypeInfo->statics->emitterIntervalTimer !=
          NULL) {
        return;
      }
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,NULL,(int)_MI_EmitterSlotUpdate__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (50.0,self_01,NULL,true,false,NULL,0,
                          NULL);
      if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
      }
      ppVVar5 = &GetBouncinSkill_TypeInfo->statics->emitterIntervalTimer;
      *ppVVar5 = pVVar4;
      return;
    }
  }
  throw_null();
}
//@@ 072007ac Wilson.Objects.Skills.GetBouncinSkill$$OnPauseAnimations
void GetBouncinSkill__OnPauseAnimations(Skills_GetBouncinSkill *self,void *a1)
{
  bool bVar1;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864ca65 & 1) == 0) {
    bRam000000000864ca65 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
  }
  pVVar2 = GetBouncinSkill_TypeInfo->statics->emitterIntervalTimer;
  if ((pVVar2 != NULL) &&
     (bVar1 = Timer__get_IsPaused(pVVar2,NULL), !bVar1)) {
    if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
    }
    pVVar2 = GetBouncinSkill_TypeInfo->statics->emitterIntervalTimer;
    if (pVVar2 != NULL) {
      Timer__Pause(pVVar2,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07200848 Wilson.Objects.Skills.GetBouncinSkill$$OnResumeAnimations
void GetBouncinSkill__OnResumeAnimations(Skills_GetBouncinSkill *self,void *a1)
{
  bool bVar1;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864ca66 & 1) == 0) {
    bRam000000000864ca66 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
  }
  pVVar2 = GetBouncinSkill_TypeInfo->statics->emitterIntervalTimer;
  if ((pVVar2 != NULL) &&
     (bVar1 = Timer__get_IsPaused(pVVar2,NULL), bVar1)) {
    if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
    }
    pVVar2 = GetBouncinSkill_TypeInfo->statics->emitterIntervalTimer;
    if (pVVar2 != NULL) {
      Timer__Resume(pVVar2,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 072008e4 Wilson.Objects.Skills.GetBouncinSkill$$EmitterSlotUpdate
void GetBouncinSkill__EmitterSlotUpdate(void *a0)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Skills_GetBouncinSkill_c *pWVar5;
  List_Wilson_Objects_Skills_GetBouncinSkill *self;
  Skills_GetBouncinSkill *self_00;
  void *a1;
  Skills_GetBouncinSkill_static *pWVar6;
  int iVar7;
  if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
  }
  pWVar6 = GetBouncinSkill_TypeInfo->statics;
  if (pWVar6->_activeEmitters != NULL) {
    if (pWVar6->_activeEmitters->_size != 0) {
      if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
        pWVar6 = GetBouncinSkill_TypeInfo->statics;
      }
      iVar7 = 5;
      iVar2 = pWVar6->emitterIndex;
      pWVar5 = GetBouncinSkill_TypeInfo;
      do {
        if (iVar7 != 5) {
          if (*(int *)&pWVar5->field_0xe4 == 0) {
            pWVar5 = GetBouncinSkill_TypeInfo;
          }
          if (pWVar5->statics->emitterIndex == iVar2) {
            return;
          }
        }
        if (*(int *)&pWVar5->field_0xe4 == 0) {
          pWVar5 = GetBouncinSkill_TypeInfo;
        }
        self = pWVar5->statics->_activeEmitters;
        if ((self == NULL) ||
           (self_00 = List_object___get_Item
                                (self,pWVar5->statics->emitterIndex,
                                 _MI_List_GetBouncinSkill__get_Item__),
           self_00 == NULL)) goto LAB_07200a14;
        GetBouncinSkill__GetBouncin(self_00,a1);
        pWVar5 = GetBouncinSkill_TypeInfo;
        pWVar6 = GetBouncinSkill_TypeInfo->statics;
        if (pWVar6->_activeEmitters == NULL)
        goto LAB_07200a14;
        iVar3 = pWVar6->_activeEmitters->_size;
        iVar7 = iVar7 + -1;
        iVar1 = pWVar6->emitterIndex + 1;
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = iVar1 / iVar3;
        }
        pWVar6->emitterIndex = iVar1 - iVar4 * iVar3;
      } while (iVar7 != 0);
    }
    return;
  }
LAB_07200a14:
  throw_null();
}
//@@ 071fde84 Wilson.Objects.Skills.GetBouncinSkill$$AddBouncinDependent
void GetBouncinSkill__AddBouncinDependent(Skills_BouncinSkill *skill,void *a1)
{
  void *self;
  void *extraout_x1;
  if ((bRam000000000864ca68 & 1) == 0) {
    bRam000000000864ca68 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
  }
  self = GetBouncinSkill_TypeInfo->statics->_activeDependents;
  if (self != NULL) {
    HashSet_object___Add(self,skill,_MI_HashSet_BouncinSkill__Add__);
    return;
  }
  throw_null();
}
//@@ 071fdf98 Wilson.Objects.Skills.GetBouncinSkill$$RemoveBouncinDependent
void GetBouncinSkill__RemoveBouncinDependent(Skills_BouncinSkill *skill,void *a1)
{
  void *self;
  void *extraout_x1;
  if ((bRam000000000864ca69 & 1) == 0) {
    bRam000000000864ca69 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
  }
  self = GetBouncinSkill_TypeInfo->statics->_activeDependents;
  if (self != NULL) {
    HashSet_object___Remove(self,skill,_MI_HashSet_BouncinSkill__Remove__);
    return;
  }
  throw_null();
}
//@@ 07200cec Wilson.Objects.Skills.GetBouncinSkill$$Execute
void GetBouncinSkill__Execute(Skills_GetBouncinSkill *self,void *a1)
{
  return;
}
//@@ 07200cf0 Wilson.Objects.Skills.GetBouncinSkill$$Uninitialise
void GetBouncinSkill__Uninitialise(Skills_GetBouncinSkill *self,void *a1)
{
  bool bVar1;
  List_Wilson_Objects_Skills_GetBouncinSkill *self_00;
  TimerSystem_Timer **ppVVar2;
  Skills_GetBouncinSkill_c *pWVar3;
  void *self_01;
  void *extraout_x1;
  void *a2;
  Skills_GetBouncinSkill_static *pWVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Skills_BouncinSkill *pWStack_38;
  if ((bRam000000000864ca6a & 1) == 0) {
    bRam000000000864ca6a = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = GetBouncinSkill_TypeInfo->statics->_activeEmitters;
  if (self_00 != NULL) {
    a2 = _MI_List_GetBouncinSkill__Remove__;
    List_object___Remove(self_00,self,_MI_List_GetBouncinSkill__Remove__);
    pWVar4 = GetBouncinSkill_TypeInfo->statics;
    if (pWVar4->_activeEmitters != NULL) {
      pWVar3 = GetBouncinSkill_TypeInfo;
      if (pWVar4->_activeEmitters->_size <= pWVar4->emitterIndex) {
        if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
          pWVar4 = GetBouncinSkill_TypeInfo->statics;
        }
        pWVar3 = GetBouncinSkill_TypeInfo;
        pWVar4->emitterIndex = 0;
      }
      if (*(int *)&pWVar3->field_0xe4 == 0) {
        pWVar3 = GetBouncinSkill_TypeInfo;
      }
      pWVar4 = pWVar3->statics;
      if (pWVar4->emitterIntervalTimer != NULL) {
        if (*(int *)&pWVar3->field_0xe4 == 0) {
          pWVar4 = GetBouncinSkill_TypeInfo->statics;
          pWVar3 = GetBouncinSkill_TypeInfo;
        }
        if (pWVar4->_activeEmitters == NULL)
        goto LAB_07200ef8;
        if (pWVar4->_activeEmitters->_size < 1) {
          if (*(int *)&pWVar3->field_0xe4 == 0) {
            pWVar4 = GetBouncinSkill_TypeInfo->statics;
          }
          if (pWVar4->emitterIntervalTimer == NULL)
          goto LAB_07200ef8;
          Timer__Cancel(pWVar4->emitterIntervalTimer,NULL);
          ppVVar2 = &GetBouncinSkill_TypeInfo->statics->emitterIntervalTimer;
          *ppVVar2 = NULL;
          pWVar3 = GetBouncinSkill_TypeInfo;
        }
      }
      if (*(int *)&pWVar3->field_0xe4 == 0) {
        pWVar3 = GetBouncinSkill_TypeInfo;
      }
      self_01 = pWVar3->statics->_activeDependents;
      if (self_01 != NULL) {
        HashSet_object___GetEnumerator(self_01,_MI_HashSet_BouncinSkill__GetEnumerator__);
        while (bVar1 = Enumerator_object___MoveNext
                                 ((int)&uStack_48,_MI_Enumerator_BouncinSkill__MoveNext__), bVar1) {
          if (pWStack_38 != NULL) {
            BouncinSkill__RemoveEmitter(pWStack_38,self,a2);
          }
        }
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_BouncinSkill__Dispose__);
        self->isInitialised = false;
        return;
      }
    }
  }
LAB_07200ef8:
  throw_null();
}
//@@ 07200a18 Wilson.Objects.Skills.GetBouncinSkill$$GetBouncin
void GetBouncinSkill__GetBouncin(Skills_GetBouncinSkill *self,void *a1)
{
  Skills_BouncinSkill *self_00;
  bool bVar1;
  void *pvVar2;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  ArcadeTransform *pAVar3;
  EnemyController *pVVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 UVar9;
  Skills_BouncinSkill *pWStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Skills_BouncinSkill *pWStack_60;
  if ((bRam000000000864ca6b & 1) == 0) {
    bRam000000000864ca6b = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->ec;
  uStack_70 = 0;
  uStack_68 = 0;
  pWStack_60 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self->ec != NULL) {
    bVar1 = EnemyController__IsUnitDead(self->ec,NULL);
    if (bVar1) {
      return;
    }
    if (self->ec != NULL) {
      v = EnemyController__get_CurrentPos(self->ec,NULL);
      UVar8 = float2__op_Implicit(v,NULL);
      if (*(int *)&GetBouncinSkill_TypeInfo->field_0xe4 == 0) {
      }
      pvVar2 = GetBouncinSkill_TypeInfo->statics->_activeDependents;
      if (pvVar2 != NULL) {
        HashSet_object___GetEnumerator(pvVar2,_MI_HashSet_BouncinSkill__GetEnumerator__);
        pWStack_60 = pWStack_78;
        while( true ) {
          do {
            do {
              bVar1 = Enumerator_object___MoveNext
                                ((int)&uStack_70,_MI_Enumerator_BouncinSkill__MoveNext__);
              self_00 = pWStack_60;
              if (!bVar1) {
                Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_BouncinSkill__Dispose__);
                return;
              }
              if (pWStack_60 == NULL) {
                throw_null();
              }
              pVVar4 = pWStack_60->ec;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              pvVar2 = NULL;
              bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,
                                          NULL);
            } while (bVar1);
            if (self_00->ec == NULL) {
              throw_null();
            }
            bVar1 = EnemyController__IsUnitDead(self_00->ec,NULL);
          } while (bVar1);
          pVVar4 = self_00->ec;
          if (pVVar4 == NULL) {
            throw_null();
          }
          self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL);
          if (self_01 == NULL) break;
          UVar7 = Transform__get_position(self_01,NULL);
          UVar9 = float2__op_Implicit(UVar7._0_8_,NULL);
          if (pVVar4->body != NULL) {
            pAVar3 = pVVar4->body->_transform;
            if (pAVar3 == NULL) break;
            *(float *)(pAVar3 + 0x48) = UVar9.x;
            *(float *)(pAVar3 + 0x4c) = UVar9.y;
          }
          fVar5 = UVar8.x - UVar9.x;
          fVar6 = UVar8.y - UVar9.y;
          if (9.0 <= fVar5 * fVar5 + fVar6 * fVar6) {
            BouncinSkill__RemoveEmitter(self_00,self,pvVar2);
          }
          else {
            BouncinSkill__AddEmitter(self_00,self,pvVar2);
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07201e38 Wilson.Objects.Skills.RoarSkill$$get_SpawnPosition
UnityEngine_Vector2 RoarSkill__get_SpawnPosition(Skills_RoarSkill *self,void *a1)
{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  if (self->ec != NULL) {
    UVar1 = EnemyController__get_CurrentPos(self->ec,NULL);
    UVar2.x = UVar1.x + (self->data).offset.x;
    UVar2.y = UVar1.y + (self->data).offset.y;
    return UVar2;
  }
  throw_null();
}
//@@ 07201e68 Wilson.Objects.Skills.RoarSkill$$add_OnRoar
void RoarSkill__add_OnRoar(Skills_RoarSkill *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  a = self->OnRoar;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnRoar,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 07201f04 Wilson.Objects.Skills.RoarSkill$$remove_OnRoar
void RoarSkill__remove_OnRoar(Skills_RoarSkill *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  source = self->OnRoar;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnRoar,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 07202038 Wilson.Objects.Skills.RoarSkill$$Initialise
void RoarSkill__Initialise(Skills_RoarSkill *self,void *a1)
{
  PerCharacterEffectCooldownTracker *self_00;
  void *extraout_x1;
  PerCharacterEffectCooldownTracker **ppWVar1;
  if ((bRam000000000864ca78 & 1) == 0) {
    bRam000000000864ca78 = 1;
    a1 = extraout_x1;
  }
  ppWVar1 = &self->playerHitDamageCooldown;
  self->isInitialised = true;
  if (*ppWVar1 == NULL) {
    self_00 = (PerCharacterEffectCooldownTracker *)
              object_new(PerCharacterEffectCooldownTracker_TypeInfo,a1);
    PerCharacterEffectCooldownTracker___ctor(self_00,NULL);
    *ppWVar1 = self_00;
  }
  (*self->klass->vt_StartTimers)(self,self->klass->mi_StartTimers);
  return;
}
//@@ 072020c0 Wilson.Objects.Skills.RoarSkill$$SetData
void RoarSkill__SetData(Skills_RoarSkill *self,int data,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 *pUVar7;
  Skills_RoarSkill_c *pWVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector2 UVar11;
  pUVar7 = (UnityEngine_Vector2 *)(ulong)(uint)data;
  fVar3 = pUVar7[3].x;
  fVar4 = pUVar7[3].y;
  fVar5 = pUVar7[2].x;
  fVar6 = pUVar7[2].y;
  UVar9 = pUVar7[5];
  fVar1 = pUVar7[4].x;
  fVar2 = pUVar7[4].y;
  UVar11 = pUVar7[1];
  UVar10 = *pUVar7;
  (self->data).roarSfx = (int)pUVar7[6].x;
  pWVar8 = self->klass;
  *(UnityEngine_Vector2 *)&(self->data).roarRadius = UVar9;
  (self->data).slowedDuration = fVar1;
  (self->data).warningZoneDuration = fVar2;
  (self->data).roarDuration = fVar3;
  (self->data).slowedDecrease = fVar4;
  (self->data).interval = fVar5;
  (self->data).repeatDamageCooldown = fVar6;
  *(UnityEngine_Vector2 *)&(self->data).shakeScreen = UVar11;
  (self->data).offset = UVar10;
  (*pWVar8->vt_StartTimers)(self,pWVar8->mi_StartTimers);
  return;
}
//@@ 072020ec Wilson.Objects.Skills.RoarSkill$$Execute
void RoarSkill__Execute(Skills_RoarSkill *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *a1_00;
  RoarVfx *x;
  UnityEngine_Vector3 value;
  if (self->playerHitDamageCooldown != NULL) {
    PerCharacterEffectCooldownTracker__Tick(self->playerHitDamageCooldown,NULL);
    x = self->roarVfx;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self->roarVfx != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)self->roarVfx,NULL);
      value._0_8_ = RoarSkill__get_SpawnPosition(self,a1_00);
      if (self_00 != NULL) {
        value.z = 0.0;
        Transform__set_position(self_00,value,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 072021a0 Wilson.Objects.Skills.RoarSkill$$OnPauseAnimations
void RoarSkill__OnPauseAnimations(Skills_RoarSkill *self,void *a1)
{
  (*self->klass->vt_PauseTimers)(self,self->klass->mi_PauseTimers);
  return;
}
//@@ 072021b0 Wilson.Objects.Skills.RoarSkill$$OnResumeAnimations
void RoarSkill__OnResumeAnimations(Skills_RoarSkill *self,void *a1)
{
  (*self->klass->vt_ResumeTimers)(self,self->klass->mi_ResumeTimers);
  return;
}
//@@ 072021c0 Wilson.Objects.Skills.RoarSkill$$Uninitialise
void RoarSkill__Uninitialise(Skills_RoarSkill *self,void *a1)
{
  self->isInitialised = false;
  RoarSkill__Cleanup(self,a1);
  return;
}
//@@ 07202408 Wilson.Objects.Skills.RoarSkill$$OnDeath
void RoarSkill__OnDeath(Skills_RoarSkill *self,void *a1)
{
  RoarSkill__Cleanup(self,a1);
  return;
}
//@@ 0720240c Wilson.Objects.Skills.RoarSkill$$Roar
void RoarSkill__Roar(Skills_RoarSkill *self,void *a1)
{
  bool bVar1;
  EnemyController *pVVar2;
  QFSW_MOP2_ObjectPool *self_00;
  WarningZone *pWVar3;
  System_Action *pSVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *p;
  void *pvVar6;
  void *a1_00;
  code *UNRECOVERED_JUMPTABLE;
  EnemyController_c *pVVar7;
  WarningZone **ppWVar8;
  UnityEngine_Vector3 position;
  pVVar2 = self->ec;
  if (pVVar2 == NULL) goto LAB_072026cc;
  if ((pVVar2->IsDefanged != false) || (pVVar2->IsStunned != false)) {
    pvVar6 = self->klass->mi_StartTimers;
    UNRECOVERED_JUMPTABLE = self->klass->vt_StartTimers;
    goto LAB_07202498;
  }
  if ((self->data).disableMovement == false) {
LAB_072024d0:
    pVVar7 = pVVar2->klass;
    if (((byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 <= (byte)pVVar7->field_0x130) &&
       (*(EnemyInvulnerableExtremisBoss_c **)
         (*(long *)&pVVar7->field_0xc8 +
          (ulong)(byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyInvulnerableExtremisBoss_TypeInfo)) {
      (**(code **)&pVVar7[1].field_0xe0)(pVVar2,*(undefined8 *)&pVVar7[1].field_0xe8);
    }
  }
  else {
    (*pVVar2->klass->vt_DisableMovement)(pVVar2,1,pVVar2->klass->mi_DisableMovement);
    pVVar2 = self->ec;
    if (pVVar2 != NULL) goto LAB_072024d0;
  }
  self_00 = HeroVfxManager__GetPool(0x1451,NULL);
  position._0_8_ = RoarSkill__get_SpawnPosition(self,a1_00);
  if (cRam000000000862ed0e == '\0') {
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != NULL) {
    position.z = 0.0;
    pWVar3 = ObjectPool__GetObjectComponent_object_
                       (self_00,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    ppWVar8 = &self->warningZone;
    *ppWVar8 = pWVar3;
    if (*ppWVar8 != NULL) {
      WarningZone__PlayCircleWarning
                (*ppWVar8,(self->data).roarRadius << 1,(self->data).warningZoneDuration,2,true,true,
                 true,true,-1.0,NULL);
      pWVar3 = self->warningZone;
      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar4,self,(int)_MI_WarningZone_OnWarningCompleted__,NULL);
      if (pWVar3 != NULL) {
        WarningZone__add_OnWarningCompleted(pWVar3,pSVar4,NULL);
        if ((self->data).parentWarningToEnemy != false) {
          if (self->ec == NULL)
          goto LAB_072026cc;
          pUVar5 = Component__get_transform((UnityEngine_Component *)self->ec,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)pUVar5,NULL,NULL);
          if (bVar1) {
            if (*ppWVar8 == NULL) goto LAB_072026cc;
            pUVar5 = Component__get_transform((UnityEngine_Component *)*ppWVar8,NULL);
            if ((self->ec == NULL) ||
               (p = Component__get_transform((UnityEngine_Component *)self->ec,NULL),
               pUVar5 == NULL)) goto LAB_072026cc;
            Transform__SetParent(pUVar5,p,NULL);
          }
        }
        pSVar4 = self->OnRoar;
        if (pSVar4 == NULL) {
          return;
        }
        self = (pSVar4->method_code).m_value;
        pvVar6 = (pSVar4->method).m_value;
        UNRECOVERED_JUMPTABLE = (pSVar4->invoke_impl).m_value;
LAB_07202498:
        (*UNRECOVERED_JUMPTABLE)(self,pvVar6);
        return;
      }
    }
  }
LAB_072026cc:
  throw_null();
}
//@@ 072026d0 Wilson.Objects.Skills.RoarSkill$$WarningZone_OnWarningCompleted
void RoarSkill__WarningZone_OnWarningCompleted(Skills_RoarSkill *self,void *a1)
{
  int sfxType;
  SoundManager_c *pVVar1;
  bool bVar2;
  UnityEngine_Transform *self_00;
  System_Action *pSVar3;
  QFSW_MOP2_ObjectPool *self_01;
  UnityEngine_GameObject *self_02;
  RoarVfx *pWVar4;
  EnemyController *pVVar5;
  void *self_03;
  void *pvVar6;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  WarningZone **ppWVar7;
  RoarVfx **ppWVar8;
  WarningZone *pWVar9;
  float fVar10;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar11;
  undefined8 uStack_38;
  if ((bRam000000000864ca7b & 1) == 0) {
    bRam000000000864ca7b = 1;
    a1 = extraout_x1;
  }
  ppWVar7 = &self->warningZone;
  pWVar9 = *ppWVar7;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar9,NULL,NULL);
  if (bVar2) {
    if ((*ppWVar7 == NULL) ||
       (self_00 = Component__get_transform((UnityEngine_Component *)*ppWVar7,NULL),
       self_00 == NULL)) goto LAB_07202a3c;
    Transform__SetParent(self_00,NULL,NULL);
    pWVar9 = self->warningZone;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar3,self,(int)_MI_WarningZone_OnWarningCompleted__,NULL);
    if (pWVar9 == NULL) goto LAB_07202a3c;
    WarningZone__remove_OnWarningCompleted(pWVar9,pSVar3,NULL);
    if (*ppWVar7 == NULL) goto LAB_07202a3c;
    WarningZone__Cleanup(*ppWVar7,NULL);
    *ppWVar7 = NULL;
  }
  self_01 = HeroVfxManager__GetPool(0x13f5,NULL);
  UVar11 = RoarSkill__get_SpawnPosition(self,a1_00);
  position.x = UVar11.x;
  if ((self_01 != NULL) &&
     (position.y = (undefined4)((ulong)UVar11 >> 0x20), position.z = 0.0,
     self_02 = ObjectPool__GetObject(self_01,position,NULL),
     self_02 != NULL)) {
    pWVar4 = GameObject__GetComponent_object_(self_02,_MI_GetComponent_RoarVfx___);
    ppWVar8 = &self->roarVfx;
    *ppWVar8 = pWVar4;
    pWVar4 = *ppWVar8;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pWVar4,NULL,NULL);
    if (bVar2) {
      pVVar5 = self->ec;
      if (pVVar5 != NULL) {
        (*pVVar5->klass->vt_TryEnableMovement)(pVVar5,1,0,pVVar5->klass->mi_TryEnableMovement);
        return;
      }
    }
    else {
      sfxType = (self->data).roarSfx;
      self_03 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_03,NULL);
      fVar10 = Random__get_value(NULL);
      pvVar6 = _MI_Nullable_float___ctor__;
      if (self_03 != NULL) {
        uStack_38 = 0;
        *(float *)((long)self_03 + 0x20) = fVar10 * -100.0;
        Nullable_float____ctor((Nullable_float)&uStack_38,1.0,pvVar6);
        pVVar1 = SoundManager_TypeInfo;
        *(undefined8 *)((long)self_03 + 0x14) = uStack_38;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (sfxType,self_03,200.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        if (*ppWVar8 != NULL) {
          RoarVfx__Play(*ppWVar8,(self->data).roarDuration,(self->data).roarRadius,NULL);
          pWVar4 = self->roarVfx;
          pSVar3 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar3,self,(int)_MI_RoarVfx_OnComplete__,NULL);
          if (pWVar4 != NULL) {
            RoarVfx__add_OnComplete(pWVar4,pSVar3,NULL);
            pWVar4 = self->roarVfx;
            pvVar6 = (void *)object_new(_Action_CharacterController__TypeInfo);
            Action_object____ctor(pvVar6,self,(int)_MI_RoarVfx_OnPlayerOverlap__,NULL);
            if (pWVar4 != NULL) {
              RoarVfx__add_OnPlayerOverlap(pWVar4,pvVar6,NULL);
              if ((self->data).shakeScreen != false) {
                RoarSkill__ScreenShake(self,a1_01);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_07202a3c:
  throw_null();
}
//@@ 07202d64 Wilson.Objects.Skills.RoarSkill$$RoarVfx_OnPlayerOverlap
void RoarSkill__RoarVfx_OnPlayerOverlap
               (Skills_RoarSkill *self,
               CharacterController *characterController,void *a2
               )
{
  bool bVar1;
  int iVar2;
  GenericStatusEffectEmitter *effectSource;
  float duration;
  float speedDecrease;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  if (self->playerHitDamageCooldown != NULL) {
    bVar1 = PerCharacterEffectCooldownTracker__Add
                      (self->playerHitDamageCooldown,characterController,
                       (self->data).repeatDamageCooldown,NULL);
    if (bVar1) {
      if ((self->ec == NULL) ||
         (characterController == NULL))
      goto LAB_07202ee4;
      CharacterController__GetDamaged
                (characterController,(self->data).damage * self->ec->AttackPowerModifier,1,1.0,0,
                 true,0,NULL);
    }
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    iVar2 = StatusEffectHelper__GetStatusEffectsOfTypeCount
                      (characterController,0xd,self,NULL);
    if (iVar2 < 1) {
      if (*(int *)&RoarSkill_TypeInfo->field_0xe4 == 0) {
      }
      speedDecrease = (self->data).slowedDecrease;
      duration = (self->data).slowedDuration;
      effectSource = RoarSkill_TypeInfo->statics->RoarStatusEffectEmitter;
      if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      SlowedStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,duration,speedDecrease,
                 NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (characterController,effectSource,
                 (StatusEffectData *)auStack_80,NULL,false,
                 NULL);
    }
    return;
  }
LAB_07202ee4:
  throw_null();
}
//@@ 07202ee8 Wilson.Objects.Skills.RoarSkill$$RoarVfx_OnComplete
void RoarSkill__RoarVfx_OnComplete(Skills_RoarSkill *self,void *a1)
{
  bool bVar1;
  EnemyController *pVVar2;
  System_Action *self_00;
  void *self_01;
  EnemyController_c *pVVar3;
  RoarVfx **ppWVar4;
  RoarVfx *pWVar5;
  pVVar2 = self->ec;
  if (pVVar2 != NULL) {
    (*pVVar2->klass->vt_TryEnableMovement)(pVVar2,1,0,pVVar2->klass->mi_TryEnableMovement);
    pVVar2 = self->ec;
    if (pVVar2 != NULL) {
      pVVar3 = pVVar2->klass;
      if (((byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 <= (byte)pVVar3->field_0x130)
         && (*(EnemyInvulnerableExtremisBoss_c **)
              (*(long *)&pVVar3->field_0xc8 +
               (ulong)(byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 * 8 + -8) ==
             EnemyInvulnerableExtremisBoss_TypeInfo)) {
        (**(code **)&pVVar3[1].field_0xf0)(pVVar2,*(undefined8 *)&pVVar3[1].field_0xf8);
      }
    }
    ppWVar4 = &self->roarVfx;
    pWVar5 = *ppWVar4;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar5,NULL,NULL);
    if (!bVar1) {
LAB_07203098:
      (*self->klass->vt_StartTimers)(self,self->klass->mi_StartTimers);
      return;
    }
    pWVar5 = self->roarVfx;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_RoarVfx_OnComplete__,NULL);
    if (pWVar5 != NULL) {
      RoarVfx__remove_OnComplete(pWVar5,self_00,NULL);
      pWVar5 = self->roarVfx;
      self_01 = (void *)object_new(_Action_CharacterController__TypeInfo);
      Action_object____ctor(self_01,self,(int)_MI_RoarVfx_OnPlayerOverlap__,NULL);
      if (pWVar5 != NULL) {
        RoarVfx__remove_OnPlayerOverlap(pWVar5,self_01,NULL);
        if (*ppWVar4 != NULL) {
          RoarVfx__Cancel(*ppWVar4,NULL);
          *ppWVar4 = NULL;
          goto LAB_07203098;
        }
      }
    }
  }
  throw_null();
}
//@@ 07202a40 Wilson.Objects.Skills.RoarSkill$$ScreenShake
void RoarSkill__ScreenShake(Skills_RoarSkill *self,void *a1)
{
  int iVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  undefined8 uVar5;
  GameManager *pVVar6;
  long lVar7;
  undefined8 *puVar8;
  DG_Tweening_TweenCallback *pDVar9;
  void *pvVar10;
  float fVar11;
  Nullable_float NStack_38;
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 != NULL) &&
      (self_00 = pVVar6->_playerOptions, self_00 != NULL))
     && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
        pVVar2 != NULL)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,NULL);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar6 = GM_TypeInfo->statics->Core;
    if (((pVVar6 != NULL) &&
        (pPVar4 = GameManager__get_scene(pVVar6,NULL), pPVar4 != NULL)) &&
       ((pPVar4->cameras != NULL &&
        ((lVar7 = *(long *)(pPVar4->cameras + 0x10), lVar7 != 0 && (pAVar3 != NULL)))))
       ) {
      pvVar10 = *(void **)(lVar7 + 0x20);
      if ((pvVar10 != NULL) &&
         (lVar7 = func_0x03688228(pvVar10,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar7 == 0)) {
        uVar5 = func_0x03688374();
        throw_exc(uVar5,0);
      }
      if (pAVar3->length == 0) {
        throw_range();
      }
      pAVar3->items[0] = pvVar10;
      if (self_01 != NULL) {
        self_01->targets = pAVar3;
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_38,3.0,_MI_Nullable_float___ctor__);
        lVar7 = ___c_TypeInfo;
        self_01->x = NStack_38;
        fVar11 = (self->data).roarDuration;
        self_01->yoyo = true;
        iVar1 = *(int *)(lVar7 + 0xe4);
        self_01->repeat = 4;
        self_01->duration = fVar11 * 0.25;
        if (iVar1 == 0) {
          lVar7 = ___c_TypeInfo;
        }
        puVar8 = *(undefined8 **)(lVar7 + 0xb8);
        pDVar9 = (DG_Tweening_TweenCallback *)puVar8[1];
        if (pDVar9 == NULL) {
          if (*(int *)(lVar7 + 0xe4) == 0) {
            puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar10 = (void *)*puVar8;
          pDVar9 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar9,pvVar10,(int)_MI___c__ScreenShake_b__25_0__,NULL);
          puVar8 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar8 = pDVar9;
        }
        self_01->onStart = pDVar9;
        puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar9 = (DG_Tweening_TweenCallback *)puVar8[2];
        if (pDVar9 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar10 = (void *)*puVar8;
          pDVar9 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar9,pvVar10,(int)_MI___c__ScreenShake_b__25_1__,NULL);
          puVar8 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
          *puVar8 = pDVar9;
        }
        self_01->onComplete = pDVar9;
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
        }
        Tweens__Add(self_01,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 072021c8 Wilson.Objects.Skills.RoarSkill$$Cleanup
void RoarSkill__Cleanup(Skills_RoarSkill *self,void *a1)
{
  bool bVar1;
  System_Action *pSVar2;
  void *self_00;
  UnityEngine_Transform *self_01;
  RoarVfx **ppWVar3;
  WarningZone **ppWVar4;
  RoarVfx *pWVar5;
  WarningZone *pWVar6;
  if (self->playerHitDamageCooldown != NULL) {
    PerCharacterEffectCooldownTracker__Cleanup(self->playerHitDamageCooldown,NULL);
  }
  (*self->klass->vt_CancelTimers)(self,self->klass->mi_CancelTimers);
  ppWVar3 = &self->roarVfx;
  pWVar5 = *ppWVar3;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar5,NULL,NULL);
  if (bVar1) {
    pWVar5 = self->roarVfx;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_RoarVfx_OnComplete__,NULL);
    if (pWVar5 == NULL) goto LAB_07202404;
    RoarVfx__remove_OnComplete(pWVar5,pSVar2,NULL);
    pWVar5 = self->roarVfx;
    self_00 = (void *)object_new(_Action_CharacterController__TypeInfo);
    Action_object____ctor(self_00,self,(int)_MI_RoarVfx_OnPlayerOverlap__,NULL);
    if (pWVar5 == NULL) goto LAB_07202404;
    RoarVfx__remove_OnPlayerOverlap(pWVar5,self_00,NULL);
    if (*ppWVar3 == NULL) goto LAB_07202404;
    RoarVfx__Cancel(*ppWVar3,NULL);
    *ppWVar3 = NULL;
  }
  ppWVar4 = &self->warningZone;
  pWVar6 = *ppWVar4;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar6,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if ((*ppWVar4 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)*ppWVar4,NULL),
     self_01 != NULL)) {
    Transform__SetParent(self_01,NULL,NULL);
    pWVar6 = self->warningZone;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_WarningZone_OnWarningCompleted__,NULL);
    if (pWVar6 != NULL) {
      WarningZone__remove_OnWarningCompleted(pWVar6,pSVar2,NULL);
      if (*ppWVar4 != NULL) {
        WarningZone__Cleanup(*ppWVar4,NULL);
        *ppWVar4 = NULL;
        return;
      }
    }
  }
LAB_07202404:
  throw_null();
}
//@@ 072030bc Wilson.Objects.Skills.RoarSkill$$StartTimers
void RoarSkill__StartTimers(Skills_RoarSkill *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  float duration;
  pVVar1 = self->roarTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  duration = (self->data).interval;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_Roar__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->roarTimer = pVVar1;
  return;
}
//@@ 07203184 Wilson.Objects.Skills.RoarSkill$$PauseTimers
void RoarSkill__PauseTimers(Skills_RoarSkill *self,void *a1)
{
  if (self->roarTimer != NULL) {
    Timer__Pause(self->roarTimer,NULL);
    return;
  }
  return;
}
//@@ 07203198 Wilson.Objects.Skills.RoarSkill$$ResumeTimers
void RoarSkill__ResumeTimers(Skills_RoarSkill *self,void *a1)
{
  if (self->roarTimer != NULL) {
    Timer__Resume(self->roarTimer,NULL);
    return;
  }
  return;
}
//@@ 072031ac Wilson.Objects.Skills.RoarSkill$$CancelTimers
void RoarSkill__CancelTimers(Skills_RoarSkill *self,void *a1)
{
  if (self->roarTimer != NULL) {
    Timer__Cancel(self->roarTimer,NULL);
    return;
  }
  return;
}
//@@ 0720348c Wilson.Objects.Skills.SelfHealingSkill$$Initialise
void SelfHealingSkill__Initialise(Skills_SelfHealingSkill *self,void *a1)
{
  return;
}
//@@ 07203490 Wilson.Objects.Skills.SelfHealingSkill$$Execute
void SelfHealingSkill__Execute(Skills_SelfHealingSkill *self,void *a1)
{
  EnemyController *pVVar1;
  pVVar1 = self->ec;
  if (pVVar1 != NULL) {
    if (pVVar1->IsDead == false) {
      if (pVVar1->_hp < self->_lastUpdateHP) {
        SelfHealingSkill__TryBeginSelfHealingFromDamage(self,a1);
        pVVar1 = self->ec;
        if (pVVar1 == NULL) goto LAB_072034d8;
      }
      self->_lastUpdateHP = pVVar1->_hp;
    }
    return;
  }
LAB_072034d8:
  throw_null();
}
//@@ 07203524 Wilson.Objects.Skills.SelfHealingSkill$$Uninitialise
void SelfHealingSkill__Uninitialise(Skills_SelfHealingSkill *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  SelfHealingSkill__EndSelfHealing(self,a1);
  pVVar1 = self->_selfHealingHitDelayTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  self->_selfHealingHitDelayTimer = NULL;
  pVVar1 = self->_selfHealingCooldownTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  self->_selfHealingCooldownTimer = NULL;
  self->_lastUpdateHP = 0.0;
  return;
}
//@@ 072034dc Wilson.Objects.Skills.SelfHealingSkill$$TryBeginSelfHealingFromDamage
void SelfHealingSkill__TryBeginSelfHealingFromDamage
               (Skills_SelfHealingSkill *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  if (self->ec == NULL) {
    throw_null();
  }
  if ((self->ec->IsSelfHealing != false) &&
     ((self->_selfHealingHitDelayTimer == NULL ||
      (bVar1 = Timer__get_IsDone(self->_selfHealingHitDelayTimer,NULL), a1 = extraout_x1,
      bVar1)))) {
    SelfHealingSkill__EndSelfHealing(self,a1);
    return;
  }
  SelfHealingSkill__TryBeginSelfHealing(self,a1);
  return;
}
//@@ 07203638 Wilson.Objects.Skills.SelfHealingSkill$$TryBeginSelfHealing
void SelfHealingSkill__TryBeginSelfHealing(Skills_SelfHealingSkill *self,void *a1)
{
  int iVar1;
  float fVar2;
  bool bVar3;
  System_Action_T1__T2_ *self_00;
  TimerSystem_Timer *pVVar4;
  EnemyController *pVVar5;
  GameManager *pVVar6;
  TimerSystem_Timer **ppVVar7;
  float totalHeal;
  float fVar8;
  float fVar9;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  ppVVar7 = &self->_selfHealingCooldownTimer;
  if ((*ppVVar7 != NULL) &&
     (bVar3 = Timer__get_IsDone(*ppVVar7,NULL), !bVar3)) {
    return;
  }
  pVVar5 = self->ec;
  if (pVVar5 != NULL) {
    totalHeal = pVVar5->_maxHp;
    fVar8 = pVVar5->_hp;
    if (totalHeal * 0.66 < fVar8) {
      return;
    }
    pVVar6 = GM_TypeInfo->statics->Core;
    if (pVVar6 != NULL) {
      iVar1 = pVVar6->NullPendantLevel;
      fVar9 = pVVar5->SelfHealingRate;
      fVar2 = 1.0;
      if (1 < iVar1) {
        fVar2 = 0.25;
      }
      if (4 < iVar1) {
        fVar2 = 0.5;
      }
      if (*(int *)&HealingStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      HealingStatusEffect__MakeData
                ((StatusEffectData *)auStack_70,
                 ((totalHeal - fVar8) / (totalHeal * fVar9 * fVar2)) * 1000.0,totalHeal,NULL)
      ;
      pVVar5 = self->ec;
      auStack_90._8_8_ = auStack_70._8_8_;
      auStack_90._0_8_ = auStack_70._0_8_;
      auStack_90._24_8_ = auStack_70._24_8_;
      auStack_90._16_8_ = auStack_70._16_8_;
      self_00 = (System_Action_T1__T2_ *)object_new(_Action_StatusEffect__bool__TypeInfo);
      Action_object__bool____ctor(self_00,self,(int)_MI_OnSelfHealingCompleted__,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_b0._8_8_ = auStack_90._8_8_;
      auStack_b0._0_8_ = auStack_90._0_8_;
      auStack_b0._24_8_ = auStack_90._24_8_;
      auStack_b0._16_8_ = auStack_90._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (pVVar5,self,(StatusEffectData *)auStack_b0,self_00,
                 false,NULL);
      pVVar5 = self->ec;
      if (pVVar5 != NULL) {
        pVVar5->IsSelfHealing = true;
        EnemyController__set_SpeedModifier(pVVar5,pVVar5->_speedModifier + -0.7,NULL);
        if (*ppVVar7 != NULL) {
          Timer__Cancel(*ppVVar7,NULL);
        }
        pVVar4 = TimerHelper__RegisterSecs
                           (30.0,NULL,NULL,false,false,
                            NULL,0,NULL);
        self->_selfHealingCooldownTimer = pVVar4;
        pVVar4 = TimerHelper__RegisterSecs
                           (0.5,NULL,NULL,false,false,
                            NULL,0,NULL);
        self->_selfHealingHitDelayTimer = pVVar4;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07203894 Wilson.Objects.Skills.SelfHealingSkill$$OnSelfHealingCompleted
void SelfHealingSkill__OnSelfHealingCompleted
               (Skills_SelfHealingSkill *self,
               StatusEffect *effect,bool isDead,void *a3)
{
  SelfHealingSkill__EndSelfHealing(self,effect);
  return;
}
//@@ 0720358c Wilson.Objects.Skills.SelfHealingSkill$$EndSelfHealing
void SelfHealingSkill__EndSelfHealing(Skills_SelfHealingSkill *self,void *a1)
{
  void *extraout_x1;
  EnemyController *pVVar1;
  if ((bRam000000000864ca87 & 1) == 0) {
    bRam000000000864ca87 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->ec;
  if (pVVar1 == NULL) goto LAB_07203634;
  if (pVVar1->IsSelfHealing != false) {
    if (pVVar1->IsDead == false) {
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      StatusEffectHelper__RemoveAllStatusEffectsOfType(pVVar1,5,self,NULL);
      pVVar1 = self->ec;
      if (pVVar1 == NULL) {
LAB_07203634:
        throw_null();
      }
      EnemyController__set_SpeedModifier(pVVar1,pVVar1->_speedModifier + 0.7,NULL);
      pVVar1 = self->ec;
      if (pVVar1 == NULL) goto LAB_07203634;
    }
    pVVar1->IsSelfHealing = false;
  }
  return;
}
