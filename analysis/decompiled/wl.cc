//@@ 06e946f4 Wilson.UI.VizzikBossUI$$Construct
void VizzikBossUI__Construct(Wilson_UI_VizzikBossUI *self,Zenject_SignalBus *signalBus,void *a2)
{
  System_Text_StringBuilder *self_00;
  self->_signalBus = signalBus;
  self_00 = (System_Text_StringBuilder *)object_new(StringBuilder_TypeInfo);
  StringBuilder___ctor(self_00,10,NULL);
  self->_timeFormatStringBuilder = self_00;
  return;
}
//@@ 06e94ae0 Wilson.UI.VizzikBossUI$$Update
void VizzikBossUI__Update(Wilson_UI_VizzikBossUI *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  EnemyVizzik *exists;
  if ((bRam0000000008647322 & 1) == 0) {
    bRam0000000008647322 = 1;
    a1 = extraout_x1;
  }
  exists = self->_vizzik;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if ((bVar1) && (self->_setupComplete == false)) {
    if (self->_vizzik == NULL) {
      throw_null();
    }
    if (0.0 <= self->_vizzik->StageCountdownTimeRemaining) {
      VizzikBossUI__UpdateTextFromDuration(self,a1_00);
      return;
    }
  }
  return;
}
//@@ 06e94b74 Wilson.UI.VizzikBossUI$$.ctor
void VizzikBossUI___ctor(Wilson_UI_VizzikBossUI *self,void *a1)
{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07342178 Wilson.Objects.EnemyWeapons.SkarbrandInescapableWrathAbility.<>c__DisplayClass24_0$$<WindUpAndCharge>b__0
void __c__DisplayClass24_0___WindUpAndCharge_b__0(void *self,void *a1)
{
  EnemyWeapons_EnemyBossAbility *weapon;
  void *a3;
  EnemyWeapons_SkarbrandInescapableWrathAbility *self_00;
  Unity_Mathematics_float2 startPos;
  weapon = *(EnemyWeapons_EnemyBossAbility **)((long)self + 0x10);
  if ((weapon != NULL) &&
     (weapon->_projectilePool != NULL)) {
    EnemyAbilityProjectilePool__SpawnAt
              (weapon->_projectilePool,*(Unity_Mathematics_float2 *)((long)self + 0x18),
               *(Unity_Mathematics_float2 *)((long)self + 0x20),weapon,0,
               NULL,NULL);
    self_00 = *(EnemyWeapons_SkarbrandInescapableWrathAbility **)((long)self + 0x10);
    startPos = VectorUtils__ToFloat2(*(UnityEngine_Vector3 *)((long)self + 0x28),NULL);
    if (self_00 != NULL) {
      SkarbrandInescapableWrathAbility__Charge
                (self_00,startPos,*(UnityEngine_Vector3 *)((long)self + 0x34),a3);
      return;
    }
  }
  throw_null();
}
//@@ 0737ffc4 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility.<>c__DisplayClass26_0$$<FireMultipleNearTarget>b__0
void __c__DisplayClass26_0___FireMultipleNearTarget_b__0(void *self,void *a1)
{
  void *in_x2;
  if (*(EnemyWeapons_VizzikWarpFissureAbility **)((long)self + 0x10) !=
      NULL) {
    VizzikWarpFissureAbility__FireNearTarget
              (*(EnemyWeapons_VizzikWarpFissureAbility **)((long)self + 0x10),
               *(CharacterController **)((long)self + 0x18),
               in_x2);
    return;
  }
  throw_null();
}
//@@ 073841b4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile.<>c__DisplayClass15_0$$<StartDeathFrenzy>b__0
void __c__DisplayClass15_0___StartDeathFrenzy_b__0(void *self,void *a1)
{
  if (*(CharacterController **)((long)self + 0x10) !=
      NULL) {
    CharacterController__Kill
              (*(CharacterController **)((long)self + 0x10),
               NULL);
    return;
  }
  throw_null();
}
//@@ 07383b00 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$StartDeathFrenzy
void VizzikDeathFrenzyProjectile__StartDeathFrenzy
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               CharacterController *targetCharacter,void *a2)
{
  bool bVar1;
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined8 *puVar3;
  void *pvVar4;
  EnemyWeapons_EnemyBossAbility *x;
  EnemyInvulnerableExtremisBoss *pWVar5;
  float duration;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  self_00 = (void *)object_new(___c__DisplayClass15_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    puVar3 = (undefined8 *)((long)self_00 + 0x10);
    *puVar3 = targetCharacter;
    x = self->_weapon;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    pvVar4 = extraout_x1;
    if (bVar1) {
      if (self->_weapon == NULL) goto LAB_07383d14;
      pWVar5 = self->_weapon->_enemyOwner;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pWVar5,NULL,NULL);
      pvVar4 = extraout_x1_00;
      if (bVar1) {
        if (self->_weapon == NULL) goto LAB_07383d14;
        pvVar4 = (void *)*puVar3;
        pWVar5 = self->_weapon->_enemyOwner;
        if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        StunnedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_60,-1.0,NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_80._8_8_ = auStack_60._8_8_;
        auStack_80._0_8_ = auStack_60._0_8_;
        auStack_80._24_8_ = auStack_60._24_8_;
        auStack_80._16_8_ = auStack_60._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (pvVar4,pWVar5,(StatusEffectData *)auStack_80,
                   NULL,true,NULL);
        pvVar4 = extraout_x1_01;
      }
    }
    VizzikDeathFrenzyProjectile__PlayDeathFrenzyAnim(self,pvVar4);
    if (self->_castTimer != NULL) {
      Timer__Cancel(self->_castTimer,NULL);
    }
    duration = self->_castDuration;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass15_0__StartDeathFrenzy_b__0__,
                  NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_01,NULL,false,false,NULL,0,
                        NULL);
    self->_castTimer = pVVar2;
    return;
  }
LAB_07383d14:
  throw_null();
}
//@@ 07384054 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$OnDeathFrenzyAnimComplete
void VizzikDeathFrenzyProjectile__OnDeathFrenzyAnimComplete
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               void *a1)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 0738418c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$ShouldHitWalls
bool VizzikDeathFrenzyProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               void *a1)
{
  return false;
}
//@@ 07384198 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$OnHitEnemy
void VizzikDeathFrenzyProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               EnemyController *enemy,void *a2)
{
  return;
}
//@@ 073841a0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikDeathFrenzyProjectile$$OnHitPlayerProjectile
void VizzikDeathFrenzyProjectile__OnHitPlayerProjectile
               (EnemyWeapons_EnemyProjectiles_VizzikDeathFrenzyProjectile *self,
               Projectile *playerProjectile,void *a2)
{
  return;
}
//@@ 073841cc Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$Awake
void VizzikGnawstaffLaserAoEProjectile__Awake
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,void *a1)
{
  void *a1_00;
  EnemyAbilityProjectile__Awake
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  VizzikGnawstaffLaserAoEProjectile__SetDepths(self,a1_00);
  return;
}
//@@ 073841e4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$SetDepths
void VizzikGnawstaffLaserAoEProjectile__SetDepths
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_ParticleSystem *pUVar2;
  UnityEngine_Renderer *pUStack_38;
  UnityEngine_Renderer *pUStack_30;
  UnityEngine_Renderer *pUStack_28;
  if ((bRam000000000864e25b & 1) == 0) {
    bRam000000000864e25b = 1;
    a1 = extraout_x1;
  }
  pUVar2 = self->_crackSystem;
  pUStack_30 = NULL;
  pUStack_28 = NULL;
  pUStack_38 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    if ((UnityEngine_Component *)self->_crackSystem == NULL)
    goto LAB_07384354;
    bVar1 = Component__TryGetComponent_object_
                      ((UnityEngine_Component *)self->_crackSystem,&pUStack_28,
                       _MI_TryGetComponent_ParticleSystemRenderer___);
    if (bVar1) {
      if (pUStack_28 == NULL) goto LAB_07384354;
      Renderer__set_sortingOrder(pUStack_28,-1000,NULL);
    }
  }
  pUVar2 = self->_scorchSystem;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    if ((UnityEngine_Component *)self->_scorchSystem == NULL)
    goto LAB_07384354;
    bVar1 = Component__TryGetComponent_object_
                      ((UnityEngine_Component *)self->_scorchSystem,&pUStack_30,
                       _MI_TryGetComponent_ParticleSystemRenderer___);
    if (bVar1) {
      if (pUStack_30 == NULL) goto LAB_07384354;
      Renderer__set_sortingOrder(pUStack_30,999,NULL);
    }
  }
  pUVar2 = self->_sparksSystem;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    if ((UnityEngine_Component *)self->_sparksSystem == NULL) {
LAB_07384354:
      throw_null();
    }
    bVar1 = Component__TryGetComponent_object_
                      ((UnityEngine_Component *)self->_sparksSystem,&pUStack_38,
                       _MI_TryGetComponent_ParticleSystemRenderer___);
    if (bVar1) {
      if (pUStack_38 == NULL) goto LAB_07384354;
      Renderer__set_sortingOrder(pUStack_38,1000,NULL);
    }
  }
  return;
}
//@@ 0738469c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$ShouldHitWalls
bool VizzikGnawstaffLaserAoEProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,void *a1)
{
  return false;
}
//@@ 07384794 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$OnHitEnemy
void VizzikGnawstaffLaserAoEProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,EnemyController *enemy,void *a2)
{
  bool bVar1;
  void *a2_00;
  EnemyInvulnerableExtremisBoss *x;
  if (self->_weapon == NULL) {
    throw_null();
  }
  x = self->_weapon->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)enemy,NULL);
  if (bVar1) {
    return;
  }
  EnemyAbilityProjectile__OnHitEnemy
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,enemy,a2_00
            );
  return;
}
//@@ 0738483c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserAoEProjectile$$<InitProjectile>b__9_0
void VizzikGnawstaffLaserAoEProjectile___InitProjectile_b__9_0
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self
               ,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e25f & 1) == 0) {
    bRam000000000864e25f = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07384964 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$InitProjectile
void VizzikGnawstaffLaserProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  byte bVar1;
  EnemyWeapons_VizzikGnawstaffLaserAbility_c *pWVar2;
  void *a1;
  bool bVar3;
  BaseSpriteAnimation *self_00;
  DG_Tweening_Tween *pDVar4;
  UnityEngine_Transform *target_00;
  System_Action *pSVar5;
  TimerSystem_Timer *pVVar6;
  SpriteScroller *pVVar7;
  EnemyWeapons_VizzikGnawstaffLaserAbility **ppWVar8;
  EnemyWeapons_VizzikGnawstaffLaserAbility *pWVar9;
  BaseBody *pBVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  ulong uVar12;
  float fVar13;
  Unity_Mathematics_float2 direction_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  fVar13 = direction.y;
  uVar12 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e261 & 1) == 0) {
    uVar12 = init_metadata(&float2_TypeInfo);
    bRam000000000864e261 = 1;
  }
  direction_00.x = (float)uVar12;
  direction_00.y = fVar13;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  pWVar2 = VizzikGnawstaffLaserAbility_TypeInfo;
  if (ability == NULL) {
    ability = NULL;
    self->_ability = NULL;
  }
  else {
    bVar1 = VizzikGnawstaffLaserAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      pWVar9 = NULL;
    }
    else {
      pWVar9 = (EnemyWeapons_VizzikGnawstaffLaserAbility *)ability;
      if (*(EnemyWeapons_VizzikGnawstaffLaserAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          VizzikGnawstaffLaserAbility_TypeInfo) {
        pWVar9 = NULL;
      }
    }
    self->_ability = pWVar9;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      ability = NULL;
    }
    else if (*(EnemyWeapons_VizzikGnawstaffLaserAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      ability = NULL;
    }
  }
  ppWVar8 = &self->_ability;
  pWVar9 = *ppWVar8;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Implicit((UnityEngine_Object *)pWVar9,NULL);
  if (!bVar3) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Boss_Ability_reference_not_set__,NULL);
    return;
  }
  self->_despawnOnHit = false;
  self->_speed = 0.0;
  if (self->body != NULL) {
    self->body->_velocity = **(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8);
    a1 = _MI_GetComponentInChildren_SpriteAnimation___;
    if (*ppWVar8 != NULL) {
      self->Damage = (*ppWVar8)->BeamDamage;
      self_00 = Component__GetComponentInChildren_object_((UnityEngine_Component *)self,a1);
      if (self_00 != NULL) {
        BaseSpriteAnimation__Play(self_00,_STR__orb_,NULL);
        pBVar10 = self->body;
        uStack_48 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_48,-28.0,_MI_Nullable_float___ctor__);
        uStack_50 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_50,-28.0,_MI_Nullable_float___ctor__);
        if (pBVar10 != NULL) {
          (*pBVar10->klass->vt_setCircle)
                    (0x41e00000,pBVar10,uStack_48,uStack_50,0,pBVar10->klass->mi_setCircle);
          pUVar11 = self->_lazerImpactRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          RenderingExtensions__SetAlpha(pUVar11,1.0,NULL);
          if (self->_beamTrail != NULL) {
            pUVar11 = self->_lazerImpactRenderer;
            self->_beamTrail->beamScale = 2.5;
            RenderingExtensions__SetDepth(pUVar11,1000,NULL);
            if ((self->_beamTrail != NULL) &&
               (pVVar7 = self->_beamTrail->SpriteScroller,
               pVVar7 != NULL)) {
              RenderingExtensions__SetDepth
                        (*(UnityEngine_SpriteRenderer **)(pVVar7 + 0x40),1000,NULL);
              RenderingExtensions__SetScale_object_
                        (self->_lazerImpactRenderer,0.0,_MI_SetScale_SpriteRenderer___);
              pDVar4 = self->_growTween;
              if ((pDVar4 != NULL) && (pDVar4->active != false)) {
                TweenExtensions__Kill(pDVar4,false,NULL);
              }
              if (self->_lazerImpactRenderer != NULL) {
                target_00 = Component__get_transform
                                      ((UnityEngine_Component *)self->_lazerImpactRenderer,
                                       NULL);
                if (*ppWVar8 != NULL) {
                  pDVar4 = ShortcutExtensions__DOScale
                                     (target_00,2.25,(*ppWVar8)->BeamChargeDuration / 1000.0,
                                      NULL);
                  pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
                  self->_growTween = pDVar4;
                  RenderingExtensions__SetAlpha(self->_lazerImpactRenderer,0.0,NULL);
                  pDVar4 = self->_fadeTween;
                  if ((pDVar4 != NULL) && (pDVar4->active != false)) {
                    TweenExtensions__Kill(pDVar4,false,NULL);
                  }
                  if (*ppWVar8 != NULL) {
                    pDVar4 = DOTweenModuleSprite__DOFade
                                       (self->_lazerImpactRenderer,1.0,
                                        (*ppWVar8)->BeamChargeDuration / 2000.0,NULL);
                    pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
                    self->_fadeTween = pDVar4;
                    if (self->_ability !=
                        NULL) {
                      fVar13 = self->_ability->BeamLifeTime;
                      pSVar5 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(pSVar5,self,(int)self->klass->mi_Despawn,NULL);
                      pVVar6 = TimerHelper__RegisterMillis
                                         (fVar13,pSVar5,NULL,false,false,
                                          NULL,0,NULL);
                      self->_beamLifeTimeTimer = pVVar6;
                      if (self->_ability !=
                          NULL) {
                        fVar13 = self->_ability->BeamChargeDuration;
                        pSVar5 = (System_Action *)object_new(Action_TypeInfo);
                        Action___ctor(pSVar5,self,(int)_MI__InitProjectile_b__21_0__,NULL);
                        pVVar6 = TimerHelper__RegisterMillis
                                           (fVar13,pSVar5,NULL,false,false,
                                            NULL,0,NULL);
                        self->_beamChargeTimer = pVVar6;
                        pVVar6 = self->_hitboxTimer;
                        if (pVVar6 != NULL) {
                          Timer__Cancel(pVVar6,NULL);
                        }
                        if (*ppWVar8 !=
                            NULL) {
                          fVar13 = (*ppWVar8)->BeamHitboxDelay;
                          pSVar5 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(pSVar5,self,(int)_MI__InitProjectile_b__21_1__,NULL);
                          pVVar6 = TimerHelper__RegisterMillis
                                             (fVar13,pSVar5,NULL,true,false,
                                              NULL,0,NULL);
                          self->_hitboxTimer = pVVar6;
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
  throw_null();
}
//@@ 07384ed8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$Despawn
void VizzikGnawstaffLaserProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *a1_00;
  if (self->_beamTrail != NULL) {
    BeamProjectileTrail__Despawn(self->_beamTrail,NULL);
    a1_00 = extraout_x1;
    if (self->_beamLifeTimeTimer != NULL) {
      Timer__Cancel(self->_beamLifeTimeTimer,NULL);
      a1_00 = extraout_x1_00;
    }
    if (self->_hitboxTimer != NULL) {
      Timer__Cancel(self->_hitboxTimer,NULL);
      a1_00 = extraout_x1_01;
    }
    if (self->_beamChargeTimer != NULL) {
      Timer__Cancel(self->_beamChargeTimer,NULL);
      a1_00 = extraout_x1_02;
    }
    if (self->_aoeSpawnTimer != NULL) {
      Timer__Cancel(self->_aoeSpawnTimer,NULL);
      a1_00 = extraout_x1_03;
    }
    pDVar1 = self->_speedIncreaseTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
      a1_00 = extraout_x1_04;
    }
    pDVar1 = self->_growTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
      a1_00 = extraout_x1_05;
    }
    pDVar1 = self->_fadeTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
      a1_00 = extraout_x1_06;
    }
    EnemyAbilityProjectile__Despawn
              ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
    return;
  }
  throw_null();
}
//@@ 0738551c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$PlaceAOEs
void VizzikGnawstaffLaserProjectile__PlaceAOEs
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               UnityEngine_Vector2 bodyPos,void *a2)
{
  void *extraout_x1;
  EnemyWeapons_VizzikGnawstaffLaserAbility *pWVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar10;
  fVar6 = self->_distanceSinceLastAOE;
  UVar7 = self->_previousAOEPosition;
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
    a2 = extraout_x1;
  }
  fVar6 = fVar6 / 0.17999999;
  fVar8 = bodyPos.x - UVar7.x;
  fVar9 = bodyPos.y - UVar7.y;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    uVar5 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  }
  else {
    uVar5 = CONCAT44(fVar9 / fVar4,fVar8 / fVar4);
  }
  if (((float)(int)fVar6 != INFINITY) && (iVar2 = (int)fVar6, 0 < iVar2)) {
    iVar3 = 0;
    UVar7 = self->_previousAOEPosition;
    do {
      fVar6 = UVar7.y;
      UVar7.x = (float)uVar5 * 0.17999999 + UVar7.x;
      UVar7.y = (float)((ulong)uVar5 >> 0x20) * 0.17999999 + fVar6;
      pWVar1 = self->_ability;
      v.y = UVar7.y;
      v.x = UVar7.x;
      UVar10 = float2__op_Implicit(v,NULL);
      if (pWVar1 == NULL) {
        throw_null((ulong)UVar10 & 0xffffffff,UVar10.y);
      }
      (*pWVar1->klass->vt_SpawnAoEAt)
                ((ulong)UVar10 & 0xffffffff,UVar10.y,0x41400000,pWVar1,pWVar1->klass->mi_SpawnAoEAt)
      ;
      iVar3 = iVar3 + 1;
      self->_previousAOEPosition = UVar7;
    } while (iVar3 < iVar2);
  }
  return;
}
//@@ 0738571c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$.ctor
void VizzikGnawstaffLaserProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               void *a1)
{
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 073859a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$<InitProjectile>b__21_2
float VizzikGnawstaffLaserProjectile___InitProjectile_b__21_2
                (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
                void *a1)
{
  return self->_speed;
}
//@@ 073859b4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffLaserProjectile$$<InitProjectile>b__21_1
void VizzikGnawstaffLaserProjectile___InitProjectile_b__21_1
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserProjectile *self,
               void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e264 & 1) == 0) {
    bRam000000000864e264 = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07385a08 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$InitProjectile
void VizzikGnawstaffMeleeProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *pUVar1;
  BaseSpriteAnimation *self_01;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  void *self_02;
  System_Action *self_03;
  TimerSystem_Timer *pVVar4;
  BaseBody *pBVar5;
  float fVar6;
  ulong uVar7;
  float fVar8;
  Unity_Mathematics_float2 direction_00;
  UnityEngine_Vector3 value;
  fVar8 = direction.y;
  uVar7 = (ulong)direction & 0xffffffff;
  fVar6 = fVar8;
  if ((bRam000000000864e265 & 1) == 0) {
    uVar7 = init_metadata(&STR__Melee_);
    bRam000000000864e265 = 1;
  }
  direction_00.x = (float)uVar7;
  direction_00.y = fVar6;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  fVar6 = self->hitInitialSpeed;
  pBVar5 = self->body;
  self->_despawnOnHit = false;
  self->_speed = fVar6;
  self->Damage = self->hitDamage;
  if (pBVar5 != NULL) {
    (pBVar5->_velocity).x = direction.x * fVar6;
    (pBVar5->_velocity).y = fVar8 * fVar6;
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      value.z = 0.0;
      value._0_8_ = direction;
      Transform__set_right(self_00,value,NULL);
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(pUVar1,1000,NULL);
      self_01 = Component__GetComponentInChildren_object_
                          ((UnityEngine_Component *)self,
                           _MI_GetComponentInChildren_SpriteAnimation___);
      if (self_01 != NULL) {
        BaseSpriteAnimation__Play(self_01,_STR__Melee_,NULL);
        pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        RenderingExtensions__SetAlpha(pUVar1,1.0,NULL);
        pDVar2 = self->_fadeTween;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        pvVar3 = DOTweenModuleSprite__DOFade(pUVar1,0.0,self->hitDuration * 0.5,NULL);
        pDVar2 = TweenSettingsExtensions__SetDelay_object_
                           (pvVar3,self->hitDuration * 0.01 * 0.5,
                            _MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        self->_fadeTween = pDVar2;
        pDVar2 = self->_speedTween;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        pvVar3 = (void *)object_new(_DOGetter_float__TypeInfo);
        DOGetter_float____ctor(pvVar3,self,(int)_MI__InitProjectile_b__11_0__,NULL);
        self_02 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor(self_02,self,(int)_MI__InitProjectile_b__11_1__,NULL);
        fVar6 = self->hitFinalSpeed;
        fVar8 = self->hitDuration;
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        }
        pvVar3 = DOTween__To(pvVar3,self_02,fVar6,fVar8 * 0.001,NULL);
        pDVar2 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,9,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
        self->_speedTween = pDVar2;
        fVar6 = self->hitDuration;
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self,(int)self->klass->mi_Despawn,NULL);
        pVVar4 = TimerHelper__RegisterMillis
                           (fVar6,self_03,NULL,false,false,NULL,0
                            ,NULL);
        self->_hitLifetimeTimer = pVVar4;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07385dac Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$ShouldHitWalls
bool VizzikGnawstaffMeleeProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               void *a1)
{
  return false;
}
//@@ 07385ea0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$OnHitPlayer
void VizzikGnawstaffMeleeProjectile__OnHitPlayer
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               CharacterController *player,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *a2_00;
  ArcadeTransform *pAVar3;
  EnemyInvulnerableExtremisBoss *self_00;
  Unity_Mathematics_float2 UVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 direction;
  if (self->_objectsHit != NULL) {
    a2_00 = _MI_HashSet_IDamageable__Contains__;
    bVar1 = HashSet_object___Contains(self->_objectsHit,player,_MI_HashSet_IDamageable__Contains__);
    if (bVar1) {
LAB_07385f98:
      EnemyAbilityProjectile__OnHitPlayer
                ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,player,
                 a2_00);
      return;
    }
    if ((player != NULL) &&
       (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)player,NULL),
       pUVar2 != NULL)) {
      UVar6 = Transform__get_position(pUVar2,NULL);
      UVar4 = float2__op_Implicit(UVar6._0_8_,NULL);
      if (player->body != NULL) {
        pAVar3 = player->body->_transform;
        if (pAVar3 == NULL) goto LAB_07385fb0;
        (pAVar3->position).x = UVar4.x;
        (pAVar3->position).y = UVar4.y;
      }
      if (((self->_weapon != NULL) &&
          (self_00 = self->_weapon->_enemyOwner,
          self_00 != NULL)) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
         pUVar2 != NULL)) {
        UVar6 = Transform__get_position(pUVar2,NULL);
        UVar5 = float2__op_Implicit(UVar6._0_8_,NULL);
        if (self_00->body != NULL) {
          pAVar3 = self_00->body->_transform;
          if (pAVar3 == NULL) goto LAB_07385fb0;
          pAVar3->position = UVar5;
        }
        v.x = UVar4.x - UVar5.x;
        v.y = UVar4.y - UVar5.y;
        direction = VectorUtils__ToVector2(v,NULL);
        CharacterController__DoKnockback
                  (player,direction,self->hitKnockbackDuration,self->hitKnockbackSpeed,NULL);
        goto LAB_07385f98;
      }
    }
  }
LAB_07385fb0:
  throw_null();
}
//@@ 07386040 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$.ctor
void VizzikGnawstaffMeleeProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               void *a1)
{
  self->hitFinalSpeed = 1.0;
  self->hitDuration = 1000.0;
  self->hitDamage = 5.0;
  self->hitInitialSpeed = 2.5;
  self->hitKnockbackDuration = 350.0;
  self->hitKnockbackSpeed = 300.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 07386064 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikGnawstaffMeleeProjectile$$<InitProjectile>b__11_1
void VizzikGnawstaffMeleeProjectile___InitProjectile_b__11_1
               (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffMeleeProjectile *self,
               float x,void *a2)
{
  self->_speed = x;
  return;
}
//@@ 073860ac Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$InitProjectile
void VizzikWarpFissureProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  byte bVar1;
  EnemyWeapons_VizzikWarpFissureAbility_c *pWVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *self_00;
  BaseSpriteAnimation *self_01;
  DG_Tweening_Tween *pDVar5;
  void *pvVar6;
  DG_Tweening_TweenCallback *self_02;
  EnemyWeapons_VizzikWarpFissureAbility *pWVar7;
  EnemyWeapons_VizzikWarpFissureAbility **ppWVar8;
  BaseBody *pBVar9;
  UnityEngine_Camera *camera;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 in_d2;
  undefined4 uVar14;
  float fVar15;
  Unity_Mathematics_float2 direction_00;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector3 v;
  UnityEngine_Bounds UStack_a0;
  Nullable_float NStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  Unity_Mathematics_float3 UVar19;
  uVar14 = (undefined4)((ulong)in_d2 >> 0x20);
  fVar13 = direction.y;
  fVar10 = direction.x;
  if ((bRam000000000864e269 & 1) == 0) {
    fVar10 = (float)init_metadata(&STR__ProjectileLoop_);
    bRam000000000864e269 = 1;
  }
  direction_00.y = fVar13;
  direction_00.x = fVar10;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  self->_hasLanded = false;
  self->_shouldEmitZonePfx = true;
  self->_despawnOnHit = false;
  pWVar2 = VizzikWarpFissureAbility_TypeInfo;
  if (ability == NULL) {
    ability = NULL;
    self->_ability = NULL;
  }
  else {
    bVar1 = VizzikWarpFissureAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      pWVar7 = NULL;
    }
    else {
      pWVar7 = (EnemyWeapons_VizzikWarpFissureAbility *)ability;
      if (*(EnemyWeapons_VizzikWarpFissureAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          VizzikWarpFissureAbility_TypeInfo) {
        pWVar7 = NULL;
      }
    }
    self->_ability = pWVar7;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      ability = NULL;
    }
    else if (*(EnemyWeapons_VizzikWarpFissureAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      ability = NULL;
    }
  }
  ppWVar8 = &self->_ability;
  if (self->_ability != NULL) {
    pBVar9 = self->body;
    uStack_68 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_68,self->_ability->ZoneWidth,_MI_Nullable_float___ctor__);
    if (*ppWVar8 != NULL) {
      uStack_78 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_78,(*ppWVar8)->ZoneHeight,_MI_Nullable_float___ctor__);
      if (pBVar9 != NULL) {
        (*pBVar9->klass->vt_setSize)(pBVar9,uStack_68,uStack_78,1,pBVar9->klass->mi_setSize);
        pWVar7 = self->_ability;
        if (pWVar7 != NULL) {
          fVar10 = pWVar7->ZoneWidth;
          pBVar9 = self->body;
          uStack_80 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_80,pWVar7->ZoneHeight * 0.5,_MI_Nullable_float___ctor__
                    );
          if (pBVar9 != NULL) {
            (*pBVar9->klass->vt_setOffset)
                      (fVar10 * -0.5,pBVar9,uStack_80,pBVar9->klass->mi_setOffset);
            if (self->body != NULL) {
              pUVar3 = self->damageZoneSpriteRenderer;
              self->body->_enable = true;
              if (pUVar3 != NULL) {
                Renderer__set_enabled((UnityEngine_Renderer *)pUVar3,false,NULL);
                NStack_88.hasValue = false;
                NStack_88._1_3_ = 0;
                NStack_88.value = 0.0;
                Nullable_float____ctor((Nullable_float)&NStack_88,0.5,_MI_Nullable_float___ctor__);
                ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_88,NULL);
                ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
                pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (pUVar4 != NULL) {
                  UVar16 = Transform__get_position(pUVar4,NULL);
                  camera = self->_mainCamera;
                  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  CameraExtensions__OrthographicBounds(&UStack_a0,camera,NULL);
                  fVar10 = Random__get_value(NULL);
                  if ((self->projectileSpriteRenderer != NULL) &&
                     (pUVar4 = Component__get_transform
                                         ((UnityEngine_Component *)self->projectileSpriteRenderer,
                                          NULL), pUVar4 != NULL)) {
                    UVar17.x = UVar16.x +
                               (UStack_a0.m_Extents.x + UStack_a0.m_Extents.x) * (fVar10 + -0.5) *
                               0.5;
                    UVar17.y = UVar16.y + (UStack_a0.m_Extents.y + UStack_a0.m_Extents.y) * 0.6;
                    UVar17.z = 0.0;
                    Transform__set_position(pUVar4,UVar17,NULL);
                    if (self->projectileSpriteRenderer != NULL) {
                      Renderer__set_enabled
                                ((UnityEngine_Renderer *)self->projectileSpriteRenderer,true,
                                 NULL);
                      pUVar3 = self->projectileSpriteRenderer;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      RenderingExtensions__SetAlpha(pUVar3,1.0,NULL);
                      RenderingExtensions__SetDepth(self->projectileSpriteRenderer,1000,NULL)
                      ;
                      pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                      if (pUVar4 != NULL) {
                        UVar17 = Transform__get_localScale(pUVar4,NULL);
                        if (*ppWVar8 != NULL)
                        {
                          fVar10 = (*ppWVar8)->ProjectileScale;
                          UVar18.x = UVar17.x * fVar10;
                          UVar18.y = UVar17.y * fVar10;
                          UVar18.z = UVar17.z * fVar10;
                          Transform__set_localScale(pUVar4,UVar18,NULL);
                          if (self->projectileSpriteRenderer != NULL) {
                            pUVar4 = Component__get_transform
                                               ((UnityEngine_Component *)
                                                self->projectileSpriteRenderer,NULL);
                            UVar17 = VectorUtils__ToVector3(UVar16._0_8_,NULL);
                            if ((self->projectileSpriteRenderer != NULL
                                ) && (self_00 = Component__get_transform
                                                          ((UnityEngine_Component *)
                                                           self->projectileSpriteRenderer,
                                                           NULL),
                                     self_00 != NULL)) {
                              UVar18 = Transform__get_position(self_00,NULL);
                              v.x = UVar17.x - UVar18.x;
                              v.y = UVar17.y - UVar18.y;
                              v.z = UVar17.z - UVar18.z;
                              UVar19 = float3__op_Implicit(v,NULL);
                              fVar15 = UVar19.z;
                              fVar10 = UVar19.y;
                              fVar13 = UVar19.x;
                              if (cRam00000000086360fd == '\0') {
                                cRam00000000086360fd = '\x01';
                              }
                              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                              }
                              fVar11 = fVar15 * fVar15 + fVar13 * fVar13 + fVar10 * fVar10;
                              fVar12 = 1.0 / SQRT(fVar11);
                              fVar13 = fVar13 * fVar12;
                              fVar10 = fVar10 * fVar12;
                              fVar15 = fVar15 * fVar12;
                              if (fVar11 <= 1.1754944e-38) {
                                fVar13 = 0.0;
                                fVar10 = 0.0;
                                fVar15 = 0.0;
                              }
                              UVar19.y = fVar10;
                              UVar19.x = fVar13;
                              UVar19.z = fVar15;
                              UVar17 = float3__op_Implicit(UVar19,NULL);
                              if (pUVar4 != NULL) {
                                Transform__set_right(pUVar4,UVar17,NULL);
                                if ((self->projectileSpriteRenderer !=
                                     NULL) &&
                                   (self_01 = Component__GetComponent_object_
                                                        ((UnityEngine_Component *)
                                                         self->projectileSpriteRenderer,
                                                         _MI_GetComponent_SpriteAnimation___),
                                   self_01 != NULL))
                                {
                                  BaseSpriteAnimation__Play
                                            (self_01,_STR__ProjectileLoop_,NULL);
                                  pDVar5 = self->_positionTween;
                                  if ((pDVar5 != NULL) &&
                                     (pDVar5->active != false)) {
                                    TweenExtensions__Kill(pDVar5,false,NULL);
                                  }
                                  if (self->projectileSpriteRenderer !=
                                      NULL) {
                                    pUVar4 = Component__get_transform
                                                       ((UnityEngine_Component *)
                                                        self->projectileSpriteRenderer,NULL);
                                    UVar16 = VectorUtils__ToVector3(UVar16._0_8_,NULL);
                                    if (*ppWVar8 !=
                                        NULL)
                                    {
                                      pvVar6 = ShortcutExtensions__DOMove
                                                         (pUVar4,UVar16,
                                                          (*ppWVar8)->FallDuration * 0.001,false,
                                                          NULL);
                                      pvVar6 = TweenSettingsExtensions__SetEase_object_
                                                         (pvVar6,1,
                                                  _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____
                                                  );
                                      self_02 = (DG_Tweening_TweenCallback *)
                                                object_new(TweenCallback_TypeInfo);
                                      TweenCallback___ctor
                                                (self_02,self,(int)_MI_SpawnDamageZone__,NULL
                                                );
                                      pDVar5 = TweenSettingsExtensions__OnComplete_object_
                                                         (pvVar6,self_02,
                                                  _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                                  );
                                      pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                                      self->_positionTween = pDVar5;
                                      RenderingExtensions__SetDepth
                                                (self->warningSpriteRenderer,1000,NULL);
                                      RenderingExtensions__SetScale_object_
                                                (self->warningSpriteRenderer,(self->_alertMinSize).x
                                                 ,_MI_SetScale_SpriteRenderer___);
                                      pDVar5 = self->_warningTween;
                                      if ((pDVar5 != NULL) &&
                                         (pDVar5->active != false)) {
                                        TweenExtensions__Kill(pDVar5,false,NULL);
                                      }
                                      if (self->warningSpriteRenderer !=
                                          NULL) {
                                        pUVar4 = Component__get_transform
                                                           ((UnityEngine_Component *)
                                                            self->warningSpriteRenderer,NULL)
                                        ;
                                        pDVar5 = ShortcutExtensions__DOScale
                                                           (pUVar4,self->_alertMaxSize,0.3,
                                                            NULL);
                                        pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
                                        pDVar5 = TweenSettingsExtensions__SetLoops_object_
                                                           (pDVar5,-1,1,_MI_SetLoops_Tween___);
                                        self->_warningTween = pDVar5;
                                        self->_isActiveState = true;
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
  throw_null();
}
//@@ 073867a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$SpawnDamageZone
void VizzikWarpFissureProjectile__SpawnDamageZone
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  void *a2;
  UnityEngine_SpriteRenderer *pUVar1;
  DG_Tweening_Tween *t;
  BaseSpriteAnimation *self_00;
  System_Action *pSVar2;
  TimerSystem_Timer *pVVar3;
  void *self_01;
  UnityEngine_Transform *self_02;
  float fVar4;
  UnityEngine_Vector3 value;
  Nullable_int NStack_50;
  UnityEngine_Transform *pUStack_48;
  undefined8 uStack_38;
  self->_hasLanded = true;
  self->Damage = self->zoneDamage;
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    Renderer__set_enabled((UnityEngine_Renderer *)pUVar1,false,NULL);
    if (self->projectileSpriteRenderer != NULL) {
      Renderer__set_enabled
                ((UnityEngine_Renderer *)self->projectileSpriteRenderer,false,NULL);
      t = self->_warningTween;
      if ((t != NULL) && (t->active != false)) {
        TweenExtensions__Kill(t,false,NULL);
      }
      if (self->warningSpriteRenderer != NULL) {
        Renderer__set_enabled((UnityEngine_Renderer *)self->warningSpriteRenderer,false,NULL)
        ;
        pUVar1 = self->damageZoneSpriteRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetDepth(pUVar1,-1000,NULL);
        RenderingExtensions__SetAlpha(self->damageZoneSpriteRenderer,1.0,NULL);
        if (self->damageZoneSpriteRenderer != NULL) {
          Renderer__set_enabled
                    ((UnityEngine_Renderer *)self->damageZoneSpriteRenderer,true,NULL);
          pUVar1 = self->damageZoneSpriteRenderer;
          fVar4 = Random__get_value(NULL);
          if (pUVar1 != NULL) {
            SpriteRenderer__set_flipX(pUVar1,0.5 < fVar4,NULL);
            if ((self->damageZoneSpriteRenderer != NULL) &&
               (self_00 = Component__GetComponent_object_
                                    ((UnityEngine_Component *)self->damageZoneSpriteRenderer,
                                     _MI_GetComponent_SpriteAnimation___),
               self_00 != NULL)) {
              BaseSpriteAnimation__Play(self_00,_STR__Crack_,NULL);
              if (self->_hitboxTimer != NULL) {
                Timer__Cancel(self->_hitboxTimer,NULL);
              }
              fVar4 = self->zoneHitBoxDelay;
              pSVar2 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar2,self,(int)_MI__SpawnDamageZone_b__32_0__,NULL);
              pVVar3 = TimerHelper__RegisterMillis
                                 (fVar4,pSVar2,NULL,true,false,
                                  NULL,0,NULL);
              self->_hitboxTimer = pVVar3;
              if (self->_lifetimeTimer != NULL) {
                Timer__Cancel(self->_lifetimeTimer,NULL);
              }
              fVar4 = self->zoneDuration;
              pSVar2 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar2,self,(int)_MI_Expire__,NULL);
              pVVar3 = TimerHelper__RegisterMillis
                                 (fVar4,pSVar2,NULL,false,false,
                                  NULL,0,NULL);
              self->_lifetimeTimer = pVVar3;
              self_01 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_01,NULL);
              fVar4 = Random__get_value(NULL);
              a2 = _MI_Nullable_float___ctor__;
              if (self_01 != NULL) {
                uStack_38 = 0;
                *(float *)((long)self_01 + 0x20) = fVar4 * -100.0;
                Nullable_float____ctor((Nullable_float)&uStack_38,0.3,a2);
                *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
                self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (self_02 != NULL) {
                  value = Transform__get_position(self_02,NULL);
                  NStack_50.hasValue = false;
                  NStack_50._1_3_ = 0;
                  NStack_50.value = 0;
                  pUStack_48 = NULL;
                  Nullable_Vector3____ctor
                            ((Nullable_int)&NStack_50,value,_MI_Nullable_Vector3___ctor__);
                  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x18a3,self_01,200.0,10,0.0,NStack_50,pUStack_48,NULL);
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
//@@ 0737f70c Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$Expire
void VizzikWarpFissureProjectile__Expire
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  if (self->_isActiveState != false) {
    self->_isActiveState = false;
    if (self->body != NULL) {
      pDVar1 = self->_positionTween;
      self->body->_enable = false;
      if ((pDVar1 != NULL) && (pDVar1->active != false)) {
        TweenExtensions__Kill(pDVar1,false,NULL);
      }
      pDVar1 = self->_warningTween;
      if ((pDVar1 != NULL) && (pDVar1->active != false)) {
        TweenExtensions__Kill(pDVar1,false,NULL);
      }
      if (self->warningSpriteRenderer != NULL) {
        Renderer__set_enabled((UnityEngine_Renderer *)self->warningSpriteRenderer,false,NULL)
        ;
        if (self->projectileSpriteRenderer != NULL) {
          Renderer__set_enabled
                    ((UnityEngine_Renderer *)self->projectileSpriteRenderer,false,NULL);
          pDVar1 = self->_alphaOutTween;
          if ((pDVar1 != NULL) && (pDVar1->active != false)) {
            TweenExtensions__Kill(pDVar1,false,NULL);
          }
          pDVar1 = DOTweenModuleSprite__DOFade
                             (self->damageZoneSpriteRenderer,0.0,self->fadeDuration * 0.001,
                              NULL);
          pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
          self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
          pDVar1 = TweenSettingsExtensions__OnComplete_object_
                             (pDVar1,self_00,_MI_OnComplete_Tween___);
          self->_alphaOutTween = pDVar1;
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 07386bc0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$OnHitEnemy
void VizzikWarpFissureProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  void *a2_00;
  EnemyInvulnerableExtremisBoss *x;
  if (self->_weapon == NULL) {
    throw_null();
  }
  x = self->_weapon->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)enemy,NULL);
  if (bVar1) {
    return;
  }
  EnemyAbilityProjectile__OnHitEnemy
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,enemy,a2_00
            );
  return;
}
//@@ 07386c64 Wilson.Objects.EnemyWeapons.EnemyProjectiles.VizzikWarpFissureProjectile$$<SpawnDamageZone>b__32_0
void VizzikWarpFissureProjectile___SpawnDamageZone_b__32_0
               (EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self,
               void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864e26d & 1) == 0) {
    bRam000000000864e26d = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 0738bb9c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$StartNeurolance
void NornEmissaryNeurolanceProjectile__StartNeurolance
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               CharacterController *target,void *a2)
{
  void *a1;
  self->targetCharacter = target;
  self->_lerpingToCharacter = true;
  NornEmissaryNeurolanceProjectile__UpdateBeamPos(self,a1);
  return;
}
//@@ 0738bbc0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$UpdateBeamPos
void NornEmissaryNeurolanceProjectile__UpdateBeamPos
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  ArcadeTransform *pAVar2;
  CharacterController *self_01;
  UnityEngine_SpriteRenderer *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  if ((bRam000000000864e296 & 1) == 0) {
    bRam000000000864e296 = 1;
    a1 = extraout_x1;
  }
  if (self->_expiring == false) {
    if (self->targetCharacter == NULL)
    goto LAB_0738bf00;
    if (self->targetCharacter->_isDead != false) {
      NornEmissaryNeurolanceProjectile__Expire(self,a1);
    }
  }
  if (self->_neuroAbility != NULL) {
    UVar10._0_8_ = NornEmissaryNeurolanceAbility__GetSourcePos(self->_neuroAbility,NULL);
    self_01 = self->targetCharacter;
    if (self_01 != NULL) {
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
      if (pUVar1 != NULL) {
        UVar9 = Transform__get_position(pUVar1,NULL);
        v = float2__op_Implicit(UVar9._0_8_,NULL);
        if (self_01->body != NULL) {
          pAVar2 = self_01->body->_transform;
          if (pAVar2 == NULL) goto LAB_0738bf00;
          pAVar2->position = v;
        }
        UVar8 = float2__op_Implicit(v,NULL);
        fVar4 = (self->_targetOffset).x;
        fVar5 = (self->_targetOffset).y;
        if (cRam000000000862ef6c == '\0') {
          cRam000000000862ef6c = '\x01';
        }
        fVar4 = (UVar8.x + fVar4) - UVar10.x;
        fVar5 = (UVar8.y + fVar5) - UVar10.y;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar6 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
        if (fVar6 <= 1e-05) {
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          fVar4 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar5 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
        else {
          fVar4 = fVar4 / fVar6;
          fVar5 = fVar5 / fVar6;
        }
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar1 != NULL) {
          UVar9.y = fVar5;
          UVar9.x = fVar4;
          UVar9.z = 0.0;
          Transform__set_right(pUVar1,UVar9,NULL);
          a1_00 = extraout_x1_00;
          if (cRam000000000862f2a4 == '\0') {
            cRam000000000862f2a4 = '\x01';
            a1_00 = extraout_x1_01;
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            a1_00 = extraout_x1_02;
          }
          if ((self->_lerpingToCharacter != false) && (self->_expiring == false)) {
            fVar5 = self->_CurrentLerpAmount;
            fVar4 = 1.0;
            if (fVar5 <= 1.0) {
              fVar4 = fVar5;
            }
            fVar7 = 0.0;
            if (0.0 <= fVar5) {
              fVar7 = fVar4 + 0.0;
            }
            if (1.0 <= fVar5) {
              NornEmissaryNeurolanceProjectile__OnBeamReachPlayer(self,a1_00);
              fVar5 = self->_CurrentLerpAmount;
              self->_lerpingToCharacter = false;
            }
            fVar6 = fVar6 * fVar7;
            fVar4 = Time__get_deltaTime(NULL);
            self->_CurrentLerpAmount =
                 fVar5 + fVar4 * self->_speed * 1.6500001 * self->speedModifier;
          }
          pUVar3 = self->_beamSprite;
          if (pUVar3 != NULL) {
            UVar8 = SpriteRenderer__get_size(pUVar3,NULL);
            UVar8.x = fVar6;
            SpriteRenderer__set_size(pUVar3,UVar8,NULL);
            pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar1 != NULL) {
              UVar10.z = 0.0;
              Transform__set_position(pUVar1,UVar10,NULL);
              pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar1 != NULL) {
                UVar10 = Transform__get_position(pUVar1,NULL);
                self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (self_00 != NULL) {
                  UVar9 = Transform__get_right(self_00,NULL);
                  if (self->_beamSprite != NULL) {
                    UVar8 = SpriteRenderer__get_size(self->_beamSprite,NULL);
                    fVar4 = UVar8.x * 0.5;
                    value.x = UVar10.x + UVar9.x * fVar4;
                    value.y = UVar10.y + UVar9.y * fVar4;
                    value.z = UVar10.z + UVar9.z * fVar4;
                    Transform__set_position(pUVar1,value,NULL);
                    pUVar3 = self->_beamSprite;
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__SetDepth(pUVar3,0x3e9,NULL);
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
LAB_0738bf00:
  throw_null();
}
//@@ 0738c40c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$Despawn
void NornEmissaryNeurolanceProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *t;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *value;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  self->targetCharacter = NULL;
  t = self->_fadeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_disintegrationPfx != NULL) {
    self_00 = Component__get_transform
                        ((UnityEngine_Component *)self->_disintegrationPfx,NULL);
    value = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      Transform__set_parent(self_00,value,NULL);
      a1_00 = extraout_x1;
      if (self->_disintegrationTimer != NULL) {
        Timer__Cancel(self->_disintegrationTimer,NULL);
        a1_00 = extraout_x1_00;
      }
      EnemyAbilityProjectile__Despawn
                ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 0738bf8c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$Expire
void NornEmissaryNeurolanceProjectile__Expire
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween **ppDVar2;
  if (self->_expiring != false) {
    return;
  }
  self->_expiring = true;
  if (self->_disintegrationTimer != NULL) {
    Timer__Cancel(self->_disintegrationTimer,NULL);
  }
  ppDVar2 = &self->_fadeTween;
  pDVar1 = *ppDVar2;
  if (pDVar1 != NULL) {
    if (pDVar1->active != false) {
      TweenExtensions__Kill(pDVar1,false,NULL);
      pDVar1 = *ppDVar2;
      if (pDVar1 == NULL) goto LAB_0738c034;
    }
    if (pDVar1->active != false) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
  }
LAB_0738c034:
  pDVar1 = DOTweenModuleSprite__DOFade(self->_disintegrationPfx,0.6,1.0,NULL);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
  self->_fadeTween = pDVar1;
  return;
}
//@@ 0738c584 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHasHitWallPhaser
void NornEmissaryNeurolanceProjectile__OnHasHitWallPhaser
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               PhaserTile *tile,void *a2)
{
  return;
}
//@@ 0738c58c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHitPlayer
void NornEmissaryNeurolanceProjectile__OnHitPlayer
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               CharacterController *player,void *a2)
{
  return;
}
//@@ 0738c594 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$.ctor
void NornEmissaryNeurolanceProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  self->_targetYOffset = 0.2;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 0738ccfc Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandBoomerangAxesProjectile$$InitProjectile
void SkarbrandBoomerangAxesProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_SkarbrandBoomerangAxesProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  SoundManager_c *pVVar1;
  undefined8 uVar2;
  int depth;
  EnemyInvulnerableExtremisBoss *pWVar3;
  DG_Tweening_Tween *pDVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  void *pvVar7;
  PhaserScene *pPVar8;
  UnityEngine_SpriteRenderer *spriteRenderer;
  System_Action *self_00;
  TimerSystem_Timer *pVVar9;
  ArcadeTransform *pAVar10;
  BaseBody *pBVar11;
  DG_Tweening_Tween **ppDVar12;
  float fVar13;
  ulong uVar14;
  float fVar15;
  ulong uVar16;
  undefined4 uVar17;
  float fVar18;
  Unity_Mathematics_float2 UVar19;
  UnityEngine_Vector2 UVar20;
  UnityEngine_Vector3 UVar21;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  uVar16 = (ulong)direction >> 0x20;
  uVar14 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e29b & 1) == 0) {
    uVar14 = init_metadata(&MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    bRam000000000864e29b = 1;
  }
  UVar19.x = (float)uVar14;
  UVar19.y = (float)uVar16;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             UVar19,pool,ability,target,a6);
  self->_despawnOnHit = false;
  if (ability != NULL) {
    if (((byte)ability->klass->field_0x130 <
         (byte)SkarbrandBoomerangAxesAbility_TypeInfo->field_0x130) ||
       (*(EnemyWeapons_SkarbrandBoomerangAxesAbility_c **)
         (*(long *)&ability->klass->field_0xc8 +
          (ulong)(byte)SkarbrandBoomerangAxesAbility_TypeInfo->field_0x130 * 8 + -8) !=
        SkarbrandBoomerangAxesAbility_TypeInfo)) {
      throw_cast(ability);
    }
    pWVar3 = ability->_enemyOwner;
    self->_speed = *(float *)&ability[1].field_0xa;
    if (pWVar3 != NULL) {
      fVar13 = (float)(*pWVar3->klass->vt_get_AttackPower)(pWVar3,pWVar3->klass->mi_get_AttackPower)
      ;
      self->Damage = fVar13 * *(float *)((long)&ability[1].klass + 2);
      ArcadeSprite__setScale((ArcadeSprite *)self,1.5,(Nullable_float)0x0,NULL);
      pBVar11 = self->body;
      uStack_88 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_88,-6.0,_MI_Nullable_float___ctor__);
      uStack_90 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_90,-6.0,_MI_Nullable_float___ctor__);
      if (pBVar11 != NULL) {
        (*pBVar11->klass->vt_setCircle)
                  (0x41400000,pBVar11,uStack_88,uStack_90,0,pBVar11->klass->mi_setCircle);
        pDVar4 = self->_angleTween;
        self->_acceleration = (float)self->_indexInWeapon * 0.1 + 1.5;
        if ((pDVar4 != NULL) && (pDVar4->active != false)) {
          TweenExtensions__Kill(pDVar4,false,NULL);
        }
        pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
        pvVar6 = ShortcutExtensions__DOLocalRotate
                           (pUVar5,(UnityEngine_Vector3)(ZEXT412(0xc3b40000) << 0x40),0.5,1,
                            NULL);
        pvVar6 = TweenSettingsExtensions__SetRelative_object_
                           (pvVar6,true,
                            _MI_SetRelative_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
        pvVar6 = TweenSettingsExtensions__SetEase_object_
                           (pvVar6,1,
                            _MI_SetEase_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
        pDVar4 = TweenSettingsExtensions__SetLoops_object_
                           (pvVar6,-1,0,
                            _MI_SetLoops_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
        self->_angleTween = pDVar4;
        TweenExtensions__SetGameId(self->_angleTween,NULL);
        ppDVar12 = &self->_accelTween;
        pDVar4 = *ppDVar12;
        if ((pDVar4 != NULL) && (pDVar4->active != false)) {
          TweenExtensions__Kill(pDVar4,false,NULL);
        }
        pvVar6 = (void *)object_new(_DOGetter_float__TypeInfo);
        DOGetter_float____ctor(pvVar6,self,(int)_MI__InitProjectile_b__5_0__,NULL);
        pvVar7 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor(pvVar7,self,(int)_MI__InitProjectile_b__5_1__,NULL);
        fVar13 = *(float *)((long)&ability[1].klass + 6);
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        }
        uVar17 = 0;
        pvVar6 = DOTween__To(pvVar6,pvVar7,-2.0,fVar13,NULL);
        pDVar4 = TweenSettingsExtensions__SetEase_object_
                           (pvVar6,1,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
        *ppDVar12 = pDVar4;
        TweenExtensions__SetGameId(*ppDVar12,NULL);
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        if ((target != NULL) &&
           (pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)target,NULL),
           pUVar5 != NULL)) {
          UVar21 = Transform__get_position(pUVar5,NULL);
          UVar19 = float2__op_Implicit(UVar21._0_8_,NULL);
          if (target->body != NULL) {
            pAVar10 = target->body->_transform;
            if (pAVar10 == NULL) goto LAB_0738d390;
            (pAVar10->position).x = UVar19.x;
            (pAVar10->position).y = UVar19.y;
          }
          pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (pUVar5 != NULL) {
            UVar21 = Transform__get_position(pUVar5,NULL);
            if (cRam000000000862ef6c == '\0') {
              cRam000000000862ef6c = '\x01';
            }
            fVar13 = UVar19.x - UVar21.x;
            fVar18 = UVar19.y - UVar21.y;
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            fVar15 = SQRT(fVar13 * fVar13 + fVar18 * fVar18);
            if (fVar15 <= 1e-05) {
              if (cRam000000000862ef70 == '\0') {
                cRam000000000862ef70 = '\x01';
              }
              fVar13 = **(float **)(_Vector2_TypeInfo + 0xb8);
              fVar18 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
            }
            else {
              fVar13 = fVar13 / fVar15;
              fVar18 = fVar18 / fVar15;
            }
            pBVar11 = self->body;
            fVar15 = self->_speed * 1.6500001 * self->speedModifier;
            UVar20.x = fVar13 * fVar15;
            UVar20.y = fVar18 * fVar15;
            UVar19 = float2__op_Implicit(UVar20,NULL);
            if (pBVar11 != NULL) {
              (pBVar11->_velocity).x = UVar19.x;
              (pBVar11->_velocity).y = UVar19.y;
              if (self->body != NULL) {
                UVar20 = float2__op_Implicit(self->body->_velocity,NULL);
                uVar2 = _SoundConfig_TypeInfo;
                self->_velocity = UVar20;
                pvVar7 = (void *)object_new(uVar2);
                SoundConfig___ctor(pvVar7,NULL);
                pvVar6 = _MI_Nullable_float___ctor__;
                if (pvVar7 != NULL) {
                  uStack_98 = 0;
                  *(float *)((long)pvVar7 + 0x20) = (float)self->_indexInWeapon * -100.0;
                  Nullable_float____ctor((Nullable_float)&uStack_98,0.45,pvVar6);
                  pVVar1 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)pvVar7 + 0x14) = uStack_98;
                  if (*(int *)&pVVar1->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x18af,pvVar7,200.0,10,0.0,(Nullable_int)0x0,
                             NULL,NULL);
                  pPVar8 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
                  if ((pPVar8 != NULL) &&
                     (pPVar8->_renderer != NULL)) {
                    depth = func_0x06ec0e78(0,self,*(int *)(pPVar8->_renderer + 0x1c) << 1,0);
                    spriteRenderer = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__SetDepth(spriteRenderer,depth,NULL);
                    fVar13 = *(float *)&ability[1].field_0xe;
                    self_00 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
                    pVVar9 = TimerHelper__RegisterSecs
                                       (fVar13,self_00,NULL,false,false,
                                        NULL,0,NULL);
                    self->_despawnTimer = pVVar9;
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
LAB_0738d390:
  throw_null();
}
//@@ 0738d3cc Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandBoomerangAxesProjectile$$Despawn
void SkarbrandBoomerangAxesProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_SkarbrandBoomerangAxesProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  pDVar1 = self->_angleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_angleTween = NULL;
  pDVar1 = self->_accelTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_accelTween = NULL;
  a1_00 = extraout_x1;
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
    a1_00 = extraout_x1_00;
  }
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}
//@@ 0738d4a0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandBoomerangAxesProjectile$$.ctor
void SkarbrandBoomerangAxesProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_SkarbrandBoomerangAxesProjectile *self,
               void *a1)
{
  char cVar1;
  void *extraout_x1;
  cVar1 = cRam000000000862ef70;
  self->_acceleration = 1.0;
  if (cVar1 == '\0') {
    cRam000000000862ef70 = '\x01';
    a1 = extraout_x1;
  }
  self->_velocity = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 0738d504 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandBoomerangAxesProjectile$$<InitProjectile>b__5_1
void SkarbrandBoomerangAxesProjectile___InitProjectile_b__5_1
               (EnemyWeapons_EnemyProjectiles_SkarbrandBoomerangAxesProjectile *self,
               float val,void *a2)
{
  self->_acceleration = val;
  return;
}
//@@ 0738d8fc Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandInescapableWrathProjectile$$PlayWarningZone
void SkarbrandInescapableWrathProjectile__PlayWarningZone
               (EnemyWeapons_EnemyProjectiles_SkarbrandInescapableWrathProjectile
                *self,void *a1)
{
  int warningHeightPx;
  int warningWidthPx;
  int iVar1;
  QFSW_MOP2_ObjectPool *self_00;
  WarningZone *pWVar2;
  void *extraout_x1;
  BaseBody *pBVar3;
  WarningZone **ppWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  float fVar10;
  UnityEngine_Vector2 UVar11;
  UnityEngine_Vector3 position;
  if ((bRam000000000864e29d & 1) == 0) {
    bRam000000000864e29d = 1;
    a1 = extraout_x1;
  }
  UVar9 = self->_chargeStartPos;
  UVar11 = self->_chargeEndPos;
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  if ((self->_enemyOwner != NULL) &&
     (pBVar3 = self->_enemyOwner->body, pBVar3 != NULL)) {
    fVar10 = pBVar3->_radius;
    self_00 = HeroVfxManager__GetPool(0x1451,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != NULL) {
      fVar5 = UVar9.x;
      fVar6 = UVar11.x - fVar5;
      fVar8 = UVar9.y;
      fVar7 = UVar11.y - fVar8;
      position.x = fVar5 + fVar6 * 0.5;
      position.y = fVar8 + fVar7 * 0.5;
      position.z = 0.0;
      pWVar2 = ObjectPool__GetObjectComponent_object_
                         (self_00,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      ppWVar4 = &self->_warningZone;
      *ppWVar4 = pWVar2;
      pWVar2 = *ppWVar4;
      if (pWVar2 != NULL) {
        fVar5 = (float)func_0x07bc5d20(fVar7);
        fVar8 = (fVar10 + fVar10) * 100.0;
        fVar10 = SQRT(fVar6 * fVar6 + fVar7 * fVar7) * 100.0;
        warningHeightPx = -0x80000000;
        if (fVar8 != INFINITY) {
          warningHeightPx = (int)fVar8;
        }
        warningWidthPx = -0x80000000;
        if (fVar10 != INFINITY) {
          warningWidthPx = (int)fVar10;
        }
        iVar1 = -0x80000000;
        if (fVar5 * 57.29578 != INFINITY) {
          iVar1 = (int)(fVar5 * 57.29578);
        }
        WarningZone__PlayDirectionalWarning
                  (pWVar2,warningWidthPx,warningHeightPx,-iVar1,self->_windUpDuration * 1000.0,2,
                   true,true,true,true,-1.0,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0738dbe8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandInescapableWrathProjectile$$Despawn
void SkarbrandInescapableWrathProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_SkarbrandInescapableWrathProjectile
                *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  WarningZone **ppWVar2;
  WarningZone *x;
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  ppWVar2 = &self->_warningZone;
  x = *ppWVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  a1_00 = extraout_x1;
  if (bVar1) {
    if (*ppWVar2 == NULL) {
      throw_null();
    }
    WarningZone__Cleanup(*ppWVar2,NULL);
    *ppWVar2 = NULL;
    a1_00 = extraout_x1_00;
  }
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}
//@@ 0738dc90 Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandSlaughterAndCarnageProjectile$$InitProjectile
void SkarbrandSlaughterAndCarnageProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_SkarbrandSlaughterAndCarnageProjectile
                *self,int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  EnemyWeapons_SkarbrandSlaughterAndCarnageAbility_c *pWVar4;
  System_String *key;
  FrameAnimationData *self_00;
  bool bVar5;
  UnityEngine_SpriteRenderer *self_01;
  ArcadeTransform *self_02;
  void *self_03;
  System_Action *self_04;
  EnemyWeapons_SkarbrandSlaughterAndCarnageAbility **ppWVar6;
  EnemyWeapons_SkarbrandSlaughterAndCarnageAbility *pWVar7;
  BaseBody *pBVar8;
  SpriteAnimation *pVVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  Unity_Mathematics_float2 direction_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  FrameAnimationData *pVStack_58;
  fVar11 = direction.y;
  fVar10 = direction.x;
  if ((bRam000000000864e29f & 1) == 0) {
    fVar10 = (float)init_metadata(&STR__slash_);
    bRam000000000864e29f = 1;
  }
  direction_00.y = fVar11;
  direction_00.x = fVar10;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  if ((ability != NULL) &&
     (ability->_enemyOwner != NULL)) {
    bVar5 = ArcadeSprite__get_flipX((ArcadeSprite *)ability->_enemyOwner,NULL);
    self_01 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (self_01 != NULL) {
      SpriteRenderer__set_flipX(self_01,(bool)((bVar5 ^ 0xffU) & 1),NULL);
      pWVar4 = SkarbrandSlaughterAndCarnageAbility_TypeInfo;
      bVar2 = SkarbrandSlaughterAndCarnageAbility_TypeInfo->field_0x130;
      pWVar7 = NULL;
      if ((bVar2 <= (byte)ability->klass->field_0x130) &&
         (pWVar7 = (EnemyWeapons_SkarbrandSlaughterAndCarnageAbility *)ability,
         *(EnemyWeapons_SkarbrandSlaughterAndCarnageAbility_c **)
          (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
         SkarbrandSlaughterAndCarnageAbility_TypeInfo)) {
        pWVar7 = NULL;
      }
      ppWVar6 = &self->_ability;
      *ppWVar6 = pWVar7;
      if ((byte)ability->klass->field_0x130 < bVar2) {
        ability = NULL;
      }
      else if (*(EnemyWeapons_SkarbrandSlaughterAndCarnageAbility_c **)
                (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
        ability = NULL;
      }
      pWVar7 = *ppWVar6;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar5 = Object__op_Equality((UnityEngine_Object *)pWVar7,NULL,NULL
                                 );
      if (bVar5) {
        return;
      }
      ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
      pWVar7 = self->_ability;
      if (pWVar7 != NULL) {
        fVar11 = pWVar7->_baseAttackRadiusPx;
        fVar12 = pWVar7->_baseAttackScale;
        pBVar8 = self->body;
        uStack_60 = 0;
        fVar10 = -(fVar11 * fVar12);
        Nullable_float____ctor((Nullable_float)&uStack_60,fVar10,_MI_Nullable_float___ctor__);
        uStack_68 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_68,fVar10,_MI_Nullable_float___ctor__);
        if (pBVar8 != NULL) {
          fVar11 = fVar11 * fVar12;
          (*pBVar8->klass->vt_setCircle)
                    (fVar11,pBVar8,uStack_60,uStack_68,0,pBVar8->klass->mi_setCircle);
          pBVar8 = self->body;
          self_02 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
          UpdateDesynced___ctor
                    ((Body_UpdateDesynced *)self_02,self,(int)_MI_SyncCollider__,NULL);
          pBVar3 = Body_TypeInfo;
          if (pBVar8 != NULL) {
            if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar8->klass->field_0x130) &&
               (lVar1 = *(long *)&pBVar8->klass->field_0xc8 +
                        (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
               *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
              pBVar8[1]._transform = self_02;
              if (*(Body_c **)(lVar1 + -8) != pBVar3) {
                pBVar8 = NULL;
              }
              self->_collSizeWs = fVar11 * 0.01;
              if (self->_ability !=
                  NULL) {
                ArcadeSprite__setScale
                          ((ArcadeSprite *)self,self->_ability->_baseAttackScale,(Nullable_float)0x0
                           ,NULL);
                if (self->_spriteAnimation != NULL) {
                  BaseSpriteAnimation__Stop
                            ((BaseSpriteAnimation *)self->_spriteAnimation
                             ,NULL);
                  if (self->_spriteAnimation != NULL) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)
                               self->_spriteAnimation,_STR__slash_,NULL);
                    if (*ppWVar6 !=
                        NULL) {
                      fVar10 = (*ppWVar6)->_damage;
                      pVVar9 = self->_spriteAnimation;
                      self->_despawnOnHit = false;
                      self->Damage = fVar10;
                      key = _STR__slash_;
                      if (pVVar9 != NULL) {
                        if (cRam0000000008647435 == '\0') {
                          cRam0000000008647435 = '\x01';
                        }
                        self_03 = pVVar9->_animations;
                        pVStack_58 = NULL;
                        if (self_03 != NULL) {
                          bVar5 = Dictionary_object__object___TryGetValue
                                            (self_03,key,&pVStack_58,
                                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__
                                            );
                          self_00 = pVStack_58;
                          self_04 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(self_04,self,(int)self->klass->mi_Despawn,NULL);
                          if ((bVar5) &&
                             (self_00 != NULL)) {
                            FrameAnimationData__AddCompletionCallback(self_00,self_04,NULL);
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
  throw_null();
}
//@@ 0738e0dc Wilson.Objects.EnemyWeapons.EnemyProjectiles.SkarbrandSlaughterAndCarnageProjectile$$Despawn
void SkarbrandSlaughterAndCarnageProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_SkarbrandSlaughterAndCarnageProjectile
                *self,void *a1)
{
  bool bVar1;
  void *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *pvVar2;
  SpriteAnimation *pVVar3;
  FrameAnimationData *pVStack_28;
  if ((bRam000000000864e2a0 & 1) == 0) {
    bRam000000000864e2a0 = 1;
    a1 = extraout_x1;
  }
  pvVar2 = _STR__slash_;
  pVVar3 = self->_spriteAnimation;
  if (pVVar3 != NULL) {
    if (cRam000000000864768b == '\0') {
      cRam000000000864768b = '\x01';
    }
    self_00 = pVVar3->_animations;
    pVStack_28 = NULL;
    if (self_00 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_00,pvVar2,&pVStack_28,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      pvVar2 = extraout_x1_00;
      if (bVar1) {
        if (pVStack_28 == NULL) goto LAB_0738e190;
        FrameAnimationData__ClearCallbacks(pVStack_28,NULL);
        pvVar2 = extraout_x1_01;
      }
      EnemyAbilityProjectile__Despawn
                ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,pvVar2)
      ;
      return;
    }
  }
LAB_0738e190:
  throw_null();
}
//@@ 073e278c Wilson.Objects.Enemies.EnemyNornEmissary$$InitEnemy
void EnemyNornEmissary__InitEnemy
               (EnemyNornEmissary *self,int enemyType,void *a2)
{
  SoundManager_c *pVVar1;
  EnemyWeapons_NornEmissaryNeurolanceAbility *pWVar2;
  void *self_00;
  undefined8 uStack_38;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((EnemyInvulnerableExtremisBoss *)self,enemyType,NULL);
  pWVar2 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,
                      _MI_GetComponent_NornEmissaryNeurolanceAbility___);
  self->_neuroLance = pWVar2;
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1519,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 073e2994 Wilson.Objects.Enemies.EnemyNornEmissary$$CalculateVelocity
void EnemyNornEmissary__CalculateVelocity
               (EnemyNornEmissary *self,float directionScalar,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 velocity;
  EnemyInvulnerableExtremisBoss__CalculateVelocity
            ((EnemyInvulnerableExtremisBoss *)self,directionScalar,
             NULL);
  if ((self->IsEncounterActive != false) && (self->_allPlayersDead == false)) {
    fVar1 = directionScalar;
    if (self->_startedKillAbility != false) {
      self->_defaultSpeed = self->ImmuneMoveSpeed;
      fVar1 = EnemyController__get_ModifiedSpeed
                        ((EnemyController *)self,NULL);
      self->Speed = fVar1;
      fVar2 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
      fVar1 = 0.0;
      if ((15000.0 <= fVar2) &&
         (fVar2 = (float)(*self->klass->vt_get_PlayerDistance)
                                   (self,self->klass->mi_get_PlayerDistance),
         fVar1 = directionScalar, 15000.0 < fVar2)) {
        fVar1 = 1.0;
      }
    }
    fVar2 = fVar1;
    if (self->_currentEncounterState == 4) {
      fVar3 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
      fVar2 = -1.0;
      if ((self->TargetDistanceKept2C <= fVar3) &&
         (fVar3 = (float)(*self->klass->vt_get_PlayerDistance)
                                   (self,self->klass->mi_get_PlayerDistance), fVar2 = fVar1,
         self->TargetDistanceKept2C < fVar3)) {
        fVar2 = 1.0;
      }
    }
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = GameManager__get_EnemySpeed(NULL);
    fVar1 = self->Slow * fVar2 * ((fVar1 * self->Speed) / 100.0);
    velocity.x = (self->_currentDirection).x * fVar1;
    velocity.y = (self->_currentDirection).y * fVar1;
    ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
    return;
  }
  return;
}
//@@ 073e2d50 Wilson.Objects.Enemies.EnemyNornEmissary$$ValidateKillableCriteria
bool EnemyNornEmissary__ValidateKillableCriteria
               (EnemyNornEmissary *self,void *a1)
{
  undefined1 uVar1;
  if (self->IsEncounterActive != false) {
    uVar1 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                      (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
    return (bool)uVar1;
  }
  return false;
}
//@@ 073e2bb0 Wilson.Objects.Enemies.EnemyNornEmissary$$EvaluateEncounterStateTransition
void EnemyNornEmissary__EvaluateEncounterStateTransition
               (EnemyNornEmissary *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  float *pfVar2;
  int iVar3;
  float fVar4;
  undefined8 uStack_18;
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
                    ((EnemyController *)self,NULL);
  self->Speed = fVar4;
LAB_073e2cbc:
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_18 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x151a,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 073e2f44 Wilson.Objects.Enemies.EnemyNornEmissary$$GetHPPercentage
float EnemyNornEmissary__GetHPPercentage(EnemyNornEmissary *self,void *a1)
{
  return self->_hp / self->_maxHp;
}
//@@ 073e2f68 Wilson.Objects.Enemies.EnemyNornEmissary$$KillAbilityAttack
void EnemyNornEmissary__KillAbilityAttack(EnemyNornEmissary *self,void *a1)
{
  EnemyInvulnerableExtremisBoss__KillAbilityAttack
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (self->_neuroLance != NULL) {
    NornEmissaryNeurolanceAbility__FireAtAllCharacters(self->_neuroLance,NULL);
    return;
  }
  throw_null();
}
//@@ 073e306c Wilson.Objects.Enemies.EnemyNornEmissary$$.ctor
void EnemyNornEmissary___ctor(EnemyNornEmissary *self,void *a1)
{
  self->Phase2cHPThreshold = 0.33;
  self->Phase2bHPThreshold = 0.66;
  self->MoveSpeed2B = 150.0;
  self->MoveSpeed2A = 170.0;
  self->projectileInterval2AMS = 4000.0;
  self->MoveSpeed2C = 150.0;
  self->TargetDistanceKept2C = 25000.0;
  EnemyInvulnerableExtremisBoss___ctor
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 073e89c0 Wilson.Objects.Enemies.EnemySkarbrand$$set_NumOfCharges
void EnemySkarbrand__set_NumOfCharges
               (EnemySkarbrand *self,int value,void *a2)
{
  self->NumOfCharges = value;
  return;
}
//@@ 073e89d0 Wilson.Objects.Enemies.EnemySkarbrand$$set_NumOfSlashes
void EnemySkarbrand__set_NumOfSlashes
               (EnemySkarbrand *self,int value,void *a2)
{
  self->NumOfSlashes = value;
  return;
}
//@@ 073e8a28 Wilson.Objects.Enemies.EnemySkarbrand$$InitEnemy
void EnemySkarbrand__InitEnemy(EnemySkarbrand *self,int enemyType,void *a2)
{
  undefined3 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined2 uVar9;
  float fVar10;
  float fVar11;
  void *a2_00;
  bool bVar12;
  int iVar13;
  Skills_RoarSkill *pWVar14;
  System_Action *self_00;
  UnityEngine_Vector2 UVar15;
  float fVar16;
  UnityEngine_Vector2 UStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((EnemyInvulnerableExtremisBoss *)self,enemyType,NULL);
  a2_00 = _MI_TryGetComponent_SkarbrandInescapableWrathAbility___;
  bVar12 = (self->_roarSkillData).shakeScreen;
  uVar1 = *(undefined3 *)&(self->_roarSkillData).field_0x9;
  fVar16 = (self->_roarSkillData).damage;
  UVar15 = (self->_roarSkillData).offset;
  fVar2 = (self->_roarSkillData).roarDuration;
  fVar3 = (self->_roarSkillData).slowedDecrease;
  fVar4 = (self->_roarSkillData).interval;
  fVar5 = (self->_roarSkillData).repeatDamageCooldown;
  iVar6 = (self->_roarSkillData).roarRadius;
  bVar7 = (self->_roarSkillData).disableMovement;
  bVar8 = (self->_roarSkillData).parentWarningToEnemy;
  uVar9 = *(undefined2 *)&(self->_roarSkillData).field_0x2e;
  fVar10 = (self->_roarSkillData).slowedDuration;
  fVar11 = (self->_roarSkillData).warningZoneDuration;
  iVar13 = (self->_roarSkillData).roarSfx;
  self->IsCullable = false;
  (self->_baseRoarSkillData).shakeScreen = bVar12;
  *(undefined3 *)&(self->_baseRoarSkillData).field_0x9 = uVar1;
  (self->_baseRoarSkillData).damage = fVar16;
  (self->_baseRoarSkillData).offset = UVar15;
  (self->_baseRoarSkillData).roarDuration = fVar2;
  (self->_baseRoarSkillData).slowedDecrease = fVar3;
  (self->_baseRoarSkillData).interval = fVar4;
  (self->_baseRoarSkillData).repeatDamageCooldown = fVar5;
  (self->_baseRoarSkillData).roarRadius = iVar6;
  (self->_baseRoarSkillData).disableMovement = bVar7;
  (self->_baseRoarSkillData).parentWarningToEnemy = bVar8;
  *(undefined2 *)&(self->_baseRoarSkillData).field_0x2e = uVar9;
  (self->_baseRoarSkillData).slowedDuration = fVar10;
  (self->_baseRoarSkillData).warningZoneDuration = fVar11;
  (self->_baseRoarSkillData).roarSfx = iVar13;
  bVar12 = Component__TryGetComponent_object_
                     ((UnityEngine_Component *)self,&self->_inescapableWrathAbility,a2_00);
  if (bVar12) {
    bVar12 = EnemyController__TryGetSkill_object_
                       ((EnemyController *)self,0x17,
                        &self->_roarSkill,_MI_TryGetSkill_RoarSkill___);
    if (bVar12) {
      fVar16 = (self->_baseRoarSkillData).interval;
      iVar13 = Random__Range(self->_minRoarIntervalMod,self->_maxRoarIntervalMod,NULL);
      pWVar14 = self->_roarSkill;
      (self->_roarSkillData).interval = fVar16 + (float)iVar13;
      if (pWVar14 != NULL) {
        uStack_68._0_1_ = (self->_roarSkillData).shakeScreen;
        uStack_68._1_3_ = *(undefined3 *)&(self->_roarSkillData).field_0x9;
        uStack_68._4_4_ = (self->_roarSkillData).damage;
        UStack_70 = (self->_roarSkillData).offset;
        uStack_58._0_4_ = (self->_roarSkillData).roarDuration;
        uStack_58._4_4_ = (self->_roarSkillData).slowedDecrease;
        uStack_60._0_4_ = (self->_roarSkillData).interval;
        uStack_60._4_4_ = (self->_roarSkillData).repeatDamageCooldown;
        uStack_48._0_4_ = (self->_roarSkillData).roarRadius;
        uStack_48._4_1_ = (self->_roarSkillData).disableMovement;
        uStack_48._5_1_ = (self->_roarSkillData).parentWarningToEnemy;
        uStack_48._6_2_ = *(undefined2 *)&(self->_roarSkillData).field_0x2e;
        uStack_50._0_4_ = (self->_roarSkillData).slowedDuration;
        uStack_50._4_4_ = (self->_roarSkillData).warningZoneDuration;
        iStack_40 = (self->_roarSkillData).roarSfx;
        RoarSkill__SetData(pWVar14,(int)&UStack_70,NULL);
        pWVar14 = self->_roarSkill;
        if (pWVar14 != NULL) {
          (*pWVar14->klass->vt_CancelTimers)(pWVar14,pWVar14->klass->mi_CancelTimers);
          pWVar14 = self->_roarSkill;
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)_MI_RoarSkill_OnRoar__,NULL);
          if (pWVar14 != NULL) {
            RoarSkill__add_OnRoar(pWVar14,self_00,NULL);
            return;
          }
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 073e8c00 Wilson.Objects.Enemies.EnemySkarbrand$$GetRequiredWeaponTypes
void * EnemySkarbrand__GetRequiredWeaponTypes(EnemySkarbrand *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar3;
  if ((bRam000000000864e5b3 & 1) == 0) {
    bRam000000000864e5b3 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  lVar2 = _MI_List_WeaponType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x1790;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x1790,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 073e8d50 Wilson.Objects.Enemies.EnemySkarbrand$$OnUpdate
void EnemySkarbrand__OnUpdate(EnemySkarbrand *self,void *a1)
{
  byte bVar1;
  EnemyInvulnerableExtremisBoss__OnUpdate
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (((self->IsEncounterActive != false) && (self->canBeKilled == false)) &&
     (self->_startedKillAbility == false)) {
    bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                      (self,self->klass->mi_ValidateKillableCriteria);
    self->canBeKilled = (bool)(bVar1 & 1);
    if ((bVar1 & 1) != 0) {
      (*self->klass->vt_OnBecomeKillableAfterInit)(self,self->klass->mi_OnBecomeKillableAfterInit);
      return;
    }
  }
  return;
}
//@@ 073e8de8 Wilson.Objects.Enemies.EnemySkarbrand$$ValidateKillableCriteria
bool EnemySkarbrand__ValidateKillableCriteria(EnemySkarbrand *self,void *a1)
{
  undefined1 uVar1;
  if (self->IsEncounterActive != false) {
    uVar1 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                      (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
    return (bool)uVar1;
  }
  return false;
}
//@@ 073e901c Wilson.Objects.Enemies.EnemySkarbrand$$CalculateVelocity
void EnemySkarbrand__CalculateVelocity
               (EnemySkarbrand *self,float directionScalar,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 velocity;
  EnemyInvulnerableExtremisBoss__CalculateVelocity
            ((EnemyInvulnerableExtremisBoss *)self,directionScalar,
             NULL);
  if ((self->IsEncounterActive != false) && (self->_allPlayersDead == false)) {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = GameManager__get_EnemySpeed(NULL);
    fVar3 = self->Speed;
    fVar4 = self->Slow;
    fVar2 = EnemyController__get_EnemyTimeScale
                      ((EnemyController *)self,NULL);
    fVar2 = fVar2 * fVar4 * ((fVar1 * fVar3) / 100.0) * directionScalar;
    velocity.x = (self->_currentDirection).x * fVar2;
    velocity.y = (self->_currentDirection).y * fVar2;
    ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
    return;
  }
  return;
}
//@@ 073e9184 Wilson.Objects.Enemies.EnemySkarbrand$$PauseAllAbilities
void EnemySkarbrand__PauseAllAbilities(EnemySkarbrand *self,void *a1)
{
  Skills_RoarSkill *pWVar1;
  EnemyInvulnerableExtremisBoss__PauseAllAbilities
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  pWVar1 = self->_roarSkill;
  if (pWVar1 != NULL) {
    (*pWVar1->klass->vt_PauseTimers)(pWVar1,pWVar1->klass->mi_PauseTimers);
    return;
  }
  throw_null();
}
//@@ 073e91e4 Wilson.Objects.Enemies.EnemySkarbrand$$Despawn
void EnemySkarbrand__Despawn(EnemySkarbrand *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  Skills_RoarSkill *self_01;
  if ((bRam000000000864e5b6 & 1) == 0) {
    bRam000000000864e5b6 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_roarSkill;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_RoarSkill_OnRoar__,NULL);
  if (self_01 != NULL) {
    RoarSkill__remove_OnRoar(self_01,self_00,NULL);
    EnemyInvulnerableExtremisBoss__Despawn
              ((EnemyInvulnerableExtremisBoss *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 073e92ac Wilson.Objects.Enemies.EnemySkarbrand$$SetHpTo66Percent
void EnemySkarbrand__SetHpTo66Percent(EnemySkarbrand *self,void *a1)
{
  Skills_RoarSkill *pWVar1;
  pWVar1 = self->_roarSkill;
  self->canBeKilled = true;
  if (pWVar1 != NULL) {
    (*pWVar1->klass->vt_StartTimers)(pWVar1,pWVar1->klass->mi_StartTimers);
    (*self->klass->vt_DealDamage)(self->_hp + self->_maxHp * -0.66,self,self->klass->mi_DealDamage);
    return;
  }
  throw_null();
}
//@@ 073e9364 Wilson.Objects.Enemies.EnemySkarbrand$$StartIntroSequence
void EnemySkarbrand__StartIntroSequence(EnemySkarbrand *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  float fVar2;
  undefined8 uStack_28;
  EnemyInvulnerableExtremisBoss__StartIntroSequence
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    fVar2 = Random__get_value(NULL);
    a2 = _MI_Nullable_float___ctor__;
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = (fVar2 + -0.5) * 500.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x18ab,self_00,350.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 073e9584 Wilson.Objects.Enemies.EnemySkarbrand$$.ctor
void EnemySkarbrand___ctor(EnemySkarbrand *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  void *extraout_x1;
  UnityEngine_Vector2 *pUVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector2 UVar11;
  if ((bRam000000000864e5b9 & 1) == 0) {
    bRam000000000864e5b9 = 1;
    a1 = extraout_x1;
  }
  pUVar8 = *(UnityEngine_Vector2 **)(_Data_TypeInfo + 0xb8);
  fVar4 = pUVar8[3].x;
  fVar5 = pUVar8[3].y;
  fVar6 = pUVar8[2].x;
  fVar7 = pUVar8[2].y;
  UVar9 = pUVar8[5];
  fVar2 = pUVar8[4].x;
  fVar3 = pUVar8[4].y;
  UVar11 = pUVar8[1];
  UVar10 = *pUVar8;
  fVar1 = pUVar8[6].x;
  self->_maxRoarIntervalMod = 15000;
  *(UnityEngine_Vector2 *)&(self->_roarSkillData).shakeScreen = UVar11;
  (self->_roarSkillData).offset = UVar10;
  *(UnityEngine_Vector2 *)&(self->_roarSkillData).roarRadius = UVar9;
  (self->_roarSkillData).slowedDuration = fVar2;
  (self->_roarSkillData).warningZoneDuration = fVar3;
  (self->_roarSkillData).roarSfx = (int)fVar1;
  (self->_roarSkillData).roarDuration = fVar4;
  (self->_roarSkillData).slowedDecrease = fVar5;
  (self->_roarSkillData).interval = fVar6;
  (self->_roarSkillData).repeatDamageCooldown = fVar7;
  self->killAbilityCooldown = 10.0;
  self->NumOfCharges = 2;
  self->NumOfSlashes = 2;
  EnemyInvulnerableExtremisBoss___ctor
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 073eb2e4 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$get_CurrentState
int EnemyTruggTheTroggothKing__get_CurrentState
              (EnemyTruggTheTroggothKing *self,void *a1)
{
  return self->CurrentState;
}
//@@ 073eb2f4 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$get_StatusEffectVfxTarget
UnityEngine_Transform *
EnemyTruggTheTroggothKing__get_StatusEffectVfxTarget
          (EnemyTruggTheTroggothKing *self,void *a1)
{
  return self->_statusEffectPosition;
}
//@@ 073eb434 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$GetRequiredWeaponTypes
void * EnemyTruggTheTroggothKing__GetRequiredWeaponTypes
                 (EnemyTruggTheTroggothKing *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar3;
  if ((bRam000000000864e5c7 & 1) == 0) {
    bRam000000000864e5c7 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  lVar2 = _MI_List_WeaponType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x1778;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x1778,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 073eb554 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$OnUpdate
void EnemyTruggTheTroggothKing__OnUpdate
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  byte bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  EnemyInvulnerableExtremisBoss__OnUpdate
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if ((self->IsEncounterActive != false) && (self->_startedKillAbility == false)) {
    a1_00 = extraout_x1;
    if (self->canBeKilled == false) {
      bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                        (self,self->klass->mi_ValidateKillableCriteria);
      self->canBeKilled = (bool)(bVar1 & 1);
      a1_00 = extraout_x1_00;
      if ((bVar1 & 1) != 0) {
        (*self->klass->vt_OnBecomeKillableAfterInit)(self,self->klass->mi_OnBecomeKillableAfterInit)
        ;
        a1_00 = extraout_x1_01;
      }
    }
    EnemyTruggTheTroggothKing__EvaluateEncounterStateTransition(self,a1_00);
    return;
  }
  return;
}
//@@ 073eb724 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$OnResume
void EnemyTruggTheTroggothKing__OnResume
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Resume(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073eb790 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$ResumeAnimations
void EnemyTruggTheTroggothKing__ResumeAnimations
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  EnemyController__ResumeAnimations
            ((EnemyController *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Resume(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073eb7dc Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$ValidatePlayerLoadoutCriteria
bool EnemyTruggTheTroggothKing__ValidatePlayerLoadoutCriteria
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  long lVar1;
  bool bVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Weapon *pVVar4;
  undefined8 uVar5;
  GameManager *pVVar6;
  undefined1 auVar7 [16];
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e5c8 & 1) == 0) {
    auVar7 = init_metadata(&Object_TypeInfo);
    bRam000000000864e5c8 = 1;
  }
  uVar5 = auVar7._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 == NULL) ||
     (self_00 = pVVar6->_characters, uVar5 = 0,
     self_00 == NULL)) {
    throw_null(uVar5,auVar7._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  lStack_50 = lStack_68;
  do {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
    lVar1 = lStack_50;
    if (!bVar2) break;
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(CharacterWeaponsManager **)(lStack_50 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lStack_50 + 0xb8),
                        0x1778,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
    if (bVar3) break;
    if (*(CharacterWeaponsManager **)(lVar1 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lVar1 + 0xb8),0x1789,
                        false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
  } while (!bVar3);
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
  return bVar2;
}
//@@ 073ebaac Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$CalculateVelocity
void EnemyTruggTheTroggothKing__CalculateVelocity
               (EnemyTruggTheTroggothKing *self,float directionScalar,
               void *a2)
{
  float fVar1;
  UnityEngine_Vector2 velocity;
  EnemyInvulnerableExtremisBoss__CalculateVelocity
            ((EnemyInvulnerableExtremisBoss *)self,directionScalar,
             NULL);
  if (((self->IsEncounterActive != false) && (self->_allPlayersDead == false)) &&
     (self->_movementDisabledCount < 1)) {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = GameManager__get_EnemySpeed(NULL);
    fVar1 = self->Slow * ((fVar1 * self->Speed) / 100.0) * directionScalar;
    velocity.x = (self->_currentDirection).x * fVar1;
    velocity.y = (self->_currentDirection).y * fVar1;
    ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
    return;
  }
  return;
}
//@@ 073ebb9c Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$Attack
void EnemyTruggTheTroggothKing__Attack
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  int iVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  WeightedRandom *self_01;
  EnemyWeapons_ElementalMagicAbility *pWVar3;
  float fVar4;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar5;
  if (self->IsDead != false) {
    return;
  }
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
  }
  fVar4 = self->attackInterval;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_Attack__,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (fVar4,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->attackTimer = pVVar2;
  if ((self->IsSelfHealing != false) && (self->attackDuringSelfHealing == false)) {
    return;
  }
  if (self->CurrentState == 1) {
LAB_073ebc80:
    pWVar3 = (EnemyWeapons_ElementalMagicAbility *)self->ironShellSlamAbility;
  }
  else {
    fVar4 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
    if (fVar4 <= self->meleeRange) {
      self_01 = self->weightedRandom;
    }
    else {
      self_01 = self->rangedWeightedRandom;
    }
    UVar5.y = self->meleeRange;
    UVar5.x = fVar4;
    if (self_01 == NULL) goto LAB_073ebce8;
    iVar1 = WeightedRandom__Next(self_01,NULL);
    if (iVar1 == 2) {
      pWVar3 = self->elementalMagicAbility;
    }
    else {
      if (iVar1 != 1) {
        if (iVar1 != 0) {
          return;
        }
        goto LAB_073ebc80;
      }
      pWVar3 = (EnemyWeapons_ElementalMagicAbility *)self->clubSweepAbility;
    }
  }
  v = EnemyController__get_DefaultProjectileSpawnPosition
                ((EnemyController *)self,NULL);
  UVar5 = float2__op_Implicit(v,NULL);
  if (pWVar3 != NULL) {
    (*((EnemyWeapons_IronShellSlamAbility_c *)pWVar3->klass)->vt_Fire)
              (pWVar3,0,((EnemyWeapons_IronShellSlamAbility_c *)pWVar3->klass)->
                        mi_Fire);
    return;
  }
LAB_073ebce8:
  throw_null(UVar5.x,UVar5.y);
}
//@@ 073ebe40 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$ExtremisBossHealingSkill_OnSelfHealingStarted
void EnemyTruggTheTroggothKing__ExtremisBossHealingSkill_OnSelfHealingStarted
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  UnityEngine_Transform *self_00;
  DG_Tweening_Tween *pDVar1;
  int iVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 endValue;
  iVar2 = self->currentNumberOfGrowths;
  if (self->maxNumberOfGrowths <= iVar2) {
    return;
  }
  if (self->growTween != NULL) {
    TweenExtensions__Complete(self->growTween,NULL);
    iVar2 = self->currentNumberOfGrowths;
  }
  self->currentNumberOfGrowths = iVar2 + 1;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    UVar4 = Transform__get_localScale(self_00,NULL);
    fVar3 = self->growPercentage;
    endValue.x = UVar4.x + UVar4.x * fVar3;
    endValue.y = UVar4.y + UVar4.y * fVar3;
    endValue.z = UVar4.z + UVar4.z * fVar3;
    pDVar1 = ShortcutExtensions__DOScale
                       (self_00,endValue,(self->selfHealingData).selfHealingDuration * 0.001,
                        NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->growTween = pDVar1;
    return;
  }
  throw_null();
}
//@@ 073eb750 Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$HandleResume
void EnemyTruggTheTroggothKing__HandleResume
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  if (self->attackTimer != NULL) {
    Timer__Resume(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ebefc Wilson.Objects.Enemies.EnemyTruggTheTroggothKing$$PlayDeathSfx
void EnemyTruggTheTroggothKing__PlayDeathSfx
               (EnemyTruggTheTroggothKing *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_18;
  if ((bRam000000000864e5cd & 1) == 0) {
    bRam000000000864e5cd = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  fVar2 = Random__get_value(NULL);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != NULL) {
    uStack_18 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x18b2,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    return;
  }
  throw_null();
}
//@@ 073ec218 Wilson.Objects.Enemies.EnemyUncleanOne$$InitEnemy
void EnemyUncleanOne__InitEnemy(EnemyUncleanOne *self,int enemyType,void *a2)
{
  SoundManager_c *pVVar1;
  void *pvVar2;
  bool bVar3;
  void *self_00;
  float fVar4;
  undefined8 uStack_30;
  Skills_ContagionSkill *pWStack_28;
  pWStack_28 = NULL;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((EnemyInvulnerableExtremisBoss *)self,enemyType,NULL);
  if (self->weightedRandom != NULL) {
    WeightedRandom__Init(self->weightedRandom,NULL);
    if (self->summonSwarmAbility != NULL) {
      SummonSwarmAbility__Init(self->summonSwarmAbility,NULL);
      pvVar2 = _MI_TryGetSkill_ContagionSkill___;
      self->currentState = 0;
      bVar3 = EnemyController__TryGetSkill_object_
                        ((EnemyController *)self,0x16,
                         &pWStack_28,pvVar2);
      if (bVar3) {
        if (pWStack_28 == NULL) goto LAB_073ec390;
        ContagionSkill__SetVfxOffset(pWStack_28,self->contagionOffset,NULL);
      }
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      fVar4 = Random__get_value(NULL);
      pvVar2 = _MI_Nullable_float___ctor__;
      if (self_00 != NULL) {
        uStack_30 = 0;
        *(float *)((long)self_00 + 0x20) = fVar4 * -100.0;
        Nullable_float____ctor((Nullable_float)&uStack_30,1.0,pvVar2);
        pVVar1 = SoundManager_TypeInfo;
        *(undefined8 *)((long)self_00 + 0x14) = uStack_30;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (0x1533,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        return;
      }
    }
  }
LAB_073ec390:
  throw_null();
}
//@@ 073ec470 Wilson.Objects.Enemies.EnemyUncleanOne$$OnUpdate
void EnemyUncleanOne__OnUpdate(EnemyUncleanOne *self,void *a1)
{
  byte bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  EnemyInvulnerableExtremisBoss__OnUpdate
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if ((self->IsEncounterActive != false) && (self->_startedKillAbility == false)) {
    a1_00 = extraout_x1;
    if (self->canBeKilled == false) {
      bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                        (self,self->klass->mi_ValidateKillableCriteria);
      self->canBeKilled = (bool)(bVar1 & 1);
      a1_00 = extraout_x1_00;
      if ((bVar1 & 1) != 0) {
        (*self->klass->vt_OnBecomeKillableAfterInit)(self,self->klass->mi_OnBecomeKillableAfterInit)
        ;
        a1_00 = extraout_x1_01;
      }
    }
    EnemyUncleanOne__EvaluateEncounterStateTransition(self,a1_00);
    return;
  }
  return;
}
//@@ 073ec6ac Wilson.Objects.Enemies.EnemyUncleanOne$$OnResume
void EnemyUncleanOne__OnResume(EnemyUncleanOne *self,void *a1)
{
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Resume(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ec718 Wilson.Objects.Enemies.EnemyUncleanOne$$ResumeAnimations
void EnemyUncleanOne__ResumeAnimations(EnemyUncleanOne *self,void *a1)
{
  EnemyController__ResumeAnimations
            ((EnemyController *)self,NULL);
  if (self->attackTimer != NULL) {
    Timer__Resume(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ec76c Wilson.Objects.Enemies.EnemyUncleanOne$$ValidateKillableCriteria
bool EnemyUncleanOne__ValidateKillableCriteria
               (EnemyUncleanOne *self,void *a1)
{
  undefined1 uVar1;
  if (self->IsEncounterActive != false) {
    uVar1 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                      (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
    return (bool)uVar1;
  }
  return false;
}
//@@ 073ec93c Wilson.Objects.Enemies.EnemyUncleanOne$$KillAbilityAttack
void EnemyUncleanOne__KillAbilityAttack(EnemyUncleanOne *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  BaseBody *pBVar2;
  ArcadeTransform *pAVar3;
  EnemyWeapons_StunningGroundStrikeAbility *pWVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  EnemyInvulnerableExtremisBoss__KillAbilityAttack
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  self->DealsContactDamage = true;
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
  }
  if (self->DEBUG_DISABLE_ATTACK_GROUNDSTRIKE != false) {
    return;
  }
  pWVar4 = self->stunningGroundStrikeAbility;
  if (pWVar4 != NULL) {
    pBVar2 = self->body;
    pWVar4->ForcePauseCooldown = false;
    pWVar4->ForceAbilityActive = true;
    if (pBVar2 == NULL) {
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar1 != NULL) {
        UVar7 = Transform__get_position(pUVar1,NULL);
        fVar6 = UVar7.x;
        pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar1 != NULL) {
          UVar7 = Transform__get_position(pUVar1,NULL);
          fVar5 = UVar7.y;
          goto LAB_073ec9e4;
        }
      }
    }
    else {
      pAVar3 = pBVar2->_transform;
      if (pAVar3 != NULL) {
        fVar6 = (pAVar3->position).x;
        fVar5 = (pAVar3->position).y;
LAB_073ec9e4:
        (*pWVar4->klass->vt_Fire)(fVar6,fVar5,pWVar4,0,pWVar4->klass->mi_Fire);
        return;
      }
    }
  }
  throw_null();
}
//@@ 073ecadc Wilson.Objects.Enemies.EnemyUncleanOne$$Attack
void EnemyUncleanOne__Attack(EnemyUncleanOne *self,void *a1)
{
  int iVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  EnemyWeapons_BileswordSweepAbility *pWVar3;
  float duration;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar4;
  if (self->IsDead == false) {
    if (self->attackTimer != NULL) {
      Timer__Cancel(self->attackTimer,NULL);
    }
    duration = self->attackInterval;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Attack__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->attackTimer = pVVar2;
    if (self->IsSelfHealing == false) {
      if (self->weightedRandom != NULL) {
        iVar1 = WeightedRandom__Next(self->weightedRandom,NULL);
        if (iVar1 == 2) {
          if (self->DEBUG_DISABLE_ATTACK_SWARM != false) {
            return;
          }
          if (self->summonSwarmAbility != NULL) {
            SummonSwarmAbility__Summon(self->summonSwarmAbility,NULL);
            return;
          }
        }
        else {
          if (iVar1 == 1) {
            if (self->DEBUG_DISABLE_ATTACK_SWEEP != false) {
              return;
            }
            pWVar3 = self->bileswordSweepAbility;
          }
          else {
            if (iVar1 != 0) {
              return;
            }
            if (self->DEBUG_DISABLE_ATTACK_VOMIT != false) {
              return;
            }
            pWVar3 = (EnemyWeapons_BileswordSweepAbility *)self->putridVomitAbility;
          }
          v = EnemyController__get_DefaultProjectileSpawnPosition
                        ((EnemyController *)self,NULL);
          UVar4 = float2__op_Implicit(v,NULL);
          if (pWVar3 != NULL) {
            (*((EnemyWeapons_PutridVomitAbility_c *)pWVar3->klass)->vt_Fire)
                      (UVar4.x,UVar4.y,pWVar3,0,
                       ((EnemyWeapons_PutridVomitAbility_c *)pWVar3->klass)->mi_Fire)
            ;
            return;
          }
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 073ec4e0 Wilson.Objects.Enemies.EnemyUncleanOne$$EvaluateEncounterStateTransition
void EnemyUncleanOne__EvaluateEncounterStateTransition
               (EnemyUncleanOne *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  Skills_ExtremisBossHealingSkill *self_01;
  float duration;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  float fStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  float fStack_30;
  Skills_Skill_c *pWStack_28;
  pWStack_28 = NULL;
  if (self->currentState == 1) {
    if (self->canBeKilled != false) {
      self->currentState = 2;
      bVar1 = EnemyController__TryGetDynamicSkill
                        ((EnemyController *)self,0x11,
                         (Skills_Skill *)&pWStack_28,NULL);
      if (!bVar1) {
        uStack_48._0_4_ = (self->selfHealingData).maxThreshold;
        uStack_48._4_4_ = (self->selfHealingData).selfHealingDuration;
        uStack_50._0_4_ = (self->selfHealingData).initialActivateThreshold;
        uStack_50._4_4_ = (self->selfHealingData).minThreshold;
        uStack_38._0_4_ = (self->selfHealingData).numberOfUsesLimit;
        uStack_38._4_4_ = (self->selfHealingData).nullPendantL5Modifier;
        uStack_40._0_4_ = (self->selfHealingData).selfHealingPercent;
        uStack_40._4_4_ = (self->selfHealingData).selfHealingCooldown;
        fStack_30 = (self->selfHealingData).nullPendantL2Modifier;
        self_01 = (Skills_ExtremisBossHealingSkill *)
                  object_new(ExtremisBossHealingSkill_TypeInfo);
        uStack_78 = uStack_48;
        uStack_80 = uStack_50;
        uStack_68 = uStack_38;
        uStack_70 = uStack_40;
        fStack_60 = fStack_30;
        ExtremisBossHealingSkill___ctor
                  (self_01,(EnemyController *)self,
                   (int)&uStack_80,NULL);
        EnemyController__AddDynamicSkill
                  ((EnemyController *)self,0x11,
                   (Skills_Skill *)self_01,NULL);
      }
    }
  }
  else if ((self->currentState == 0) && (self->IsEncounterActive != false)) {
    self->currentState = 1;
    if (self->attackTimer != NULL) {
      Timer__Cancel(self->attackTimer,NULL);
    }
    duration = self->initialAttackInterval;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Attack__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->attackTimer = pVVar2;
    return;
  }
  return;
}
//@@ 073ec6d8 Wilson.Objects.Enemies.EnemyUncleanOne$$HandleResume
void EnemyUncleanOne__HandleResume(EnemyUncleanOne *self,void *a1)
{
  if (self->attackTimer != NULL) {
    Timer__Resume(self->attackTimer,NULL);
    return;
  }
  return;
}
//@@ 073ecd64 Wilson.Objects.Enemies.EnemyUncleanOne$$.ctor
void EnemyUncleanOne___ctor(EnemyUncleanOne *self,void *a1)
{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  EnemyWeapons_SummonSwarmAbility *self_00;
  void *items;
  WeightedRandom *self_01;
  void *extraout_x1;
  Skills_ExtremisBossHealingSkill_static *pWVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_28;
  if ((bRam000000000864e5d6 & 1) == 0) {
    bRam000000000864e5d6 = 1;
    a1 = extraout_x1;
  }
  self_00 = (EnemyWeapons_SummonSwarmAbility *)
            object_new(SummonSwarmAbility_TypeInfo,a1);
  SummonSwarmAbility___ctor(self_00,NULL);
  self->summonSwarmAbility = self_00;
  items = (void *)func_0x03688194(_WeightedItem___TypeInfo,3);
  uStack_28 = 0;
  WeightedItem___ctor((int)&uStack_28,0,0x1e,NULL);
  if (items != NULL) {
    if (*(int *)((long)items + 0x18) != 0) {
      *(undefined8 *)((long)items + 0x20) = uStack_28;
      uStack_38 = 0;
      WeightedItem___ctor((int)&uStack_38,1,0x28,NULL);
      if ((*(uint *)((long)items + 0x18) & 0xfffffffe) != 0) {
        *(undefined8 *)((long)items + 0x28) = uStack_38;
        uStack_40 = 0;
        WeightedItem___ctor((int)&uStack_40,2,0x1e,NULL);
        if (2 < *(uint *)((long)items + 0x18)) {
          *(undefined8 *)((long)items + 0x30) = uStack_40;
          self_01 = (WeightedRandom *)object_new(WeightedRandom_TypeInfo);
          WeightedRandom___ctor(self_01,items,NULL);
          self->weightedRandom = self_01;
          if (*(int *)&ExtremisBossHealingSkill_TypeInfo->field_0xe4 == 0) {
          }
          pWVar10 = ExtremisBossHealingSkill_TypeInfo->statics;
          fVar6 = (pWVar10->Default).maxThreshold;
          fVar7 = (pWVar10->Default).selfHealingDuration;
          fVar8 = (pWVar10->Default).initialActivateThreshold;
          fVar9 = (pWVar10->Default).minThreshold;
          iVar2 = (pWVar10->Default).numberOfUsesLimit;
          fVar3 = (pWVar10->Default).nullPendantL5Modifier;
          fVar4 = (pWVar10->Default).selfHealingPercent;
          fVar5 = (pWVar10->Default).selfHealingCooldown;
          fVar1 = (pWVar10->Default).nullPendantL2Modifier;
          (self->contagionOffset).x = 0.0;
          (self->contagionOffset).y = 0.5;
          self->initialAttackInterval = 500.0;
          self->attackInterval = 1250.0;
          (self->selfHealingData).nullPendantL2Modifier = fVar1;
          (self->selfHealingData).numberOfUsesLimit = iVar2;
          (self->selfHealingData).nullPendantL5Modifier = fVar3;
          (self->selfHealingData).selfHealingPercent = fVar4;
          (self->selfHealingData).selfHealingCooldown = fVar5;
          (self->selfHealingData).maxThreshold = fVar6;
          (self->selfHealingData).selfHealingDuration = fVar7;
          (self->selfHealingData).initialActivateThreshold = fVar8;
          (self->selfHealingData).minThreshold = fVar9;
          (self->contagionOffset).z = 0.0;
          EnemyInvulnerableExtremisBoss___ctor
                    ((EnemyInvulnerableExtremisBoss *)self,NULL);
          return;
        }
      }
    }
    throw_range();
  }
  throw_null();
}
//@@ 073ee070 Wilson.Objects.Enemies.EnemyVizzik.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073ed67c Wilson.Objects.Enemies.EnemyVizzik$$get_StageCountdownTimeRemaining
float EnemyVizzik__get_StageCountdownTimeRemaining
                (EnemyVizzik *self,void *a1)
{
  return self->StageCountdownTimeRemaining;
}
//@@ 073ed68c Wilson.Objects.Enemies.EnemyVizzik$$InitEnemy
void EnemyVizzik__InitEnemy(EnemyVizzik *self,int enemyType,void *a2)
{
  int iVar1;
  EnemyWeapons_VizzikDeathFrenzyAbility *pWVar2;
  EnemyWeapons_VizzikGnawstaffLaserAbility *pWVar3;
  EnemyWeapons_VizzikGnawstaffMeleeAbility *pWVar4;
  EnemyWeapons_VizzikWarpFissureAbility *pWVar5;
  EnemyWeapons_VizzikRatSwarmAbility *pWVar6;
  void *pvVar7;
  float fVar8;
  undefined8 uStack_58;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((EnemyInvulnerableExtremisBoss *)self,enemyType,NULL);
  pvVar7 = _MI_GetComponent_VizzikDeathFrenzyAbility___;
  self->DealsContactDamage = false;
  self->StageCountdownTimeRemaining = self->Phase2StageCountdownTimeSeconds;
  pWVar2 = Component__GetComponent_object_((UnityEngine_Component *)self,pvVar7);
  self->_deathFrenzyAbility = pWVar2;
  pWVar3 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikGnawstaffLaserAbility___)
  ;
  self->_gnawstaffLaserAbility = pWVar3;
  pWVar4 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikGnawstaffMeleeAbility___)
  ;
  self->_gnawstaffMeleeAbility = pWVar4;
  pWVar5 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikWarpFissureAbility___);
  self->_warpFissureAbility = pWVar5;
  pWVar6 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikRatSwarmAbility___);
  self->_ratSwarmAbility = pWVar6;
  pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar7,NULL);
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
  if (pvVar7 != NULL) {
    *(undefined8 *)((long)pvVar7 + 0x14) = uStack_58;
    fVar8 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)pvVar7 + 0x20) = fVar8 * -100.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x189d,pvVar7,200.0,10,0.0,(Nullable_int)0x0,NULL,NULL
              );
    return;
  }
  throw_null();
}
//@@ 073ed980 Wilson.Objects.Enemies.EnemyVizzik$$ValidateKillableCriteria
bool EnemyVizzik__ValidateKillableCriteria(EnemyVizzik *self,void *a1)
{
  undefined1 uVar1;
  if (self->IsEncounterActive != false) {
    uVar1 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                      (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
    return (bool)uVar1;
  }
  return false;
}
//@@ 073edbb4 Wilson.Objects.Enemies.EnemyVizzik$$GetRequiredWeaponTypes
void * EnemyVizzik__GetRequiredWeaponTypes(EnemyVizzik *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar3;
  if ((bRam000000000864e5de & 1) == 0) {
    bRam000000000864e5de = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  lVar2 = _MI_List_WeaponType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x1782;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x1782,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 073ede70 Wilson.Objects.Enemies.EnemyVizzik$$KillAbilityAttack
void EnemyVizzik__KillAbilityAttack(EnemyVizzik *self,void *a1)
{
  bool bVar1;
  void *source;
  undefined8 *puVar2;
  void *self_00;
  void *object;
  (*self->klass->vt_PauseAllAbilities)(self,self->klass->mi_PauseAllAbilities);
  source = LinqExtensions__Except_object_
                     (self->BossAbilities,self->_deathFrenzyAbility,_MI_Except_EnemyBossAbility___);
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_00 = (void *)puVar2[1];
  if (self_00 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar2;
    self_00 = (void *)object_new(_Func_EnemyBossAbility__bool__TypeInfo);
    Func_object__bool____ctor(self_00,object,(int)_MI___c__KillAbilityAttack_b__18_0__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar2 = self_00;
  }
  bVar1 = Enumerable__Any_object_(source,self_00,_MI_Any_EnemyBossAbility___);
  if (bVar1) {
    return;
  }
  EnemyInvulnerableExtremisBoss__KillAbilityAttack
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (self->_deathFrenzyAbility != NULL) {
    VizzikDeathFrenzyAbility__Fire(self->_deathFrenzyAbility,NULL);
    return;
  }
  throw_null();
}
//@@ 0746ab18 Wilson.Data.BossEncounters.NornEmissaryDamageZonesStats$$.ctor
void NornEmissaryDamageZonesStats___ctor
               (BossEncounters_NornEmissaryDamageZonesStats *self,void *a1)
{
  undefined8 uVar1;
  uVar1 = NEON_fmov(0x41f00000,4);
  self->warningDuration = 600.0;
  self->hpThreshold = 0.5;
  self->abilityActive = true;
  self->verticalLines = 1;
  self->horizontalLines = 1;
  self->lineWidth = (float)(int)uVar1;
  self->lineHeight = (float)(int)((ulong)uVar1 >> 0x20);
  self->abilityInterval = 1000.0;
  Object___ctor(self,NULL);
  return;
}
//@@ 0746acc8 Wilson.Data.BossEncounters.NornEmissaryDamageZonesThresholds.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0746ab4c Wilson.Data.BossEncounters.NornEmissaryDamageZonesThresholds$$GetStats
void * NornEmissaryDamageZonesThresholds__GetStats
                 (BossEncounters_NornEmissaryDamageZonesThresholds *self,void *a1)
{
  return self->stats;
}
//@@ 0746ac58 Wilson.Data.BossEncounters.NornEmissaryDamageZonesThresholds$$.ctor
void NornEmissaryDamageZonesThresholds___ctor
               (BossEncounters_NornEmissaryDamageZonesThresholds *self,void *a1)
{
  ScriptableObject___ctor((UnityEngine_ScriptableObject *)self,NULL);
  return;
}
//@@ 0746ae48 Wilson.Data.BossEncounters.SkarbrandsRageThresholds.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 0746aeb8 Wilson.Data.BossEncounters.SkarbrandsRageThresholds.<>c$$<SortList>b__2_0
int __c___SortList_b__2_0
              (void *self,BossEncounters_EnemyBossAbilitySkarbrandsRageStats *a,
              BossEncounters_EnemyBossAbilitySkarbrandsRageStats *b,void *a3)
{
  int iVar1;
  if ((a != NULL) &&
     (b != NULL)) {
    iVar1 = -1;
    if (a->hpThreshold < b->hpThreshold) {
      iVar1 = 1;
    }
    return iVar1;
  }
  throw_null();
}
//@@ 0746ad3c Wilson.Data.BossEncounters.SkarbrandsRageThresholds$$SortList
void SkarbrandsRageThresholds__SortList
               (BossEncounters_SkarbrandsRageThresholds *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  List_Wilson_Data_BossEncounters_EnemyBossAbilitySkarbrandsRageStats *self_00;
  System_Comparison_T_ *self_01;
  void *object;
  if ((bRam000000000864ea10 & 1) == 0) {
    bRam000000000864ea10 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->stats;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_01 = (System_Comparison_T_ *)puVar1[1];
  if (self_01 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_01 = (System_Comparison_T_ *)
              object_new(_Comparison_EnemyBossAbilitySkarbrandsRageStats__TypeInfo);
    Comparison_object____ctor(self_01,object,(int)_MI___c__SortList_b__2_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = self_01;
  }
  if (self_00 != NULL) {
    List_object___Sort(self_00,self_01,_MI_List_EnemyBossAbilitySkarbrandsRageStats__Sort__);
    return;
  }
  throw_null();
}
//@@ 0746b02c Wilson.Data.BossEncounters.VizzikGnawstaffLaserThresholds.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 0746b09c Wilson.Data.BossEncounters.VizzikGnawstaffLaserThresholds.<>c$$<SortList>b__2_0
int __c___SortList_b__2_0
              (void *self,BossEncounters_EnemyBossAbilityGnawstaffLaserStats *a,
              BossEncounters_EnemyBossAbilityGnawstaffLaserStats *b,void *a3)
{
  int iVar1;
  if ((a != NULL) &&
     (b != NULL)) {
    iVar1 = -1;
    if (a->hpThreshold < b->hpThreshold) {
      iVar1 = 1;
    }
    return iVar1;
  }
  throw_null();
}
//@@ 0746af20 Wilson.Data.BossEncounters.VizzikGnawstaffLaserThresholds$$SortList
void VizzikGnawstaffLaserThresholds__SortList
               (BossEncounters_VizzikGnawstaffLaserThresholds *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  List_Wilson_Data_BossEncounters_EnemyBossAbilityGnawstaffLaserStats *self_00;
  System_Comparison_T_ *self_01;
  void *object;
  if ((bRam000000000864ea12 & 1) == 0) {
    bRam000000000864ea12 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->stats;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_01 = (System_Comparison_T_ *)puVar1[1];
  if (self_01 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_01 = (System_Comparison_T_ *)
              object_new(_Comparison_EnemyBossAbilityGnawstaffLaserStats__TypeInfo);
    Comparison_object____ctor(self_01,object,(int)_MI___c__SortList_b__2_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = self_01;
  }
  if (self_00 != NULL) {
    List_object___Sort(self_00,self_01,_MI_List_EnemyBossAbilityGnawstaffLaserStats__Sort__);
    return;
  }
  throw_null();
}
//@@ 0746b210 Wilson.Data.BossEncounters.VizzikRatHordeThresholds.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 0746b280 Wilson.Data.BossEncounters.VizzikRatHordeThresholds.<>c$$<SortList>b__2_0
int __c___SortList_b__2_0
              (void *self,BossEncounters_EnemyBossAbilityRatHordeStats *a,
              BossEncounters_EnemyBossAbilityRatHordeStats *b,void *a3)
{
  int iVar1;
  if ((a != NULL) &&
     (b != NULL)) {
    iVar1 = -1;
    if (a->hpThreshold < b->hpThreshold) {
      iVar1 = 1;
    }
    return iVar1;
  }
  throw_null();
}
//@@ 0746b104 Wilson.Data.BossEncounters.VizzikRatHordeThresholds$$SortList
void VizzikRatHordeThresholds__SortList
               (BossEncounters_VizzikRatHordeThresholds *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  List_Wilson_Data_BossEncounters_EnemyBossAbilityRatHordeStats *self_00;
  System_Comparison_T_ *self_01;
  void *object;
  if ((bRam000000000864ea14 & 1) == 0) {
    bRam000000000864ea14 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->stats;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_01 = (System_Comparison_T_ *)puVar1[1];
  if (self_01 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_01 = (System_Comparison_T_ *)
              object_new(_Comparison_EnemyBossAbilityRatHordeStats__TypeInfo);
    Comparison_object____ctor(self_01,object,(int)_MI___c__SortList_b__2_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = self_01;
  }
  if (self_00 != NULL) {
    List_object___Sort(self_00,self_01,_MI_List_EnemyBossAbilityRatHordeStats__Sort__);
    return;
  }
  throw_null();
}
//@@ 0746b3f4 Wilson.Data.BossEncounters.VizzikWarpFissureThresholds.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 0746b464 Wilson.Data.BossEncounters.VizzikWarpFissureThresholds.<>c$$<SortList>b__2_0
int __c___SortList_b__2_0
              (void *self,BossEncounters_EnemyBossAbilityWarpFissureStats *a,
              BossEncounters_EnemyBossAbilityWarpFissureStats *b,void *a3)
{
  int iVar1;
  if ((a != NULL) &&
     (b != NULL)) {
    iVar1 = -1;
    if (a->hpThreshold < b->hpThreshold) {
      iVar1 = 1;
    }
    return iVar1;
  }
  throw_null();
}
//@@ 0746b2e8 Wilson.Data.BossEncounters.VizzikWarpFissureThresholds$$SortList
void VizzikWarpFissureThresholds__SortList
               (BossEncounters_VizzikWarpFissureThresholds *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  List_Wilson_Data_BossEncounters_EnemyBossAbilityWarpFissureStats *self_00;
  System_Comparison_T_ *self_01;
  void *object;
  if ((bRam000000000864ea16 & 1) == 0) {
    bRam000000000864ea16 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->stats;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_01 = (System_Comparison_T_ *)puVar1[1];
  if (self_01 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_01 = (System_Comparison_T_ *)
              object_new(_Comparison_EnemyBossAbilityWarpFissureStats__TypeInfo);
    Comparison_object____ctor(self_01,object,(int)_MI___c__SortList_b__2_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = self_01;
  }
  if (self_00 != NULL) {
    List_object___Sort(self_00,self_01,_MI_List_EnemyBossAbilityWarpFissureStats__Sort__);
    return;
  }
  throw_null();
}
//@@ 0764ad64 VampireSurvivors.Objects.DamageZoneFlexible$$Awake
void DamageZoneFlexible__Awake(DamageZoneFlexible *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  PhaserSprite__Awake((Phaser_PhaserSprite *)self,NULL);
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  self->_cachedTransform = pUVar1;
  return;
}
//@@ 0764aebc VampireSurvivors.Objects.DamageZoneFlexible$$BaseConfig
Particles_ParticleSystemConfig *
DamageZoneFlexible__BaseConfig
          (UnityEngine_Vector3 pos,void *frames,System_String *textureName,void *a3)
{
  void *pvVar1;
  Particles_ParticleSystemConfig *self;
  Nullable_bool NStack_200;
  Nullable_bool NStack_1fc;
  Nullable_bool NStack_1f8;
  Nullable_bool NStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  ulong uStack_1b8;
  undefined8 uStack_1b0;
  Nullable_float NStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  UnityEngine_AnimationCurve *pUStack_f8;
  UnityEngine_AnimationCurve *pUStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  UnityEngine_AnimationCurve *pUStack_d8;
  UnityEngine_AnimationCurve *pUStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  UnityEngine_AnimationCurve *pUStack_b8;
  UnityEngine_AnimationCurve *pUStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  UnityEngine_AnimationCurve *pUStack_98;
  UnityEngine_AnimationCurve *pUStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  Nullable_int NStack_48;
  self = (Particles_ParticleSystemConfig *)
         object_new(ParticleSystemConfig_TypeInfo);
  ParticleSystemConfig___ctor(self,textureName,NULL);
  if (self != NULL) {
    self->_frame = frames;
    MinMaxCurve__op_Implicit(pos.x,NULL);
    (self->_x).m_CurveMin = pUStack_98;
    (self->_x).m_Mode = (undefined4)uStack_a0;
    (self->_x).m_CurveMultiplier = (float)uStack_a0._4_4_;
    (self->_x).m_ConstantMin = (float)(undefined4)uStack_88;
    (self->_x).m_ConstantMax = (float)uStack_88._4_4_;
    (self->_x).m_CurveMax = pUStack_90;
    MinMaxCurve__op_Implicit(pos.y,NULL);
    (self->_y).m_CurveMin = pUStack_b8;
    (self->_y).m_Mode = (undefined4)uStack_c0;
    (self->_y).m_CurveMultiplier = (float)uStack_c0._4_4_;
    (self->_y).m_ConstantMin = (float)(undefined4)uStack_a8;
    (self->_y).m_ConstantMax = (float)uStack_a8._4_4_;
    (self->_y).m_CurveMax = pUStack_b0;
    MinMaxCurve__op_Implicit(1500.0,NULL);
    (self->_lifespan).m_CurveMin = pUStack_d8;
    (self->_lifespan).m_Mode = (undefined4)uStack_e0;
    (self->_lifespan).m_CurveMultiplier = (float)uStack_e0._4_4_;
    (self->_lifespan).m_ConstantMin = (float)(undefined4)uStack_c8;
    (self->_lifespan).m_ConstantMax = (float)uStack_c8._4_4_;
    (self->_lifespan).m_CurveMax = pUStack_d0;
    pUStack_f8 = NULL;
    uStack_100 = 0;
    uStack_e8 = 0;
    pUStack_f0 = NULL;
    MinMaxCurve___ctor((int)&uStack_100,70.0,110.0,NULL);
    (self->_angle).m_CurveMin = pUStack_f8;
    (self->_angle).m_Mode = (undefined4)uStack_100;
    (self->_angle).m_CurveMultiplier = (float)uStack_100._4_4_;
    (self->_angle).m_ConstantMin = (float)(undefined4)uStack_e8;
    (self->_angle).m_ConstantMax = (float)uStack_e8._4_4_;
    (self->_angle).m_CurveMax = pUStack_f0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    MinMaxCurve___ctor((int)&uStack_120,400.0,600.0,NULL);
    uStack_130 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_198 = uStack_118;
    uStack_1a0 = uStack_120;
    uStack_188 = uStack_108;
    uStack_190 = uStack_110;
    Nullable_ParticleSystem_MinMaxCurve____ctor
              ((Nullable_int)&uStack_150,(int)&uStack_1a0,
               _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    *(undefined8 *)((long)&(self->_speed).value.m_CurveMultiplier + 3) = uStack_148;
    *(undefined8 *)&self->_speed = uStack_150;
    *(undefined8 *)((long)&(self->_speed).value.m_CurveMax + 7) = uStack_138;
    *(undefined8 *)((long)&(self->_speed).value.m_CurveMin + 7) = uStack_140;
    *(undefined8 *)((long)&(self->_speed).value.m_ConstantMax + 3) = uStack_130;
    NStack_48.hasValue = false;
    NStack_48._1_3_ = 0;
    NStack_48.value = 0;
    Nullable_int____ctor((Nullable_int)&NStack_48,2,_MI_Nullable_int___ctor__);
    self->_quantity = NStack_48;
    uStack_168 = 0;
    uStack_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    MinMaxCurve___ctor((int)&uStack_170,2.0,0.0,NULL);
    uStack_180 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    uStack_1e8 = uStack_168;
    uStack_1f0 = uStack_170;
    uStack_1d8 = uStack_158;
    uStack_1e0 = uStack_160;
    Nullable_ParticleSystem_MinMaxCurve____ctor
              ((Nullable_int)&uStack_1a0,(int)&uStack_1f0,
               _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    *(undefined8 *)((long)&(self->_scale).value.m_CurveMultiplier + 3) = uStack_198;
    *(undefined8 *)&self->_scale = uStack_1a0;
    *(undefined8 *)((long)&(self->_scale).value.m_CurveMax + 7) = uStack_188;
    *(undefined8 *)((long)&(self->_scale).value.m_CurveMin + 7) = uStack_190;
    *(undefined8 *)((long)&(self->_scale).value.m_ConstantMax + 3) = uStack_180;
    NStack_1a8.hasValue = false;
    NStack_1a8._1_3_ = 0;
    NStack_1a8.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_1a8,1.0,_MI_Nullable_float___ctor__);
    self->_frequency = NStack_1a8;
    MinMaxCurve__op_Implicit(0.9,NULL);
    uStack_1d0 = 0;
    uStack_1e8 = 0;
    uStack_1f0 = 0;
    uStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_78 = uStack_1c0;
    uStack_80 = uStack_1c8;
    uStack_68 = uStack_1b0;
    uStack_70 = uStack_1b8;
    Nullable_ParticleSystem_MinMaxCurve____ctor
              ((Nullable_int)&uStack_1f0,(int)&uStack_80,
               _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    *(undefined8 *)((long)&(self->_bounce).value.m_CurveMultiplier + 3) = uStack_1e8;
    *(undefined8 *)&self->_bounce = uStack_1f0;
    *(undefined8 *)((long)&(self->_bounce).value.m_CurveMax + 7) = uStack_1d8;
    *(undefined8 *)((long)&(self->_bounce).value.m_CurveMin + 7) = uStack_1e0;
    *(undefined8 *)((long)&(self->_bounce).value.m_ConstantMax + 3) = uStack_1d0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    Nullable_Rect____ctor
              ((Nullable_int)&uStack_80,(UnityEngine_Rect)(ZEXT816(0x42c8000042c80000) << 0x40),
               _MI_Nullable_Rect___ctor__);
    pvVar1 = _MI_Nullable_bool___ctor__;
    *(undefined8 *)((long)&(self->_bounds).value.m_YMin + 3) = uStack_78;
    *(undefined8 *)&self->_bounds = uStack_80;
    *(undefined4 *)((long)&(self->_bounds).value.m_Height + 3) = (undefined4)uStack_70;
    NStack_1f4.hasValue = false;
    NStack_1f4.value = false;
    Nullable_bool____ctor((Nullable_int)&NStack_1f4,true,pvVar1);
    pvVar1 = _MI_Nullable_bool___ctor__;
    NStack_1f8.hasValue = false;
    NStack_1f8.value = false;
    self->_collideTop = NStack_1f4;
    Nullable_bool____ctor((Nullable_int)&NStack_1f8,true,pvVar1);
    pvVar1 = _MI_Nullable_bool___ctor__;
    NStack_1fc.hasValue = false;
    NStack_1fc.value = false;
    self->_collideBottom = NStack_1f8;
    Nullable_bool____ctor((Nullable_int)&NStack_1fc,true,pvVar1);
    pvVar1 = _MI_Nullable_bool___ctor__;
    NStack_200.hasValue = false;
    NStack_200.value = false;
    self->_collideLeft = NStack_1fc;
    Nullable_bool____ctor((Nullable_int)&NStack_200,true,pvVar1);
    self->_on = false;
    self->_circleCollision = false;
    self->_collideRight = NStack_200;
    return self;
  }
  throw_null();
}
//@@ 0764b354 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZoneWarningCircle
void DamageZoneFlexible__InitDamageZoneWarningCircle
               (DamageZoneFlexible *self,int radius,void *a2)
{
  System_String *spriteName;
  System_String *textureName;
  Phaser_PhaserSprite *pVVar1;
  void *a2_00;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  textureName = _STR__WS_VFX_;
  spriteName = _STR__VFX_Circle_256_;
  self->_isCircle = true;
  pVVar1 = PhaserSprite__setFrame
                     ((Phaser_PhaserSprite *)self,spriteName,textureName,
                      NULL);
  if ((pVVar1 != NULL) &&
     (pVVar1 = PhaserSprite__setVisible(pVVar1,false,NULL),
     pVVar1 != NULL)) {
    pVVar1 = PhaserSprite__setAlpha(pVVar1,0.2,NULL);
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    Nullable_Color____ctor
              ((Nullable_int)&uStack_48,(UnityEngine_Color)(ZEXT816(0x3f80000000000000) << 0x40),
               _MI_Nullable_Color___ctor__);
    if (pVVar1 != NULL) {
      uStack_58 = uStack_40;
      uStack_60 = uStack_48;
      uStack_50 = uStack_38;
      pVVar1 = PhaserSprite__setTintFill(pVVar1,true,(Nullable_int)&uStack_60,NULL);
      if (pVVar1 != NULL) {
        a2_00 = NULL;
        PhaserSprite__setName(pVVar1,_STR__WHERE_ARE_YOU_,NULL);
        DamageZoneFlexible__SetCircleDamageZone(self,radius,a2_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764b824 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZoneWarningRectangle
void DamageZoneFlexible__InitDamageZoneWarningRectangle
               (DamageZoneFlexible *self,int width,int height,void *a3)
{
  System_String *spriteName;
  System_String *textureName;
  Phaser_PhaserSprite *pVVar1;
  UnityEngine_Transform *self_00;
  void *a3_00;
  UnityEngine_Vector3 value;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  textureName = _STR__WS_VFX_;
  spriteName = _STR__VFX_Square_;
  self->_isCircle = false;
  pVVar1 = PhaserSprite__setFrame
                     ((Phaser_PhaserSprite *)self,spriteName,textureName,
                      NULL);
  if ((pVVar1 != NULL) &&
     (pVVar1 = PhaserSprite__setVisible(pVVar1,false,NULL),
     pVVar1 != NULL)) {
    pVVar1 = PhaserSprite__setAlpha(pVVar1,0.2,NULL);
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    Nullable_Color____ctor
              ((Nullable_int)&uStack_58,(UnityEngine_Color)(ZEXT816(0x3f80000000000000) << 0x40),
               _MI_Nullable_Color___ctor__);
    if (pVVar1 != NULL) {
      a3_00 = NULL;
      uStack_68 = uStack_50;
      uStack_70 = uStack_58;
      uStack_60 = uStack_48;
      PhaserSprite__setTintFill(pVVar1,true,(Nullable_int)&uStack_70,NULL);
      PhaserSprite__setScale
                ((Phaser_PhaserSprite *)self,1.0,(Nullable_float)0x0,
                 NULL);
      if ((self->_spriteRenderer != NULL) &&
         (self_00 = Component__get_transform
                              ((UnityEngine_Component *)self->_spriteRenderer,NULL),
         self_00 != NULL)) {
        value.y = (float)height;
        value.x = (float)width;
        value.z = 1.0;
        Transform__set_localScale(self_00,value,NULL);
        DamageZoneFlexible__ActivateWarningZone(self,width,height,a3_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764bb88 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZoneBehaviour
void DamageZoneFlexible__InitDamageZoneBehaviour
               (DamageZoneFlexible *self,bool lockX,bool lockY,
               bool following,UnityEngine_Transform *targetTransform,float followSpeed,void *a6)
{
  self->_targetTransform = targetTransform;
  self->_follow = following;
  self->_followSpeed = followSpeed;
  self->_lockX = lockX;
  self->_lockY = lockY;
  return;
}
//@@ 0764be24 VampireSurvivors.Objects.DamageZoneFlexible$$InitSpriteVisuals
void DamageZoneFlexible__InitSpriteVisuals
               (DamageZoneFlexible *self,void *newAnimFrames,int fps,
               float offsetX,float offsetY,float frameScale,void *a6)
{
  UnityEngine_Vector2 pos;
  GM_c *pVVar1;
  GameManager *self_00;
  PhaserScene *pPVar2;
  Phaser_PhaserSprite *pVVar3;
  SpriteAnimation *self_01;
  Factory *behaviour;
  Phaser_PhaserSprite **ppVVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 value;
  UnityEngine_Vector3 v;
  pVVar1 = GM_TypeInfo;
  self->_usingParticles = false;
  self_00 = pVVar1->statics->Core;
  if ((self_00 != NULL) &&
     (pPVar2 = GameManager__get_scene(self_00,NULL), pPVar2 != NULL)) {
    behaviour = (Factory *)pPVar2->add;
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    pVVar3 = RenderingExtensions__sprite(behaviour,pos,_STR__vfx_,_STR__WhiteDot_,NULL);
    if (pVVar3 != NULL) {
      pVVar3 = PhaserSprite__setVisible(pVVar3,false,NULL);
      ppVVar4 = &self->_damageSprite;
      *ppVVar4 = pVVar3;
      if ((*ppVVar4 != NULL) &&
         (self_01 = (*ppVVar4)->_spriteAnimation,
         self_01 != NULL)) {
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)self_01,
                   _STR__DamageZoneAnimationLoop_,newAnimFrames,fps,true,false,NULL,
                   true,0.0,NULL);
        UVar5.x = offsetX * 0.01;
        UVar5.y = offsetY * 0.01;
        self->_offsetPosition = UVar5;
        if (self->_cachedTransform != NULL) {
          v = Transform__get_position(self->_cachedTransform,NULL);
          UVar5 = VectorUtils__ToFloat2(v,NULL);
          if (*ppVVar4 != NULL) {
            value.y = UVar5.y + (self->_offsetPosition).y;
            value.x = UVar5.x + (self->_offsetPosition).x;
            PhaserSprite__setPosition(*ppVVar4,value,NULL);
            if (self->_damageSprite != NULL) {
              PhaserSprite__setScale(self->_damageSprite,frameScale,(Nullable_float)0x0,NULL)
              ;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0764b650 VampireSurvivors.Objects.DamageZoneFlexible$$ActivateWarningZone
void DamageZoneFlexible__ActivateWarningZone
               (DamageZoneFlexible *self,int radiusPx,void *a2)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_Transform *self_01;
  WarningZone *pWVar2;
  System_Action *self_02;
  UnityEngine_Vector3 position;
  self_00 = HeroVfxManager__GetPool(0x1451,NULL);
  self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_01 != NULL) {
    position = Transform__get_position(self_01,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != NULL) {
      pWVar2 = ObjectPool__GetObjectComponent_object_
                         (self_00,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      self->_warningZoneInstance = pWVar2;
      pWVar2 = self->_warningZoneInstance;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar2,NULL,NULL
                                 );
      if (bVar1) {
        return;
      }
      if (self->_warningZoneInstance != NULL) {
        WarningZone__PlayCircleWarning
                  (self->_warningZoneInstance,radiusPx,self->_warningTimeMillis,2,true,true,true,
                   true,-1.0,NULL);
        pWVar2 = self->_warningZoneInstance;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_ActivateDamage__,NULL);
        if (pWVar2 != NULL) {
          WarningZone__add_OnWarningCompleted(pWVar2,self_02,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0764c244 VampireSurvivors.Objects.DamageZoneFlexible$$ActivateDamage
void DamageZoneFlexible__ActivateDamage(DamageZoneFlexible *self,void *a1)
{
  DG_Tweening_TweenCallback_c *pDVar1;
  bool bVar2;
  System_Action *pSVar3;
  void *self_00;
  UnityEngine_Transform *pUVar4;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar5;
  long lVar6;
  DG_Tweening_TweenCallback *pDVar7;
  PhaserTweens_MultiTargetTween *pVVar8;
  UnityEngine_GameObject *self_02;
  SpriteAnimation *self_03;
  TimerSystem_Timer *pVVar9;
  undefined8 uVar10;
  void *extraout_x1;
  void *a2;
  WarningZone *pWVar11;
  UnityEngine_ParticleSystem *pfx;
  UnityEngine_SpriteRenderer *pUVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  Nullable_float NStack_78;
  Nullable_int NStack_70;
  UnityEngine_Transform *pUStack_68;
  undefined8 uStack_58;
  if ((bRam000000000864f8f6 & 1) == 0) {
    bRam000000000864f8f6 = 1;
    a1 = extraout_x1;
  }
  pWVar11 = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar11,NULL,NULL)
  ;
  if (bVar2) {
    pWVar11 = self->_warningZoneInstance;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar3,self,(int)_MI_ActivateDamage__,NULL);
    if (pWVar11 == NULL) goto LAB_0764c794;
    WarningZone__remove_OnWarningCompleted(pWVar11,pSVar3,NULL);
    if (self->_warningZoneInstance == NULL) goto LAB_0764c794;
    WarningZone__Cleanup(self->_warningZoneInstance,NULL);
    self->_warningZoneInstance = NULL;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_58;
    fVar13 = Random__get_value(NULL);
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    *(float *)((long)self_00 + 0x20) = (fVar13 + -0.5) * 500.0;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar4 != NULL) {
      UVar14 = Transform__get_position(pUVar4,NULL);
      NStack_70.hasValue = false;
      NStack_70._1_3_ = 0;
      NStack_70.value = 0;
      pUStack_68 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_70,UVar14,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1db1,self_00,0.0,10,0.0,NStack_70,pUStack_68,NULL);
      PhaserSprite__setAlpha((Phaser_PhaserSprite *)self,0.0,NULL)
      ;
      PhaserSprite__setVisible
                ((Phaser_PhaserSprite *)self,true,NULL);
      self_01 = (PhaserTweens_TweenConfig *)
                object_new(TweenConfig_TypeInfo);
      TweenConfig___ctor(self_01,NULL);
      pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,2);
      if (pAVar5 != NULL) {
        pUVar12 = self->_spriteRenderer;
        if ((pUVar12 != NULL) &&
           (lVar6 = func_0x03688228(pUVar12,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar6 == 0)) {
LAB_0764c79c:
          uVar10 = func_0x03688374();
          throw_exc(uVar10,0);
        }
        if (pAVar5->length == 0) {
LAB_0764c798:
          throw_range();
        }
        pAVar5->items[0] = pUVar12;
        if (self->_spriteRenderer != NULL) {
          pUVar4 = Component__get_transform
                             ((UnityEngine_Component *)self->_spriteRenderer,NULL);
          if ((pUVar4 != NULL) &&
             (lVar6 = func_0x03688228(pUVar4,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar6 == 0))
          goto LAB_0764c79c;
          if ((pAVar5->length & 0xfffffffeU) == 0) goto LAB_0764c798;
          pAVar5->items[1] = pUVar4;
          if (self_01 != NULL) {
            self_01->targets = pAVar5;
            NStack_78.hasValue = false;
            NStack_78._1_3_ = 0;
            NStack_78.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_78,0.1,_MI_Nullable_float___ctor__);
            pDVar1 = TweenCallback_TypeInfo;
            self_01->duration = 500.0;
            self_01->alpha = NStack_78;
            pDVar7 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
            TweenCallback___ctor(pDVar7,self,(int)_MI__ActivateDamage_b__49_1__,NULL);
            self_01->onStart = pDVar7;
            pDVar7 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(pDVar7,self,(int)_MI__ActivateDamage_b__49_2__,NULL);
            self_01->onComplete = pDVar7;
            if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
            }
            pVVar8 = Tweens__Add(self_01,NULL);
            self->_enableDamageTween = pVVar8;
            if (self->_usingParticles == false) {
              if (self->_damageSprite != NULL) {
                PhaserSprite__setVisible(self->_damageSprite,true,NULL);
                if ((self->_damageSprite != NULL)
                   && (self_02 = Component__get_gameObject
                                           ((UnityEngine_Component *)self->_damageSprite,NULL
                                           ), self_02 != NULL)) {
                  GameObject__SetActive(self_02,true,NULL);
                  if ((self->_damageSprite != NULL)
                     && (self_03 = self->_damageSprite->_spriteAnimation,
                        self_03 != NULL)) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)self_03,
                               _STR__DamageZoneAnimationLoop_,NULL);
                    goto LAB_0764c718;
                  }
                }
              }
            }
            else {
              self->_currentEmitter = self->_pfxEmitter;
              pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar4 != NULL) {
                UVar14 = Transform__get_position(pUVar4,NULL);
                DamageZoneFlexible__SetEmitterLocation(self,UVar14,a2);
                pfx = self->_pfxEmitter;
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                }
                RenderingExtensions__Start(pfx,NULL);
LAB_0764c718:
                fVar13 = self->_durationMillis;
                pSVar3 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar3,self,(int)_MI__ActivateDamage_b__49_0__,NULL);
                pVVar9 = TimerHelper__RegisterMillis
                                   (fVar13,pSVar3,NULL,false,false,
                                    NULL,0,NULL);
                self->_despawnTimer = pVVar9;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0764c794:
  throw_null();
}
//@@ 0764cd20 VampireSurvivors.Objects.DamageZoneFlexible$$TriggerDespawnDelayed
void DamageZoneFlexible__TriggerDespawnDelayed
               (DamageZoneFlexible *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  SpriteAnimation *self_01;
  UnityEngine_GameObject *self_02;
  void *a1_00;
  UnityEngine_ParticleSystem *pfx;
  float duration;
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,false,NULL)
  ;
  if (self->_usingParticles != false) {
    DamageZoneFlexible__StopAllEmitters(self,a1_00);
    pfx = self->_currentEmitter;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    duration = RenderingExtensions__GetRemainingLifetime(pfx,NULL);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Despawn__,NULL);
    pVVar1 = TimerHelper__RegisterSecs
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_particleDespawnTimer = pVVar1;
    return;
  }
  if ((self->_damageSprite != NULL) &&
     (self_01 = self->_damageSprite->_spriteAnimation,
     self_01 != NULL)) {
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)self_01,NULL);
    if ((self->_damageSprite != NULL) &&
       (self_02 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_damageSprite,NULL),
       self_02 != NULL)) {
      GameObject__SetActive(self_02,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0764cfc8 VampireSurvivors.Objects.DamageZoneFlexible$$Despawn
void DamageZoneFlexible__Despawn(DamageZoneFlexible *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *pVVar2;
  UnityEngine_GameObject *self_00;
  System_Action *self_01;
  void *a2;
  WarningZone *pWVar3;
  self->_isActive = false;
  PoolablePhaserSprite__Release
            ((Phaser_PoolablePhaserSprite *)self,NULL);
  self->_activateDamage = false;
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  if (self->_particleDespawnTimer != NULL) {
    Timer__Cancel(self->_particleDespawnTimer,NULL);
  }
  if (self->_activateDamageZoneTween !=
      NULL) {
    MultiTargetTween__Kill(self->_activateDamageZoneTween,NULL);
  }
  if (self->_enableDamageTween != NULL) {
    MultiTargetTween__Kill(self->_enableDamageTween,NULL);
  }
  if (self->_warningTween != NULL) {
    MultiTargetTween__Kill(self->_warningTween,NULL);
  }
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,false,NULL)
  ;
  if (self->_usingParticles == false) {
    if ((self->_damageSprite == NULL) ||
       (pVVar2 = self->_damageSprite->_spriteAnimation,
       pVVar2 == NULL)) goto LAB_0764d190;
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)pVVar2,NULL);
    if ((self->_damageSprite == NULL) ||
       (self_00 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_damageSprite,NULL),
       self_00 == NULL)) goto LAB_0764d190;
    GameObject__SetActive(self_00,false,NULL);
    if ((self->_damageSprite == NULL) ||
       (pVVar2 = self->_damageSprite->_spriteAnimation,
       pVVar2 == NULL)) goto LAB_0764d190;
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)pVVar2,NULL);
  }
  pWVar3 = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,NULL,NULL);
  if (bVar1) {
    pWVar3 = self->_warningZoneInstance;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_ActivateDamage__,NULL);
    if (pWVar3 != NULL) {
      a2 = NULL;
      WarningZone__remove_OnWarningCompleted(pWVar3,self_01,NULL);
      if (self->_warningZoneInstance != NULL) {
        WarningZone__Cleanup(self->_warningZoneInstance,NULL);
        self->_warningZoneInstance = NULL;
        goto LAB_0764d17c;
      }
    }
LAB_0764d190:
    throw_null();
  }
LAB_0764d17c:
  DamageZoneFlexible__ToggleParentAllEmitters(self,true,a2);
  return;
}
//@@ 0764bdc4 VampireSurvivors.Objects.DamageZoneFlexible$$SetEmitterLocation
void DamageZoneFlexible__SetEmitterLocation
               (DamageZoneFlexible *self,UnityEngine_Vector3 newPos,
               void *a2)
{
  UnityEngine_Transform *self_00;
  void *a1;
  UnityEngine_Vector3 value;
  value = DamageZoneFlexible__GetZoneAlignmentPosition(self,newPos,a2);
  if (((UnityEngine_Component *)self->_currentEmitter != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_currentEmitter,NULL)
     , self_00 != NULL)) {
    Transform__set_position(self_00,value,NULL);
    DamageZoneFlexible__SetEmitterBounds(self,a1);
    return;
  }
  throw_null();
}
//@@ 0764bc20 VampireSurvivors.Objects.DamageZoneFlexible$$MakeEmitterManager
void DamageZoneFlexible__MakeEmitterManager
               (DamageZoneFlexible *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  void *a2;
  Particles_ParticleEmitterManager **ppVVar2;
  Particles_ParticleEmitterManager *pVVar3;
  if ((bRam000000000864f8fc & 1) == 0) {
    bRam000000000864f8fc = 1;
    a1 = extraout_x1;
  }
  ppVVar2 = &self->_particlesManager;
  pVVar3 = *ppVVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    return;
  }
  self_00 = DamageZoneFlexible__CreateEmitterGameObject(self,_STR__ParticlesManager_,a2);
  if (self_00 != NULL) {
    pVVar3 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_ParticleEmitterManager___);
    *ppVVar2 = pVVar3;
    return;
  }
  throw_null();
}
//@@ 0764d474 VampireSurvivors.Objects.DamageZoneFlexible$$CreateEmitterGameObject
UnityEngine_GameObject *
DamageZoneFlexible__CreateEmitterGameObject
          (DamageZoneFlexible *self,System_String *childName,void *a2)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *p;
  UnityEngine_Vector3 value;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,childName,NULL);
  if (self_00 != NULL) {
    pUVar1 = GameObject__get_transform(self_00,NULL);
    p = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      Transform__SetParent(pUVar1,p,NULL);
      pUVar1 = GameObject__get_transform(self_00,NULL);
      if ((self->_cachedTransform != NULL) &&
         (value = Transform__get_position(self->_cachedTransform,NULL),
         pUVar1 != NULL)) {
        Transform__set_position(pUVar1,value,NULL);
        return self_00;
      }
    }
  }
  throw_null();
}
//@@ 0764d194 VampireSurvivors.Objects.DamageZoneFlexible$$ToggleParentAllEmitters
void DamageZoneFlexible__ToggleParentAllEmitters
               (DamageZoneFlexible *self,bool shouldParent,void *a2)
{
  UnityEngine_Transform *trans;
  UnityEngine_Transform *parent;
  if (self->_particlesManager != NULL)
  {
    trans = Component__get_transform((UnityEngine_Component *)self->_particlesManager,NULL);
    parent = NULL;
    if (shouldParent) {
      parent = self->_cachedTransform;
    }
    DamageZoneFlexible__SetParentAndScale(trans,parent,a2);
    return;
  }
  throw_null();
}
//@@ 0764d5b0 VampireSurvivors.Objects.DamageZoneFlexible$$.ctor
void DamageZoneFlexible___ctor(DamageZoneFlexible *self,void *a1)
{
  self->_hitDelayMillis = 500.0;
  self->_isActive = true;
  self->_damage = 1.0;
  self->_durationMillis = 250.0;
  PoolablePhaserSprite___ctor
            ((Phaser_PoolablePhaserSprite *)self,NULL);
  return;
}
//@@ 0764d5dc VampireSurvivors.Objects.DamageZoneFlexible$$<ActivateDamage>b__49_1
void DamageZoneFlexible___ActivateDamage_b__49_1
               (DamageZoneFlexible *self,void *a1)
{
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,true,NULL);
  PhaserSprite__setAlpha((Phaser_PhaserSprite *)self,0.0,NULL);
  return;
}
//@@ 0764d610 VampireSurvivors.Objects.DamageZoneFlexible$$<ActivateDamage>b__49_0
void DamageZoneFlexible___ActivateDamage_b__49_0
               (DamageZoneFlexible *self,void *a1)
{
  self->_activateDamage = false;
  DamageZoneFlexible__TriggerDespawnDelayed(self,a1);
  return;
}
//@@ 07652f7c VampireSurvivors.Objects.DamagingZonePrefab$$SpawnZone
void DamagingZonePrefab__SpawnZone(DamagingZonePrefab *self,void *a1)
{
  if (self->spawnType == 5) {
    DamagingZonePrefab__SpawnCrosshatchPattern(self,a1);
    return;
  }
  DamagingZonePrefab__SpawnPattern(self,a1);
  return;
}
//@@ 076534ac VampireSurvivors.Objects.DamagingZonePrefab$$SpawnPattern
void * DamagingZonePrefab__SpawnPattern(DamagingZonePrefab *self,void *a1)
{
  int iVar1;
  int height;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  char cVar8;
  void *self_00;
  void *self_01;
  UnityEngine_Camera *pUVar9;
  DamageZoneFlexible *self_02;
  void *a0;
  CharacterController *self_03;
  UnityEngine_Transform *pUVar10;
  undefined8 *puVar11;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a5;
  void *a1_02;
  void *a2;
  void *in_x3;
  long lVar12;
  int index;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  Unity_Mathematics_float2 UVar17;
  UnityEngine_Vector3 pos;
  UnityEngine_Bounds UStack_b8;
  if ((bRam000000000864f90c & 1) == 0) {
    bRam000000000864f90c = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_DamageZoneFlexible__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_DamageZoneFlexible___ctor__);
  self_01 = DamagingZonePrefab__GetSpawnLocations(self,a1_00);
  if (self_01 != NULL) {
    iVar2 = *(int *)((long)self_01 + 0x18);
    if (0 < iVar2) {
      index = 0;
      do {
        pUVar9 = Camera__get_main(NULL);
        self_02 = DamageZoneFlexible__CreateZone(pUVar9,a1_01);
        fVar14 = self->damage;
        fVar15 = self->duration;
        fVar16 = self->activationDelay;
        a2 = _MI_List_float2__get_Item__;
        UVar17 = List_float2___get_Item(self_01,index,_MI_List_float2__get_Item__);
        if (self_02 == NULL) goto LAB_07653910;
        DamageZoneFlexible__InitDamageZone(self_02,fVar14,fVar15,fVar16,UVar17,a5);
        fVar14 = self->warningTime;
        self_02->_haveWarningMark = self->hasWarningMark;
        self_02->_warningTimeMillis = fVar14;
        bVar3 = self->follow;
        bVar4 = self->lockX;
        bVar5 = self->lockY;
        if (bVar3 == false) {
          self_03 = (CharacterController *)
                    Camera__get_main(NULL);
        }
        else {
          self_03 = DamagingZonePrefab__GetRandomCharacterController(a0);
        }
        if (self_03 == NULL)
        goto LAB_07653910;
        pUVar10 = Component__get_transform((UnityEngine_Component *)self_03,NULL);
        fVar14 = self->followSpeed;
        self_02->_targetTransform = pUVar10;
        self_02->_follow = bVar3;
        self_02->_followSpeed = fVar14;
        self_02->_lockX = bVar4;
        self_02->_lockY = bVar5;
        if (self->isCircle == false) {
          fVar14 = self->width;
          if (cRam000000000862edd9 == '\0') {
            cRam000000000862edd9 = '\x01';
          }
          fVar15 = ABS(fVar14);
          if (fVar15 <= 1.0) {
            fVar15 = 1.0;
          }
          fVar13 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
          fVar16 = fVar15 * 1e-06;
          if (fVar15 * 1e-06 <= fVar13) {
            fVar16 = fVar13;
          }
          if (fVar16 <= ABS(-1.0 - fVar14)) {
            fVar14 = self->height;
            self->_zoneWidth = self->width;
          }
          else {
            pUVar9 = Camera__get_main(NULL);
            if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
            }
            CameraExtensions__OrthographicBounds(&UStack_b8,pUVar9,NULL);
            cVar8 = cRam000000000862edd9;
            fVar14 = self->height;
            self->_zoneWidth = (UStack_b8.m_Extents.x + UStack_b8.m_Extents.x) * 100.0;
            if (cVar8 == '\0') {
              cRam000000000862edd9 = '\x01';
            }
          }
          fVar15 = ABS(fVar14);
          if (fVar15 <= 1.0) {
            fVar15 = 1.0;
          }
          fVar13 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
          fVar16 = fVar15 * 1e-06;
          if (fVar15 * 1e-06 <= fVar13) {
            fVar16 = fVar13;
          }
          if (fVar16 <= ABS(-1.0 - fVar14)) {
            fVar14 = self->height;
          }
          else {
            pUVar9 = Camera__get_main(NULL);
            if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
            }
            CameraExtensions__OrthographicBounds(&UStack_b8,pUVar9,NULL);
            fVar14 = (UStack_b8.m_Extents.y + UStack_b8.m_Extents.y) * 100.0;
          }
          self->_zoneHeight = fVar14;
          iVar1 = -0x80000000;
          if (self->_zoneWidth != INFINITY) {
            iVar1 = (int)self->_zoneWidth;
          }
          height = -0x80000000;
          if (fVar14 != INFINITY) {
            height = (int)fVar14;
          }
          DamageZoneFlexible__InitDamageZoneWarningRectangle(self_02,iVar1,height,in_x3);
        }
        else {
          fVar14 = self->radius;
          self->_zoneRadius = fVar14;
          iVar1 = -0x80000000;
          if (fVar14 != INFINITY) {
            iVar1 = (int)fVar14;
          }
          DamageZoneFlexible__InitDamageZoneWarningCircle(self_02,iVar1,a2);
        }
        UVar17 = List_float2___get_Item(self_01,index,_MI_List_float2__get_Item__);
        pos = VectorUtils__ToVector3(UVar17,NULL);
        DamagingZonePrefab__SetupVisualElement(self,pos,self_02,self->alignment,in_x3);
        DamageZoneFlexible__EnableZone(self_02,a1_02);
        lVar7 = _MI_List_DamageZoneFlexible__Add__;
        if (self_00 == NULL) goto LAB_07653910;
        lVar12 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_07653910;
        uVar6 = *(uint *)((long)self_00 + 0x18);
        if (uVar6 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar6 + 1;
          puVar11 = (undefined8 *)(lVar12 + (long)(int)uVar6 * 8 + 0x20);
          *puVar11 = self_02;
        }
        else {
          List_object___AddWithResize
                    (self_00,self_02,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        index = index + 1;
      } while (iVar2 != index);
    }
    return self_00;
  }
LAB_07653910:
  throw_null();
}
//@@ 07653bb8 VampireSurvivors.Objects.DamagingZonePrefab$$SetupVisualElement
void DamagingZonePrefab__SetupVisualElement
               (DamagingZonePrefab *self,UnityEngine_Vector3 pos,
               DamageZoneFlexible *zone,int newAlignment,void *a4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int zeroPad;
  long lVar4;
  Nullable_float NVar5;
  void *self_00;
  UnityEngine_Sprite *item;
  Particles_ParticleSystemConfig *newConfig;
  void *item_00;
  void *pvVar6;
  long lVar7;
  System_String *pSVar8;
  System_String *textureName;
  System_String *textureName_00;
  float fVar9;
  float fVar10;
  ulong uStack_120;
  UnityEngine_AnimationCurve *pUStack_118;
  UnityEngine_AnimationCurve *pUStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  Nullable_float NStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  Nullable_bool NStack_c4;
  ulong uStack_c0;
  UnityEngine_AnimationCurve *pUStack_b8;
  UnityEngine_AnimationCurve *pUStack_b0;
  undefined8 uStack_a8;
  ulong uStack_a0;
  UnityEngine_AnimationCurve *pUStack_98;
  UnityEngine_AnimationCurve *pUStack_90;
  undefined8 uStack_88;
  Nullable_float NStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  pvVar6 = (void *)(ulong)(uint)newAlignment;
  pUStack_b8 = NULL;
  uStack_c0 = 0;
  uStack_a8 = 0;
  pUStack_b0 = NULL;
  pUStack_98 = NULL;
  uStack_a0 = 0;
  uStack_88 = 0;
  pUStack_90 = NULL;
  if (self->usingParticles == false) {
    if (self->isAnimated == false) {
      pvVar6 = (void *)object_new(_List_Sprite__TypeInfo);
      List_object____ctor(pvVar6,_MI_List_Sprite___ctor__);
      pSVar8 = self->frameName;
      textureName = self->frameLocation;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      textureName_00 = NULL;
      item = SpriteManager__GetSprite(pSVar8,textureName,true,NULL);
      lVar4 = _MI_List_Sprite__Add__;
      if (pvVar6 == NULL) goto LAB_076541bc;
      lVar7 = *(long *)((long)pvVar6 + 0x10);
      *(int *)((long)pvVar6 + 0x1c) = *(int *)((long)pvVar6 + 0x1c) + 1;
      if (lVar7 == 0) goto LAB_076541bc;
      uVar3 = *(uint *)((long)pvVar6 + 0x18);
      if (uVar3 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)((long)pvVar6 + 0x18) = uVar3 + 1;
        *(UnityEngine_Sprite **)(lVar7 + (long)(int)uVar3 * 8 + 0x20) = item;
      }
      else {
        List_object___AddWithResize
                  (pvVar6,item,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
    }
    else {
      pSVar8 = self->frameName;
      textureName_00 = self->frameLocation;
      iVar1 = self->startingFrameNumber;
      iVar2 = self->endingFrameNumber;
      zeroPad = self->framePadding;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pvVar6 = SpriteManager__GetAnimationFrames
                         (pSVar8,iVar1,iVar2,textureName_00,zeroPad,NULL);
    }
    if (zone != NULL) {
      DamageZoneFlexible__InitSpriteVisuals
                (zone,pvVar6,self->fps,self->offsetX,self->offsetY,self->frameScale,textureName_00);
      return;
    }
    goto LAB_076541bc;
  }
  if (self->isAnimated == false) {
    self_00 = (void *)object_new(_List_string__TypeInfo);
    List_object____ctor(self_00,_MI_List_string___ctor__);
    lVar4 = _MI_List_string__Add__;
    if (self_00 == NULL) goto LAB_076541bc;
    lVar7 = *(long *)((long)self_00 + 0x10);
    item_00 = self->frameName;
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar7 == 0) goto LAB_076541bc;
    uVar3 = *(uint *)((long)self_00 + 0x18);
    if (uVar3 < *(uint *)(lVar7 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar3 + 1;
      *(void **)(lVar7 + (long)(int)uVar3 * 8 + 0x20) = item_00;
    }
    else {
      pvVar6 = *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70);
      List_object___AddWithResize(self_00,item_00,pvVar6);
    }
  }
  else {
    uVar3 = self->framePadding;
    a4 = self->frameName;
    iVar1 = self->startingFrameNumber;
    iVar2 = self->endingFrameNumber;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar6 = (void *)(ulong)uVar3;
    self_00 = SpriteManager__GenerateFrameNames(iVar1,iVar2,uVar3,a4,NULL);
  }
  newConfig = DamageZoneFlexible__BaseConfig(pos,self_00,self->frameLocation,pvVar6);
  NStack_80.hasValue = false;
  NStack_80._1_3_ = 0;
  NStack_80.value = 0.0;
  Nullable_int____ctor((Nullable_int)&NStack_80,self->particleQuantity,_MI_Nullable_int___ctor__);
  if (newConfig != NULL) {
    NStack_f0.hasValue = false;
    NStack_f0._1_3_ = 0;
    NStack_f0.value = 0.0;
    (newConfig->_quantity).hasValue = NStack_80.hasValue;
    *(undefined3 *)&(newConfig->_quantity).field_0x1 = NStack_80._1_3_;
    (newConfig->_quantity).value = (int)NStack_80.value;
    Nullable_float____ctor
              ((Nullable_float)&NStack_f0,self->particleFrequency,_MI_Nullable_float___ctor__);
    newConfig->_frequency = NStack_f0;
    MinMaxCurve__op_Implicit(self->particleLifespan,NULL);
    (newConfig->_lifespan).m_CurveMin = pUStack_118;
    (newConfig->_lifespan).m_Mode = (undefined4)uStack_120;
    (newConfig->_lifespan).m_CurveMultiplier = (float)uStack_120._4_4_;
    (newConfig->_lifespan).m_ConstantMin = (float)(undefined4)uStack_108;
    (newConfig->_lifespan).m_ConstantMax = (float)uStack_108._4_4_;
    (newConfig->_lifespan).m_CurveMax = pUStack_110;
    if (self->isCircle == false) {
      uStack_120 = uStack_120 & 0xffffffffffff0000;
      Nullable_bool____ctor
                ((Nullable_int)&uStack_120,self->doParticlesBounce,_MI_Nullable_bool___ctor__);
      pvVar6 = _MI_Nullable_bool___ctor__;
      NStack_80 = (Nullable_float)((ulong)NStack_80 & 0xffffffffffff0000);
      newConfig->_collideTop = uStack_120._0_2_;
      Nullable_bool____ctor((Nullable_int)&NStack_80,self->doParticlesBounce,pvVar6);
      NVar5 = NStack_80;
      pvVar6 = _MI_Nullable_bool___ctor__;
      NStack_f0 = (Nullable_float)((ulong)NStack_f0 & 0xffffffffffff0000);
      (newConfig->_collideBottom).hasValue = NStack_80.hasValue;
      (newConfig->_collideBottom).value = (bool)NStack_80._1_1_;
      NStack_80 = NVar5;
      Nullable_bool____ctor((Nullable_int)&NStack_f0,self->doParticlesBounce,pvVar6);
      NVar5 = NStack_f0;
      pvVar6 = _MI_Nullable_bool___ctor__;
      NStack_c4.hasValue = false;
      NStack_c4.value = false;
      (newConfig->_collideLeft).hasValue = NStack_f0.hasValue;
      (newConfig->_collideLeft).value = (bool)NStack_f0._1_1_;
      NStack_f0 = NVar5;
      Nullable_bool____ctor((Nullable_int)&NStack_c4,self->doParticlesBounce,pvVar6);
      newConfig->_collideRight = NStack_c4;
    }
    else {
      newConfig->_circleCollision = true;
      newConfig->_circleCollisionRadius = self->radius;
      if (self->doParticlesBounce == false) {
        newConfig->_circleCollision = false;
      }
    }
    newConfig->_collisionRadiusScale = self->collisionRadiusScale;
    if (self->isAnimated != false) {
      newConfig->_fps = self->fps;
    }
    if (self->setSpeed != false) {
      uStack_e8 = 0;
      NStack_f0.hasValue = false;
      NStack_f0._1_3_ = 0;
      NStack_f0.value = 0.0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      MinMaxCurve___ctor((int)&NStack_f0,self->minParticleSpeed,self->maxParticleSpeed,NULL);
      uStack_100 = 0;
      pUStack_118 = NULL;
      uStack_120 = 0;
      uStack_108 = 0;
      pUStack_110 = NULL;
      uStack_78 = uStack_e8;
      NStack_80 = NStack_f0;
      uStack_68 = uStack_d8;
      uStack_70 = uStack_e0;
      Nullable_ParticleSystem_MinMaxCurve____ctor
                ((Nullable_int)&uStack_120,(int)&NStack_80,
                 _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
      *(UnityEngine_AnimationCurve **)((long)&(newConfig->_speed).value.m_CurveMultiplier + 3) =
           pUStack_118;
      *(ulong *)&newConfig->_speed = uStack_120;
      *(undefined8 *)((long)&(newConfig->_speed).value.m_CurveMax + 7) = uStack_108;
      *(UnityEngine_AnimationCurve **)((long)&(newConfig->_speed).value.m_CurveMin + 7) =
           pUStack_110;
      *(undefined8 *)((long)&(newConfig->_speed).value.m_ConstantMax + 3) = uStack_100;
    }
    if (self->setRotation == false) {
      fVar10 = 360.0;
      fVar9 = 0.0;
    }
    else {
      fVar9 = self->minParticleAngle;
      fVar10 = self->maxParticleAngle;
    }
    uStack_108 = 0;
    pUStack_110 = NULL;
    pUStack_118 = NULL;
    uStack_120 = 0;
    MinMaxCurve___ctor((int)&uStack_120,fVar9,fVar10,NULL);
    pUStack_98 = pUStack_118;
    uStack_a0 = uStack_120;
    uStack_88 = uStack_108;
    pUStack_90 = pUStack_110;
    (newConfig->_angle).m_CurveMin = pUStack_118;
    (newConfig->_angle).m_Mode = (undefined4)uStack_120;
    (newConfig->_angle).m_CurveMultiplier = (float)uStack_120._4_4_;
    (newConfig->_angle).m_ConstantMin = (float)(undefined4)uStack_108;
    (newConfig->_angle).m_ConstantMax = (float)uStack_108._4_4_;
    (newConfig->_angle).m_CurveMax = pUStack_110;
    if (self->setRotation == false) {
      fVar10 = 360.0;
      fVar9 = 0.0;
    }
    else {
      fVar9 = self->minParticleRotation;
      fVar10 = self->maxParticleRotation;
    }
    uStack_108 = 0;
    pUStack_110 = NULL;
    pUStack_118 = NULL;
    uStack_120 = 0;
    MinMaxCurve___ctor((int)&uStack_120,fVar9,fVar10,NULL);
    pUStack_b8 = pUStack_118;
    uStack_c0 = uStack_120;
    uStack_a8 = uStack_108;
    pUStack_b0 = pUStack_110;
    (newConfig->_rotate).m_CurveMin = pUStack_118;
    (newConfig->_rotate).m_Mode = (undefined4)uStack_120;
    (newConfig->_rotate).m_CurveMultiplier = (float)uStack_120._4_4_;
    (newConfig->_rotate).m_ConstantMin = (float)(undefined4)uStack_108;
    (newConfig->_rotate).m_ConstantMax = (float)uStack_108._4_4_;
    (newConfig->_rotate).m_CurveMax = pUStack_110;
    if (self->setScale != false) {
      uStack_e8 = 0;
      NStack_f0.hasValue = false;
      NStack_f0._1_3_ = 0;
      NStack_f0.value = 0.0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      MinMaxCurve___ctor((int)&NStack_f0,self->minParticleScale,self->maxParticleScale,NULL);
      uStack_100 = 0;
      pUStack_118 = NULL;
      uStack_120 = 0;
      uStack_108 = 0;
      pUStack_110 = NULL;
      uStack_78 = uStack_e8;
      NStack_80 = NStack_f0;
      uStack_68 = uStack_d8;
      uStack_70 = uStack_e0;
      Nullable_ParticleSystem_MinMaxCurve____ctor
                ((Nullable_int)&uStack_120,(int)&NStack_80,
                 _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
      *(UnityEngine_AnimationCurve **)((long)&(newConfig->_scale).value.m_CurveMultiplier + 3) =
           pUStack_118;
      *(ulong *)&newConfig->_scale = uStack_120;
      *(undefined8 *)((long)&(newConfig->_scale).value.m_CurveMax + 7) = uStack_108;
      *(UnityEngine_AnimationCurve **)((long)&(newConfig->_scale).value.m_CurveMin + 7) =
           pUStack_110;
      *(undefined8 *)((long)&(newConfig->_scale).value.m_ConstantMax + 3) = uStack_100;
    }
    if (zone != NULL) {
      DamageZoneFlexible__InitParticleVisuals(zone,newConfig,newAlignment,a4);
      return;
    }
  }
LAB_076541bc:
  throw_null();
}
//@@ 07653b24 VampireSurvivors.Objects.DamagingZonePrefab$$GetRandomCharacterController
CharacterController *
DamagingZonePrefab__GetRandomCharacterController(void *a0)
{
  int index;
  CharacterController *pVVar1;
  GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self;
  if ((bRam000000000864f910 & 1) == 0) {
    a0 = (void *)init_metadata(&MI_List_CharacterController__get_Item__);
    bRam000000000864f910 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self = pVVar2->_characters,
     self != NULL)) {
    index = Random__Range(0,self->_size,NULL);
    pVVar1 = List_object___get_Item(self,index,_MI_List_CharacterController__get_Item__);
    return pVVar1;
  }
  throw_null(a0);
}
//@@ 076541c0 VampireSurvivors.Objects.DamagingZonePrefab$$GetVerticalFixedSpawnLocations
void * DamagingZonePrefab__GetVerticalFixedSpawnLocations
                 (DamagingZonePrefab *self,void *a1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  void *self_00;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  long lVar6;
  int iVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 item;
  UnityEngine_Vector3 v;
  UnityEngine_Bounds UStack_68;
  if ((bRam000000000864f911 & 1) == 0) {
    bRam000000000864f911 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_float2__TypeInfo,a1);
  List_float2____ctor(self_00,_MI_List_float2___ctor__);
  iVar2 = self->verticalSpawnCount;
  iVar1 = iVar2 + 1;
  pUVar5 = Camera__get_main(NULL);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_68,pUVar5,NULL);
  if (1 < iVar1) {
    iVar7 = 0;
    do {
      pUVar5 = Camera__get_main(NULL);
      if ((pUVar5 == NULL) ||
         (self_01 = Component__get_transform((UnityEngine_Component *)pUVar5,NULL),
         self_01 == NULL)) {
LAB_07654374:
        throw_null();
      }
      v = Transform__get_position(self_01,NULL);
      UVar8 = VectorUtils__ToFloat2(v,NULL);
      lVar4 = _MI_List_float2__Add__;
      if (self_00 == NULL) goto LAB_07654374;
      lVar6 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_07654374;
      item.y = UVar8.y + 0.0;
      uVar3 = *(uint *)((long)self_00 + 0x18);
      item.x = (((UStack_68.m_Extents.x + UStack_68.m_Extents.x) / (float)iVar1) *
                (float)(iVar7 + 1) - (UStack_68.m_Extents.x + UStack_68.m_Extents.x) * 0.5) +
               UVar8.x;
      if (uVar3 < *(uint *)(lVar6 + 0x18)) {
        lVar6 = lVar6 + (long)(int)uVar3 * 8;
        *(uint *)((long)self_00 + 0x18) = uVar3 + 1;
        *(float *)(lVar6 + 0x20) = item.x;
        *(float *)(lVar6 + 0x24) = item.y;
      }
      else {
        List_float2___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
  return self_00;
}
//@@ 07654378 VampireSurvivors.Objects.DamagingZonePrefab$$GetHorizontalFixedSpawnLocations
void * DamagingZonePrefab__GetHorizontalFixedSpawnLocations
                 (DamagingZonePrefab *self,void *a1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  void *self_00;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  long lVar6;
  int iVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 item;
  UnityEngine_Vector3 v;
  UnityEngine_Bounds UStack_68;
  if ((bRam000000000864f913 & 1) == 0) {
    bRam000000000864f913 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_float2__TypeInfo,a1);
  List_float2____ctor(self_00,_MI_List_float2___ctor__);
  iVar2 = self->horizontalSpawnCount;
  iVar1 = iVar2 + 1;
  pUVar5 = Camera__get_main(NULL);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_68,pUVar5,NULL);
  if (1 < iVar1) {
    iVar7 = 0;
    do {
      pUVar5 = Camera__get_main(NULL);
      if ((pUVar5 == NULL) ||
         (self_01 = Component__get_transform((UnityEngine_Component *)pUVar5,NULL),
         self_01 == NULL)) {
LAB_0765452c:
        throw_null();
      }
      v = Transform__get_position(self_01,NULL);
      UVar8 = VectorUtils__ToFloat2(v,NULL);
      lVar4 = _MI_List_float2__Add__;
      if (self_00 == NULL) goto LAB_0765452c;
      lVar6 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_0765452c;
      item.x = UVar8.x + 0.0;
      uVar3 = *(uint *)((long)self_00 + 0x18);
      item.y = (((UStack_68.m_Extents.y + UStack_68.m_Extents.y) / (float)iVar1) *
                (float)(iVar7 + 1) - (UStack_68.m_Extents.y + UStack_68.m_Extents.y) * 0.5) +
               UVar8.y;
      if (uVar3 < *(uint *)(lVar6 + 0x18)) {
        lVar6 = lVar6 + (long)(int)uVar3 * 8;
        *(uint *)((long)self_00 + 0x18) = uVar3 + 1;
        *(float *)(lVar6 + 0x20) = item.x;
        *(float *)(lVar6 + 0x24) = item.y;
      }
      else {
        List_float2___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
  return self_00;
}
//@@ 07654868 VampireSurvivors.Objects.DamagingZonePrefab$$.ctor
void DamagingZonePrefab___ctor(DamagingZonePrefab *self,void *a1)
{
  void *pvVar1;
  List_VampireSurvivors_Objects_DamageZoneFlexible *self_00;
  undefined8 uVar2;
  pvVar1 = _STR___;
  uVar2 = NEON_fmov(0xbf800000,4);
  self->warningTime = 600.0;
  self->frameLocation = pvVar1;
  self->width = (float)(int)uVar2;
  self->height = (float)(int)((ulong)uVar2 >> 0x20);
  self->verticalSpawnCount = 1;
  self->horizontalSpawnCount = 1;
  uVar2 = _List_DamageZoneFlexible__TypeInfo;
  self->framePadding = 2;
  self->frameScale = 1.0;
  self->minParticleSpeed = 0.1;
  self->maxParticleSpeed = 1.0;
  self->particleFrequency = 1000.0;
  self->particleLifespan = 10.0;
  self->maxParticleAngle = 360.0;
  self->fps = 1;
  self->particleQuantity = 1;
  self->maxParticleRotation = 360.0;
  self->minParticleScale = 0.1;
  self->maxParticleScale = 1.0;
  self->doParticlesBounce = true;
  self->collisionRadiusScale = 1.0;
  self_00 = (List_VampireSurvivors_Objects_DamageZoneFlexible *)object_new(uVar2);
  List_object____ctor(self_00,_MI_List_DamageZoneFlexible___ctor__);
  self->_spawnedZones = self_00;
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
