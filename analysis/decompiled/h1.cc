//@@ 073a87f0 Wilson.Objects.Weapons.ExtinguishWeapon$$get_ProjectileSize

UnityEngine_Vector2
ExtinguishWeapon__get_ProjectileSize(Wilson_Objects_Weapons_ExtinguishWeapon *self,void *a1)

{
  return self->_projectileSize;
}


//@@ 073a87fc Wilson.Objects.Weapons.ExtinguishWeapon$$get_OriginOffset

UnityEngine_Vector2
ExtinguishWeapon__get_OriginOffset(Wilson_Objects_Weapons_ExtinguishWeapon *self,void *a1)

{
  return self->_originOffset;
}


//@@ 073a8808 Wilson.Objects.Weapons.ExtinguishWeapon$$PPower

float ExtinguishWeapon__PPower(Wilson_Objects_Weapons_ExtinguishWeapon *self,void *a1)

{
  float fVar1;
  
  if (self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    fVar1 = CharacterController__PPowerFinal(self->Owner,(void *)0x0);
    if (self->_currentWeaponData != (VampireSurvivors_Data_Weapons_WeaponData *)0x0) {
      return fVar1 * self->_currentWeaponData->power;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073a883c Wilson.Objects.Weapons.ExtinguishWeapon$$PAmount

float ExtinguishWeapon__PAmount(Wilson_Objects_Weapons_ExtinguishWeapon *self,void *a1)

{
  return 1.0;
}


//@@ 073a8844 Wilson.Objects.Weapons.ExtinguishWeapon$$PInterval

float ExtinguishWeapon__PInterval(Wilson_Objects_Weapons_ExtinguishWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = Weapon__get_Interval((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return fVar1;
}


//@@ 073a884c Wilson.Objects.Weapons.ExtinguishWeapon$$PDuration

float ExtinguishWeapon__PDuration(Wilson_Objects_Weapons_ExtinguishWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = Weapon__get_Duration((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return fVar1;
}


//@@ 073a8854 Wilson.Objects.Weapons.ExtinguishWeapon$$OnBulletOverlapsDestructible

bool ExtinguishWeapon__OnBulletOverlapsDestructible
               (Wilson_Objects_Weapons_ExtinguishWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)

{
  bool bVar1;
  
  bVar1 = Weapon__OnBulletOverlapsDestructible
                    ((VampireSurvivors_Objects_Weapons_Weapon *)self,context,second,first,
                     (void *)0x0);
  return bVar1;
}


//@@ 073a885c Wilson.Objects.Weapons.ExtinguishWeapon$$OnBulletOverlapsEnemy

bool ExtinguishWeapon__OnBulletOverlapsEnemy
               (Wilson_Objects_Weapons_ExtinguishWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)

{
  return false;
}


//@@ 073a8864 Wilson.Objects.Weapons.ExtinguishWeapon$$.ctor

void ExtinguishWeapon___ctor(Wilson_Objects_Weapons_ExtinguishWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Weapons_Weapon_c *pVVar1;
  void *extraout_x1;
  
  if ((bRam000000000864e392 & 1) == 0) {
    init_metadata(&Weapon_TypeInfo);
    bRam000000000864e392 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  (self->_originOffset).x = -0.25;
  (self->_originOffset).y = 0.38;
  (self->_projectileSize).x = 50.0;
  (self->_projectileSize).y = 40.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init(pVVar1,a1);
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 073b1058 Wilson.Objects.Weapons.K9RetaliateWeapon$$PPower

float K9RetaliateWeapon__PPower(Wilson_Objects_Weapons_K9RetaliateWeapon *self,void *a1)

{
  if (self->_currentWeaponData != (VampireSurvivors_Data_Weapons_WeaponData *)0x0) {
    return self->_currentWeaponData->power;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073b1070 Wilson.Objects.Weapons.K9RetaliateWeapon$$PInterval

float K9RetaliateWeapon__PInterval(Wilson_Objects_Weapons_K9RetaliateWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = Weapon__get_Interval((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return fVar1;
}


//@@ 073b1078 Wilson.Objects.Weapons.K9RetaliateWeapon$$InitWeapon

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void K9RetaliateWeapon__InitWeapon
               (Wilson_Objects_Weapons_K9RetaliateWeapon *self,
               VampireSurvivors_Objects_Characters_CharacterController *characterController,
               int weaponType,void *a3)

{
  void *pvVar1;
  Zenject_SignalBus *pZVar2;
  
  if ((bRam000000000864e3d3 & 1) == 0) {
    init_metadata(&Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    init_metadata(&Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
    init_metadata(&MI_OnPlayerLostShield__);
    init_metadata(&MI_OnPlayerReceivedDamage__);
    init_metadata(&MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
    init_metadata(&MI_Subscribe_GameplaySignals_CharacterReceivedDamageSignal___);
    bRam000000000864e3d3 = 1;
  }
  Weapon__InitWeapon((VampireSurvivors_Objects_Weapons_Weapon *)self,characterController,weaponType,
                     (void *)0x0);
  pZVar2 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar1,self,(int)_MI_OnPlayerLostShield__,(void *)0x0);
  if (pZVar2 != (Zenject_SignalBus *)0x0) {
    SignalBus__Subscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar2,pvVar1,_MI_Subscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar1,self,(int)_MI_OnPlayerReceivedDamage__,(void *)0x0);
    if (pZVar2 != (Zenject_SignalBus *)0x0) {
      SignalBus__Subscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar2,pvVar1,_MI_Subscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073b11b0 Wilson.Objects.Weapons.K9RetaliateWeapon$$Cleanup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void K9RetaliateWeapon__Cleanup(Wilson_Objects_Weapons_K9RetaliateWeapon *self,void *a1)

{
  void *pvVar1;
  Zenject_SignalBus *pZVar2;
  
  if ((bRam000000000864e3d4 & 1) == 0) {
    init_metadata(&Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    init_metadata(&Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
    init_metadata(&MI_OnPlayerLostShield__);
    init_metadata(&MI_OnPlayerReceivedDamage__);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal___);
    bRam000000000864e3d4 = 1;
  }
  Weapon__Cleanup((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  pZVar2 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterLostShieldSignal__TypeInfo);
  Action_GameplaySignals_CharacterLostShieldSignal____ctor
            (pvVar1,self,(int)_MI_OnPlayerLostShield__,(void *)0x0);
  if (pZVar2 != (Zenject_SignalBus *)0x0) {
    SignalBus__TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterLostShieldSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_CharacterReceivedDamageSignal__TypeInfo);
    Action_GameplaySignals_CharacterReceivedDamageSignal____ctor
              (pvVar1,self,(int)_MI_OnPlayerReceivedDamage__,(void *)0x0);
    if (pZVar2 != (Zenject_SignalBus *)0x0) {
      SignalBus__TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal_
                (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_CharacterReceivedDamageSignal___);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073b12d0 Wilson.Objects.Weapons.K9RetaliateWeapon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void K9RetaliateWeapon__Fire
               (Wilson_Objects_Weapons_K9RetaliateWeapon *self,bool skipTriggers,void *a2)

{
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e3d5 & 1) == 0) {
    init_metadata(&Mathf_TypeInfo);
    bRam000000000864e3d5 = 1;
  }
  if (self->_canRetaliate == false) {
    fVar3 = self->_lastFiringInterval;
    self->_canRetaliate = true;
    fVar2 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar3 - fVar2)) {
      fVar2 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self->_lastFiringInterval = fVar2;
      (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    }
    if (!skipTriggers) {
      pVVar1 = self->Owner;
      if (pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x073b13b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pVVar1->klass->vt_OnWeaponFired)(pVVar1,self,pVVar1->klass->mi_OnWeaponFired);
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 073b13b8 Wilson.Objects.Weapons.K9RetaliateWeapon$$OnPlayerLostShield

void K9RetaliateWeapon__OnPlayerLostShield
               (Wilson_Objects_Weapons_K9RetaliateWeapon *self,int shieldSignal,void *a2)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_CharacterController *y;
  void *a1;
  
  if ((bRam000000000864e3d6 & 1) == 0) {
    init_metadata(&Object_TypeInfo,shieldSignal);
    bRam000000000864e3d6 = 1;
  }
  y = Equipment__get_OwnerPlayer((VampireSurvivors_Objects_Equipment *)self,(void *)0x0);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo);
  }
  bVar1 = Object__op_Inequality(a2,(UnityEngine_Object *)y,(void *)0x0);
  if (bVar1) {
    return;
  }
  K9RetaliateWeapon__TriggerRetaliation(self,a1);
  return;
}


//@@ 073b1450 Wilson.Objects.Weapons.K9RetaliateWeapon$$TriggerRetaliation

void K9RetaliateWeapon__TriggerRetaliation(Wilson_Objects_Weapons_K9RetaliateWeapon *self,void *a1)

{
  UnityEngine_Vector2 UVar1;
  
  if (self->_canRetaliate != false) {
    UVar1 = Weapon__get_PlayerPos((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
    (*self->klass->vt_FireOneProjectile)
              (UVar1.x,UVar1.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
    self->_canRetaliate = false;
  }
  return;
}


//@@ 073b1494 Wilson.Objects.Weapons.K9RetaliateWeapon$$OnPlayerReceivedDamage

void K9RetaliateWeapon__OnPlayerReceivedDamage
               (Wilson_Objects_Weapons_K9RetaliateWeapon *self,int signal,void *a2)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_CharacterController *y;
  void *a1;
  
  if ((bRam000000000864e3d7 & 1) == 0) {
    init_metadata(&Object_TypeInfo,signal);
    bRam000000000864e3d7 = 1;
  }
  y = Equipment__get_OwnerPlayer((VampireSurvivors_Objects_Equipment *)self,(void *)0x0);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo);
  }
  bVar1 = Object__op_Inequality(a2,(UnityEngine_Object *)y,(void *)0x0);
  if (bVar1) {
    return;
  }
  K9RetaliateWeapon__TriggerRetaliation(self,a1);
  return;
}


//@@ 073b152c Wilson.Objects.Weapons.K9RetaliateWeapon$$OnBulletOverlapsEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool K9RetaliateWeapon__OnBulletOverlapsEnemy
               (Wilson_Objects_Weapons_K9RetaliateWeapon *self,CallbackContext *context,void *second
               ,void *first,void *a4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Object *x;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  
  if ((bRam000000000864e3d8 & 1) == 0) {
    init_metadata(&ArcadeColliderType_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyController___);
    init_metadata(&MI_GetComponent_Projectile___);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e3d8 = 1;
  }
  if (first != (void *)0x0) {
    lVar6 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_073b15e8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_073b15e8:
    pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(first,puVar3[1]);
    if (pUVar4 != (UnityEngine_GameObject *)0x0) {
      x = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      bVar1 = Object__op_Equality(x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        return false;
      }
      if (x != (UnityEngine_Object *)0x0) {
        if (*(char *)((long)&x[0x24].m_CachedPtr.m_value + 4) != '\0') {
          return false;
        }
        if (second != (void *)0x0) {
          lVar6 = *(long *)second;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
                goto LAB_073b169c;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar3 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_073b169c:
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(second,puVar3[1]);
          if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
             (plVar5 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_Projectile___),
             plVar5 != (long *)0x0)) {
            uVar7 = (**(code **)(*plVar5 + 0x398))(plVar5,x,*(undefined8 *)(*plVar5 + 0x3a0));
            if ((uVar7 & 1) != 0) {
              return false;
            }
            fVar9 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
            fVar12 = *(float *)((long)&x[0x1c].m_CachedPtr.m_value + 4) * self->enemyHpRatioToDamage
            ;
            fVar10 = (float)self->maxHpBasedDamage;
            if (fVar12 <= (float)self->maxHpBasedDamage) {
              fVar10 = fVar12;
            }
            fVar13 = (float)self->minHpBasedDamage;
            if ((float)self->minHpBasedDamage <= fVar12) {
              fVar13 = fVar10;
            }
            fVar10 = Weapon__get_RetaliationDamageMultiplier
                               ((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
            fVar10 = fVar10 * (fVar9 + fVar13);
            *(float *)((long)&x[0x19].m_CachedPtr.m_value + 4) = fVar10;
            uVar11 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
            iVar2 = Weapon__get_DamageType
                              ((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
            (**(code **)&x->klass[4].field_0x68)
                      (fVar10,uVar11,x,1,0,1,iVar2,*(undefined8 *)&x->klass[4].field_0x70);
            Weapon__TrackDamage((VampireSurvivors_Objects_Weapons_Weapon *)self,
                                *(float *)((long)&x[0x19].m_CachedPtr.m_value + 4),(void *)0x0);
            if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
              PlayerOptions__TrackRetaliatoryDamageWithCharacter
                        (self->_playerOptions,(VampireSurvivors_Objects_Equipment *)self,fVar10,
                         (void *)0x0);
              return false;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073b17c4 Wilson.Objects.Weapons.K9RetaliateWeapon$$.ctor

void K9RetaliateWeapon___ctor(Wilson_Objects_Weapons_K9RetaliateWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Weapons_Weapon_c *pVVar1;
  void *extraout_x1;
  
  if ((bRam000000000864e3d9 & 1) == 0) {
    init_metadata(&Weapon_TypeInfo);
    bRam000000000864e3d9 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  self->maxHpBasedDamage = 1;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init(pVVar1,a1);
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 073b9ef8 Wilson.Objects.Weapons.PaskSquishWeapon$$get_ProjectileSize

UnityEngine_Vector2
PaskSquishWeapon__get_ProjectileSize(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  return self->_projectileSize;
}


//@@ 073b9f04 Wilson.Objects.Weapons.PaskSquishWeapon$$get_OriginOffset

UnityEngine_Vector2
PaskSquishWeapon__get_OriginOffset(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  return self->_originOffset;
}


//@@ 073b9f10 Wilson.Objects.Weapons.PaskSquishWeapon$$get_HasDealtSquishDamageToBoss

bool PaskSquishWeapon__get_HasDealtSquishDamageToBoss
               (Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  return self->HasDealtSquishDamageToBoss;
}


//@@ 073b9f18 Wilson.Objects.Weapons.PaskSquishWeapon$$set_HasDealtSquishDamageToBoss

void PaskSquishWeapon__set_HasDealtSquishDamageToBoss
               (Wilson_Objects_Weapons_PaskSquishWeapon *self,bool value,void *a2)

{
  self->HasDealtSquishDamageToBoss = value;
  return;
}


//@@ 073b9f20 Wilson.Objects.Weapons.PaskSquishWeapon$$InitWeapon

void PaskSquishWeapon__InitWeapon
               (Wilson_Objects_Weapons_PaskSquishWeapon *self,
               VampireSurvivors_Objects_Characters_CharacterController *characterController,
               int weaponType,void *a3)

{
  int iVar1;
  UnityEngine_ParticleSystem *pfx;
  
  if ((bRam000000000864e42e & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e42e = 1;
  }
  Weapon__InitWeapon((VampireSurvivors_Objects_Weapons_Weapon *)self,characterController,weaponType,
                     (void *)0x0);
  if (self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    pfx = self->_PFX;
    iVar1 = ArcadeSprite__get_depth((ArcadeSprite *)self->Owner,(void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(RenderingExtensions_TypeInfo);
    }
    RenderingExtensions__SetDepth(pfx,iVar1 + 1,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073b9fc0 Wilson.Objects.Weapons.PaskSquishWeapon$$SetVisible

void PaskSquishWeapon__SetVisible
               (Wilson_Objects_Weapons_PaskSquishWeapon *self,bool visible,void *a2)

{
  UnityEngine_ParticleSystem *self_00;
  
  self_00 = self->_PFX;
  self->_isVisible = visible;
  if (visible) {
    if (self_00 != (UnityEngine_ParticleSystem *)0x0) {
      ParticleSystem__Play(self_00,true,(void *)0x0);
      return;
    }
  }
  else if (self_00 != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Stop(self_00,true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ba000 Wilson.Objects.Weapons.PaskSquishWeapon$$PPower

float PaskSquishWeapon__PPower(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    fVar2 = CharacterController__PPowerFinal(self->Owner,(void *)0x0);
    if ((self->_currentWeaponData != (VampireSurvivors_Data_Weapons_WeaponData *)0x0) &&
       (pVVar1 = self->Owner,
       pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      fVar5 = self->_currentWeaponData->power;
      fVar4 = self->_bonusDamageFromMaxHpPerc;
      fVar3 = (float)(*pVVar1->klass->vt_MaxHp)(pVVar1,pVVar1->klass->mi_MaxHp);
      return fVar2 * (fVar5 + fVar4 * fVar3);
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ba06c Wilson.Objects.Weapons.PaskSquishWeapon$$PAmount

float PaskSquishWeapon__PAmount(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  return 1.0;
}


//@@ 073ba074 Wilson.Objects.Weapons.PaskSquishWeapon$$PInterval

float PaskSquishWeapon__PInterval(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = Weapon__get_Interval((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return fVar1;
}


//@@ 073ba07c Wilson.Objects.Weapons.PaskSquishWeapon$$PDuration

float PaskSquishWeapon__PDuration(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = Weapon__get_Duration((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return fVar1;
}


//@@ 073ba084 Wilson.Objects.Weapons.PaskSquishWeapon$$DealDamage

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaskSquishWeapon__DealDamage
               (Wilson_Objects_Weapons_PaskSquishWeapon *self,void *other,void *a2)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  float fVar4;
  ulong uVar5;
  undefined8 in_d1;
  uint uVar7;
  long lVar6;
  undefined4 uVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  uVar7 = (uint)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e42f & 1) == 0) {
    init_metadata(&EnemyController_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e42f = 1;
  }
  if (other == (void *)0x0) {
    return;
  }
  if (*(byte *)(*(long *)other + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
    return;
  }
  if (*(VampireSurvivors_Objects_Characters_EnemyController_c **)
       (*(long *)(*(long *)other + 200) + (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 +
       -8) != EnemyController_TypeInfo) {
    return;
  }
  pUVar2 = Component__get_transform(other,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
  UVar10 = Transform__get_position(pUVar2,(void *)0x0);
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
  UVar11 = Transform__get_position(pUVar2,(void *)0x0);
  lVar6 = (ulong)uVar7 << 0x20;
  if (UVar11.x <= UVar10.x) {
LAB_073ba170:
    uVar7 = (uint)((ulong)lVar6 >> 0x20);
    pUVar2 = Component__get_transform(other,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
    UVar10 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
    UVar11 = Transform__get_position(pUVar2,(void *)0x0);
    lVar6 = (ulong)uVar7 << 0x20;
    if (UVar11.x < UVar10.x) {
      if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_073ba3b4;
      UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
      lVar6 = CONCAT44(uVar7,UVar9.y);
      uVar5 = (ulong)UVar9 & 0xffffffff;
      if (0.0 < UVar9.x) goto LAB_073ba26c;
    }
    uVar8 = (undefined4)((ulong)lVar6 >> 0x20);
    pUVar2 = Component__get_transform(other,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
    UVar10 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
    UVar11 = Transform__get_position(pUVar2,(void *)0x0);
    lVar6 = CONCAT44(uVar8,UVar11.y);
    if (UVar10.y < UVar11.y) {
      if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_073ba3b4;
      UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
      lVar6 = CONCAT44(uVar8,UVar9.y);
      uVar5 = (ulong)UVar9 & 0xffffffff;
      if (UVar9.y < 0.0) goto LAB_073ba26c;
    }
    uVar8 = (undefined4)((ulong)lVar6 >> 0x20);
    pUVar2 = Component__get_transform(other,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
    UVar10 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073ba3b4;
    UVar11 = Transform__get_position(pUVar2,(void *)0x0);
    if (UVar10.y <= UVar11.y) {
      return;
    }
    if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
    goto LAB_073ba3b4;
    UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
    lVar6 = CONCAT44(uVar8,UVar9.y);
    uVar5 = (ulong)UVar9 & 0xffffffff;
    if (UVar9.y <= 0.0) {
      return;
    }
  }
  else {
    if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
    goto LAB_073ba3b4;
    UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
    lVar6 = CONCAT44(uVar7,UVar9.y);
    uVar5 = (ulong)UVar9 & 0xffffffff;
    if (0.0 <= UVar9.x) goto LAB_073ba170;
  }
LAB_073ba26c:
  pvVar3 = (void *)object_new(uVar5,lVar6,_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar3,(void *)0x0);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  if (pvVar3 != (void *)0x0) {
    *(undefined8 *)((long)pvVar3 + 0x14) = uStack_38;
    fVar4 = Random__get_value((void *)0x0);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)pvVar3 + 0x20) = fVar4 * 200.0;
    if (iVar1 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x14a5,pvVar3,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
    pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar3,(void *)0x0);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    if (pvVar3 != (void *)0x0) {
      *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
      fVar4 = Random__get_value((void *)0x0);
      *(float *)((long)pvVar3 + 0x20) = fVar4 * 200.0;
      SoundManager__PlaySound
                (0x14a6,pvVar3,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0
                );
      Weapon__DealDamage((VampireSurvivors_Objects_Weapons_Weapon *)self,other,(void *)0x0);
      if (*(char *)((long)other + 0x2e9) != '\0') {
        self->HasDealtSquishDamageToBoss = true;
      }
      return;
    }
  }
LAB_073ba3b4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ba3b8 Wilson.Objects.Weapons.PaskSquishWeapon$$InternalUpdate

void PaskSquishWeapon__InternalUpdate(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  undefined4 uVar2;
  UnityEngine_Vector3 value;
  
  Weapon__InternalUpdate((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  if ((self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
     ((UnityEngine_Component *)self->_PFX != (UnityEngine_Component *)0x0)) {
    bVar1 = self->Owner->_isFlipped;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_PFX,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      uVar2 = 0x3f800000;
      if (bVar1 != false) {
        uVar2 = 0xbf800000;
      }
      value.y = 1.0;
      value.x = (float)uVar2;
      value.z = 1.0;
      Transform__set_localScale(self_00,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ba40c Wilson.Objects.Weapons.PaskSquishWeapon$$.ctor

void PaskSquishWeapon___ctor(Wilson_Objects_Weapons_PaskSquishWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Weapons_Weapon_c *pVVar1;
  void *extraout_x1;
  
  if ((bRam000000000864e430 & 1) == 0) {
    init_metadata(&Weapon_TypeInfo);
    bRam000000000864e430 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  self->_bonusDamageFromMaxHpPerc = 0.05;
  (self->_originOffset).x = -0.58;
  (self->_originOffset).y = 0.38;
  (self->_projectileSize).x = 116.0;
  (self->_projectileSize).y = 40.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init(pVVar1,a1);
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 073c64f4 Wilson.Objects.Weapons.VahlSquishWeapon$$get_ProjectileSize

UnityEngine_Vector2
VahlSquishWeapon__get_ProjectileSize(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  return self->_projectileSize;
}


//@@ 073c6500 Wilson.Objects.Weapons.VahlSquishWeapon$$get_OriginOffset

UnityEngine_Vector2
VahlSquishWeapon__get_OriginOffset(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  return self->_originOffset;
}


//@@ 073c650c Wilson.Objects.Weapons.VahlSquishWeapon$$InitWeapon

void VahlSquishWeapon__InitWeapon
               (Wilson_Objects_Weapons_VahlSquishWeapon *self,
               VampireSurvivors_Objects_Characters_CharacterController *characterController,
               int weaponType,void *a3)

{
  int iVar1;
  UnityEngine_ParticleSystem *pfx;
  
  if ((bRam000000000864e48e & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e48e = 1;
  }
  Weapon__InitWeapon((VampireSurvivors_Objects_Weapons_Weapon *)self,characterController,weaponType,
                     (void *)0x0);
  if (self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    pfx = self->_PFX;
    iVar1 = ArcadeSprite__get_depth((ArcadeSprite *)self->Owner,(void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(RenderingExtensions_TypeInfo);
    }
    RenderingExtensions__SetDepth(pfx,iVar1 + 1,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073c65ac Wilson.Objects.Weapons.VahlSquishWeapon$$SetVisible

void VahlSquishWeapon__SetVisible
               (Wilson_Objects_Weapons_VahlSquishWeapon *self,bool visible,void *a2)

{
  UnityEngine_ParticleSystem *self_00;
  
  self_00 = self->_PFX;
  self->_isVisible = visible;
  if (visible) {
    if (self_00 != (UnityEngine_ParticleSystem *)0x0) {
      ParticleSystem__Play(self_00,true,(void *)0x0);
      return;
    }
  }
  else if (self_00 != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Stop(self_00,true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073c65ec Wilson.Objects.Weapons.VahlSquishWeapon$$PPower

float VahlSquishWeapon__PPower(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    fVar2 = CharacterController__PPowerFinal(self->Owner,(void *)0x0);
    if ((self->_currentWeaponData != (VampireSurvivors_Data_Weapons_WeaponData *)0x0) &&
       (pVVar1 = self->Owner,
       pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      fVar5 = self->_currentWeaponData->power;
      fVar4 = self->_bonusDamageFromMaxHpPerc;
      fVar3 = (float)(*pVVar1->klass->vt_MaxHp)(pVVar1,pVVar1->klass->mi_MaxHp);
      return fVar2 * (fVar5 + fVar4 * fVar3);
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073c6658 Wilson.Objects.Weapons.VahlSquishWeapon$$PAmount

float VahlSquishWeapon__PAmount(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  return 1.0;
}


//@@ 073c6660 Wilson.Objects.Weapons.VahlSquishWeapon$$PInterval

float VahlSquishWeapon__PInterval(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = Weapon__get_Interval((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return fVar1;
}


//@@ 073c6668 Wilson.Objects.Weapons.VahlSquishWeapon$$PDuration

float VahlSquishWeapon__PDuration(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  float fVar1;
  
  fVar1 = Weapon__get_Duration((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return fVar1;
}


//@@ 073c6670 Wilson.Objects.Weapons.VahlSquishWeapon$$DealDamage

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VahlSquishWeapon__DealDamage
               (Wilson_Objects_Weapons_VahlSquishWeapon *self,void *other,void *a2)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  float fVar4;
  ulong uVar5;
  undefined8 in_d1;
  uint uVar7;
  long lVar6;
  undefined4 uVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  uVar7 = (uint)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e48f & 1) == 0) {
    init_metadata(&EnemyController_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e48f = 1;
  }
  if (other == (void *)0x0) {
    return;
  }
  if (*(byte *)(*(long *)other + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
    return;
  }
  if (*(VampireSurvivors_Objects_Characters_EnemyController_c **)
       (*(long *)(*(long *)other + 200) + (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 +
       -8) != EnemyController_TypeInfo) {
    return;
  }
  pUVar2 = Component__get_transform(other,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
  UVar10 = Transform__get_position(pUVar2,(void *)0x0);
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
  UVar11 = Transform__get_position(pUVar2,(void *)0x0);
  lVar6 = (ulong)uVar7 << 0x20;
  if (UVar11.x <= UVar10.x) {
LAB_073c675c:
    uVar7 = (uint)((ulong)lVar6 >> 0x20);
    pUVar2 = Component__get_transform(other,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
    UVar10 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
    UVar11 = Transform__get_position(pUVar2,(void *)0x0);
    lVar6 = (ulong)uVar7 << 0x20;
    if (UVar11.x < UVar10.x) {
      if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_073c6990;
      UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
      lVar6 = CONCAT44(uVar7,UVar9.y);
      uVar5 = (ulong)UVar9 & 0xffffffff;
      if (0.0 < UVar9.x) goto LAB_073c6858;
    }
    uVar8 = (undefined4)((ulong)lVar6 >> 0x20);
    pUVar2 = Component__get_transform(other,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
    UVar10 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
    UVar11 = Transform__get_position(pUVar2,(void *)0x0);
    lVar6 = CONCAT44(uVar8,UVar11.y);
    if (UVar10.y < UVar11.y) {
      if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_073c6990;
      UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
      lVar6 = CONCAT44(uVar8,UVar9.y);
      uVar5 = (ulong)UVar9 & 0xffffffff;
      if (UVar9.y < 0.0) goto LAB_073c6858;
    }
    uVar8 = (undefined4)((ulong)lVar6 >> 0x20);
    pUVar2 = Component__get_transform(other,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
    UVar10 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_073c6990;
    UVar11 = Transform__get_position(pUVar2,(void *)0x0);
    if (UVar10.y <= UVar11.y) {
      return;
    }
    if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
    goto LAB_073c6990;
    UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
    lVar6 = CONCAT44(uVar8,UVar9.y);
    uVar5 = (ulong)UVar9 & 0xffffffff;
    if (UVar9.y <= 0.0) {
      return;
    }
  }
  else {
    if (self->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
    goto LAB_073c6990;
    UVar9 = CharacterController__get_Velocity(self->Owner,(void *)0x0);
    lVar6 = CONCAT44(uVar7,UVar9.y);
    uVar5 = (ulong)UVar9 & 0xffffffff;
    if (0.0 <= UVar9.x) goto LAB_073c675c;
  }
LAB_073c6858:
  pvVar3 = (void *)object_new(uVar5,lVar6,_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar3,(void *)0x0);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  if (pvVar3 != (void *)0x0) {
    *(undefined8 *)((long)pvVar3 + 0x14) = uStack_38;
    fVar4 = Random__get_value((void *)0x0);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)pvVar3 + 0x20) = fVar4 * 200.0;
    if (iVar1 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x14a7,pvVar3,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
    pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar3,(void *)0x0);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    if (pvVar3 != (void *)0x0) {
      *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
      fVar4 = Random__get_value((void *)0x0);
      *(float *)((long)pvVar3 + 0x20) = fVar4 * 200.0;
      SoundManager__PlaySound
                (0x14a8,pvVar3,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0
                );
      Weapon__DealDamage((VampireSurvivors_Objects_Weapons_Weapon *)self,other,(void *)0x0);
      return;
    }
  }
LAB_073c6990:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073c6994 Wilson.Objects.Weapons.VahlSquishWeapon$$InternalUpdate

void VahlSquishWeapon__InternalUpdate(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  undefined4 uVar2;
  UnityEngine_Vector3 value;
  
  Weapon__InternalUpdate((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  if ((self->Owner != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
     ((UnityEngine_Component *)self->_PFX != (UnityEngine_Component *)0x0)) {
    bVar1 = self->Owner->_isFlipped;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_PFX,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      uVar2 = 0x3f800000;
      if (bVar1 != false) {
        uVar2 = 0xbf800000;
      }
      value.y = 1.0;
      value.x = (float)uVar2;
      value.z = 1.0;
      Transform__set_localScale(self_00,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073c69e8 Wilson.Objects.Weapons.VahlSquishWeapon$$.ctor

void VahlSquishWeapon___ctor(Wilson_Objects_Weapons_VahlSquishWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Weapons_Weapon_c *pVVar1;
  void *extraout_x1;
  
  if ((bRam000000000864e490 & 1) == 0) {
    init_metadata(&Weapon_TypeInfo);
    bRam000000000864e490 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  self->_bonusDamageFromMaxHpPerc = 0.05;
  (self->_originOffset).x = -0.25;
  (self->_originOffset).y = 0.38;
  (self->_projectileSize).x = 50.0;
  (self->_projectileSize).y = 40.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init(pVVar1,a1);
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 07429908 Wilson.Objects.Projectiles.ExtinguishProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ExtinguishProjectile__InitProjectile
               (Wilson_Objects_Projectiles_ExtinguishProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  byte bVar1;
  Wilson_Objects_Weapons_ExtinguishWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar4;
  System_Action *self_01;
  Wilson_Objects_Weapons_ExtinguishWeapon *pWVar5;
  Wilson_Objects_Weapons_ExtinguishWeapon **ppWVar6;
  BaseBody *pBVar7;
  UnityEngine_Transform *self_02;
  float duration;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 value;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000864e807 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&ExtinguishWeapon_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864e807 = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  self->_isCullable = false;
  pWVar2 = ExtinguishWeapon_TypeInfo;
  if (weapon == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    self->_trueWeapon = (Wilson_Objects_Weapons_ExtinguishWeapon *)0x0;
  }
  else {
    bVar1 = ExtinguishWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar5 = (Wilson_Objects_Weapons_ExtinguishWeapon *)0x0;
    }
    else {
      pWVar5 = (Wilson_Objects_Weapons_ExtinguishWeapon *)weapon;
      if (*(Wilson_Objects_Weapons_ExtinguishWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          ExtinguishWeapon_TypeInfo) {
        pWVar5 = (Wilson_Objects_Weapons_ExtinguishWeapon *)0x0;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
    else if (*(Wilson_Objects_Weapons_ExtinguishWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
  }
  ppWVar6 = &self->_trueWeapon;
  write_barrier(ppWVar6,weapon);
  if (self->_trueWeapon != (Wilson_Objects_Weapons_ExtinguishWeapon *)0x0) {
    pBVar7 = self->body;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(self->_trueWeapon->_projectileSize).x,
               _MI_Nullable_float___ctor__);
    if (*ppWVar6 != (Wilson_Objects_Weapons_ExtinguishWeapon *)0x0) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,((*ppWVar6)->_projectileSize).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar7 != (BaseBody *)0x0) {
        (*pBVar7->klass->vt_setSize)(pBVar7,uStack_38,uStack_48,1,pBVar7->klass->mi_setSize);
        if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
          self_02 = self->_cachedTransform;
          self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
          if (self_00 != (UnityEngine_Transform *)0x0) {
            UVar8 = Transform__get_position(self_00,(void *)0x0);
            pWVar5 = *ppWVar6;
            if ((pWVar5 != (Wilson_Objects_Weapons_ExtinguishWeapon *)0x0) &&
               (self_02 != (UnityEngine_Transform *)0x0)) {
              value.y = UVar8.y + (pWVar5->_originOffset).y;
              value.x = UVar8.x + (pWVar5->_originOffset).x;
              value.z = UVar8.z + 0.0;
              Transform__set_position(self_02,value,(void *)0x0);
              pVVar3 = self->_timer;
              if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                Timer__Cancel(pVVar3,(void *)0x0);
              }
              pVVar4 = self->_weapon;
              if (pVVar4 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
                duration = (float)(*pVVar4->klass->vt_PDuration)(pVVar4,pVVar4->klass->mi_PDuration)
                ;
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self,(int)self->klass->mi_Despawn,(void *)0x0);
                pVVar3 = TimerHelper__RegisterMillis
                                   (duration,self_01,(void *)0x0,false,false,
                                    (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                self->_timer = pVVar3;
                write_barrier(&self->_timer,pVVar3);
                return;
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


//@@ 07429b6c Wilson.Objects.Projectiles.ExtinguishProjectile$$InternalUpdate

void ExtinguishProjectile__InternalUpdate
               (Wilson_Objects_Projectiles_ExtinguishProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  Wilson_Objects_Weapons_ExtinguishWeapon *pWVar1;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 value;
  
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    self_01 = self->_cachedTransform;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar2 = Transform__get_position(self_00,(void *)0x0);
      pWVar1 = self->_trueWeapon;
      if ((pWVar1 != (Wilson_Objects_Weapons_ExtinguishWeapon *)0x0) &&
         (self_01 != (UnityEngine_Transform *)0x0)) {
        value.x = UVar2.x + (pWVar1->_originOffset).x;
        value.y = UVar2.y + (pWVar1->_originOffset).y;
        value.z = UVar2.z + 0.0;
        Transform__set_position(self_01,value,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07429bdc Wilson.Objects.Projectiles.ExtinguishProjectile$$Despawn

void ExtinguishProjectile__Despawn(Wilson_Objects_Projectiles_ExtinguishProjectile *self,void *a1)

{
  if (self->_timer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_timer,(void *)0x0);
  }
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07429c04 Wilson.Objects.Projectiles.ExtinguishProjectile$$.ctor

void ExtinguishProjectile___ctor(Wilson_Objects_Projectiles_ExtinguishProjectile *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e808 & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e808 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Projectile_TypeInfo,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07433db4 Wilson.Objects.Projectiles.K9RetaliateProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void K9RetaliateProjectile__InitProjectile
               (Wilson_Objects_Projectiles_K9RetaliateProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  void *a2;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  void *a1;
  BaseBody *pBVar2;
  float fVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000864e853 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864e853 = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  fVar3 = self->colliderRadius;
  pBVar2 = self->body;
  self->_isCullable = false;
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,self->xOffset - fVar3,a2);
  uStack_50 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_50,self->yOffset - self->colliderRadius,
             _MI_Nullable_float___ctor__);
  if (pBVar2 != (BaseBody *)0x0) {
    (*pBVar2->klass->vt_setCircle)(fVar3,pBVar2,uStack_48,uStack_50,0,pBVar2->klass->mi_setCircle);
    ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,(void *)0x0);
    if (self->_renderer != (UnityEngine_SpriteRenderer *)0x0) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_renderer,false,(void *)0x0);
      pVVar1 = self->_expireTimer;
      if (pVVar1 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(pVVar1,(void *)0x0);
      }
      fVar3 = self->projectileDuration;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)self->klass->mi_Despawn,(void *)0x0);
      pVVar1 = TimerHelper__RegisterMillis
                         (fVar3 * 1000.0,self_00,(void *)0x0,false,false,
                          (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      self->_expireTimer = pVVar1;
      write_barrier(&self->_expireTimer,pVVar1);
      K9RetaliateProjectile__UpdatePosition(self,a1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07433fac Wilson.Objects.Projectiles.K9RetaliateProjectile$$InternalUpdate

void K9RetaliateProjectile__InternalUpdate
               (Wilson_Objects_Projectiles_K9RetaliateProjectile *self,void *a1)

{
  void *a1_00;
  
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  K9RetaliateProjectile__UpdatePosition(self,a1_00);
  return;
}


//@@ 07433f54 Wilson.Objects.Projectiles.K9RetaliateProjectile$$UpdatePosition

void K9RetaliateProjectile__UpdatePosition
               (Wilson_Objects_Projectiles_K9RetaliateProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  UnityEngine_Vector3 value;
  
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if ((((self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) &&
       (self_01 = Equipment__get_OwnerPlayer
                            ((VampireSurvivors_Objects_Equipment *)self->_weapon,(void *)0x0),
       self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
      (self_02 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0),
      self_02 != (UnityEngine_Transform *)0x0)) &&
     (value = Transform__get_position(self_02,(void *)0x0), self_00 != (UnityEngine_Transform *)0x0)
     ) {
    Transform__set_position(self_00,value,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07433fc8 Wilson.Objects.Projectiles.K9RetaliateProjectile$$Despawn

void K9RetaliateProjectile__Despawn(Wilson_Objects_Projectiles_K9RetaliateProjectile *self,void *a1)

{
  if (self->_expireTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_expireTimer,(void *)0x0);
  }
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07433ff0 Wilson.Objects.Projectiles.K9RetaliateProjectile$$.ctor

void K9RetaliateProjectile___ctor(Wilson_Objects_Projectiles_K9RetaliateProjectile *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_Projectiles_Projectile_c *pVVar2;
  void *extraout_x1;
  
  if ((bRam000000000864e854 & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e854 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  self->colliderRadius = 40.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->yOffset = -9.0;
  self->projectileDuration = 0.1;
  if (iVar1 == 0) {
    rt_class_init(pVVar2,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 0743fb38 Wilson.Objects.Projectiles.PaskSquishProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaskSquishProjectile__InitProjectile
               (Wilson_Objects_Projectiles_PaskSquishProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  byte bVar1;
  Wilson_Objects_Weapons_PaskSquishWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar4;
  System_Action *self_01;
  Wilson_Objects_Weapons_PaskSquishWeapon *pWVar5;
  Wilson_Objects_Weapons_PaskSquishWeapon **ppWVar6;
  BaseBody *pBVar7;
  UnityEngine_Transform *self_02;
  float duration;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 value;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000864e8ab & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&PaskSquishWeapon_TypeInfo);
    bRam000000000864e8ab = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  self->_isCullable = false;
  pWVar2 = PaskSquishWeapon_TypeInfo;
  if (weapon == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    self->_trueWeapon = (Wilson_Objects_Weapons_PaskSquishWeapon *)0x0;
  }
  else {
    bVar1 = PaskSquishWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar5 = (Wilson_Objects_Weapons_PaskSquishWeapon *)0x0;
    }
    else {
      pWVar5 = (Wilson_Objects_Weapons_PaskSquishWeapon *)weapon;
      if (*(Wilson_Objects_Weapons_PaskSquishWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          PaskSquishWeapon_TypeInfo) {
        pWVar5 = (Wilson_Objects_Weapons_PaskSquishWeapon *)0x0;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
    else if (*(Wilson_Objects_Weapons_PaskSquishWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
  }
  ppWVar6 = &self->_trueWeapon;
  write_barrier(ppWVar6,weapon);
  if (self->_trueWeapon != (Wilson_Objects_Weapons_PaskSquishWeapon *)0x0) {
    pBVar7 = self->body;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(self->_trueWeapon->_projectileSize).x,
               _MI_Nullable_float___ctor__);
    if (*ppWVar6 != (Wilson_Objects_Weapons_PaskSquishWeapon *)0x0) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,((*ppWVar6)->_projectileSize).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar7 != (BaseBody *)0x0) {
        (*pBVar7->klass->vt_setSize)(pBVar7,uStack_38,uStack_48,1,pBVar7->klass->mi_setSize);
        if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
          self_02 = self->_cachedTransform;
          self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
          if (self_00 != (UnityEngine_Transform *)0x0) {
            UVar8 = Transform__get_position(self_00,(void *)0x0);
            pWVar5 = *ppWVar6;
            if ((pWVar5 != (Wilson_Objects_Weapons_PaskSquishWeapon *)0x0) &&
               (self_02 != (UnityEngine_Transform *)0x0)) {
              value.y = UVar8.y + (pWVar5->_originOffset).y;
              value.x = UVar8.x + (pWVar5->_originOffset).x;
              value.z = UVar8.z + 0.0;
              Transform__set_position(self_02,value,(void *)0x0);
              pVVar3 = self->_timer;
              if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                Timer__Cancel(pVVar3,(void *)0x0);
              }
              pVVar4 = self->_weapon;
              if (pVVar4 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
                duration = (float)(*pVVar4->klass->vt_PDuration)(pVVar4,pVVar4->klass->mi_PDuration)
                ;
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self,(int)self->klass->mi_Despawn,(void *)0x0);
                pVVar3 = TimerHelper__RegisterMillis
                                   (duration,self_01,(void *)0x0,false,false,
                                    (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                self->_timer = pVVar3;
                write_barrier(&self->_timer,pVVar3);
                return;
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


//@@ 0743fd9c Wilson.Objects.Projectiles.PaskSquishProjectile$$InternalUpdate

void PaskSquishProjectile__InternalUpdate
               (Wilson_Objects_Projectiles_PaskSquishProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  Wilson_Objects_Weapons_PaskSquishWeapon *pWVar1;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 value;
  
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    self_01 = self->_cachedTransform;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar2 = Transform__get_position(self_00,(void *)0x0);
      pWVar1 = self->_trueWeapon;
      if ((pWVar1 != (Wilson_Objects_Weapons_PaskSquishWeapon *)0x0) &&
         (self_01 != (UnityEngine_Transform *)0x0)) {
        value.x = UVar2.x + (pWVar1->_originOffset).x;
        value.y = UVar2.y + (pWVar1->_originOffset).y;
        value.z = UVar2.z + 0.0;
        Transform__set_position(self_01,value,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0743fe0c Wilson.Objects.Projectiles.PaskSquishProjectile$$Despawn

void PaskSquishProjectile__Despawn(Wilson_Objects_Projectiles_PaskSquishProjectile *self,void *a1)

{
  if (self->_timer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_timer,(void *)0x0);
  }
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 0743fe34 Wilson.Objects.Projectiles.PaskSquishProjectile$$.ctor

void PaskSquishProjectile___ctor(Wilson_Objects_Projectiles_PaskSquishProjectile *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e8ac & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e8ac = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Projectile_TypeInfo,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 0744997c Wilson.Objects.Projectiles.VahlSquishProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VahlSquishProjectile__InitProjectile
               (Wilson_Objects_Projectiles_VahlSquishProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  byte bVar1;
  Wilson_Objects_Weapons_VahlSquishWeapon_c *pWVar2;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar4;
  System_Action *self_01;
  Wilson_Objects_Weapons_VahlSquishWeapon *pWVar5;
  Wilson_Objects_Weapons_VahlSquishWeapon **ppWVar6;
  BaseBody *pBVar7;
  UnityEngine_Transform *self_02;
  float duration;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 value;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000864e8f9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&VahlSquishWeapon_TypeInfo);
    bRam000000000864e8f9 = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  self->_isCullable = false;
  pWVar2 = VahlSquishWeapon_TypeInfo;
  if (weapon == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    self->_trueWeapon = (Wilson_Objects_Weapons_VahlSquishWeapon *)0x0;
  }
  else {
    bVar1 = VahlSquishWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar5 = (Wilson_Objects_Weapons_VahlSquishWeapon *)0x0;
    }
    else {
      pWVar5 = (Wilson_Objects_Weapons_VahlSquishWeapon *)weapon;
      if (*(Wilson_Objects_Weapons_VahlSquishWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          VahlSquishWeapon_TypeInfo) {
        pWVar5 = (Wilson_Objects_Weapons_VahlSquishWeapon *)0x0;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
    else if (*(Wilson_Objects_Weapons_VahlSquishWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
  }
  ppWVar6 = &self->_trueWeapon;
  write_barrier(ppWVar6,weapon);
  if (self->_trueWeapon != (Wilson_Objects_Weapons_VahlSquishWeapon *)0x0) {
    pBVar7 = self->body;
    uStack_38 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_38,(self->_trueWeapon->_projectileSize).x,
               _MI_Nullable_float___ctor__);
    if (*ppWVar6 != (Wilson_Objects_Weapons_VahlSquishWeapon *)0x0) {
      uStack_48 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_48,((*ppWVar6)->_projectileSize).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar7 != (BaseBody *)0x0) {
        (*pBVar7->klass->vt_setSize)(pBVar7,uStack_38,uStack_48,1,pBVar7->klass->mi_setSize);
        if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
          self_02 = self->_cachedTransform;
          self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
          if (self_00 != (UnityEngine_Transform *)0x0) {
            UVar8 = Transform__get_position(self_00,(void *)0x0);
            pWVar5 = *ppWVar6;
            if ((pWVar5 != (Wilson_Objects_Weapons_VahlSquishWeapon *)0x0) &&
               (self_02 != (UnityEngine_Transform *)0x0)) {
              value.y = UVar8.y + (pWVar5->_originOffset).y;
              value.x = UVar8.x + (pWVar5->_originOffset).x;
              value.z = UVar8.z + 0.0;
              Transform__set_position(self_02,value,(void *)0x0);
              pVVar3 = self->_timer;
              if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                Timer__Cancel(pVVar3,(void *)0x0);
              }
              pVVar4 = self->_weapon;
              if (pVVar4 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
                duration = (float)(*pVVar4->klass->vt_PDuration)(pVVar4,pVVar4->klass->mi_PDuration)
                ;
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self,(int)self->klass->mi_Despawn,(void *)0x0);
                pVVar3 = TimerHelper__RegisterMillis
                                   (duration,self_01,(void *)0x0,false,false,
                                    (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                self->_timer = pVVar3;
                write_barrier(&self->_timer,pVVar3);
                return;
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


//@@ 07449be0 Wilson.Objects.Projectiles.VahlSquishProjectile$$InternalUpdate

void VahlSquishProjectile__InternalUpdate
               (Wilson_Objects_Projectiles_VahlSquishProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  Wilson_Objects_Weapons_VahlSquishWeapon *pWVar1;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 value;
  
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  if (self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    self_01 = self->_cachedTransform;
    self_00 = Component__get_transform((UnityEngine_Component *)self->_weapon,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar2 = Transform__get_position(self_00,(void *)0x0);
      pWVar1 = self->_trueWeapon;
      if ((pWVar1 != (Wilson_Objects_Weapons_VahlSquishWeapon *)0x0) &&
         (self_01 != (UnityEngine_Transform *)0x0)) {
        value.x = UVar2.x + (pWVar1->_originOffset).x;
        value.y = UVar2.y + (pWVar1->_originOffset).y;
        value.z = UVar2.z + 0.0;
        Transform__set_position(self_01,value,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07449c50 Wilson.Objects.Projectiles.VahlSquishProjectile$$Despawn

void VahlSquishProjectile__Despawn(Wilson_Objects_Projectiles_VahlSquishProjectile *self,void *a1)

{
  if (self->_timer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_timer,(void *)0x0);
  }
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07449c78 Wilson.Objects.Projectiles.VahlSquishProjectile$$.ctor

void VahlSquishProjectile___ctor(Wilson_Objects_Projectiles_VahlSquishProjectile *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e8fa & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e8fa = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Projectile_TypeInfo,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 079456f8 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__InitProjectile
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  Wilson_Objects_Weapons_RopeAndGrapnelWeapon_c *pWVar4;
  char cVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  Wilson_Objects_Weapons_RopeAndGrapnelWeapon *pWVar8;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar9;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar10;
  BaseBody *pBVar11;
  ArcadeTransform *self_01;
  void *a1;
  void *a1_00;
  void *a1_01;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2 UVar14;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 euler;
  UnityEngine_Vector3 euler_00;
  UnityEngine_Quaternion UVar18;
  Nullable_int NStack_60;
  UnityEngine_Transform *pUStack_58;
  Nullable_float NStack_48;
  
  if ((bRam0000000008650bdd & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_SyncCollider__);
    init_metadata(&MI__InitProjectile_b__22_0__);
    init_metadata(&RopeAndGrapnelWeapon_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&UpdateDesynced_TypeInfo);
    bRam0000000008650bdd = 1;
  }
  pVVar9 = weapon;
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  pWVar4 = RopeAndGrapnelWeapon_TypeInfo;
  if (weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    bVar2 = RopeAndGrapnelWeapon_TypeInfo->field_0x130;
    if ((bVar2 <= (byte)weapon->klass->field_0x130) &&
       (*(Wilson_Objects_Weapons_RopeAndGrapnelWeapon_c **)
         (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) ==
        RopeAndGrapnelWeapon_TypeInfo)) {
      self->_sourceWeapon = (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)weapon;
      if ((bVar2 <= (byte)weapon->klass->field_0x130) &&
         (*(Wilson_Objects_Weapons_RopeAndGrapnelWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) == pWVar4))
      goto LAB_07945828;
    }
                    /* WARNING: Subroutine does not return */
    throw_cast(weapon);
  }
  self->_sourceWeapon = (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0;
LAB_07945828:
  write_barrier(&self->_sourceWeapon,weapon);
  self->_isCullable = false;
  RopeAndGrapnelProjectile__GrapnelTrails(self,false,pVVar9);
  pUVar7 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    UVar17 = Transform__get_position(pUVar7,(void *)0x0);
    pWVar8 = self->_sourceWeapon;
    (self->_spawnPosition).x = UVar17.x;
    (self->_spawnPosition).y = UVar17.y;
    if (pWVar8 != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
      UVar16 = RopeAndGrapnelWeapon__GetProjectileTargetPosition
                         (pWVar8,UVar17._0_8_,index == 0,(void *)0x0);
      (self->_targetPosition).x = UVar16.x;
      cVar5 = cRam000000000862ef6c;
      UVar14 = self->_spawnPosition;
      (self->_targetPosition).y = UVar16.y;
      if (cVar5 == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam000000000862ef6c = '\x01';
      }
      fVar13 = UVar16.x - UVar14.x;
      fVar15 = UVar16.y - UVar14.y;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar12 = SQRT(fVar13 * fVar13 + fVar15 * fVar15);
      if (fVar12 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        UVar14 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar14.x = fVar13 / fVar12;
        UVar14.y = fVar15 / fVar12;
      }
      self->_throwDirection = UVar14;
      if (self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
        fVar13 = RopeAndGrapnelWeapon__GetProjectileHitpointLimit(self->_sourceWeapon,(void *)0x0);
        pVVar9 = self->_weapon;
        self->_dragHitpointLimit = fVar13;
        if (pVVar9 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
          fVar13 = (float)(*pVVar9->klass->vt_PHitBoxDelayOverSpeed)
                                    (pVVar9,pVVar9->klass->mi_PHitBoxDelayOverSpeed);
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)_MI__InitProjectile_b__22_0__,(void *)0x0);
          pVVar10 = TimerHelper__RegisterMillis
                              (fVar13,self_00,(void *)0x0,true,false,
                               (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_hitObjectsTimer = pVVar10;
          write_barrier(&self->_hitObjectsTimer,pVVar10);
          pVVar9 = self->_weapon;
          if (pVVar9 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
            fVar13 = (float)(*pVVar9->klass->vt_PArea)(pVVar9,pVVar9->klass->mi_PArea);
            self->_weaponArea = fVar13;
            if (self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
              ArcadeSprite__setScale
                        ((ArcadeSprite *)self,fVar13 * self->_sourceWeapon->ProjectileThrowScale,
                         (Nullable_float)0x0,(void *)0x0);
              if (self->_ropeLineRenderer != (UnityEngine_LineRenderer *)0x0) {
                LineRenderer__set_startWidth
                          (self->_ropeLineRenderer,self->_weaponArea * self->_ropeWidth,(void *)0x0)
                ;
                if (self->_ropeLineRenderer != (UnityEngine_LineRenderer *)0x0) {
                  LineRenderer__set_endWidth
                            (self->_ropeLineRenderer,self->_weaponArea * self->_ropeWidth,
                             (void *)0x0);
                  ArcadeSprite__setDepth((ArcadeSprite *)self,1000,(void *)0x0);
                  if ((UnityEngine_Renderer *)self->_ropeLineRenderer != (UnityEngine_Renderer *)0x0
                     ) {
                    Renderer__set_sortingOrder
                              ((UnityEngine_Renderer *)self->_ropeLineRenderer,0x3e6,(void *)0x0);
                    RopeAndGrapnelProjectile__UpdateRopeRenderer(self,a1);
                    pWVar8 = self->_sourceWeapon;
                    if (pWVar8 != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
                      fVar15 = Random__Range(pWVar8->ProjectileThrowRotationMin,
                                             pWVar8->ProjectileThrowRotationMax,(void *)0x0);
                      iVar6 = Random__Range(0,2,(void *)0x0);
                      fVar13 = -fVar15;
                      if (iVar6 != 0) {
                        fVar13 = fVar15;
                      }
                      fVar15 = -0.0;
                      if (iVar6 != 0) {
                        fVar15 = 0.0;
                      }
                      if (cRam000000000862f720 == '\0') {
                        init_metadata(&Vector3_TypeInfo);
                        cRam000000000862f720 = '\x01';
                      }
                      UVar17.z = 0.0;
                      UVar17.x = (self->_throwDirection).x;
                      UVar17.y = (self->_throwDirection).y;
                      UVar18 = Quaternion__LookRotation
                                         (*(UnityEngine_Vector3 *)
                                           (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x54),UVar17,
                                          (void *)0x0);
                      UVar17 = Quaternion__Internal_ToEulerRad(UVar18,(void *)0x0);
                      euler.x = UVar17.x * 57.29578;
                      euler.y = UVar17.y * 57.29578;
                      euler.z = UVar17.z * 57.29578;
                      UVar17 = Quaternion__Internal_MakePositive(euler,(void *)0x0);
                      pUVar7 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                      euler_00.x = (fVar15 + UVar17.x) * 0.017453292;
                      euler_00.y = (fVar15 + UVar17.y) * 0.017453292;
                      euler_00.z = (fVar13 + UVar17.z) * 0.017453292;
                      UVar18 = Quaternion__Internal_FromEulerRad(euler_00,(void *)0x0);
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        Transform__set_rotation(pUVar7,UVar18,(void *)0x0);
                        self->_state = 1;
                        if ((self->_sourceWeapon !=
                             (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) &&
                           (pBVar11 = self->body, pBVar11 != (BaseBody *)0x0)) {
                          (*pBVar11->klass->vt_setCircle)
                                    (self->_weaponArea * self->_sourceWeapon->ColliderRadius,pBVar11
                                     ,0,0,0,pBVar11->klass->mi_setCircle);
                          RopeAndGrapnelProjectile__SyncCollider(self,a1_00);
                          pBVar11 = self->body;
                          self_01 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
                          UpdateDesynced___ctor
                                    ((Body_UpdateDesynced *)self_01,self,(int)_MI_SyncCollider__,
                                     (void *)0x0);
                          pBVar3 = Body_TypeInfo;
                          if (pBVar11 != (BaseBody *)0x0) {
                            if (((byte)Body_TypeInfo->field_0x130 <=
                                 (byte)pBVar11->klass->field_0x130) &&
                               (lVar1 = *(long *)&pBVar11->klass->field_0xc8 +
                                        (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
                               *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
                              pBVar11[1]._transform = self_01;
                              if (*(Body_c **)(lVar1 + -8) != pBVar3) {
                                pBVar11 = (BaseBody *)0x0;
                              }
                              write_barrier(&pBVar11[1]._transform,self_01);
                              if (self->body != (BaseBody *)0x0) {
                                self->body->_enable = false;
                                NStack_48.hasValue = false;
                                NStack_48._1_3_ = 0;
                                NStack_48.value = 0.0;
                                Nullable_float____ctor
                                          ((Nullable_float)&NStack_48,1.0,
                                           _MI_Nullable_float___ctor__);
                                fVar13 = Random__get_value((void *)0x0);
                                pUVar7 = Component__get_transform
                                                   ((UnityEngine_Component *)self,(void *)0x0);
                                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                  UVar17 = Transform__get_position(pUVar7,(void *)0x0);
                                  NStack_60.hasValue = false;
                                  NStack_60._1_3_ = 0;
                                  NStack_60.value = 0;
                                  pUStack_58 = (UnityEngine_Transform *)0x0;
                                  Nullable_Vector3____ctor
                                            ((Nullable_int)&NStack_60,UVar17,
                                             _MI_Nullable_Vector3___ctor__);
                                  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                                    rt_class_init();
                                  }
                                  SoundManager__PlaySoundNonAlloc
                                            (0x185b,100.0,0xc,0.0,NStack_48,1.0,
                                             (fVar13 + -0.5) * 400.0,false,0.0,NStack_60,pUStack_58,
                                             (void *)0x0);
                                  RopeAndGrapnelProjectile__BeginThrowSequence(self,a1_01);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07945e68 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$SyncCollider

void RopeAndGrapnelProjectile__SyncCollider
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_Transform *exists;
  BaseBody *pBVar2;
  Unity_Mathematics_float2 UVar3;
  float fVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  
  if ((bRam0000000008650bde & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008650bde = 1;
    a1 = extraout_x1;
  }
  exists = self->_colliderPosition;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (self->_colliderPosition != (UnityEngine_Transform *)0x0) {
    pBVar2 = self->body;
    UVar9 = Transform__get_position(self->_colliderPosition,(void *)0x0);
    if ((self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) &&
       (self->_colliderPosition != (UnityEngine_Transform *)0x0)) {
      fVar8 = self->_sourceWeapon->ColliderRadius;
      fVar7 = self->_weaponArea;
      UVar10 = Transform__get_position(self->_colliderPosition,(void *)0x0);
      if ((self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) &&
         (pBVar2 != (BaseBody *)0x0)) {
        fVar4 = self->_sourceWeapon->ColliderRadius;
        fVar5 = self->_weaponArea;
        (pBVar2->_position).x = UVar9.x - fVar8 * 0.01 * fVar7;
        (pBVar2->_position).y = UVar10.y - fVar4 * 0.01 * fVar5;
        pBVar2 = self->body;
        if (pBVar2 != (BaseBody *)0x0) {
          UVar3 = pBVar2->_position;
          UVar6.x = UVar3.x + (pBVar2->_halfSize).x;
          UVar6.y = UVar3.y + (pBVar2->_halfSize).y;
          pBVar2->MinX = UVar3.x;
          pBVar2->MinY = UVar3.y;
          pBVar2->MaxX = UVar3.x + (pBVar2->_size).x;
          pBVar2->MaxY = UVar3.y + (pBVar2->_size).y;
          pBVar2->_center = UVar6;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07945f70 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$BeginThrowSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__BeginThrowSequence
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  DG_Tweening_Sequence *pDVar1;
  DG_Tweening_Sequence *t;
  DG_Tweening_TweenCallback *pDVar2;
  DG_Tweening_Tween *t_00;
  void *a1_00;
  void *a1_01;
  
  if ((bRam0000000008650bdf & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_OnPullingBegin__);
    init_metadata(&MI_OnPullingComplete__);
    init_metadata(&MI_OnThrowingComplete__);
    init_metadata(&TweenCallback_TypeInfo);
    bRam0000000008650bdf = 1;
  }
  if (self->body != (BaseBody *)0x0) {
    pDVar1 = self->_throwSequence;
    self->body->_enable = false;
    self->_state = 1;
    if ((pDVar1 != (DG_Tweening_Sequence *)0x0) && (pDVar1->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,(void *)0x0);
    }
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pDVar1 = DOTween__Sequence((void *)0x0);
    t = RopeAndGrapnelProjectile__GetTweenThrowing(self,a1_00);
    pDVar1 = TweenSettingsExtensions__Append(pDVar1,(DG_Tweening_Tween *)t,(void *)0x0);
    pDVar2 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar2,self,(int)_MI_OnThrowingComplete__,(void *)0x0);
    pDVar1 = TweenSettingsExtensions__AppendCallback(pDVar1,pDVar2,(void *)0x0);
    if (self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
      pDVar1 = TweenSettingsExtensions__AppendInterval
                         (pDVar1,self->_sourceWeapon->ProjectileThrownWaitSeconds,(void *)0x0);
      pDVar2 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar2,self,(int)_MI_OnPullingBegin__,(void *)0x0);
      pDVar1 = TweenSettingsExtensions__AppendCallback(pDVar1,pDVar2,(void *)0x0);
      t_00 = RopeAndGrapnelProjectile__GetTweenPulling(self,a1_01);
      pDVar1 = TweenSettingsExtensions__Append(pDVar1,t_00,(void *)0x0);
      pDVar2 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar2,self,(int)_MI_OnPullingComplete__,(void *)0x0);
      pDVar1 = TweenSettingsExtensions__AppendCallback(pDVar1,pDVar2,(void *)0x0);
      pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
      self->_throwSequence = pDVar1;
      write_barrier(&self->_throwSequence);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07946150 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$GetTweenThrowing

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DG_Tweening_Sequence *
RopeAndGrapnelProjectile__GetTweenThrowing
          (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  Wilson_Objects_Weapons_RopeAndGrapnelWeapon *pWVar1;
  DG_Tweening_Sequence *pDVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  DG_Tweening_Tween *pDVar5;
  void *self_00;
  void *extraout_x1;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 euler;
  UnityEngine_Quaternion rotation;
  
  if ((bRam0000000008650be0 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI__GetTweenThrowing_b__25_0__);
    init_metadata(&MI__GetTweenThrowing_b__25_1__);
    init_metadata(&MI_SetEase_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    init_metadata(&MI_SetEase_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam0000000008650be0 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000862f720 == '\0') {
    init_metadata(&Vector3_TypeInfo,a1);
    cRam000000000862f720 = '\x01';
  }
  UVar8.z = 0.0;
  UVar8.x = (self->_throwDirection).x;
  UVar8.y = (self->_throwDirection).y;
  rotation = Quaternion__LookRotation
                       (*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x54),UVar8,
                        (void *)0x0);
  pWVar1 = self->_sourceWeapon;
  if (pWVar1 != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
    fVar7 = pWVar1->ProjectileThrowDurationSeconds;
    fVar6 = (float)(*pWVar1->klass->vt_PSpeed)(pWVar1,pWVar1->klass->mi_PSpeed);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar7 = fVar7 / fVar6;
    pDVar2 = DOTween__Sequence((void *)0x0);
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    endValue.z = 0.0;
    endValue.x = (self->_targetPosition).x;
    endValue.y = (self->_targetPosition).y;
    pvVar4 = ShortcutExtensions__DOMove(pUVar3,endValue,fVar7,false,(void *)0x0);
    pDVar5 = TweenSettingsExtensions__SetEase_object_
                       (pvVar4,3,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar2 = TweenSettingsExtensions__Append(pDVar2,pDVar5,(void *)0x0);
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    UVar8 = Quaternion__Internal_ToEulerRad(rotation,(void *)0x0);
    euler.x = UVar8.x * 57.29578;
    euler.y = UVar8.y * 57.29578;
    euler.z = UVar8.z * 57.29578;
    UVar8 = Quaternion__Internal_MakePositive(euler,(void *)0x0);
    pvVar4 = ShortcutExtensions__DORotate(pUVar3,UVar8,fVar7,0,(void *)0x0);
    pDVar5 = TweenSettingsExtensions__SetEase_object_
                       (pvVar4,3,_MI_SetEase_TweenerCore_Quaternion__Vector3__QuaternionOptions____)
    ;
    pDVar2 = TweenSettingsExtensions__Insert(pDVar2,0.0,pDVar5,(void *)0x0);
    pvVar4 = (void *)object_new(_DOGetter_float__TypeInfo);
    DOGetter_float____ctor(pvVar4,self,(int)_MI__GetTweenThrowing_b__25_0__,(void *)0x0);
    self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
    DOSetter_float____ctor(self_00,self,(int)_MI__GetTweenThrowing_b__25_1__,(void *)0x0);
    pvVar4 = DOTween__To(pvVar4,self_00,self->_weaponArea,fVar7,(void *)0x0);
    pDVar5 = TweenSettingsExtensions__SetEase_object_
                       (pvVar4,0xb,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
    pDVar2 = TweenSettingsExtensions__Insert(pDVar2,0.0,pDVar5,(void *)0x0);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
    return pDVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 079464e0 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$OnThrowingComplete

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__OnThrowingComplete
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  void *a2;
  UnityEngine_Transform *a11;
  float fVar1;
  Nullable_float NStack_38;
  
  if ((bRam0000000008650be1 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008650be1 = 1;
  }
  a2 = _MI_Nullable_float___ctor__;
  self->_state = 2;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_38,1.0,a2);
  fVar1 = Random__get_value((void *)0x0);
  a11 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SoundManager_TypeInfo);
  }
  SoundManager__PlaySoundNonAlloc
            (0x1880,100.0,0xc,0.0,NStack_38,1.0,(fVar1 + -0.5) * 400.0,false,0.0,(Nullable_int)0x0,
             (UnityEngine_Transform *)0x0,a11);
  return;
}


//@@ 07946428 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$GetTweenPulling

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DG_Tweening_Tween *
RopeAndGrapnelProjectile__GetTweenPulling
          (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  UnityEngine_Transform *target;
  void *t;
  DG_Tweening_Tween *pDVar1;
  Wilson_Objects_Weapons_RopeAndGrapnelWeapon *pWVar2;
  float fVar3;
  UnityEngine_Vector3 endValue;
  
  if ((bRam0000000008650be2 & 1) == 0) {
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam0000000008650be2 = 1;
  }
  target = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  pWVar2 = self->_sourceWeapon;
  if (pWVar2 != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
    fVar3 = (float)(*pWVar2->klass->vt_PDuration)(pWVar2,pWVar2->klass->mi_PDuration);
    endValue.z = 0.0;
    endValue.x = (self->_spawnPosition).x;
    endValue.y = (self->_spawnPosition).y;
    t = ShortcutExtensions__DOMove(target,endValue,fVar3 * 0.001,false,(void *)0x0);
    pDVar1 = TweenSettingsExtensions__SetEase_object_
                       (t,2,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    return pDVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 079465e4 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$OnPullingBegin

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__OnPullingBegin
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  int length;
  uint length_00;
  void *pvVar1;
  UnityEngine_Transform *a11;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar2;
  float fVar3;
  Nullable_float NStack_28;
  
  if ((bRam0000000008650be3 & 1) == 0) {
    init_metadata(&MI_HashSet_EnemyController__Clear__);
    init_metadata(&MI_List_EnemyController__Clear__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008650be3 = 1;
  }
  self->_state = 3;
  if (self->body != (BaseBody *)0x0) {
    pvVar1 = self->_draggedEnemies;
    self->body->_enable = true;
    if (pvVar1 != (void *)0x0) {
      HashSet_object___Clear(pvVar1,_MI_HashSet_EnemyController__Clear__);
      pLVar2 = self->_deadEnemies;
      if (pLVar2 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
        length = pLVar2->_size;
        pLVar2->_size = 0;
        pLVar2->_version = pLVar2->_version + 1;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar2->_items,0,length,(void *)0x0);
        }
        pLVar2 = self->_releaseEnemies;
        if (pLVar2 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
          length_00 = pLVar2->_size;
          pvVar1 = (void *)(ulong)length_00;
          pLVar2->_size = 0;
          pLVar2->_version = pLVar2->_version + 1;
          if (0 < (int)length_00) {
            Array__Clear((System_Array *)pLVar2->_items,0,length_00,(void *)0x0);
          }
          RopeAndGrapnelProjectile__GrapnelTrails(self,true,pvVar1);
          NStack_28.hasValue = false;
          NStack_28._1_3_ = 0;
          NStack_28.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
          fVar3 = Random__get_value((void *)0x0);
          a11 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init(SoundManager_TypeInfo);
          }
          SoundManager__PlaySoundNonAlloc
                    (0x1881,100.0,0xc,0.0,NStack_28,1.0,(fVar3 + -0.5) * 400.0,false,0.0,
                     (Nullable_int)0x0,(UnityEngine_Transform *)0x0,a11);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07946780 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$OnPullingComplete

void RopeAndGrapnelProjectile__OnPullingComplete
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  void *in_x2;
  
  RopeAndGrapnelProjectile__GrapnelTrails(self,false,in_x2);
  self->_state = 0;
                    /* WARNING: Could not recover jumptable at 0x079467a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}


//@@ 079467ac VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$InternalUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__InternalUpdate
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  VampireSurvivors_Objects_Characters_EnemyController *self_00;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  void *a4;
  void *in_x3;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar6;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar7;
  Wilson_Objects_Weapons_RopeAndGrapnelWeapon *pWVar8;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar9;
  ArcadeTransform *pAVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 enemyPosition;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 v_00;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  VampireSurvivors_Objects_Characters_EnemyController *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  VampireSurvivors_Objects_Characters_EnemyController *pVStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  VampireSurvivors_Objects_Characters_EnemyController *pVStack_90;
  
  if ((bRam0000000008650be4 & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyController__Dispose__);
    init_metadata(&MI_Enumerator_EnemyController__Dispose__);
    init_metadata(&MI_Enumerator_EnemyController__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyController__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyController__get_Current__);
    init_metadata(&MI_Enumerator_EnemyController__get_Current__);
    init_metadata(&MI_HashSet_EnemyController__GetEnumerator__);
    init_metadata(&MI_HashSet_EnemyController__Remove__);
    init_metadata(&MI_List_EnemyController__Add__);
    init_metadata(&MI_List_EnemyController__Clear__);
    init_metadata(&MI_List_EnemyController__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam0000000008650be4 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  pVStack_90 = (VampireSurvivors_Objects_Characters_EnemyController *)0x0;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  pVStack_b0 = (VampireSurvivors_Objects_Characters_EnemyController *)0x0;
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UVar17 = Transform__get_position(pUVar5,(void *)0x0);
    fVar13 = (self->_spawnPosition).x;
    fVar14 = (self->_spawnPosition).y;
    if (cRam000000000862f2a4 == '\0') {
      init_metadata(UVar17.x,UVar17.y,UVar17.z,&Math_TypeInfo);
      cRam000000000862f2a4 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
      fVar15 = self->_sourceWeapon->ReleaseDistance;
      fVar16 = self->_weaponArea;
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        v_00 = Transform__get_position(pUVar5,(void *)0x0);
        VectorUtils__ToVector2(v_00,(void *)0x0);
        if (self->_state != 3) {
          return;
        }
        pLVar6 = self->_deadEnemies;
        if (pLVar6 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
          iVar1 = pLVar6->_size;
          pLVar6->_size = 0;
          pLVar6->_version = pLVar6->_version + 1;
          if (0 < iVar1) {
            in_x3 = (void *)0x0;
            Array__Clear((System_Array *)pLVar6->_items,0,iVar1,(void *)0x0);
          }
          pLVar6 = self->_releaseEnemies;
          if (pLVar6 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
            iVar1 = pLVar6->_size;
            pLVar6->_size = 0;
            pLVar6->_version = pLVar6->_version + 1;
            if (0 < iVar1) {
              in_x3 = (void *)0x0;
              Array__Clear((System_Array *)pLVar6->_items,0,iVar1,(void *)0x0);
            }
            if (self->_draggedEnemies != (void *)0x0) {
              fVar14 = UVar17.y - fVar14;
              fVar13 = UVar17.x - fVar13;
              HashSet_object___GetEnumerator
                        (self->_draggedEnemies,_MI_HashSet_EnemyController__GetEnumerator__);
              uStack_98 = uStack_d0;
              uStack_a0 = uStack_d8;
              pVStack_90 = pVStack_c8;
LAB_079469f8:
              bVar4 = Enumerator_object___MoveNext
                                ((int)&uStack_a0,_MI_Enumerator_EnemyController__MoveNext__);
              self_00 = pVStack_90;
              if (bVar4) {
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                a4 = (void *)0x0;
                bVar4 = Object__op_Equality((UnityEngine_Object *)self_00,(UnityEngine_Object *)0x0,
                                            (void *)0x0);
                if (!bVar4) {
                  if (self_00 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                  bVar4 = EnemyController__IsUnitDead(self_00,(void *)0x0);
                  if (!bVar4) {
                    pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,(void *)0x0);
                    if (pUVar5 == (UnityEngine_Transform *)0x0) {
LAB_07946d50:
                    /* WARNING: Subroutine does not return */
                      throw_null();
                    }
                    UVar17 = Transform__get_position(pUVar5,(void *)0x0);
                    v = float2__op_Implicit(UVar17._0_8_,(void *)0x0);
                    if (self_00->body != (BaseBody *)0x0) {
                      pAVar10 = self_00->body->_transform;
                      if (pAVar10 == (ArcadeTransform *)0x0) goto LAB_07946d50;
                      (pAVar10->position).x = v.x;
                      (pAVar10->position).y = v.y;
                    }
                    enemyPosition = VectorUtils__ToVector2(v,(void *)0x0);
                    pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                    if (pUVar5 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
                      throw_null();
                    }
                    UVar17 = Transform__get_position(pUVar5,(void *)0x0);
                    if (cRam000000000862f2a4 == '\0') {
                      init_metadata(UVar17.x,UVar17.y,UVar17.z,&Math_TypeInfo);
                      cRam000000000862f2a4 = '\x01';
                    }
                    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                      rt_class_init();
                    }
                    lVar3 = _MI_List_EnemyController__Add__;
                    fVar11 = enemyPosition.y - UVar17.y;
                    fVar12 = enemyPosition.x - UVar17.x;
                    if (SQRT(fVar12 * fVar12 + fVar11 * fVar11) <= fVar15 * fVar16) {
                      RopeAndGrapnelProjectile__DragEnemyTowardsSpawn
                                (self,self_00,enemyPosition,SQRT(fVar13 * fVar13 + fVar14 * fVar14),
                                 a4);
                      goto LAB_079469f8;
                    }
                    pLVar6 = self->_releaseEnemies;
                    if (pLVar6 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                      pAVar7 = pLVar6->_items;
                      pLVar6->_version = pLVar6->_version + 1;
                      if (pAVar7 != (Array_VampireSurvivors_Objects_Characters_EnemyController *)0x0
                         ) {
                        uVar2 = pLVar6->_size;
                        if (uVar2 < (uint)pAVar7->length) {
                          pLVar6->_size = uVar2 + 1;
                          pAVar7->items[(int)uVar2] = self_00;
                          write_barrier(pAVar7->items + (int)uVar2,self_00);
                        }
                        else {
                          List_object___AddWithResize
                                    (pLVar6,self_00,
                                     *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                        }
                        goto LAB_079469f8;
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                }
                lVar3 = _MI_List_EnemyController__Add__;
                pLVar6 = self->_deadEnemies;
                if (pLVar6 == (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
LAB_07946d38:
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                pAVar7 = pLVar6->_items;
                pLVar6->_version = pLVar6->_version + 1;
                if (pAVar7 == (Array_VampireSurvivors_Objects_Characters_EnemyController *)0x0)
                goto LAB_07946d38;
                uVar2 = pLVar6->_size;
                if (uVar2 < (uint)pAVar7->length) {
                  pLVar6->_size = uVar2 + 1;
                  pAVar7->items[(int)uVar2] = self_00;
                  write_barrier(pAVar7->items + (int)uVar2,self_00);
                }
                else {
                  List_object___AddWithResize
                            (pLVar6,self_00,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                pWVar8 = self->_sourceWeapon;
                if (pWVar8 == (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                pWVar8->EnemiesDraggedAndKilled = pWVar8->EnemiesDraggedAndKilled + 1;
                pVVar9 = self->_weapon;
                if (pVVar9 == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                if (pVVar9->Owner == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
                {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                if (pVVar9->Owner->_characterType == 0x1404) {
                  if (pVVar9->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) {
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                  PlayerOptions__TrackEnemiesDraggedOffScreenWithLyssa
                            (pVVar9->_playerOptions,(void *)0x0);
                }
                goto LAB_079469f8;
              }
              Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_EnemyController__Dispose__)
              ;
              if (self->_deadEnemies !=
                  (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                List_object___GetEnumerator
                          (self->_deadEnemies,_MI_List_EnemyController__GetEnumerator__);
                uStack_c0 = 0;
                pVStack_b0 = pVStack_c8;
                puStack_b8 = &uStack_a0;
                while (bVar4 = Enumerator_object___MoveNext
                                         ((int)&uStack_c0,_MI_Enumerator_EnemyController__MoveNext__
                                         ), bVar4) {
                  if (self->_draggedEnemies == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                  HashSet_object___Remove
                            (self->_draggedEnemies,pVStack_b0,_MI_HashSet_EnemyController__Remove__)
                  ;
                }
                Enumerator_object___Dispose
                          ((int)&uStack_c0,_MI_Enumerator_EnemyController__Dispose__);
                if (self->_releaseEnemies !=
                    (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                  List_object___GetEnumerator
                            (self->_releaseEnemies,_MI_List_EnemyController__GetEnumerator__);
                  pVStack_b0 = pVStack_c8;
                  uStack_c0 = 0;
                  puStack_b8 = &uStack_c0;
                  while (bVar4 = Enumerator_object___MoveNext
                                           ((int)&uStack_c0,
                                            _MI_Enumerator_EnemyController__MoveNext__), bVar4) {
                    RopeAndGrapnelProjectile__EndDragEnemy(self,pVStack_b0,true,in_x3);
                  }
                  Enumerator_object___Dispose
                            ((int)&uStack_c0,_MI_Enumerator_EnemyController__Dispose__);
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


//@@ 0794711c VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$LateUpdate

void RopeAndGrapnelProjectile__LateUpdate
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  void *extraout_x1;
  
  if (cRam000000000863606b == '\0') {
    init_metadata(&PauseSystem_TypeInfo);
    cRam000000000863606b = '\x01';
    a1 = extraout_x1;
  }
  if (PauseSystem_TypeInfo->statics->_paused != false) {
    return;
  }
  RopeAndGrapnelProjectile__UpdateRopeRenderer(self,a1);
  return;
}


//@@ 07945dd8 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$UpdateRopeRenderer

void RopeAndGrapnelProjectile__UpdateRopeRenderer
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  float fVar1;
  float fVar2;
  Array_UnityEngine_Vector3 *pAVar3;
  UnityEngine_Vector3 UVar4;
  
  pAVar3 = self->_ropeLinePoints;
  if (pAVar3 != (Array_UnityEngine_Vector3 *)0x0) {
    if (pAVar3->length == 0) {
LAB_07945e64:
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    fVar1 = (self->_spawnPosition).x;
    fVar2 = (self->_spawnPosition).y;
    pAVar3->items[0].z = 0.0;
    pAVar3->items[0].x = fVar1;
    pAVar3->items[0].y = fVar2;
    if (self->_ropeAttachmentPosition != (UnityEngine_Transform *)0x0) {
      pAVar3 = self->_ropeLinePoints;
      UVar4 = Transform__get_position(self->_ropeAttachmentPosition,(void *)0x0);
      if (pAVar3 != (Array_UnityEngine_Vector3 *)0x0) {
        if ((pAVar3->length & 0xfffffffeU) == 0) goto LAB_07945e64;
        pAVar3->items[1].x = UVar4.x;
        pAVar3->items[1].y = UVar4.y;
        pAVar3->items[1].z = UVar4.z;
        if (self->_ropeLineRenderer != (UnityEngine_LineRenderer *)0x0) {
          LineRenderer__set_positionCount(self->_ropeLineRenderer,2,(void *)0x0);
          if (self->_ropeLineRenderer != (UnityEngine_LineRenderer *)0x0) {
            LineRenderer__SetPositions(self->_ropeLineRenderer,self->_ropeLinePoints,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0794717c VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$OnHasHitAnObject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__OnHasHitAnObject
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *other,
               void *a2)

{
  bool bVar1;
  undefined8 *puVar2;
  void *a2_00;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam0000000008650be5 & 1) == 0) {
    init_metadata(&EnemyController_TypeInfo);
    init_metadata(&MI_HashSet_EnemyController__Contains__);
    init_metadata(&IDamageable_TypeInfo);
    bRam0000000008650be5 = 1;
  }
  if (other != (void *)0x0) {
    lVar3 = *(long *)other;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_07947220;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07947220:
    uVar4 = (*(code *)*puVar2)(other,puVar2[1]);
    if (((uVar4 & 1) == 0) && (self->_state == 3)) {
      if (((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(*(long *)other + 0x130)) &&
         (*(VampireSurvivors_Objects_Characters_EnemyController_c **)
           (*(long *)(*(long *)other + 200) + (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8
           + -8) == EnemyController_TypeInfo)) {
        if (self->_draggedEnemies == (void *)0x0) goto LAB_079472c0;
        a2_00 = _MI_HashSet_EnemyController__Contains__;
        bVar1 = HashSet_object___Contains
                          (self->_draggedEnemies,other,_MI_HashSet_EnemyController__Contains__);
        if ((!bVar1) && (*(float *)((long)other + 0x2b4) <= self->_dragHitpointLimit)) {
          RopeAndGrapnelProjectile__BeginDragEnemy(self,other,a2_00);
          return;
        }
      }
    }
    return;
  }
LAB_079472c0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0794736c VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$Despawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__Despawn
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_Characters_EnemyController *self_00;
  bool bVar2;
  DG_Tweening_Sequence *t;
  void *in_x2;
  void *in_x3;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  VampireSurvivors_Objects_Characters_EnemyController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  VampireSurvivors_Objects_Characters_EnemyController *pVStack_50;
  
  if ((bRam0000000008650be6 & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyController__Dispose__);
    init_metadata(&MI_Enumerator_EnemyController__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyController__get_Current__);
    init_metadata(&MI_HashSet_EnemyController__Clear__);
    init_metadata(&MI_HashSet_EnemyController__GetEnumerator__);
    init_metadata(&MI_List_EnemyController__Clear__);
    init_metadata(&Object_TypeInfo);
    bRam0000000008650be6 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = (VampireSurvivors_Objects_Characters_EnemyController *)0x0;
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  if (self->_draggedEnemies != (void *)0x0) {
    HashSet_object___GetEnumerator
              (self->_draggedEnemies,_MI_HashSet_EnemyController__GetEnumerator__);
    pVStack_50 = pVStack_68;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_60,_MI_Enumerator_EnemyController__MoveNext__),
          self_00 = pVStack_50, bVar2) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      in_x2 = (void *)0x0;
      bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,(UnityEngine_Object *)0x0,
                                  (void *)0x0);
      if (!bVar2) {
        if (self_00 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar2 = EnemyController__IsUnitDead(self_00,(void *)0x0);
        if (!bVar2) {
          in_x2 = (void *)0x0;
          RopeAndGrapnelProjectile__EndDragEnemy(self,self_00,false,in_x3);
        }
      }
    }
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyController__Dispose__);
    RopeAndGrapnelProjectile__GrapnelTrails(self,false,in_x2);
    if (self->_draggedEnemies != (void *)0x0) {
      HashSet_object___Clear(self->_draggedEnemies,_MI_HashSet_EnemyController__Clear__);
      pLVar3 = self->_deadEnemies;
      if (pLVar3 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
        iVar1 = pLVar3->_size;
        pLVar3->_size = 0;
        pLVar3->_version = pLVar3->_version + 1;
        if (0 < iVar1) {
          Array__Clear((System_Array *)pLVar3->_items,0,iVar1,(void *)0x0);
        }
        pLVar3 = self->_releaseEnemies;
        if (pLVar3 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
          iVar1 = pLVar3->_size;
          pLVar3->_size = 0;
          pLVar3->_version = pLVar3->_version + 1;
          if (0 < iVar1) {
            Array__Clear((System_Array *)pLVar3->_items,0,iVar1,(void *)0x0);
          }
          t = self->_throwSequence;
          if ((t != (DG_Tweening_Sequence *)0x0) && (t->active != false)) {
            TweenExtensions__Kill((DG_Tweening_Tween *)t,false,(void *)0x0);
          }
          self->_throwSequence = (DG_Tweening_Sequence *)0x0;
          write_barrier(&self->_throwSequence,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 079472c4 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$BeginDragEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__BeginDragEnemy
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  float fVar1;
  
  if ((bRam0000000008650be7 & 1) == 0) {
    init_metadata(&MI_HashSet_EnemyController__Add__);
    bRam0000000008650be7 = 1;
  }
  if (enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    fVar1 = self->_dragHitpointLimit;
    enemy->ConditionalCanMove = false;
    self->_dragHitpointLimit = fVar1 - enemy->_maxHp;
    (*enemy->klass->vt_PauseAnimations)(enemy,enemy->klass->mi_PauseAnimations);
    if (enemy->IsTeleportOnCull == false) {
      enemy->ShouldKillOnCull = true;
    }
    else {
      EnemyController__PreventTeleportOnCull(enemy,(Nullable_float)0x0,(void *)0x0);
    }
    if (self->_draggedEnemies != (void *)0x0) {
      HashSet_object___Add(self->_draggedEnemies,enemy,_MI_HashSet_EnemyController__Add__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0794702c VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$EndDragEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__EndDragEnemy
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,bool removeFromCollection,
               void *a3)

{
  float fVar1;
  Nullable_float NStack_28;
  
  if ((bRam0000000008650be8 & 1) == 0) {
    init_metadata(&MI_HashSet_EnemyController__Remove__);
    init_metadata(&MI_Nullable_float___ctor__);
    bRam0000000008650be8 = 1;
  }
  if (enemy == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
LAB_07947118:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  fVar1 = self->_dragHitpointLimit;
  enemy->ConditionalCanMove = true;
  self->_dragHitpointLimit = fVar1 + enemy->_maxHp;
  (*enemy->klass->vt_ResumeAnimations)(enemy,enemy->klass->mi_ResumeAnimations);
  if (enemy->IsTeleportOnCull == false) {
    enemy->ShouldKillOnCull = false;
  }
  else {
    if (self->_sourceWeapon == (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0)
    goto LAB_07947118;
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor
              ((Nullable_float)&NStack_28,self->_sourceWeapon->PreventTeleportOnCullDurationSeconds,
               _MI_Nullable_float___ctor__);
    EnemyController__PreventTeleportOnCull(enemy,NStack_28,(void *)0x0);
  }
  if (removeFromCollection) {
    if (self->_draggedEnemies == (void *)0x0) goto LAB_07947118;
    HashSet_object___Remove(self->_draggedEnemies,enemy,_MI_HashSet_EnemyController__Remove__);
  }
  return;
}


//@@ 07946eb8 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$DragEnemyTowardsSpawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile__DragEnemyTowardsSpawn
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,
               UnityEngine_Vector2 enemyPosition,float grapnelDistanceFromSpawn,void *a4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 velocity;
  
  fVar2 = (self->_spawnPosition).x;
  fVar3 = (self->_spawnPosition).y;
  if (cRam000000000862ef6c == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ef6c = '\x01';
  }
  fVar2 = fVar2 - enemyPosition.x;
  fVar3 = fVar3 - enemyPosition.y;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
  if (fVar1 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000862ef70 = '\x01';
    }
    fVar2 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar3 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  else {
    fVar2 = fVar2 / fVar1;
    fVar3 = fVar3 / fVar1;
  }
  fVar1 = (self->_spawnPosition).x;
  fVar4 = (self->_spawnPosition).y;
  if (cRam000000000862f2a4 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f2a4 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if ((self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) &&
     (enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
    fVar1 = enemyPosition.x - fVar1;
    fVar4 = enemyPosition.y - fVar4;
    fVar1 = (SQRT(fVar1 * fVar1 + fVar4 * fVar4) - grapnelDistanceFromSpawn) *
            self->_sourceWeapon->ProjectilePullStrength;
    velocity.y = fVar3 * fVar1;
    velocity.x = fVar2 * fVar1;
    ArcadeSprite__setVelocity((ArcadeSprite *)enemy,velocity,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 079475e4 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$DragEnemyTowardsProjectile

void RopeAndGrapnelProjectile__DragEnemyTowardsProjectile
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,
               UnityEngine_Vector2 enemyPosition,UnityEngine_Vector2 projectilePosition,void *a4)

{
  float fVar1;
  UnityEngine_Vector2 velocity;
  
  if ((self->_sourceWeapon != (Wilson_Objects_Weapons_RopeAndGrapnelWeapon *)0x0) &&
     (enemy != (VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
    fVar1 = self->_sourceWeapon->ProjectilePullStrength;
    velocity.y = (projectilePosition.y - enemyPosition.y) * fVar1;
    velocity.x = (projectilePosition.x - enemyPosition.x) * fVar1;
    ArcadeSprite__setVelocity((ArcadeSprite *)enemy,velocity,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07945d1c VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$GrapnelTrails

void RopeAndGrapnelProjectile__GrapnelTrails
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,bool visible,
               void *a2)

{
  UnityEngine_TrailRenderer *self_00;
  
  if (self->grapnelTrailB != (UnityEngine_TrailRenderer *)0x0) {
    TrailRenderer__Clear(self->grapnelTrailB,(void *)0x0);
    if (self->grapnelTrailA != (UnityEngine_TrailRenderer *)0x0) {
      TrailRenderer__Clear(self->grapnelTrailA,(void *)0x0);
      self_00 = self->grapnelTrailA;
      if (visible) {
        if (self_00 != (UnityEngine_TrailRenderer *)0x0) {
          TrailRenderer__set_emitting(self_00,true,(void *)0x0);
          if (self->grapnelTrailB != (UnityEngine_TrailRenderer *)0x0) {
            TrailRenderer__set_emitting(self->grapnelTrailB,true,(void *)0x0);
            if (self->grapnelParticles != (UnityEngine_ParticleSystem *)0x0) {
              ParticleSystem__Play(self->grapnelParticles,true,(void *)0x0);
              return;
            }
          }
        }
      }
      else if (self_00 != (UnityEngine_TrailRenderer *)0x0) {
        TrailRenderer__set_emitting(self_00,false,(void *)0x0);
        if (self->grapnelTrailB != (UnityEngine_TrailRenderer *)0x0) {
          TrailRenderer__set_emitting(self->grapnelTrailB,false,(void *)0x0);
          if (self->grapnelParticles != (UnityEngine_ParticleSystem *)0x0) {
            ParticleSystem__Stop(self->grapnelParticles,true,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0794761c VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile___ctor
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  void *self_00;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar1;
  Array_UnityEngine_Vector3 *pAVar2;
  void *extraout_x1;
  
  if ((bRam0000000008650be9 & 1) == 0) {
    init_metadata(&MI_HashSet_EnemyController___ctor__);
    init_metadata(&HashSet_EnemyController__TypeInfo);
    init_metadata(&MI_List_EnemyController___ctor__);
    init_metadata(&List_EnemyController__TypeInfo);
    init_metadata(&Projectile_TypeInfo);
    init_metadata(&Vector3___TypeInfo);
    bRam0000000008650be9 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_HashSet_EnemyController__TypeInfo,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_EnemyController___ctor__);
  self->_draggedEnemies = self_00;
  write_barrier(&self->_draggedEnemies,self_00);
  pLVar1 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
           object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pLVar1,_MI_List_EnemyController___ctor__);
  self->_deadEnemies = pLVar1;
  write_barrier(&self->_deadEnemies,pLVar1);
  pLVar1 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
           object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pLVar1,_MI_List_EnemyController___ctor__);
  self->_releaseEnemies = pLVar1;
  write_barrier(&self->_releaseEnemies,pLVar1);
  pAVar2 = (Array_UnityEngine_Vector3 *)func_0x03688194(_Vector3___TypeInfo,2);
  self->_ropeLinePoints = pAVar2;
  write_barrier(&self->_ropeLinePoints,pAVar2);
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07947778 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$<InitProjectile>b__22_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RopeAndGrapnelProjectile___InitProjectile_b__22_0
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  if ((bRam0000000008650bea & 1) == 0) {
    init_metadata(&MI_HashSet_IDamageable__Clear__);
    bRam0000000008650bea = 1;
  }
  if (self->_objectsHit != (void *)0x0) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  return;
}


//@@ 079477d0 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$<GetTweenThrowing>b__25_0

float RopeAndGrapnelProjectile___GetTweenThrowing_b__25_0
                (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,void *a1)

{
  float fVar1;
  
  fVar1 = ArcadeSprite__get_scale((ArcadeSprite *)self,(void *)0x0);
  return fVar1;
}


//@@ 079477d8 VampireSurvivors.Objects.Projectiles.RopeAndGrapnelProjectile$$<GetTweenThrowing>b__25_1

void RopeAndGrapnelProjectile___GetTweenThrowing_b__25_1
               (VampireSurvivors_Objects_Projectiles_RopeAndGrapnelProjectile *self,float value,
               void *a2)

{
  ArcadeSprite__setScale((ArcadeSprite *)self,value,(Nullable_float)0x0,(void *)0x0);
  return;
}


