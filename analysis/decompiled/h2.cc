//@@ 073bf7d4 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$get_SpawnYOffset

float SpearOfTheFaithfulWeapon__get_SpawnYOffset
                (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  return self->_spawnCenteringOffset;
}


//@@ 073bf7dc Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$get_ThrustStartOffset

float SpearOfTheFaithfulWeapon__get_ThrustStartOffset
                (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  return self->_thrustStartOffset;
}


//@@ 073bf7e4 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$get_ThrustEndOffset

float SpearOfTheFaithfulWeapon__get_ThrustEndOffset
                (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  return self->_thrustEndOffset;
}


//@@ 073bf7ec Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$get_MaxConeAngle

float SpearOfTheFaithfulWeapon__get_MaxConeAngle
                (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  return self->_maxConeAngle;
}


//@@ 073bf7f4 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$get_ThrustMovementCurve

UnityEngine_AnimationCurve *
SpearOfTheFaithfulWeapon__get_ThrustMovementCurve
          (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  return self->_thrustMovementCurve;
}


//@@ 073bf7fc Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$get_VisualScale

float SpearOfTheFaithfulWeapon__get_VisualScale
                (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  return self->_visualScale;
}


//@@ 073bf804 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$get_SecondaryStrikeCount

int SpearOfTheFaithfulWeapon__get_SecondaryStrikeCount
              (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  return self->SecondaryStrikeCount;
}


//@@ 073bf80c Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$set_SecondaryStrikeCount

void SpearOfTheFaithfulWeapon__set_SecondaryStrikeCount
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,int value,void *a2)

{
  self->SecondaryStrikeCount = value;
  return;
}


//@@ 073bf814 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$InitWeapon

void SpearOfTheFaithfulWeapon__InitWeapon
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,
               VampireSurvivors_Objects_Characters_CharacterController *characterController,
               int weaponType,void *a3)

{
  Weapon__InitWeapon((VampireSurvivors_Objects_Weapons_Weapon *)self,characterController,weaponType,
                     (void *)0x0);
  self->_remainingThrusts = 0;
  self->_lastThrustDirection = 0;
  self->CanCrit = true;
  self->_lastVerticalMovementDir = 1;
  return;
}


//@@ 073bf83c Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$SetVisible

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulWeapon__SetVisible
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,bool visible,void *a2)

{
  int iVar1;
  long *plVar2;
  List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *pLVar3;
  uint uVar4;
  
  if ((bRam000000000864e45d & 1) == 0) {
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile__Clear__);
    init_metadata(&MI_List_Projectile__get_Count__);
    init_metadata(&MI_List_Projectile__get_Item__);
    bRam000000000864e45d = 1;
  }
  self->_isVisible = visible;
  if (visible) {
    return;
  }
  if (self->_nextThrustTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_nextThrustTimer,(void *)0x0);
  }
  if (self->_spearSpawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_spearSpawnTimer,(void *)0x0);
  }
  self->_remainingThrusts = 0;
  if (self->_spawnedProjectiles != (List_VampireSurvivors_Objects_Projectiles_Projectile *)0x0) {
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if ((self->_spawnedProjectiles ==
             (List_VampireSurvivors_Objects_Projectiles_Projectile *)0x0) ||
           (plVar2 = List_object___get_Item
                               (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__)
           , plVar2 == (long *)0x0)) goto LAB_073bf948;
        (**(code **)(*plVar2 + 1000))(plVar2,*(undefined8 *)(*plVar2 + 0x3f0));
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
    pLVar3 = self->_spawnedSpears;
    if (pLVar3 != (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
      iVar1 = pLVar3->_size;
      pLVar3->_size = 0;
      pLVar3->_version = pLVar3->_version + 1;
      if (iVar1 < 1) {
        return;
      }
      Array__Clear((System_Array *)pLVar3->_items,0,iVar1,(void *)0x0);
      return;
    }
  }
LAB_073bf948:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073bf94c Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$Fire

void SpearOfTheFaithfulWeapon__Fire
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,bool skipTriggers,void *a2)

{
  int iVar1;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  void *a1;
  float fVar3;
  
  if (self->_nextThrustTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_nextThrustTimer,(void *)0x0);
  }
  fVar3 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  self->_lastThrustDirection = 0;
  iVar1 = -0x80000000;
  if (fVar3 != INFINITY) {
    iVar1 = (int)fVar3;
  }
  self->_remainingThrusts = iVar1;
  SpearOfTheFaithfulWeapon__FiringSequenceInterval(self,a1);
  if (!skipTriggers) {
    pVVar2 = self->Owner;
    if (pVVar2 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    (*pVVar2->klass->vt_OnWeaponFired)(pVVar2,self,pVVar2->klass->mi_OnWeaponFired);
  }
  if (self->_firingTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_firingTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073bf9f0 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$BeginFiringSequence

void SpearOfTheFaithfulWeapon__BeginFiringSequence
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  int iVar1;
  void *a1_00;
  float fVar2;
  
  fVar2 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  self->_lastThrustDirection = 0;
  iVar1 = -0x80000000;
  if (fVar2 != INFINITY) {
    iVar1 = (int)fVar2;
  }
  self->_remainingThrusts = iVar1;
  SpearOfTheFaithfulWeapon__FiringSequenceInterval(self,a1_00);
  return;
}


//@@ 073bfa34 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$FiringSequenceInterval

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulWeapon__FiringSequenceInterval
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  void *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar5;
  System_Action *pSVar6;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar7;
  void *extraout_x1;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if ((bRam000000000864e45e & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_FiringSequenceInterval__);
    init_metadata(&MI___c__DisplayClass35_0__FiringSequenceInterval_b__0__);
    init_metadata(&__c__DisplayClass35_0_TypeInfo);
    bRam000000000864e45e = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass35_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    self->_remainingThrusts = self->_remainingThrusts + -1;
    *(bool *)((long)self_00 + 0x1c) = self->_lastThrustDirection == 0;
    pVVar5 = Equipment__get_OwnerPlayer((VampireSurvivors_Objects_Equipment *)self,(void *)0x0);
    if (pVVar5 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      fVar9 = (pVVar5->_lastMovementDirection).y;
      if (fVar9 == 0.0) {
        iVar8 = self->_lastVerticalMovementDir;
      }
      else if (0.0 <= fVar9) {
        iVar8 = 1;
      }
      else {
        iVar8 = -1;
      }
      iVar1 = self->_lastThrustDirection;
      *(int *)((long)self_00 + 0x18) = iVar8;
      if (iVar8 != iVar1) {
        if (self->_spearSpawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_spearSpawnTimer,(void *)0x0);
        }
        fVar9 = 0.0;
        if (*(char *)((long)self_00 + 0x1c) == '\0') {
          fVar9 = (float)(*self->klass->vt_get_RepeatInterval)
                                   (self,self->klass->mi_get_RepeatInterval);
        }
        pSVar6 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar6,self_00,(int)_MI___c__DisplayClass35_0__FiringSequenceInterval_b__0__,
                      (void *)0x0);
        pVVar7 = TimerHelper__RegisterMillis
                           (fVar9,pSVar6,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                            (void *)0x0);
        self->_spearSpawnTimer = pVVar7;
        write_barrier(&self->_spearSpawnTimer,pVVar7);
        self->_lastThrustDirection = *(int *)((long)self_00 + 0x18);
        if (0 < self->_remainingThrusts) {
          if (self->_nextThrustTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
            Timer__Cancel(self->_nextThrustTimer,(void *)0x0);
          }
          fVar9 = self->_thrustDurationMs;
          fVar10 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
          fVar9 = fVar9 / fVar10;
          fVar11 = self->_minimumThrustDurationCap;
          fVar10 = 0.0;
          bVar2 = false;
          bVar3 = false;
          bVar4 = false;
          if ((uint)ABS(fVar11) < 0x7f800001) {
            bVar2 = false;
            bVar3 = false;
            bVar4 = true;
            if (!NAN(fVar9) && !NAN(fVar11)) {
              bVar2 = fVar9 < fVar11;
              bVar3 = fVar9 == fVar11;
              bVar4 = false;
            }
          }
          if (bVar3 || bVar2 != bVar4) {
            fVar9 = fVar11;
          }
          if (*(char *)((long)self_00 + 0x1c) == '\0') {
            fVar10 = (float)(*self->klass->vt_get_RepeatInterval)
                                      (self,self->klass->mi_get_RepeatInterval);
          }
          pSVar6 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar6,self,(int)_MI_FiringSequenceInterval__,(void *)0x0);
          pVVar7 = TimerHelper__RegisterMillis
                             (fVar9 + fVar10,pSVar6,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_nextThrustTimer = pVVar7;
          write_barrier(&self->_nextThrustTimer);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x073bfcbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_EndFiringSequence)(self,self->klass->mi_EndFiringSequence);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073bfd18 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$SpawnProjectile

void SpearOfTheFaithfulWeapon__SpawnProjectile
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,int thrustDirection,void *a2)

{
  SpearOfTheFaithfulWeapon__SpawnOneSpear(self,thrustDirection,a2);
  return;
}


//@@ 073bfd1c Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$SpawnOneSpear

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulWeapon__SpawnOneSpear
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,int thrustDirection,void *a2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *x;
  List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self_00;
  Array_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *pAVar4;
  UnityEngine_Vector2 UVar5;
  
  if ((bRam000000000864e45f & 1) == 0) {
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile__Add__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SpearOfTheFaithfulProjectile_TypeInfo);
    bRam000000000864e45f = 1;
  }
  UVar5 = Weapon__get_PlayerPos((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  if (self == (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) goto LAB_073bfe88;
  x = (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)
      (*self->klass->vt_FireOneProjectile)
                (UVar5.x,UVar5.y,self,thrustDirection != -1,self->_targetTransform,0,
                 self->klass->mi_FireOneProjectile);
  if (x == (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
LAB_073bfdc4:
    x = (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0;
  }
  else {
    if ((byte)x->klass->field_0x130 < (byte)SpearOfTheFaithfulProjectile_TypeInfo->field_0x130)
    goto LAB_073bfdc4;
    if (*(Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile_c **)
         (*(long *)&x->klass->field_0xc8 +
          (ulong)(byte)SpearOfTheFaithfulProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        SpearOfTheFaithfulProjectile_TypeInfo) {
      x = (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  lVar2 = _MI_List_SpearOfTheFaithfulProjectile__Add__;
  if (bVar3) {
    return;
  }
  self_00 = self->_spawnedSpears;
  if (self_00 != (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != (Array_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
      uVar1 = self_00->_size;
      if ((uint)pAVar4->length <= uVar1) {
        List_object___AddWithResize
                  (self_00,x,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
      self_00->_size = uVar1 + 1;
      pAVar4->items[(int)uVar1] = x;
      write_barrier(pAVar4->items + (int)uVar1,x);
      return;
    }
  }
LAB_073bfe88:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073bfe8c Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$EndFiringSequence

void SpearOfTheFaithfulWeapon__EndFiringSequence
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float duration;
  
  if ((bRam000000000864e460 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam000000000864e460 = 1;
  }
  self->_remainingThrusts = 0;
  if (self->_nextThrustTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_nextThrustTimer,(void *)0x0);
  }
  duration = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)self->klass->mi_ResetFiringSequence,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)self,0,
                      (void *)0x0);
  self->_firingTimer = pVVar1;
  write_barrier(&self->_firingTimer,pVVar1);
  return;
}


//@@ 073bff50 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$ResetFiringSequence

void SpearOfTheFaithfulWeapon__ResetFiringSequence
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
                    /* WARNING: Could not recover jumptable at 0x073bff5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}


//@@ 073bff60 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$InternalUpdate

void SpearOfTheFaithfulWeapon__InternalUpdate
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  void *a1_00;
  int iVar2;
  float fVar3;
  
  Weapon__InternalUpdate((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  pVVar1 = Equipment__get_OwnerPlayer((VampireSurvivors_Objects_Equipment *)self,(void *)0x0);
  if (pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    fVar3 = (pVVar1->_lastMovementDirection).y;
    if (fVar3 != 0.0) {
      if (self == (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) goto LAB_073bffac;
      iVar2 = -1;
      if (0.0 <= fVar3) {
        iVar2 = 1;
      }
      self->_lastVerticalMovementDir = iVar2;
    }
    SpearOfTheFaithfulWeapon__CheckSpearCollisions(self,a1_00);
    return;
  }
LAB_073bffac:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073bffb0 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$CheckSpearCollisions

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulWeapon__CheckSpearCollisions
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *spear;
  void *a2;
  int index;
  
  if ((bRam000000000864e461 & 1) == 0) {
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile__RemoveAt__);
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile__get_Count__);
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e461 = 1;
  }
  if (self->_spawnedSpears == (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
LAB_073c00b8:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  index = self->_spawnedSpears->_size;
  if (-1 < index + -1) {
    do {
      if (self->_spawnedSpears ==
          (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) goto LAB_073c00b8;
      index = index + -1;
      spear = List_object___get_Item
                        (self->_spawnedSpears,index,
                         _MI_List_SpearOfTheFaithfulProjectile__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      a2 = (void *)0x0;
      bVar1 = Object__op_Equality((UnityEngine_Object *)spear,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (self->_spawnedSpears ==
            (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) goto LAB_073c00b8;
        List_object___RemoveAt
                  (self->_spawnedSpears,index,_MI_List_SpearOfTheFaithfulProjectile__RemoveAt__);
      }
      else {
        SpearOfTheFaithfulWeapon__SpearColliderCheck(self,spear,a2);
      }
    } while (0 < index);
  }
  return;
}


//@@ 073c00bc Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$SpearColliderCheck

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulWeapon__SpearColliderCheck
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,
               Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *spear,void *a2)

{
  long *plVar1;
  bool bVar2;
  ArcadePhysics *pAVar3;
  void *self_00;
  Group *specificGroup;
  void *self_01;
  ulong uVar4;
  undefined8 *puVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  long lVar7;
  int *piVar8;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 in_d1;
  undefined4 uVar17;
  undefined8 in_d2;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Color colour;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  long lStack_d8;
  long *plStack_d0;
  VampireSurvivors_Objects_Characters_EnemyController *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  
  uVar18 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar17 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e462 & 1) == 0) {
    init_metadata(&MI_TryGetComponent_EnemyController___);
    init_metadata(&MI_TryGetComponent_IDamageable___);
    init_metadata(&MI_Enumerator_BaseBody__Dispose__);
    init_metadata(&MI_Enumerator_BaseBody__MoveNext__);
    init_metadata(&MI_Enumerator_BaseBody__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&IDamageable_TypeInfo);
    init_metadata(&MI_List_BaseBody__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&VSDebug_TypeInfo);
    bRam000000000864e462 = 1;
  }
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  plStack_d0 = (long *)0x0;
  pVStack_c8 = (VampireSurvivors_Objects_Characters_EnemyController *)0x0;
  if (spear == (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
LAB_073c072c:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pUVar9 = spear->_spearBaseTransform;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    pUVar9 = spear->_spearTipTransform;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      if (spear->_spearBaseTransform != (UnityEngine_Transform *)0x0) {
        UVar22 = Transform__get_position(spear->_spearBaseTransform,(void *)0x0);
        fVar15 = UVar22.y;
        fVar11 = UVar22.x;
        if (spear->_spearTipTransform != (UnityEngine_Transform *)0x0) {
          UVar22 = Transform__get_position(spear->_spearTipTransform,(void *)0x0);
          fVar16 = UVar22.y;
          fVar12 = UVar22.x;
          if (cRam000000000862f2a4 == '\0') {
            init_metadata(fVar12,CONCAT44(uVar17,fVar16),CONCAT44(uVar18,UVar22.z),&Math_TypeInfo);
            cRam000000000862f2a4 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          fVar19 = self->_baseCollisionSize;
          fVar21 = SQRT((fVar11 - fVar12) * (fVar11 - fVar12) +
                        (fVar15 - fVar16) * (fVar15 - fVar16));
          fVar13 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
          fVar13 = fVar19 * fVar13 * 0.01;
          fVar19 = fVar21 / (fVar13 + fVar13);
          if (fVar19 <= 0.0) {
            return;
          }
          iVar10 = 0;
          fVar20 = 0.0;
          while( true ) {
            fVar14 = (float)NEON_fminnm(((fVar13 + fVar13) / fVar21) * fVar20,0x3f800000);
            fVar20 = 0.0;
            if (0.0 <= fVar14) {
              fVar20 = fVar14;
            }
            if (cRam00000000086360fb == '\0') {
              init_metadata(&ArcadePhysics_TypeInfo);
              cRam00000000086360fb = '\x01';
            }
            pVVar6 = GM_TypeInfo->statics->Core;
            if ((pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) ||
               (pAVar3 = ArcadePhysics_TypeInfo->statics->s_instance, pAVar3 == (ArcadePhysics *)0x0
               )) break;
            fVar14 = fVar15 + (fVar16 - fVar15) * fVar20;
            fVar20 = fVar11 + (fVar12 - fVar11) * fVar20;
            self_00 = ArcadePhysics__OverlapCirc
                                (pAVar3,fVar20,fVar14,fVar13,true,false,(Group *)pVVar6->Enemies,
                                 (void *)0x0);
            if (cRam00000000086360fb == '\0') {
              init_metadata(&ArcadePhysics_TypeInfo);
              cRam00000000086360fb = '\x01';
            }
            pVVar6 = GM_TypeInfo->statics->Core;
            if (pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) break;
            pAVar3 = ArcadePhysics_TypeInfo->statics->s_instance;
            specificGroup = (Group *)GameManager__get_Destructibles(pVVar6,(void *)0x0);
            if ((pAVar3 == (ArcadePhysics *)0x0) ||
               (self_01 = ArcadePhysics__OverlapCirc
                                    (pAVar3,fVar20,fVar14,fVar13,true,false,specificGroup,
                                     (void *)0x0), self_00 == (void *)0x0)) break;
            List_object___GetEnumerator(self_00,_MI_List_BaseBody__GetEnumerator__);
            lStack_b0 = lStack_d8;
            puStack_b8 = puStack_e0;
            uStack_c0 = uStack_e8;
            while (bVar2 = Enumerator_object___MoveNext
                                     ((int)&uStack_c0,_MI_Enumerator_BaseBody__MoveNext__), bVar2) {
              if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              if (*(UnityEngine_Component **)(lStack_b0 + 0x38) == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              bVar2 = Component__TryGetComponent_object_
                                (*(UnityEngine_Component **)(lStack_b0 + 0x38),&pVStack_c8,
                                 _MI_TryGetComponent_EnemyController___);
              if (bVar2) {
                if (pVStack_c8 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                bVar2 = EnemyController__IsUnitDead(pVStack_c8,(void *)0x0);
                if ((!bVar2) &&
                   (uVar4 = (*spear->klass->vt_HasAlreadyHitObject)
                                      (spear,pVStack_c8,spear->klass->mi_HasAlreadyHitObject),
                   (uVar4 & 1) == 0)) {
                  (*self->klass->vt_DealDamage)(self,pVStack_c8,self->klass->mi_DealDamage);
                }
              }
            }
            Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
            if (self_01 == (void *)0x0) break;
            List_object___GetEnumerator(self_01,_MI_List_BaseBody__GetEnumerator__);
            lStack_b0 = lStack_d8;
            puStack_e0 = &uStack_c0;
            uStack_c0 = 0;
            uStack_e8 = 0;
            puStack_b8 = &uStack_c0;
            while (bVar2 = Enumerator_object___MoveNext
                                     ((int)&uStack_c0,_MI_Enumerator_BaseBody__MoveNext__), bVar2) {
              if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              if (*(UnityEngine_Component **)(lStack_b0 + 0x38) == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              bVar2 = Component__TryGetComponent_object_
                                (*(UnityEngine_Component **)(lStack_b0 + 0x38),&plStack_d0,
                                 _MI_TryGetComponent_IDamageable___);
              plVar1 = plStack_d0;
              if (bVar2) {
                if (plStack_d0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                lVar7 = *plStack_d0;
                uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar4 != 0) {
                  piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
                      puVar5 = (undefined8 *)(lVar7 + (long)(*piVar8 + 2) * 0x10 + 0x138);
                      goto LAB_073c0578;
                    }
                    uVar4 = uVar4 - 1;
                    piVar8 = piVar8 + 4;
                  } while (uVar4 != 0);
                }
                puVar5 = (undefined8 *)func_0x036c1bd8(plStack_d0,_IDamageable_TypeInfo,2);
LAB_073c0578:
                uVar4 = (*(code *)*puVar5)(plVar1,puVar5[1]);
                if (((uVar4 & 1) == 0) &&
                   (uVar4 = (*spear->klass->vt_HasAlreadyHitObject)
                                      (spear,plStack_d0,spear->klass->mi_HasAlreadyHitObject),
                   (uVar4 & 1) == 0)) {
                  (*self->klass->vt_DealDamage)(self,plStack_d0,self->klass->mi_DealDamage);
                }
              }
            }
            Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
            if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            colour.b = 0.0;
            colour.a = 1.0;
            colour.r = 1.0;
            colour.g = 0.0;
            VSDebug__DrawDebugCircle
                      ((double)fVar20,(double)fVar14,(double)fVar13,colour,(void *)0x0);
            iVar10 = iVar10 + 1;
            fVar20 = (float)iVar10;
            if (fVar19 <= fVar20) {
              return;
            }
          }
        }
      }
      goto LAB_073c072c;
    }
  }
  return;
}


//@@ 073bfccc Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$GetModifiedThrustDuration

float SpearOfTheFaithfulWeapon__GetModifiedThrustDuration
                (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = self->_thrustDurationMs;
  fVar4 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  fVar5 = fVar5 / fVar4;
  fVar4 = self->_minimumThrustDurationCap;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if ((uint)ABS(fVar4) < 0x7f800001) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar5) && !NAN(fVar4)) {
      bVar1 = fVar5 < fVar4;
      bVar2 = fVar5 == fVar4;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar5 = fVar4;
  }
  return fVar5;
}


//@@ 073c0760 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$Cleanup

void SpearOfTheFaithfulWeapon__Cleanup
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  int length;
  List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *pLVar1;
  
  if ((bRam000000000864e463 & 1) == 0) {
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile__Clear__);
    bRam000000000864e463 = 1;
  }
  if (self->_nextThrustTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_nextThrustTimer,(void *)0x0);
  }
  if (self->_spearSpawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_spearSpawnTimer,(void *)0x0);
  }
  pLVar1 = self->_spawnedSpears;
  if (pLVar1 != (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,(void *)0x0);
    }
  }
  Weapon__Cleanup((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 073c07ec Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$UnregisterSpear

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulWeapon__UnregisterSpear
               (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,
               Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *spear,void *a2)

{
  if ((bRam000000000864e464 & 1) == 0) {
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile__Remove__);
    bRam000000000864e464 = 1;
  }
  if (self->_spawnedSpears != (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)0x0) {
    List_object___Remove(self->_spawnedSpears,spear,_MI_List_SpearOfTheFaithfulProjectile__Remove__)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073c0844 Wilson.Objects.Weapons.SpearOfTheFaithfulWeapon$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulWeapon___ctor(Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self,void *a1)

{
  undefined8 uVar1;
  List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864e465 & 1) == 0) {
    init_metadata(&MI_List_SpearOfTheFaithfulProjectile___ctor__);
    init_metadata(&List_SpearOfTheFaithfulProjectile__TypeInfo);
    init_metadata(&Weapon_TypeInfo);
    bRam000000000864e465 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_SpearOfTheFaithfulProjectile__TypeInfo;
  self->_spawnCenteringOffset = 0.16;
  self->_baseCollisionSize = 16.0;
  self->_visualScale = 1.0;
  self->_thrustDurationMs = 300.0;
  self->_minimumThrustDurationCap = 300.0;
  self->_thrustEndOffset = 0.4;
  self->_maxConeAngle = 45.0;
  self_00 = (List_Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *)object_new(uVar1,a1);
  List_object____ctor(self_00,0x32,_MI_List_SpearOfTheFaithfulProjectile___ctor__);
  self->_spawnedSpears = self_00;
  write_barrier(&self->_spawnedSpears,self_00);
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  Weapon___ctor((VampireSurvivors_Objects_Weapons_Weapon *)self,(void *)0x0);
  return;
}


//@@ 074428a4 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_SpearBaseTransform

UnityEngine_Transform *
SpearOfTheFaithfulProjectile__get_SpearBaseTransform
          (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  return self->_spearBaseTransform;
}


//@@ 074428ac Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_SpearTipTransform

UnityEngine_Transform *
SpearOfTheFaithfulProjectile__get_SpearTipTransform
          (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  return self->_spearTipTransform;
}


//@@ 074428b4 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_IsUpwardsThrust

bool SpearOfTheFaithfulProjectile__get_IsUpwardsThrust
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  return self->_indexInWeapon == 1;
}


//@@ 074428c4 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$get_CentrePosition

UnityEngine_Vector2
SpearOfTheFaithfulProjectile__get_CentrePosition
          (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  
  if (((self->_weapon != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) &&
      (pVVar1 = self->_weapon->Owner,
      pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
     (self_00 = pVVar1->_cachedTransform, self_00 != (UnityEngine_Transform *)0x0)) {
    UVar3 = Transform__get_position(self_00,(void *)0x0);
    UVar2.x = UVar3.x + (self->_centreYOffset).x;
    UVar2.y = UVar3.y + (self->_centreYOffset).y;
    return UVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07442908 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$InitProjectile

void SpearOfTheFaithfulProjectile__InitProjectile
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,
               VampireSurvivors_Objects_Pools_BulletPool *pool,
               VampireSurvivors_Objects_Weapons_Weapon *weapon,int index,void *a4)

{
  byte bVar1;
  Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon_c *pWVar2;
  void *a1;
  void *a1_00;
  void *a1_01;
  Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *pWVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar4;
  
  if ((bRam000000000864e8c3 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SpearOfTheFaithfulWeapon_TypeInfo);
    bRam000000000864e8c3 = 1;
  }
  Projectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pool,weapon,index,(void *)0x0);
  pWVar2 = SpearOfTheFaithfulWeapon_TypeInfo;
  if (weapon == (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    self->_trueWeapon = (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0;
  }
  else {
    bVar1 = SpearOfTheFaithfulWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0;
    }
    else {
      pWVar3 = (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)weapon;
      if (*(Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          SpearOfTheFaithfulWeapon_TypeInfo) {
        pWVar3 = (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0;
      }
    }
    self->_trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
    else if (*(Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
    }
  }
  write_barrier(&self->_trueWeapon,weapon);
  self->_isCullable = false;
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = false;
    ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,(void *)0x0);
    spriteRenderer = self->_thrustVFXRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetAlpha(spriteRenderer,0.0,(void *)0x0);
    pWVar3 = self->_trueWeapon;
    if (pWVar3 != (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) {
      fVar4 = pWVar3->_spawnCenteringOffset;
      (self->_centreYOffset).x = 0.0;
      (self->_centreYOffset).z = 0.0;
      (self->_centreYOffset).y = fVar4;
      Projectile__SetScaleToArea
                ((VampireSurvivors_Objects_Projectiles_Projectile *)self,pWVar3->_visualScale,
                 (void *)0x0);
      SpearOfTheFaithfulProjectile__SetStartingAngle(self,a1);
      SpearOfTheFaithfulProjectile__InitiateThrust(self,a1_00);
      SpearOfTheFaithfulProjectile__UpdatePosition(self,a1_01);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07442a90 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$SetStartingAngle

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulProjectile__SetStartingAngle
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  undefined1 auVar1 [12];
  UnityEngine_Transform *self_00;
  undefined4 *puVar2;
  undefined4 *puVar3;
  UnityEngine_Vector2 UVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  
  if (self->_indexInWeapon == 1) {
    if (cRam000000000862ed8f == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000862ed8f = '\x01';
    }
    puVar2 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
    puVar3 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
  }
  else {
    if (cRam000000000863ca82 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000863ca82 = '\x01';
    }
    puVar2 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x18);
    puVar3 = (undefined4 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x1c);
  }
  if (self->_trueWeapon != (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) {
    fVar5 = self->_trueWeapon->_maxConeAngle;
    uVar8 = *puVar3;
    uVar9 = *puVar2;
    fVar5 = Random__Range(-fVar5,fVar5,(void *)0x0);
    auVar1._4_8_ = 0;
    auVar1._0_4_ = fVar5 * 0.017453292;
    UVar11 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
    UVar10.y = (float)uVar8;
    UVar10.x = (float)uVar9;
    UVar10.z = 0.0;
    UVar10 = Quaternion__op_Multiply(UVar11,UVar10,(void *)0x0);
    fVar6 = UVar10.y;
    fVar5 = UVar10.x;
    if (cRam000000000862f4d2 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862f4d2 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar7 = SQRT(UVar10.z * UVar10.z + fVar5 * fVar5 + fVar6 * fVar6);
    if (fVar7 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      UVar4 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
    }
    else {
      UVar4.x = fVar5 / fVar7;
      UVar4.y = fVar6 / fVar7;
    }
    self->_thrustDirection = UVar4;
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    fVar5 = Projectile__AngleFromVelocity
                      ((VampireSurvivors_Objects_Projectiles_Projectile *)self,
                       self->_thrustDirection,(void *)0x0);
    if (cRam000000000862ed11 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed11 = '\x01';
    }
    UVar11 = Quaternion__AngleAxis
                       (fVar5,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                        (void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__set_rotation(self_00,UVar11,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07442cb8 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$InitiateThrust

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulProjectile__InitiateThrust
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar2;
  Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *self_00;
  DG_Tweening_Tween *pDVar3;
  void *pvVar4;
  void *pvVar5;
  DG_Tweening_TweenCallback *self_01;
  UnityEngine_Transform *target;
  UnityEngine_SpriteRenderer *pUVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 UVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_58;
  
  if ((bRam000000000864e8c4 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI_OnThrustEnd__);
    init_metadata(&MI__InitiateThrust_b__27_0__);
    init_metadata(&MI__InitiateThrust_b__27_1__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Tween___);
    init_metadata(&MI_SetEase_Tween___);
    bRam000000000864e8c4 = 1;
  }
  self->_trackOwner = true;
  if (self->_HolyEnergyPFX != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Play(self->_HolyEnergyPFX,(void *)0x0);
    pVVar2 = self->_weapon;
    if (pVVar2 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
      fVar7 = (float)(*pVVar2->klass->vt_PArea)(pVVar2,pVVar2->klass->mi_PArea);
      if (self->_trueWeapon != (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) {
        pVVar2 = self->_weapon;
        self->_currentThrustOffset = fVar7 * self->_trueWeapon->_thrustStartOffset;
        if (pVVar2 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
          fVar7 = (float)(*pVVar2->klass->vt_PArea)(pVVar2,pVVar2->klass->mi_PArea);
          self_00 = self->_trueWeapon;
          if (self_00 != (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) {
            UVar9 = self->_thrustDirection;
            fVar10 = fVar7 * self_00->_thrustEndOffset;
            fVar11 = fVar10;
            if (self->_indexInWeapon != 1) {
              fVar11 = -(fVar7 * self_00->_thrustEndOffset);
            }
            fVar7 = fVar10 + self->_currentThrustOffset;
            (self->_endThrustRelativePosition).x = 0.0;
            (self->_endThrustRelativePosition).y = fVar11;
            UVar8.x = 0.0 - UVar9.x * fVar7;
            UVar8.y = fVar11 - UVar9.y * fVar7;
            self->_startThrustRelativePosition = UVar8;
            fVar7 = SpearOfTheFaithfulWeapon__GetModifiedThrustDuration(self_00,(void *)0x0);
            pDVar3 = self->_thrustTween;
            if ((pDVar3 != (DG_Tweening_Tween *)0x0) && (pDVar3->active != false)) {
              TweenExtensions__Kill(pDVar3,false,(void *)0x0);
            }
            fVar7 = fVar7 * 0.001;
            pvVar4 = (void *)object_new(_DOGetter_float__TypeInfo);
            DOGetter_float____ctor(pvVar4,self,(int)_MI__InitiateThrust_b__27_0__,(void *)0x0);
            pvVar5 = (void *)object_new(_DOSetter_float__TypeInfo);
            DOSetter_float____ctor(pvVar5,self,(int)_MI__InitiateThrust_b__27_1__,(void *)0x0);
            fVar11 = self->_currentThrustOffset;
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pDVar3 = DOTween__To(pvVar4,pvVar5,fVar10 + fVar11,fVar7,(void *)0x0);
            pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
            if (self->_trueWeapon != (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) {
              pvVar4 = TweenSettingsExtensions__SetEase_object_
                                 (pDVar3,self->_trueWeapon->_thrustMovementCurve,
                                  _MI_SetEase_Tween___);
              self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_01,self,(int)_MI_OnThrustEnd__,(void *)0x0);
              pDVar3 = TweenSettingsExtensions__OnComplete_object_
                                 (pvVar4,self_01,_MI_OnComplete_Tween___);
              self->_thrustTween = pDVar3;
              write_barrier(&self->_thrustTween,pDVar3);
              pUVar6 = self->_renderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              RenderingExtensions__SetScale_object_(pUVar6,0.0,1.0,_MI_SetScale_SpriteRenderer___);
              pDVar3 = self->_scaleTween;
              if ((pDVar3 != (DG_Tweening_Tween *)0x0) && (pDVar3->active != false)) {
                TweenExtensions__Kill(pDVar3,false,(void *)0x0);
              }
              if (self->_renderer != (UnityEngine_SpriteRenderer *)0x0) {
                target = Component__get_transform
                                   ((UnityEngine_Component *)self->_renderer,(void *)0x0);
                pDVar3 = ShortcutExtensions__DOScaleX(target,1.0,fVar7,(void *)0x0);
                pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
                pDVar3 = TweenSettingsExtensions__SetEase_object_
                                   (pDVar3,self->_spearScaleCurve,_MI_SetEase_Tween___);
                self->_scaleTween = pDVar3;
                write_barrier(&self->_scaleTween,pDVar3);
                pUVar6 = self->_thrustVFXRenderer;
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                RenderingExtensions__SetAlpha(pUVar6,0.0,(void *)0x0);
                pDVar3 = self->_thrustVFXAlphaTween;
                if ((pDVar3 != (DG_Tweening_Tween *)0x0) && (pDVar3->active != false)) {
                  TweenExtensions__Kill(pDVar3,false,(void *)0x0);
                }
                pDVar3 = DOTweenModuleSprite__DOFade(self->_thrustVFXRenderer,1.0,fVar7,(void *)0x0)
                ;
                pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
                pDVar3 = TweenSettingsExtensions__SetEase_object_
                                   (pDVar3,self->_thrustVFXAlphaCurve,_MI_SetEase_Tween___);
                self->_thrustVFXAlphaTween = pDVar3;
                write_barrier(&self->_thrustVFXAlphaTween,pDVar3);
                pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar4,(void *)0x0);
                if (pvVar4 != (void *)0x0) {
                  *(undefined4 *)((long)pvVar4 + 0x1c) = 0x3f800000;
                  fVar7 = Random__get_value((void *)0x0);
                  pvVar5 = _MI_Nullable_float___ctor__;
                  uStack_58 = 0;
                  *(float *)((long)pvVar4 + 0x20) = (fVar7 + -0.5) * 600.0;
                  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar5);
                  pVVar1 = SoundManager_TypeInfo;
                  *(undefined8 *)((long)pvVar4 + 0x14) = uStack_58;
                  if (*(int *)&pVVar1->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  SoundManager__PlaySound
                            (0x147a,pvVar4,200.0,3,0.0,(Nullable_int)0x0,
                             (UnityEngine_Transform *)0x0,(void *)0x0);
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


//@@ 07443204 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$OnThrustEnd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpearOfTheFaithfulProjectile__OnThrustEnd
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  VampireSurvivors_Objects_Weapons_Weapon *pVVar2;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_SpriteRenderer *target;
  float fVar3;
  
  if ((bRam000000000864e8c5 & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Tween___);
    bRam000000000864e8c5 = 1;
  }
  pDVar1 = self->_thrustTween;
  self->_trackOwner = false;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pVVar2 = self->_weapon;
  if (pVVar2 != (VampireSurvivors_Objects_Weapons_Weapon *)0x0) {
    target = self->_renderer;
    fVar3 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
    pDVar1 = DOTweenModuleSprite__DOFade(target,0.0,fVar3 * 0.001,(void *)0x0);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,(void *)0x0);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
    self->_fadeTween = pDVar1;
    write_barrier(&self->_fadeTween);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07443324 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$InternalUpdate

void SpearOfTheFaithfulProjectile__InternalUpdate
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  void *a1_00;
  
  Projectile__InternalUpdate((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  if (self->_trackOwner != false) {
    SpearOfTheFaithfulProjectile__UpdatePosition(self,a1_00);
    return;
  }
  return;
}


//@@ 07443158 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$UpdatePosition

void SpearOfTheFaithfulProjectile__UpdatePosition
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  UnityEngine_Sprite *self_00;
  void *a1_00;
  float fVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Rect UVar5;
  Unity_Mathematics_float2 UVar3;
  
  if ((self->_renderer != (UnityEngine_SpriteRenderer *)0x0) &&
     (self_00 = SpriteRenderer__get_sprite(self->_renderer,(void *)0x0),
     self_00 != (UnityEngine_Sprite *)0x0)) {
    UVar5 = Sprite__get_rect(self_00,(void *)0x0);
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar4 = Transform__get_localScale(self->_cachedTransform,(void *)0x0);
      UVar2 = SpearOfTheFaithfulProjectile__get_CentrePosition(self,a1_00);
      fVar1 = self->_currentThrustOffset + UVar5.m_Width * -0.5 * UVar4.x * 0.01;
      v.x = UVar2.x + (self->_startThrustRelativePosition).x + (self->_thrustDirection).x * fVar1;
      v.y = UVar2.y + (self->_startThrustRelativePosition).y + (self->_thrustDirection).y * fVar1;
      UVar3 = float2__op_Implicit(v,(void *)0x0);
      func_0x06ec0df0(UVar3.x,UVar3.y,self,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07443350 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$Despawn

void SpearOfTheFaithfulProjectile__Despawn
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *x;
  
  if ((bRam000000000864e8c6 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e8c6 = 1;
    a1 = extraout_x1;
  }
  x = self->_trueWeapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->_trueWeapon == (Wilson_Objects_Weapons_SpearOfTheFaithfulWeapon *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    SpearOfTheFaithfulWeapon__UnregisterSpear(self->_trueWeapon,self,(void *)0x0);
  }
  pDVar2 = self->_thrustTween;
  if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,(void *)0x0);
  }
  pDVar2 = self->_fadeTween;
  if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,(void *)0x0);
  }
  pDVar2 = self->_scaleTween;
  if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,(void *)0x0);
  }
  pDVar2 = self->_thrustVFXAlphaTween;
  if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,(void *)0x0);
  }
  Projectile__Despawn((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 07443448 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$.ctor

void SpearOfTheFaithfulProjectile___ctor
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e8c7 & 1) == 0) {
    init_metadata(&Projectile_TypeInfo);
    bRam000000000864e8c7 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Projectile_TypeInfo,a1);
  }
  Projectile___ctor((VampireSurvivors_Objects_Projectiles_Projectile *)self,(void *)0x0);
  return;
}


//@@ 074434a0 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$<InitiateThrust>b__27_0

float SpearOfTheFaithfulProjectile___InitiateThrust_b__27_0
                (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,void *a1)

{
  return self->_currentThrustOffset;
}


//@@ 074434a8 Wilson.Objects.Projectiles.SpearOfTheFaithfulProjectile$$<InitiateThrust>b__27_1

void SpearOfTheFaithfulProjectile___InitiateThrust_b__27_1
               (Wilson_Objects_Projectiles_SpearOfTheFaithfulProjectile *self,float x,void *a2)

{
  self->_currentThrustOffset = x;
  return;
}


//@@ 0744ce3c Wilson.Objects.Items.SkullGemPickup$$GetTaken

void SkullGemPickup__GetTaken(Wilson_Objects_Items_SkullGemPickup *self,void *a1)

{
  UnityEngine_Sprite *self_00;
  System_String *frameName;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar1;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *self_01;
  VampireSurvivors_Framework_ArcanaManager *self_02;
  float fVar2;
  float fVar3;
  
  if (self->DisableGet != false) {
    return;
  }
  self_01 = self->_gameManager;
  if ((self_01 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01->_arcanaManager != (VampireSurvivors_Framework_ArcanaManager *)0x0)) {
    if (self_01->_arcanaManager->PewPew == false) {
      pVVar1 = self->_targetPlayer;
      if (pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        fVar3 = self->Value;
        fVar2 = (float)(*pVVar1->klass->vt_PGrowth)(pVVar1,pVVar1->klass->mi_PGrowth);
        GameManager__AddPlayerXp(self_01,fVar3 * fVar2,0,(void *)0x0);
        SkullGemPickup__PlaySkullPickupCue(self,a1_00);
LAB_0744cf24:
        Pickup__GetTaken((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
        return;
      }
    }
    else {
      SkullGemPickup__PlaySkullPickupCue(self,a1);
      if ((self->_itemRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
         (self_00 = SpriteRenderer__get_sprite(self->_itemRenderer,(void *)0x0),
         self_00 != (UnityEngine_Sprite *)0x0)) {
        frameName = Object__get_name((UnityEngine_Object *)self_00,(void *)0x0);
        if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar1 = self->_targetPlayer,
           pVVar1 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
          self_02 = self->_gameManager->_arcanaManager;
          fVar3 = self->Value;
          fVar2 = (float)(*pVVar1->klass->vt_PGrowth)(pVVar1,pVVar1->klass->mi_PGrowth);
          if (self_02 != (VampireSurvivors_Framework_ArcanaManager *)0x0) {
            ArcanaManager__TriggerSkullGemCannon
                      (self_02,fVar3 * fVar2,frameName,self->_targetPlayer,(void *)0x0);
            goto LAB_0744cf24;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0766b37c VampireSurvivors.Objects.PlayerOptions$$TrackBattleShockedEnemiesWithYndrasta

void PlayerOptions__TrackBattleShockedEnemiesWithYndrasta
               (VampireSurvivors_Objects_PlayerOptions *self,void *a1)

{
  VampireSurvivors_Data_PlayerOptionsData *pVVar1;
  
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != (VampireSurvivors_Data_PlayerOptionsData *)0x0) {
    pVVar1->BattleShockedEnemiesWithYndrastaCount =
         pVVar1->BattleShockedEnemiesWithYndrastaCount + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0766b3a0 VampireSurvivors.Objects.PlayerOptions$$TrackEnemiesDraggedOffScreenWithLyssa

void PlayerOptions__TrackEnemiesDraggedOffScreenWithLyssa
               (VampireSurvivors_Objects_PlayerOptions *self,void *a1)

{
  VampireSurvivors_Data_PlayerOptionsData *pVVar1;
  
  pVVar1 = PlayerOptions__get_Config(self,a1);
  if (pVVar1 != (VampireSurvivors_Data_PlayerOptionsData *)0x0) {
    pVVar1->EnemiesDraggedOffScreenWithLyssaCount =
         pVVar1->EnemiesDraggedOffScreenWithLyssaCount + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06f45c90 VampireSurvivors.Framework.GameManager$$MakeGem

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameManager__MakeGem
               (VampireSurvivors_Framework_GameManager *self,UnityEngine_Vector2 pos,float xp,
               void *callback,void *a4)

{
  uint uVar1;
  long lVar2;
  void **ppvVar3;
  Array_VampireSurvivors_Framework_PickupToSpawn *pAVar4;
  List_VampireSurvivors_Framework_PickupToSpawn *self_00;
  ulong uStack_70;
  void *pvStack_68;
  VampireSurvivors_Framework_PickupToSpawn VStack_60;
  
  if ((bRam0000000008647763 & 1) == 0) {
    init_metadata(&MI_List_PickupToSpawn__Add__);
    bRam0000000008647763 = 1;
  }
  self_00 = self->_gemsToSpawn;
  uStack_70 = (ulong)(uint)xp;
  pvStack_68 = callback;
  write_barrier(&pvStack_68,callback);
  lVar2 = _MI_List_PickupToSpawn__Add__;
  if (self_00 != (List_VampireSurvivors_Framework_PickupToSpawn *)0x0) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != (Array_VampireSurvivors_Framework_PickupToSpawn *)0x0) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self_00->_size = uVar1 + 1;
        ppvVar3 = &pAVar4->items[(int)uVar1].callback;
        *ppvVar3 = pvStack_68;
        *(ulong *)&pAVar4->items[(int)uVar1].value = uStack_70;
        pAVar4->items[(int)uVar1].position = pos;
        write_barrier(ppvVar3,0);
      }
      else {
        VStack_60._8_8_ = uStack_70;
        VStack_60.callback = pvStack_68;
        VStack_60.position = pos;
        List_PickupToSpawn___AddWithResize
                  (self_00,&VStack_60,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06f461e0 VampireSurvivors.Framework.GameManager$$MakeGemIgnoreAllTheLimits

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VampireSurvivors_Objects_Items_Gem *
GameManager__MakeGemIgnoreAllTheLimits
          (VampireSurvivors_Framework_GameManager *self,UnityEngine_Vector2 pos,float xp,void *a3)

{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  VampireSurvivors_Objects_Items_Gem *self_01;
  void *extraout_x1;
  UnityEngine_Vector3 position;
  
  if ((bRam0000000008647768 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&Gem_TypeInfo);
    init_metadata(&MI_HashSet_Pickup__Add__);
    init_metadata(&MI_GetObjectComponent_Pickup___);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__Well__it_appears_limits_were_not_ignore);
    bRam0000000008647768 = 1;
    a3 = extraout_x1;
  }
  self_00 = GameManager__get_GemPool(self,a3);
  if (self_00 == (QFSW_MOP2_ObjectPool *)0x0) {
LAB_06f46370:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  position.z = 0.0;
  position._0_8_ = pos;
  self_01 = ObjectPool__GetObjectComponent_object_
                      (self_00,position,_MI_GetObjectComponent_Pickup___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo);
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Debug__LogError(_STR__Well__it_appears_limits_were_not_ignore,(void *)0x0);
  }
  else {
    if (self_01 == (VampireSurvivors_Objects_Items_Gem *)0x0) {
      return (VampireSurvivors_Objects_Items_Gem *)0x0;
    }
    if (((byte)Gem_TypeInfo->field_0x130 <= (byte)self_01->klass->field_0x130) &&
       (*(VampireSurvivors_Objects_Items_Gem_c **)
         (*(long *)&self_01->klass->field_0xc8 + (ulong)(byte)Gem_TypeInfo->field_0x130 * 8 + -8) ==
        Gem_TypeInfo)) {
      Gem__SetDataAndValue(self_01,6,xp,(void *)0x0);
      if (self->_gems != (void *)0x0) {
        HashSet_object___Add(self->_gems,self_01,_MI_HashSet_Pickup__Add__);
        return self_01;
      }
      goto LAB_06f46370;
    }
  }
  return (VampireSurvivors_Objects_Items_Gem *)0x0;
}


