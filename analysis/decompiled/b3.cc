//@@ 0739a694 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_StartAcceleration
float CycloneSwordWeapon__get_StartAcceleration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_startAcceleration;
}
//@@ 0739a69c Wilson.Objects.Weapons.CycloneSwordWeapon$$get_FlippedAcceleration
float CycloneSwordWeapon__get_FlippedAcceleration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_flippedAcceleration;
}
//@@ 0739a6a4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_AccelIncreasePerProjectile
float CycloneSwordWeapon__get_AccelIncreasePerProjectile
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_accelIncreasePerProjectile;
}
//@@ 0739a6ac Wilson.Objects.Weapons.CycloneSwordWeapon$$get_AccelerationFlipDuration
float CycloneSwordWeapon__get_AccelerationFlipDuration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_accelerationFlipDuration;
}
//@@ 0739a6b4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_InwardProjectileMovementSpeed
float CycloneSwordWeapon__get_InwardProjectileMovementSpeed
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_inwardProjectileMovementSpeed;
}
//@@ 0739a6bc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MaxMagnetismStrength
float CycloneSwordWeapon__get_MaxMagnetismStrength
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_maxMagnetism;
}
//@@ 0739a6c4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MinMagnetismStrength
float CycloneSwordWeapon__get_MinMagnetismStrength
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_minMagnetism;
}
//@@ 0739a6cc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MaxStrengthMagnetismDistance
float CycloneSwordWeapon__get_MaxStrengthMagnetismDistance
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_maxPowerMagnetismDistance;
}
//@@ 0739a6d4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_MinStrengthMagnetismDistance
float CycloneSwordWeapon__get_MinStrengthMagnetismDistance
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_minPowerMagnetismDistance;
}
//@@ 0739a6dc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_BonusAuraStatInfluence
float CycloneSwordWeapon__get_BonusAuraStatInfluence
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_bonusAuraStatInfluence;
}
//@@ 0739a6e4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_CollisionRadius
float CycloneSwordWeapon__get_CollisionRadius
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_collisionRadius;
}
//@@ 0739a6ec Wilson.Objects.Weapons.CycloneSwordWeapon$$get_SpawnYOffset
float CycloneSwordWeapon__get_SpawnYOffset(CycloneSwordWeapon *self,void *a1)
{
  return self->_spawnYOffset;
}
//@@ 0739a6f4 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_BaseScale
float CycloneSwordWeapon__get_BaseScale(CycloneSwordWeapon *self,void *a1)
{
  return self->_projectileBaseScale;
}
//@@ 0739a6fc Wilson.Objects.Weapons.CycloneSwordWeapon$$get_RotateSpinDuration
float CycloneSwordWeapon__get_RotateSpinDuration
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_visualRotateSpinDuration;
}
//@@ 0739a704 Wilson.Objects.Weapons.CycloneSwordWeapon$$get_FadeTimeOnDespawn
float CycloneSwordWeapon__get_FadeTimeOnDespawn
                (CycloneSwordWeapon *self,void *a1)
{
  return self->_fadeTimeOnDespawnMs;
}
//@@ 0739a70c Wilson.Objects.Weapons.CycloneSwordWeapon$$get_CullOnLeaveScreen
bool CycloneSwordWeapon__get_CullOnLeaveScreen
               (CycloneSwordWeapon *self,void *a1)
{
  return self->_despawnOnLeaveScreen;
}
//@@ 0739a714 Wilson.Objects.Weapons.CycloneSwordWeapon$$OnStart
void CycloneSwordWeapon__OnStart(CycloneSwordWeapon *self,void *a1)
{
  PhysicsGroup *object2;
  ArcadePhysicsCallback *self_00;
  Collider *self_01;
  void *extraout_x1;
  PhaserScene *pPVar1;
  ArcadePhysics *pAVar2;
  Factory *self_02;
  BulletPool *object1;
  if ((bRam000000000864e311 & 1) == 0) {
    bRam000000000864e311 = 1;
    a1 = extraout_x1;
  }
  if (self->_playerCollisionAdded == false) {
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar1 = ArcadePhysics_TypeInfo->statics->s_scene;
    if (((pPVar1 != NULL) &&
        (pAVar2 = pPVar1->physics, pAVar2 != NULL)) &&
       (self->_gameMan != NULL)) {
      self_02 = (Factory *)pAVar2->add;
      object1 = self->_projectilePool;
      object2 = GameManager__get_PlayerGroup(self->_gameMan,NULL);
      self_00 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (self_00,self,(int)self->klass->mi_OnBulletOverlapsPlayer,NULL);
      if ((self_02 != NULL) &&
         (self_01 = Factory__overlap(self_02,object1,object2,self_00,NULL,
                                     NULL,NULL), self_01 != NULL
         )) {
        Collider__setName(self_01,_STR__CycloneSword_Player_,NULL);
        self->_playerCollisionAdded = true;
        goto LAB_0739a824;
      }
    }
    throw_null();
  }
LAB_0739a824:
  Weapon__OnStart((Weapon *)self,NULL);
  return;
}
//@@ 0739a840 Wilson.Objects.Weapons.CycloneSwordWeapon$$SetVisible
void CycloneSwordWeapon__SetVisible
               (CycloneSwordWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  CycloneSwordProjectile *self_00;
  uint uVar3;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_0739a978:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar3 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_0739a978;
        self_00 = List_object___get_Item
                            (self->_spawnedProjectiles,uVar3 - 2,_MI_List_Projectile__get_Item__);
        if (self_00 == NULL) {
LAB_0739a908:
          self_00 = NULL;
        }
        else {
          if ((byte)self_00->klass->field_0x130 < (byte)CycloneSwordProjectile_TypeInfo->field_0x130
             ) goto LAB_0739a908;
          if (*(CycloneSwordProjectile_c **)
               (*(long *)&self_00->klass->field_0xc8 +
                (ulong)(byte)CycloneSwordProjectile_TypeInfo->field_0x130 * 8 + -8) !=
              CycloneSwordProjectile_TypeInfo) {
            self_00 = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar2) {
          if (self_00 == NULL)
          goto LAB_0739a978;
          CycloneSwordProjectile__Expire(self_00,NULL);
        }
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
  }
  return;
}
//@@ 0739a97c Wilson.Objects.Weapons.CycloneSwordWeapon$$FireOneProjectile
Projectile *
CycloneSwordWeapon__FireOneProjectile
          (CycloneSwordWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 0739aa00 Wilson.Objects.Weapons.CycloneSwordWeapon$$OnBulletOverlapsEnemy
bool CycloneSwordWeapon__OnBulletOverlapsEnemy
               (CycloneSwordWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  void *target;
  long *plVar4;
  void *a1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_0739aacc;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739aacc:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (*(char *)((long)target + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_0739ab50;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739ab50:
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
        if ((pUVar3 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,target,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) != 0) {
            return false;
          }
          (*self->klass->vt_DealDamage)(self,target,self->klass->mi_DealDamage);
          bVar1 = CycloneSwordWeapon__CheckEffectChanceCustom(self,a1);
          if (!bVar1) {
            return false;
          }
          duration = self->_stunDurationMs;
          if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          StunnedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_50,duration,
                     NULL);
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_70._8_8_ = auStack_50._8_8_;
          auStack_70._0_8_ = auStack_50._0_8_;
          auStack_70._24_8_ = auStack_50._24_8_;
          auStack_70._16_8_ = auStack_50._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (target,self,(StatusEffectData *)auStack_70,
                     NULL,false,NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 0739ad58 Wilson.Objects.Weapons.CycloneSwordWeapon$$OnBulletOverlapsPlayer
bool CycloneSwordWeapon__OnBulletOverlapsPlayer
               (CycloneSwordWeapon *self,CallbackContext *context,
               void *second,void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  CycloneSwordWeapon *pWVar4;
  UnityEngine_Object *x;
  VoiceOfTheGodKingWeapon *self_00;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  if ((bRam000000000864e314 & 1) == 0) {
    self = (CycloneSwordWeapon *)
    bRam000000000864e314 = 1;
  }
  if (first == NULL) goto LAB_0739afe4;
  lVar5 = *(long *)first;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_0739ae20;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_0739ae20:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
  self = NULL;
  if ((pUVar3 == NULL) ||
     (pWVar4 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_CharacterController___),
     self = pWVar4, pWVar4 == NULL)) goto LAB_0739afe4;
  if (pWVar4[2].field_0xf != '\0') {
    return false;
  }
  if (second == NULL) goto LAB_0739afe4;
  lVar5 = *(long *)second;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_0739aea4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_0739aea4:
  pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
  self = NULL;
  if (pUVar3 == NULL) goto LAB_0739afe4;
  x = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___);
  if (x == NULL) {
LAB_0739aee8:
    x = NULL;
  }
  else {
    if ((byte)x->klass->field_0x130 < (byte)CycloneSwordProjectile_TypeInfo->field_0x130)
    goto LAB_0739aee8;
    if (*(CycloneSwordProjectile_c **)
         (*(long *)&x->klass->field_0xc8 +
          (ulong)(byte)CycloneSwordProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        CycloneSwordProjectile_TypeInfo) {
      x = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(x,NULL,NULL);
  if (bVar1) {
    self = (CycloneSwordWeapon *)&UNK_00000001;
    if (x == NULL) {
LAB_0739afe4:
      throw_null(self);
    }
    if ((x[0xb].field_0x8 != '\0') && (*(char *)((long)&x[0xb].m_CachedPtr.m_value + 4) == '\0')) {
      self = NULL;
      if ((CharacterWeaponsManager *)pWVar4->_targetTransform ==
          NULL) goto LAB_0739afe4;
      self_00 = (VoiceOfTheGodKingWeapon *)
                CharacterWeaponsManager__GetWeaponByType
                          ((CharacterWeaponsManager *)
                           pWVar4->_targetTransform,0x17ba,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)self_00,NULL,NULL);
      if ((bVar1) && (self_00 != NULL)) {
        if (((byte)VoiceOfTheGodKingWeapon_TypeInfo->field_0x130 <=
             (byte)self_00->klass->field_0x130) &&
           (*(VoiceOfTheGodKingWeapon_c **)
             (*(long *)&self_00->klass->field_0xc8 +
              (ulong)(byte)VoiceOfTheGodKingWeapon_TypeInfo->field_0x130 * 8 + -8) ==
            VoiceOfTheGodKingWeapon_TypeInfo)) {
          VoiceOfTheGodKingWeapon__OnCaughtCycloneSword(self_00,NULL);
          *(undefined1 *)((long)&x[0xb].m_CachedPtr.m_value + 4) = 1;
        }
      }
    }
  }
  return false;
}
//@@ 0739ac38 Wilson.Objects.Weapons.CycloneSwordWeapon$$CheckEffectChanceCustom
bool CycloneSwordWeapon__CheckEffectChanceCustom
               (CycloneSwordWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar2 == NULL) {
      throw_null();
    }
    fVar3 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    fVar3 = fVar3 + -1.0;
    fVar5 = self->_maxLuckInfluencePercent;
    bVar1 = true;
    if (((uint)ABS(fVar3) < 0x7f800001) && (bVar1 = false, !NAN(fVar5) && !NAN(fVar3))) {
      bVar1 = fVar5 < fVar3;
    }
    fVar4 = fVar5;
    if (!bVar1) {
      fVar4 = fVar3;
    }
    fVar5 = -fVar5;
    bVar1 = true;
    if (((uint)ABS(fVar4) < 0x7f800001) && (bVar1 = false, !NAN(fVar4) && !NAN(fVar5))) {
      bVar1 = fVar4 < fVar5;
    }
    if (!bVar1) {
      fVar5 = fVar4;
    }
    fVar3 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    fVar4 = (float)(*self->klass->vt_get_Chance)(self,self->klass->mi_get_Chance);
    bVar1 = fVar3 < fVar4 + fVar5;
  }
  return bVar1;
}
//@@ 0739afe8 Wilson.Objects.Weapons.CycloneSwordWeapon$$.ctor
void CycloneSwordWeapon___ctor(CycloneSwordWeapon *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam000000000864e316 & 1) == 0) {
    bRam000000000864e316 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->_accelIncreasePerProjectile = 0.1;
  self->_accelerationFlipDuration = 1.0;
  self->_startAcceleration = 1.5;
  self->_flippedAcceleration = -2.0;
  self->_minMagnetism = 0.5;
  self->_maxPowerMagnetismDistance = 0.25;
  self->_inwardProjectileMovementSpeed = 1.0;
  self->_maxMagnetism = 3.0;
  self->_fadeTimeOnDespawnMs = 250.0;
  self->_spawnYOffset = 0.24;
  self->_visualRotateSpinDuration = 0.5;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_collisionRadius = 16.0;
  self->_projectileBaseScale = 0.75;
  self->_minPowerMagnetismDistance = 1.5;
  self->_bonusAuraStatInfluence = 0.5;
  self->_despawnOnLeaveScreen = true;
  self->_stunDurationMs = 3000.0;
  self->_maxLuckInfluencePercent = 0.1;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 074193c4 Wilson.Objects.Projectiles.CycloneSwordProjectile$$Despawn
void CycloneSwordProjectile__Despawn
               (CycloneSwordProjectile *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_accelTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_accelTween = NULL;
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_fadeTween = NULL;
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  self->_expireTimer = NULL;
  if (self->_hitDelayTimer != NULL) {
    Timer__Cancel(self->_hitDelayTimer,NULL);
  }
  self->_hitDelayTimer = NULL;
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b2a1cc Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileGravity
float BrazierStaffWeapon__get_ProjectileGravity
                (BrazierStaffWeapon *self,void *a1)
{
  return self->ProjectileGravity;
}
//@@ 07b2a1d4 Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ProjectileGravity
void BrazierStaffWeapon__set_ProjectileGravity
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->ProjectileGravity = value;
  return;
}
//@@ 07b2a1dc Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileColliderRadius
float BrazierStaffWeapon__get_ProjectileColliderRadius
                (BrazierStaffWeapon *self,void *a1)
{
  return self->ProjectileColliderRadius;
}
//@@ 07b2a1e4 Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ProjectileColliderRadius
void BrazierStaffWeapon__set_ProjectileColliderRadius
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->ProjectileColliderRadius = value;
  return;
}
//@@ 07b2a1ec Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileColliderOffset
Unity_Mathematics_float2
BrazierStaffWeapon__get_ProjectileColliderOffset
          (BrazierStaffWeapon *self,void *a1)
{
  return self->ProjectileColliderOffset;
}
//@@ 07b2a1f8 Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ProjectileColliderOffset
void BrazierStaffWeapon__set_ProjectileColliderOffset
               (BrazierStaffWeapon *self,Unity_Mathematics_float2 value,
               void *a2)
{
  (self->ProjectileColliderOffset).x = value.x;
  (self->ProjectileColliderOffset).y = value.y;
  return;
}
//@@ 07b2a204 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ExplosionRadius
float BrazierStaffWeapon__get_ExplosionRadius
                (BrazierStaffWeapon *self,void *a1)
{
  return self->ExplosionRadius;
}
//@@ 07b2a20c Wilson.Objects.Weapons.BrazierStaffWeapon$$set_ExplosionRadius
void BrazierStaffWeapon__set_ExplosionRadius
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->ExplosionRadius = value;
  return;
}
//@@ 07b2a214 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_BurningStatusMoveSpeedChange
float BrazierStaffWeapon__get_BurningStatusMoveSpeedChange
                (BrazierStaffWeapon *self,void *a1)
{
  return self->BurningStatusMoveSpeedChange;
}
//@@ 07b2a21c Wilson.Objects.Weapons.BrazierStaffWeapon$$set_BurningStatusMoveSpeedChange
void BrazierStaffWeapon__set_BurningStatusMoveSpeedChange
               (BrazierStaffWeapon *self,float value,void *a2)
{
  self->BurningStatusMoveSpeedChange = value;
  return;
}
//@@ 07b2a224 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_BurningDuration
float BrazierStaffWeapon__get_BurningDuration
                (BrazierStaffWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
  return fVar1;
}
//@@ 07b2a234 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_BurningDamage
float BrazierStaffWeapon__get_BurningDamage
                (BrazierStaffWeapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
  return fVar1;
}
//@@ 07b2a244 Wilson.Objects.Weapons.BrazierStaffWeapon$$get_ProjectileOriginYOffset
float BrazierStaffWeapon__get_ProjectileOriginYOffset
                (BrazierStaffWeapon *self,void *a1)
{
  return 0.3;
}
//@@ 07b2a250 Wilson.Objects.Weapons.BrazierStaffWeapon$$InitWeapon
void BrazierStaffWeapon__InitWeapon
               (BrazierStaffWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_explosionType = 0x1784;
  return;
}
//@@ 07b2a270 Wilson.Objects.Weapons.BrazierStaffWeapon$$SetVisible
void BrazierStaffWeapon__SetVisible
               (BrazierStaffWeapon *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07b2a380:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_07b2a380;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality(x,NULL,NULL);
        if (bVar2) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar3 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar4 - 2,
                                  _MI_List_Projectile__get_Item__), plVar3 == NULL))
          goto LAB_07b2a380;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 07b2a384 Wilson.Objects.Weapons.BrazierStaffWeapon$$DealDamage
void BrazierStaffWeapon__DealDamage
               (BrazierStaffWeapon *self,void *other,void *a2)
{
  void *a2_00;
  a2_00 = NULL;
  Weapon__DealDamage((Weapon *)self,other,NULL);
  BrazierStaffWeapon__ApplyBurningStatusEffect(self,other,a2_00);
  return;
}
//@@ 07b2a5c0 Wilson.Objects.Weapons.BrazierStaffWeapon$$PArea
float BrazierStaffWeapon__PArea(BrazierStaffWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  float extraout_s0;
  pVVar1 = self->Owner;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    uVar2 = (*pVVar1->klass->vt_PAreaFinal)(0x3fa66666,pVVar1,pVVar1->klass->mi_PAreaFinal);
    a1 = extraout_x1;
    if (self->_currentWeaponData != NULL) {
      return extraout_s0 * self->_currentWeaponData->area;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b2a3b0 Wilson.Objects.Weapons.BrazierStaffWeapon$$ApplyBurningStatusEffect
void BrazierStaffWeapon__ApplyBurningStatusEffect
               (BrazierStaffWeapon *self,void *other,void *a2)
{
  long *target;
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float duration;
  float totalDotDamage;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  target = (long *)func_0x03688228(other,_IStatusEffectReceptive_TypeInfo);
  if (target != NULL) {
    lVar3 = *target;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IStatusEffectReceptive_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
          goto LAB_07b2a480;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,7);
LAB_07b2a480:
    plVar2 = (long *)(*(code *)*puVar1)(target,puVar1[1]);
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_07b2a4ec;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IDamageable_TypeInfo,2);
LAB_07b2a4ec:
    uVar4 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar4 & 1) == 0) {
      duration = (float)(*self->klass->vt_PDuration)(self,self->klass->mi_PDuration);
      totalDotDamage =
           (float)(*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
      speedChange = self->BurningStatusMoveSpeedChange;
      if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      BurningStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,duration,totalDotDamage
                 ,speedChange,NULL,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,self,(StatusEffectData *)auStack_80,NULL
                 ,false,NULL);
    }
  }
  return;
}
//@@ 07b2a604 Wilson.Objects.Weapons.BrazierStaffWeapon$$FireOneProjectile
Projectile *
BrazierStaffWeapon__FireOneProjectile
          (BrazierStaffWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 07b2a688 Wilson.Objects.Weapons.BrazierStaffWeapon$$GetProjectileAngle
int BrazierStaffWeapon__GetProjectileAngle(BrazierStaffWeapon *self,void *a1)
{
  bool bVar1;
  int extraout_w0;
  int iVar2;
  void *list;
  void *a1_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  void *pvStack_58;
  long alStack_50 [2];
  pvStack_58 = NULL;
  alStack_50[0] = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (self->_queuedFiringParameters != NULL) {
    bVar1 = Queue_object___TryDequeue
                      (self->_queuedFiringParameters,alStack_50,
                       _MI_Queue_BrazierStaffWeapon_FiringParameter__TryDequeue__);
    if (bVar1) {
      if (alStack_50[0] != 0) {
        fVar5 = *(float *)(alStack_50[0] + 0x10);
        fVar3 = Random__Range(-self->maxRandomAngle,self->maxRandomAngle,NULL);
        if (alStack_50[0] != 0) {
          fVar6 = *(float *)(alStack_50[0] + 0x14);
          fVar4 = Random__Range(-self->maxRandomVelocity,self->maxRandomVelocity,NULL);
          alStack_50[1] = 0;
          ValueTuple_float__float____ctor
                    ((int)(alStack_50 + 1),fVar5 + fVar3,fVar6 + fVar4,
                     _MI_ValueTuple_float__float___ctor__);
          return extraout_w0;
        }
      }
    }
    else {
      list = Enumerable__ToList_object_
                       (self->projectileParameters,_MI_ToList_BrazierStaffWeapon_FiringParameter___)
      ;
      Extensions__Shuffle_object_(list,_MI_Shuffle_BrazierStaffWeapon_FiringParameter___);
      if (list != NULL) {
        List_object___GetEnumerator
                  (list,_MI_List_BrazierStaffWeapon_FiringParameter__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_68,
                             _MI_Enumerator_BrazierStaffWeapon_FiringParameter__MoveNext__);
          if (!bVar1) {
            Enumerator_object___Dispose
                      ((int)&uStack_68,_MI_Enumerator_BrazierStaffWeapon_FiringParameter__Dispose__)
            ;
            iVar2 = BrazierStaffWeapon__GetProjectileAngle(self,a1_00);
            return iVar2;
          }
          if (self->_queuedFiringParameters == NULL) break;
          Queue_object___Enqueue
                    (self->_queuedFiringParameters,pvStack_58,
                     _MI_Queue_BrazierStaffWeapon_FiringParameter__Enqueue__);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07b2a8dc Wilson.Objects.Weapons.BrazierStaffWeapon$$.ctor
void BrazierStaffWeapon___ctor(BrazierStaffWeapon *self,void *a1)
{
  Array_BrazierStaffWeapon_FiringParameter *pAVar1;
  BrazierStaffWeapon_FiringParameter *self_00;
  long lVar2;
  System_Collections_Generic_Queue_T_ *self_01;
  undefined8 uVar3;
  pAVar1 = (Array_BrazierStaffWeapon_FiringParameter *)
           func_0x03688194(_FiringParameter___TypeInfo,1);
  self_00 = (BrazierStaffWeapon_FiringParameter *)object_new(_FiringParameter_TypeInfo);
  self_00->Angle = 25.0;
  self_00->VelocityMultiplier = 1.0;
  Object___ctor(self_00,NULL);
  self_00->Angle = 25.0;
  self_00->VelocityMultiplier = 1.0;
  if (pAVar1 == NULL) {
    throw_null();
  }
  lVar2 = func_0x03688228(self_00,*(undefined8 *)(*(long *)pAVar1 + 0x40));
  if (lVar2 == 0) {
    uVar3 = func_0x03688374();
    throw_exc(uVar3,0);
  }
  if (pAVar1->length != 0) {
    pAVar1->items[0] = self_00;
    self->projectileParameters = pAVar1;
    uVar3 = _Queue_BrazierStaffWeapon_FiringParameter__TypeInfo;
    self->ProjectileGravity = 6.25;
    self->ProjectileColliderRadius = 12.0;
    self->ExplosionRadius = 10.0;
    self->BurningStatusMoveSpeedChange = 0.5;
    self_01 = (System_Collections_Generic_Queue_T_ *)object_new(uVar3);
    Queue_object____ctor(self_01,_MI_Queue_BrazierStaffWeapon_FiringParameter___ctor__);
    self->_queuedFiringParameters = self_01;
    if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
    }
    Weapon___ctor((Weapon *)self,NULL);
    return;
  }
  throw_range();
}
//@@ 07b4e77c Wilson.Objects.Projectiles.BrazierStaffProjectile$$get_ShootVarSfx
int BrazierStaffProjectile__get_ShootVarSfx
              (BrazierStaffProjectile *self,void *a1)
{
  return 0x1848;
}
//@@ 07b4e784 Wilson.Objects.Projectiles.BrazierStaffProjectile$$get_ShootSfx
int BrazierStaffProjectile__get_ShootSfx
              (BrazierStaffProjectile *self,void *a1)
{
  return 0x1845;
}
//@@ 07b4e78c Wilson.Objects.Projectiles.BrazierStaffProjectile$$InitProjectile
void BrazierStaffProjectile__InitProjectile
               (BrazierStaffProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  BrazierStaffWeapon_c *pWVar2;
  UnityEngine_Object_c *pUVar3;
  SoundManager_c *pVVar4;
  bool bVar5;
  int sfxType;
  void *pvVar6;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar7;
  CharacterController *pVVar8;
  Weapon *pVVar9;
  void *self_01;
  BrazierStaffWeapon *pWVar10;
  BrazierStaffProjectile_c *pWVar11;
  BrazierStaffWeapon **ppWVar12;
  UnityEngine_TrailRenderer *pUVar13;
  UnityEngine_ParticleSystem *x;
  BaseBody *pBVar14;
  UnityEngine_Transform *pUVar15;
  float extraout_s0;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector2 UVar21;
  UnityEngine_Vector2 UVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion value_00;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_78;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = BrazierStaffWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = BrazierStaffWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar10 = NULL;
    }
    else {
      pWVar10 = (BrazierStaffWeapon *)weapon;
      if (*(BrazierStaffWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          BrazierStaffWeapon_TypeInfo) {
        pWVar10 = NULL;
      }
    }
    self->_trueWeapon = pWVar10;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(BrazierStaffWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  ppWVar12 = &self->_trueWeapon;
  pWVar10 = self->_trueWeapon;
  if (pWVar10 != NULL) {
    fVar19 = pWVar10->ProjectileColliderRadius;
    pBVar14 = self->body;
    uStack_78 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_78,(pWVar10->ProjectileColliderOffset).x - fVar19,
               _MI_Nullable_float___ctor__);
    pWVar10 = *ppWVar12;
    if (pWVar10 != NULL) {
      uStack_88 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_88,
                 (pWVar10->ProjectileColliderOffset).y - pWVar10->ProjectileColliderRadius,
                 _MI_Nullable_float___ctor__);
      if (pBVar14 != NULL) {
        (*pBVar14->klass->vt_setCircle)
                  (fVar19,pBVar14,uStack_78,uStack_88,0,pBVar14->klass->mi_setCircle);
        pUVar15 = self->_cachedTransform;
        self->_isCullable = false;
        self->_speed = 2.0;
        if (pUVar15 != NULL) {
          UVar23 = Transform__get_position(pUVar15,NULL);
          if (*ppWVar12 != NULL) {
            fVar19 = BrazierStaffWeapon__get_ProjectileOriginYOffset(*ppWVar12,NULL);
            value.y = UVar23.y + fVar19;
            value.x = UVar23.x + 0.0;
            value.z = UVar23.z + 0.0;
            Transform__set_position(pUVar15,value,NULL);
            fVar19 = Random__Range(0.0,360.0,NULL);
            pUVar15 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (cRam000000000862ed11 == '\0') {
              cRam000000000862ed11 = '\x01';
            }
            value_00 = Quaternion__AngleAxis
                                 (fVar19,*(UnityEngine_Vector3 *)
                                          (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),NULL);
            if (pUVar15 != NULL) {
              Transform__set_rotation(pUVar15,value_00,NULL);
              Projectile__SetScaleToArea
                        ((Projectile *)self,1.0,NULL);
              if (self->_scaleTween != NULL) {
                TweenExtensions__Kill(self->_scaleTween,false,NULL);
              }
              pUVar15 = self->_cachedTransform;
              if (cRam000000000862ed10 == '\0') {
                cRam000000000862ed10 = '\x01';
              }
              fVar19 = (*(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8))->y;
              pvVar6 = ShortcutExtensions__DOScale
                                 (pUVar15,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.5,
                                  NULL);
              pvVar6 = TweenSettingsExtensions__SetDelay_object_
                                 (pvVar6,4.0,
                                  _MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
              pvVar6 = TweenSettingsExtensions__SetEase_object_
                                 (pvVar6,1,
                                  _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
              self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
              pDVar7 = TweenSettingsExtensions__OnComplete_object_
                                 (pvVar6,self_00,
                                  _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
              pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
              self->_scaleTween = pDVar7;
              if (((self->_trueWeapon != NULL) &&
                  (pVVar8 = Equipment__get_OwnerPlayer
                                      ((Equipment *)self->_trueWeapon,
                                       NULL),
                  pVVar8 != NULL)) &&
                 (*ppWVar12 != NULL)) {
                bVar5 = pVVar8->_isFlipped;
                BrazierStaffWeapon__GetProjectileAngle(*ppWVar12,NULL);
                fVar20 = extraout_s0;
                if (bVar5 != false) {
                  fVar20 = -extraout_s0;
                }
                self->_startingAngle = (fVar20 + -90.0) * 0.017453292;
                func_0x07bc5c80(&fStack_8c,&fStack_90);
                fVar16 = (float)(*self->klass->vt_GetProjectileVelocityScaling)
                                          (self,self->klass->mi_GetProjectileVelocityScaling);
                fVar17 = (float)(*self->klass->vt_GetProjectileVelocityScaling)
                                          (self,self->klass->mi_GetProjectileVelocityScaling);
                fVar20 = 6.0;
                if (-(fStack_8c * fVar17) <= 6.0) {
                  fVar20 = -(fStack_8c * fVar17);
                }
                if ((self->_trueWeapon != NULL) &&
                   (pVVar8 = self->_trueWeapon->Owner,
                   pVVar8 != NULL)) {
                  UVar21 = CharacterController__get_Velocity(pVVar8,NULL);
                  pBVar14 = self->body;
                  UVar22.x = fStack_90 * fVar16 * fVar19 + UVar21.x * 100.0;
                  UVar22.y = fVar20 * fVar19 + UVar21.y * 100.0;
                  uVar18 = 0;
                  self->InitialVel = UVar22;
                  fVar19 = Random__Range(self->_angularVelocityMin,self->_angularVelocityMax,
                                         NULL);
                  UVar22 = Projectile__get_Velocity
                                     ((Projectile *)self,
                                      NULL);
                  pUVar3 = Object_TypeInfo;
                  if (pBVar14 != NULL) {
                    if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar14->klass->field_0x130) &&
                       (*(Body_c **)
                         (*(long *)&pBVar14->klass->field_0xc8 +
                          (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8) == Body_TypeInfo)) {
                      fVar19 = fVar19 * UVar22.x;
                      pBVar14[1]._halfSize.x = fVar19;
                      pUVar13 = self->_trailRenderer;
                      if (*(int *)&pUVar3->field_0xe4 == 0) {
                      }
                      bVar5 = Object__op_Inequality
                                        ((UnityEngine_Object *)pUVar13,NULL,
                                         NULL);
                      if (bVar5) {
                        pVVar9 = self->_weapon;
                        if (pVVar9 == NULL)
                        goto LAB_07b4eeac;
                        pUVar13 = self->_trailRenderer;
                        fVar20 = self->_trailWidth;
                        fVar19 = (float)(*pVVar9->klass->vt_PArea)(pVVar9,pVVar9->klass->mi_PArea);
                        if (pUVar13 == NULL) goto LAB_07b4eeac;
                        TrailRenderer__set_widthMultiplier(pUVar13,fVar20 * fVar19,NULL);
                        if (self->_trailRenderer == NULL)
                        goto LAB_07b4eeac;
                        TrailRenderer__Clear(self->_trailRenderer,NULL);
                        if (self->_trailRenderer == NULL)
                        goto LAB_07b4eeac;
                        TrailRenderer__set_emitting(self->_trailRenderer,true,NULL);
                      }
                      x = self->_trailPFX;
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      bVar5 = Object__op_Inequality
                                        ((UnityEngine_Object *)x,NULL,
                                         NULL);
                      if (bVar5) {
                        if (self->_trailPFX == NULL) goto LAB_07b4eeac;
                        ParticleSystem__Play(self->_trailPFX,true,NULL);
                      }
                      pWVar11 = self->klass;
                      if (index == 0) {
                        sfxType = (*pWVar11->vt_get_ShootSfx)(self,pWVar11->mi_get_ShootSfx);
                        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(self_01,NULL);
                        fVar19 = Random__get_value(NULL);
                        pvVar6 = _MI_Nullable_float___ctor__;
                        if (self_01 != NULL) {
                          uStack_78 = 0;
                          *(float *)((long)self_01 + 0x20) = (fVar19 + -0.5) * 500.0;
                          Nullable_float____ctor((Nullable_float)&uStack_78,1.0,pvVar6);
                          pVVar4 = SoundManager_TypeInfo;
                          *(undefined8 *)((long)self_01 + 0x14) = uStack_78;
                          if (*(int *)&pVVar4->field_0xe4 == 0) {
                          }
                          goto LAB_07b4ee6c;
                        }
                      }
                      else {
                        sfxType = (*pWVar11->vt_get_ShootVarSfx)(self,pWVar11->mi_get_ShootVarSfx);
                        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(self_01,NULL);
                        pvVar6 = _MI_Nullable_float___ctor__;
                        if (self_01 != NULL) {
                          uStack_78 = 0;
                          *(float *)((long)self_01 + 0x20) = (float)self->_indexInWeapon * -150.0;
                          Nullable_float____ctor((Nullable_float)&uStack_78,1.0,pvVar6);
                          pVVar4 = SoundManager_TypeInfo;
                          *(undefined8 *)((long)self_01 + 0x14) = uStack_78;
                          if (*(int *)&pVVar4->field_0xe4 == 0) {
                          }
LAB_07b4ee6c:
                          SoundManager__PlaySound
                                    (sfxType,self_01,200.0,5,0.0,(Nullable_int)0x0,
                                     NULL,NULL);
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
LAB_07b4eeac:
  throw_null();
}
//@@ 07b4eeb0 Wilson.Objects.Projectiles.BrazierStaffProjectile$$GetProjectileVelocityScaling
float BrazierStaffProjectile__GetProjectileVelocityScaling
                (BrazierStaffProjectile *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  return fVar1;
}
//@@ 07b4eec0 Wilson.Objects.Projectiles.BrazierStaffProjectile$$InternalUpdate
void BrazierStaffProjectile__InternalUpdate
               (BrazierStaffProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  CharacterController *pVVar2;
  ArcadeTransform *pAVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 velocity;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector3 UVar8;
  if (self->_trueWeapon != NULL) {
    fVar5 = (self->InitialVel).y;
    fVar6 = self->_trueWeapon->ProjectileGravity;
    fVar4 = PauseSystem__get_DeltaTime(NULL);
    velocity.y = fVar5 - fVar6 * fVar4;
    velocity.x = (self->InitialVel).x;
    (self->InitialVel).y = velocity.y;
    Projectile__SetVelocity
              ((Projectile *)self,velocity,NULL);
    pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar1 != NULL) {
      UVar8 = Transform__get_position(pUVar1,NULL);
      UVar7 = float2__op_Implicit(UVar8._0_8_,NULL);
      if (self->body != NULL) {
        pAVar3 = self->body->_transform;
        if (pAVar3 == NULL) goto LAB_07b4efc0;
        pAVar3->position = UVar7;
      }
      if (((self->_weapon != NULL) &&
          (pVVar2 = Equipment__get_OwnerPlayer
                              ((Equipment *)self->_weapon,NULL),
          pVVar2 != NULL)) &&
         (pUVar1 = Component__get_transform((UnityEngine_Component *)pVVar2,NULL),
         pUVar1 != NULL)) {
        UVar8 = Transform__get_position(pUVar1,NULL);
        if (((self->_weapon != NULL) &&
            (pVVar2 = Equipment__get_OwnerPlayer
                                ((Equipment *)self->_weapon,NULL),
            pVVar2 != NULL)) &&
           (pVVar2->_worldBoxCollider != NULL)) {
          if (UVar7.y < UVar8.y - pVVar2->_worldBoxCollider->height) {
            self->_isCullable = true;
            (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
          }
          Projectile__InternalUpdate
                    ((Projectile *)self,NULL);
          return;
        }
      }
    }
  }
LAB_07b4efc0:
  throw_null();
}
//@@ 07b4efc4 Wilson.Objects.Projectiles.BrazierStaffProjectile$$Despawn
void BrazierStaffProjectile__Despawn
               (BrazierStaffProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_TrailRenderer *x;
  if (self->_scaleTween != NULL) {
    TweenExtensions__Kill(self->_scaleTween,false,NULL);
  }
  self->_scaleTween = NULL;
  x = self->_trailRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_trailRenderer != NULL) {
      TrailRenderer__Clear(self->_trailRenderer,NULL);
      if (self->_trailRenderer != NULL) {
        TrailRenderer__set_emitting(self->_trailRenderer,false,NULL);
        goto LAB_07b4f068;
      }
    }
    throw_null();
  }
LAB_07b4f068:
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b4f080 Wilson.Objects.Projectiles.BrazierStaffProjectile$$OnHasHitAnObject
void BrazierStaffProjectile__OnHasHitAnObject
               (BrazierStaffProjectile *self,void *other,void *a2)
{
  void *in_x3;
  BrazierStaffProjectile__OnHasHitAnObjectLogic(self,other,true,in_x3);
  return;
}
//@@ 07b4f088 Wilson.Objects.Projectiles.BrazierStaffProjectile$$OnHasHitAnObjectLogic
void BrazierStaffProjectile__OnHasHitAnObjectLogic
               (BrazierStaffProjectile *self,void *other,bool triggerHit,
               void *a3)
{
  int iVar1;
  SoundManager_c *pVVar2;
  undefined8 *puVar3;
  void *self_00;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  Weapon *pVVar8;
  float fVar9;
  float rotation;
  UnityEngine_Vector2 UVar10;
  undefined8 uStack_38;
  Projectile__OnHasHitAnObject
            ((Projectile *)self,other,NULL);
  if (other != NULL) {
    lVar5 = *(long *)other;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IDamageable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_07b4f164;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07b4f164:
    uVar6 = (*(code *)*puVar3)(other,puVar3[1]);
    if ((uVar6 & 1) == 0) {
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      pvVar4 = _MI_Nullable_float___ctor__;
      if (self_00 == NULL) goto LAB_07b4f314;
      uStack_38 = 0;
      *(float *)((long)self_00 + 0x20) = (float)self->_indexInWeapon * -100.0;
      Nullable_float____ctor((Nullable_float)&uStack_38,1.0,pvVar4);
      pVVar2 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1846,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      if (self->_bounces < 1) {
        if ((triggerHit) && (iVar1 = self->_penetrating + -1, self->_penetrating = iVar1, iVar1 < 1)
           ) {
          pVVar8 = self->_weapon;
          func_0x06f8b8c4(self,0);
          if (pVVar8 == NULL) goto LAB_07b4f314;
          (*pVVar8->klass->vt_SpawnExplosionAt)(pVVar8,1,0,pVVar8->klass->mi_SpawnExplosionAt);
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        }
      }
      else {
        rotation = self->_startingAngle;
        self->_bounces = self->_bounces + -1;
        fVar9 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                 (self,self->klass->mi_get_ProjectileSpeed);
        Projectile__SetVelocityFromRotation
                  ((Projectile *)self,rotation,fVar9,
                   NULL);
        (self->InitialVel).x = -(self->InitialVel).x;
        UVar10 = Projectile__get_Velocity
                           ((Projectile *)self,NULL);
        pvVar4 = self->_objectsHit;
        fVar9 = -6.0;
        if (UVar10.y <= 6.0) {
          fVar9 = -UVar10.y;
        }
        (self->InitialVel).y = fVar9;
        if (pvVar4 == NULL) goto LAB_07b4f314;
        HashSet_object___Clear(pvVar4,_MI_HashSet_IDamageable__Clear__);
      }
    }
    return;
  }
LAB_07b4f314:
  throw_null();
}
//@@ 07b4f318 Wilson.Objects.Projectiles.BrazierStaffProjectile$$.ctor
void BrazierStaffProjectile___ctor(BrazierStaffProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b72 & 1) == 0) {
    bRam0000000008651b72 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b5675c Wilson.Objects.Projectiles.FlintlockPistolsProjectile$$SetupTrails
void FlintlockPistolsProjectile__SetupTrails
               (FlintlockPistolsProjectile *self,void *a1)
{
  System_String *spriteName;
  System_String *textureName;
  UnityEngine_Sprite *sprite;
  UnityEngine_Material *material;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  UnityEngine_TrailRenderer *trailRenderer;
  if ((bRam0000000008651ba4 & 1) == 0) {
    bRam0000000008651ba4 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  textureName = _STR__WS_VFX_;
  spriteName = _STR__VFX_Trail_Simple_;
  if (cRam00000000086474b0 == '\0') {
    cRam00000000086474b0 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  sprite = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
  trailRenderer = self->_Trail;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetMaterialToPackedSprite(trailRenderer,sprite,false,true,NULL);
  if (self->_Trail != NULL) {
    TrailRenderer__Clear(self->_Trail,NULL);
    if ((UnityEngine_Renderer *)self->_Trail != NULL) {
      material = Renderer__get_material((UnityEngine_Renderer *)self->_Trail,NULL);
      RenderingExtensions__SetAlpha(material,1.0,NULL);
      if (self->_Trail != NULL) {
        TrailRenderer__set_emitting(self->_Trail,true,NULL);
        RenderingExtensions__AddPauseController(self->_Trail,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b57090 Wilson.Objects.Projectiles.FlintlockPistolsProjectile$$OnHasHitWallPhaser
void FlintlockPistolsProjectile__OnHasHitWallPhaser
               (FlintlockPistolsProjectile *self,PhaserTile *tile,
               void *a2)
{
  UnityEngine_Transform *self_00;
  void *a1;
  ArcadeTransform *pAVar1;
  FlintlockPistolsWeapon *self_01;
  ulong uVar2;
  UnityEngine_Vector2 velocity;
  ulong uVar3;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar4;
  if (tile != NULL) {
    uVar3._0_4_ = self->_saveVelX;
    uVar3._4_4_ = self->_saveVelY;
    uVar2 = CONCAT44(tile->_data,tile->_data) & 0x30000000c;
    velocity = (UnityEngine_Vector2)
               (CONCAT44(-(float)uVar3._4_4_,-(float)(undefined4)uVar3) ^
               (CONCAT44(-(float)uVar3._4_4_,-(float)(undefined4)uVar3) ^ uVar3) &
               CONCAT44(-(uint)((int)(uVar2 >> 0x20) == 0),-(uint)((int)uVar2 == 0)));
    self->_saveVelX = velocity.x;
    self->_saveVelY = velocity.y;
    Projectile__SetVelocity
              ((Projectile *)self,velocity,NULL);
    if (self->_objectsHit != NULL) {
      HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
      self_01 = self->_trueWeapon;
      self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (self_00 != NULL) {
        UVar4 = Transform__get_position(self_00,NULL);
        position = float2__op_Implicit(UVar4._0_8_,NULL);
        if (self->body != NULL) {
          pAVar1 = self->body->_transform;
          if (pAVar1 == NULL) goto LAB_07b5716c;
          (pAVar1->position).x = position.x;
          (pAVar1->position).y = position.y;
        }
        if (self_01 != NULL) {
          FlintlockPistolsWeapon__CreateRicochet(self_01,position,NULL);
          FlintlockPistolsProjectile__PlayBounceSound(self,a1);
          return;
        }
      }
    }
  }
LAB_07b5716c:
  throw_null();
}
//@@ 07b57170 Wilson.Objects.Projectiles.FlintlockPistolsProjectile$$OnHasHitCollisionShapePhaser
void FlintlockPistolsProjectile__OnHasHitCollisionShapePhaser
               (FlintlockPistolsProjectile *self,
               PhaserGameObject *pObject,void *a2)
{
  uint uVar1;
  int iVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  void *a2_00;
  void *a1;
  BaseBody *pBVar5;
  ArcadeTransform *pAVar6;
  FlintlockPistolsWeapon *self_00;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector2 UVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 UVar12;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Quaternion value;
  bVar3 = FlintlockPistolsProjectile__GetIsCollisionHeadOn
                    (self,self->_velocityBeforeCollision,pObject);
  if ((pObject != NULL) && (pBVar5 = pObject->body, pBVar5 != NULL)) {
    if (pBVar5->_isCircle == false) {
      if (bVar3) {
        UVar12 = FlintlockPistolsProjectile__GetRandomVelocityIfCollisionIsHeadOn
                           ((FlintlockPistolsProjectile *)(ulong)bVar3,
                            self->_velocityBeforeCollision,a2_00);
        fVar10 = UVar12.y;
        UVar8 = (UnityEngine_Vector2)((ulong)UVar12 & 0xffffffff);
        self->_delta = UVar12;
      }
      else {
        pBVar5 = self->body;
        if (pBVar5 == NULL) goto LAB_07b574a4;
        uVar1 = (pBVar5->_blocked)._data;
        fVar11 = pBVar5->_dx;
        if ((uVar1 & 0xc) != 0) {
          fVar11 = -pBVar5->_dx;
        }
        UVar8.y = 0.0;
        UVar8.x = fVar11;
        fVar10 = pBVar5->_dy;
        if ((uVar1 & 3) != 0) {
          fVar10 = -pBVar5->_dy;
        }
        (self->_delta).x = fVar11;
        (self->_delta).y = fVar10;
      }
    }
    else {
      if (self->body == NULL) goto LAB_07b574a4;
      UVar7 = self->body->_center;
      UVar8.x = UVar7.x - (pBVar5->_center).x;
      UVar8.y = UVar7.y - (pBVar5->_center).y;
      self->_delta = UVar8;
      fVar10 = UVar8.y;
    }
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar11 = UVar8.x;
    fVar9 = SQRT(fVar11 * fVar11 + fVar10 * fVar10);
    if (fVar9 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar11 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar10 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar11 = fVar11 / fVar9;
      fVar10 = fVar10 / fVar9;
    }
    fVar9 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
    UVar12.y = fVar10 * fVar9;
    UVar12.x = fVar11 * fVar9;
    Projectile__SetVelocity
              ((Projectile *)self,UVar12,NULL);
    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar11 = (self->_delta).x;
    fVar10 = (self->_delta).y;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar9 = SQRT(fVar11 * fVar11 + fVar10 * fVar10);
    if (fVar9 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar11 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar10 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar11 = fVar11 / fVar9;
      fVar10 = fVar10 / fVar9;
    }
    velocity.y = fVar10;
    velocity.x = fVar11;
    fVar11 = Projectile__AngleFromVelocity
                       ((Projectile *)self,velocity,NULL
                       );
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar11,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (pUVar4 != NULL) {
      Transform__set_rotation(pUVar4,value,NULL);
      if (self->body != NULL) {
        iVar2 = (int)self->body;
        ArcadeBodyCollision__set_up((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        ArcadeBodyCollision__set_down((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        ArcadeBodyCollision__set_right((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        ArcadeBodyCollision__set_left((ArcadeBodyCollision)(iVar2 + 0xa4),false,NULL);
        self_00 = self->_trueWeapon;
        pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar4 != NULL) {
          UVar13 = Transform__get_position(pUVar4,NULL);
          UVar7 = float2__op_Implicit(UVar13._0_8_,NULL);
          if (self->body != NULL) {
            pAVar6 = self->body->_transform;
            if (pAVar6 == NULL) goto LAB_07b574a4;
            (pAVar6->position).x = UVar7.x;
            (pAVar6->position).y = UVar7.y;
          }
          if (self_00 != NULL) {
            FlintlockPistolsWeapon__CreateRicochet(self_00,UVar7,NULL);
            FlintlockPistolsProjectile__PlayBounceSound(self,a1);
            return;
          }
        }
      }
    }
  }
LAB_07b574a4:
  throw_null();
}
//@@ 07b574a8 Wilson.Objects.Projectiles.FlintlockPistolsProjectile$$OnHasHitEnemy
void FlintlockPistolsProjectile__OnHasHitEnemy
               (FlintlockPistolsProjectile *self,
               EnemyController *enemy,void *a2)
{
  int iVar1;
  void *pvVar2;
  bool bVar3;
  EnemyController *x;
  UnityEngine_Transform *pUVar4;
  void *pvVar5;
  GameManager *pVVar6;
  ArcadeTransform *pAVar7;
  Stage *self_00;
  FlintlockPistolsWeapon *self_01;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar8;
  Nullable_int NStack_38;
  UnityEngine_Transform *pUStack_30;
  undefined8 uStack_28;
  iVar1 = self->_enemyCollisionsCount + 1;
  self->_enemyCollisionsCount = iVar1;
  if (iVar1 < self->_penetrating) {
    if (self->_excludedEnemies != NULL) {
      HashSet_object___Clear(self->_excludedEnemies,_MI_HashSet_EnemyController__Clear__);
      if (self->_excludedEnemies != NULL) {
        HashSet_object___Add(self->_excludedEnemies,enemy,_MI_HashSet_EnemyController__Add__);
        pVVar6 = GM_TypeInfo->statics->Core;
        if ((pVVar6 != NULL) &&
           (self->_cachedTransform != NULL)) {
          self_00 = pVVar6->_stage;
          UVar8 = Transform__get_position(self->_cachedTransform,NULL);
          if (self_00 != NULL) {
            x = Stage__FindClosestEnemy
                          (self_00,UVar8,true,3.4028235e+38,self->_excludedEnemies,false,NULL
                          );
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar3) {
              if ((x == NULL) ||
                 (x->_EnemyRenderer == NULL)) goto LAB_07b57860;
              pUVar4 = Component__get_transform
                                 ((UnityEngine_Component *)x->_EnemyRenderer,NULL);
              (*self->klass->vt_ApplyInitialVelocity)
                        (self,pUVar4,self->_cachedTransform,1,0,0,
                         self->klass->mi_ApplyInitialVelocity);
            }
            pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar5,NULL);
            pvVar2 = _MI_Nullable_float___ctor__;
            if (pvVar5 != NULL) {
              uStack_28 = 0;
              *(float *)((long)pvVar5 + 0x20) = (float)self->_indexInWeapon * -100.0;
              Nullable_float____ctor((Nullable_float)&uStack_28,1.0,pvVar2);
              *(undefined8 *)((long)pvVar5 + 0x14) = uStack_28;
              pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar4 != NULL) {
                UVar8 = Transform__get_position(pUVar4,NULL);
                NStack_38.hasValue = false;
                NStack_38._1_3_ = 0;
                NStack_38.value = 0;
                pUStack_30 = NULL;
                Nullable_Vector3____ctor
                          ((Nullable_int)&NStack_38,UVar8,_MI_Nullable_Vector3___ctor__);
                if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                }
                SoundManager__PlaySound(0x1843,pvVar5,200.0,10,0.0,NStack_38,pUStack_30,NULL)
                ;
                if (self->_objectsHit != NULL) {
                  HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
                  self_01 = self->_trueWeapon;
                  pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                  if (pUVar4 != NULL) {
                    UVar8 = Transform__get_position(pUVar4,NULL);
                    position = float2__op_Implicit(UVar8._0_8_,NULL);
                    if (self->body != NULL) {
                      pAVar7 = self->body->_transform;
                      if (pAVar7 == NULL) goto LAB_07b57860;
                      (pAVar7->position).x = position.x;
                      (pAVar7->position).y = position.y;
                    }
                    if (self_01 != NULL) {
                      FlintlockPistolsWeapon__CreateRicochet(self_01,position,NULL);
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
  else {
    pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar5,NULL);
    pvVar2 = _MI_Nullable_float___ctor__;
    if (pvVar5 != NULL) {
      uStack_28 = 0;
      *(float *)((long)pvVar5 + 0x20) = (float)self->_enemyCollisionsCount * 100.0;
      Nullable_float____ctor((Nullable_float)&uStack_28,1.0,pvVar2);
      *(undefined8 *)((long)pvVar5 + 0x14) = uStack_28;
      pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar4 != NULL) {
        UVar8 = Transform__get_position(pUVar4,NULL);
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0;
        pUStack_30 = NULL;
        Nullable_Vector3____ctor((Nullable_int)&NStack_38,UVar8,_MI_Nullable_Vector3___ctor__);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__PlaySound(0x1844,pvVar5,200.0,10,0.0,NStack_38,pUStack_30,NULL);
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
  }
LAB_07b57860:
  throw_null();
}
