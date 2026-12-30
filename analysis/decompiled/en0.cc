//@@ 0738e774 Wilson.Objects.Weapons.BloodstokerWhipWeapon$$get_OwningBloodStoker

Wilson_Objects_Enemies_EnemyBloodstoker *
BloodstokerWhipWeapon__get_OwningBloodStoker
          (Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,void *a1)

{
  return self->OwningBloodStoker;
}


//@@ 0738e77c Wilson.Objects.Weapons.BloodstokerWhipWeapon$$set_OwningBloodStoker

void BloodstokerWhipWeapon__set_OwningBloodStoker
               (Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,
               Wilson_Objects_Enemies_EnemyBloodstoker *value,void *a2)

{
  self->OwningBloodStoker = value;
  write_barrier();
  return;
}


//@@ 0738e7e0 Wilson.Objects.Weapons.BloodstokerWhipWeapon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BloodstokerWhipWeapon__Fire
               (Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,Unity_Mathematics_float2 position
               ,void *a2)

{
  int warningRadiusPx;
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar2;
  System_Action *self_01;
  void *extraout_x1;
  void *a1;
  void *a1_00;
  VampireSurvivors_Objects_Projectiles_EnemyProjectile *x;
  Wilson_Objects_Enemies_EnemyBloodstoker *x_00;
  Wilson_Objects_WarningZone **ppWVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  
  if ((bRam000000000864e2a4 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&BloodstokerWhipProjectile_TypeInfo);
    init_metadata(&MI_WarningZone_OnWarningCompleted__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2a4 = 1;
    a2 = extraout_x1;
  }
  x_00 = self->OwningBloodStoker;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a2);
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (self->OwningBloodStoker == (Wilson_Objects_Enemies_EnemyBloodstoker *)0x0) goto LAB_0738ea78;
  if (self->OwningBloodStoker->IsDead != false) {
    return;
  }
  UVar5 = VectorUtils__ToVector3(position,(void *)0x0);
  x = self->_projectilePrefab;
  (self->_target).x = UVar5.x;
  (self->_target).y = UVar5.y;
  (self->_target).z = UVar5.z;
  if (x == (VampireSurvivors_Objects_Projectiles_EnemyProjectile *)0x0) {
LAB_0738e8d0:
    x = (VampireSurvivors_Objects_Projectiles_EnemyProjectile *)0x0;
  }
  else {
    if ((byte)x->klass->field_0x130 < (byte)BloodstokerWhipProjectile_TypeInfo->field_0x130)
    goto LAB_0738e8d0;
    if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile_c **)
         (*(long *)&x->klass->field_0xc8 +
          (ulong)(byte)BloodstokerWhipProjectile_TypeInfo->field_0x130 * 8 + -8) !=
        BloodstokerWhipProjectile_TypeInfo) {
      x = (VampireSurvivors_Objects_Projectiles_EnemyProjectile *)0x0;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (x != (VampireSurvivors_Objects_Projectiles_EnemyProjectile *)0x0) {
    fVar4 = *(float *)((long)&x[1].klass + 3);
    self->_offsetXCached = *(float *)&x[1].field_0xb;
    self->_scaleModCached = fVar4;
    BloodstokerWhipWeapon__UpdateTargetPositionWithOffset(self,a1);
    BloodstokerWhipWeapon__CleanupWarningZone(self,a1_00);
    self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
    UVar5 = self->_target;
    if (cRam000000000862ed0e == '\0') {
      init_metadata(&Quaternion_TypeInfo);
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
      pWVar2 = ObjectPool__GetObjectComponent_object_
                         (self_00,UVar5,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      ppWVar3 = &self->_warningZoneInstance;
      *ppWVar3 = pWVar2;
      write_barrier(ppWVar3,pWVar2);
      if (*ppWVar3 != (Wilson_Objects_WarningZone *)0x0) {
        fVar4 = *(float *)((long)&x[1].klass + 7) * *(float *)((long)&x[1].klass + 3);
        fVar4 = fVar4 + fVar4;
        warningRadiusPx = -0x80000000;
        if (fVar4 != INFINITY) {
          warningRadiusPx = (int)fVar4;
        }
        WarningZone__PlayCircleWarning
                  (*ppWVar3,warningRadiusPx,(self->_data).BloodstokerWhipWarningDuration,2,true,true
                   ,true,true,-1.0,(void *)0x0);
        pWVar2 = self->_warningZoneInstance;
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI_WarningZone_OnWarningCompleted__,(void *)0x0);
        if (pWVar2 != (Wilson_Objects_WarningZone *)0x0) {
          WarningZone__add_OnWarningCompleted(pWVar2,self_01,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0738ea78:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738ebec Wilson.Objects.Weapons.BloodstokerWhipWeapon$$OnUpdate

void BloodstokerWhipWeapon__OnUpdate(Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *a1_00;
  Wilson_Objects_WarningZone *x;
  
  if ((bRam000000000864e2a5 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2a5 = 1;
    a1 = extraout_x1;
  }
  x = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    BloodstokerWhipWeapon__UpdateTargetPositionWithOffset(self,a1_00);
    if ((self->_warningZoneInstance != (Wilson_Objects_WarningZone *)0x0) &&
       (self_00 = Component__get_transform
                            ((UnityEngine_Component *)self->_warningZoneInstance,(void *)0x0),
       self_00 != (UnityEngine_Transform *)0x0)) {
      Transform__set_position(self_00,self->_target,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 0738ea7c Wilson.Objects.Weapons.BloodstokerWhipWeapon$$UpdateTargetPositionWithOffset

void BloodstokerWhipWeapon__UpdateTargetPositionWithOffset
               (Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_Enemies_EnemyBloodstoker *self_00;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  
  if (self->OwningBloodStoker != (Wilson_Objects_Enemies_EnemyBloodstoker *)0x0) {
    UVar3 = EnemyBloodstoker__GetAttackPosBase(self->OwningBloodStoker,(void *)0x0);
    self_00 = self->OwningBloodStoker;
    (self->_target).x = UVar3.x;
    (self->_target).y = UVar3.y;
    (self->_target).z = UVar3.z;
    if (self_00 != (Wilson_Objects_Enemies_EnemyBloodstoker *)0x0) {
      bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self_00,(void *)0x0);
      fVar2 = -self->_offsetXCached;
      if (!bVar1) {
        fVar2 = self->_offsetXCached;
      }
      (self->_target).x = UVar3.x + fVar2 * self->_scaleModCached * 0.01;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738ec8c Wilson.Objects.Weapons.BloodstokerWhipWeapon$$Reset

void BloodstokerWhipWeapon__Reset(Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *pWVar2;
  
  if ((bRam000000000864e2a6 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2a6 = 1;
    a1 = extraout_x1;
  }
  BloodstokerWhipWeapon__CleanupWarningZone(self,a1);
  pWVar2 = self->_projectileInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pWVar2 = self->_projectileInstance;
    if (pWVar2 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0738ed0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pWVar2->klass->vt_Despawn)(pWVar2,pWVar2->klass->mi_Despawn);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 0738eaec Wilson.Objects.Weapons.BloodstokerWhipWeapon$$CleanupWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BloodstokerWhipWeapon__CleanupWarningZone
               (Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,void *a1)

{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  Wilson_Objects_WarningZone **ppWVar2;
  Wilson_Objects_WarningZone *pWVar3;
  
  if ((bRam000000000864e2a7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_WarningZone_OnWarningCompleted__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2a7 = 1;
    a1 = extraout_x1;
  }
  ppWVar2 = &self->_warningZoneInstance;
  pWVar3 = *ppWVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pWVar3 = self->_warningZoneInstance;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_WarningZone_OnWarningCompleted__,(void *)0x0);
    if (pWVar3 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__remove_OnWarningCompleted(pWVar3,self_00,(void *)0x0);
      if (*ppWVar2 != (Wilson_Objects_WarningZone *)0x0) {
        WarningZone__Cleanup(*ppWVar2,(void *)0x0);
        *ppWVar2 = (Wilson_Objects_WarningZone *)0x0;
        write_barrier(ppWVar2,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 0738ed20 Wilson.Objects.Weapons.BloodstokerWhipWeapon$$WarningZone_OnWarningCompleted

void BloodstokerWhipWeapon__WarningZone_OnWarningCompleted
               (Wilson_Objects_Weapons_BloodstokerWhipWeapon *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *pWVar2;
  void *extraout_x1;
  undefined1 flipped;
  void *in_x4;
  Wilson_Objects_Enemies_EnemyBloodstoker *pWVar3;
  VampireSurvivors_Objects_Pools_EnemyBulletPool *self_00;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile **ppWVar4;
  Unity_Mathematics_float2 pos;
  UnityEngine_Vector3 v;
  
  if ((bRam000000000864e2a8 & 1) == 0) {
    init_metadata(&BloodstokerWhipProjectile_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e2a8 = 1;
    a1 = extraout_x1;
  }
  BloodstokerWhipWeapon__CleanupWarningZone(self,a1);
  pWVar3 = self->OwningBloodStoker;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    pWVar3 = self->OwningBloodStoker;
    if (pWVar3 == (Wilson_Objects_Enemies_EnemyBloodstoker *)0x0) {
LAB_0738eeb8:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (pWVar3->IsDead == false) {
      v = EnemyBloodstoker__GetAttackPosBase(pWVar3,(void *)0x0);
      self_00 = self->_projectilePool;
      pos = VectorUtils__ToFloat2(v,(void *)0x0);
      if (self_00 == (VampireSurvivors_Objects_Pools_EnemyBulletPool *)0x0) goto LAB_0738eeb8;
      flipped = 0;
      pWVar2 = (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *)
               EnemyBulletPool__SpawnAt
                         (self_00,pos,(VampireSurvivors_Objects_Weapons_EnemyWeapon *)self,0,
                          (void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)0x0,(UnityEngine_Object *)pWVar2,(void *)0x0);
      if ((bVar1) &&
         (pWVar2 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *)0x0))
      {
        if (((byte)BloodstokerWhipProjectile_TypeInfo->field_0x130 <=
             (byte)pWVar2->klass->field_0x130) &&
           (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile_c **)
             (*(long *)&pWVar2->klass->field_0xc8 +
              (ulong)(byte)BloodstokerWhipProjectile_TypeInfo->field_0x130 * 8 + -8) ==
            BloodstokerWhipProjectile_TypeInfo)) {
          ppWVar4 = &self->_projectileInstance;
          *ppWVar4 = pWVar2;
          write_barrier(ppWVar4,pWVar2);
          if (self->OwningBloodStoker != (Wilson_Objects_Enemies_EnemyBloodstoker *)0x0) {
            pWVar2 = *ppWVar4;
            bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self->OwningBloodStoker,(void *)0x0);
            if (pWVar2 != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *)
                          0x0) {
              BloodstokerWhipProjectile__Init(pWVar2,self,v,(uint)bVar1,(bool)flipped,in_x4);
              return;
            }
          }
          goto LAB_0738eeb8;
        }
      }
    }
  }
  return;
}


//@@ 0739113c Wilson.Objects.Weapons.RokkitWeapon.<>c__DisplayClass6_0$$<FireRokkits>g__FireOne|0

void __c__DisplayClass6_0___FireRokkits_g__FireOne_0(void *self,int index,void *a2)

{
  Wilson_Objects_Enemies_EnemyGrukk *self_00;
  VampireSurvivors_Objects_Weapons_EnemyWeapon *weapon;
  
  weapon = *(VampireSurvivors_Objects_Weapons_EnemyWeapon **)((long)self + 0x10);
  if ((weapon != (VampireSurvivors_Objects_Weapons_EnemyWeapon *)0x0) &&
     (weapon->_projectilePool != (VampireSurvivors_Objects_Pools_EnemyBulletPool *)0x0)) {
    EnemyBulletPool__SpawnAt
              (weapon->_projectilePool,*(Unity_Mathematics_float2 *)((long)self + 0x18),weapon,index
               ,(void *)0x0);
    if (index < *(int *)((long)self + 0x20) + -1) {
      return;
    }
    if ((*(long *)((long)self + 0x10) != 0) &&
       (self_00 = *(Wilson_Objects_Enemies_EnemyGrukk **)(*(long *)((long)self + 0x10) + 0x38),
       self_00 != (Wilson_Objects_Enemies_EnemyGrukk *)0x0)) {
      EnemyGrukk__OnAttackCompleted(self_00,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073911c0 Wilson.Objects.Weapons.RokkitWeapon.<>c__DisplayClass6_1$$<FireRokkits>b__1

void __c__DisplayClass6_1___FireRokkits_b__1(void *self,void *a1)

{
  void *in_x2;
  
  if (*(void **)((long)self + 0x18) != (void *)0x0) {
    __c__DisplayClass6_0___FireRokkits_g__FireOne_0
              (*(void **)((long)self + 0x18),*(int *)((long)self + 0x10),in_x2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07390f84 Wilson.Objects.Weapons.RokkitWeapon$$Fire

void RokkitWeapon__Fire(Wilson_Objects_Weapons_RokkitWeapon *self,Unity_Mathematics_float2 position,
                       void *a2)

{
  RokkitWeapon__FireRokkits(self,position,a2);
  return;
}


//@@ 07390f88 Wilson.Objects.Weapons.RokkitWeapon$$FireRokkits

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RokkitWeapon__FireRokkits
               (Wilson_Objects_Weapons_RokkitWeapon *self,Unity_Mathematics_float2 position,void *a2
               )

{
  int iVar1;
  void *self_00;
  void *self_01;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  void *in_x2;
  RokkitWeapon_Data *pRVar3;
  float fVar4;
  
  if ((bRam000000000864e2c1 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&__c__DisplayClass6_0_TypeInfo);
    init_metadata(&MI___c__DisplayClass6_1__FireRokkits_b__1__);
    init_metadata(&__c__DisplayClass6_1_TypeInfo);
    bRam000000000864e2c1 = 1;
    a2 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass6_0_TypeInfo,a2);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    *(float *)((long)self_00 + 0x18) = position.x;
    *(float *)((long)self_00 + 0x1c) = position.y;
    if (self->data != (RokkitWeapon_Data *)0x0) {
      iVar1 = Extensions__GetRandomRange(self->data->rokkitsRandomRange,(void *)0x0);
      *(int *)((long)self_00 + 0x20) = iVar1;
      __c__DisplayClass6_0___FireRokkits_g__FireOne_0(self_00,0,in_x2);
      if (1 < *(int *)((long)self_00 + 0x20)) {
        iVar1 = 1;
        do {
          self_01 = (void *)object_new(___c__DisplayClass6_1_TypeInfo);
          Object___ctor(self_01,(void *)0x0);
          if (self_01 == (void *)0x0) goto LAB_07391130;
          *(undefined8 *)((long)self_01 + 0x18) = self_00;
          write_barrier((undefined8 *)((long)self_01 + 0x18),self_00);
          pRVar3 = self->data;
          *(int *)((long)self_01 + 0x10) = iVar1;
          if (pRVar3 == (RokkitWeapon_Data *)0x0) goto LAB_07391130;
          fVar4 = pRVar3->rokkitRepeatInterval;
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self_01,(int)_MI___c__DisplayClass6_1__FireRokkits_b__1__,
                        (void *)0x0);
          pVVar2 = TimerHelper__RegisterMillis
                             (fVar4 * (float)iVar1,self_02,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->attackTimer = pVVar2;
          write_barrier(&self->attackTimer,pVVar2);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)((long)self_00 + 0x20));
      }
      return;
    }
  }
LAB_07391130:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cbfd8 Wilson.Objects.Enemies.EnemyBloodstoker$$get_FrenzyDurationMs

float EnemyBloodstoker__get_FrenzyDurationMs(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  return self->FrenzyDurationMs;
}


//@@ 073cbfe0 Wilson.Objects.Enemies.EnemyBloodstoker$$set_FrenzyDurationMs

void EnemyBloodstoker__set_FrenzyDurationMs
               (Wilson_Objects_Enemies_EnemyBloodstoker *self,float value,void *a2)

{
  self->FrenzyDurationMs = value;
  return;
}


//@@ 073cbfe8 Wilson.Objects.Enemies.EnemyBloodstoker$$get_FrenzyWoundsIncrease

float EnemyBloodstoker__get_FrenzyWoundsIncrease
                (Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  return self->FrenzyWoundsIncrease;
}


//@@ 073cbff0 Wilson.Objects.Enemies.EnemyBloodstoker$$set_FrenzyWoundsIncrease

void EnemyBloodstoker__set_FrenzyWoundsIncrease
               (Wilson_Objects_Enemies_EnemyBloodstoker *self,float value,void *a2)

{
  self->FrenzyWoundsIncrease = value;
  return;
}


//@@ 073cbff8 Wilson.Objects.Enemies.EnemyBloodstoker$$get_FrenzyStrength

float EnemyBloodstoker__get_FrenzyStrength(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  return self->FrenzyStrength;
}


//@@ 073cc000 Wilson.Objects.Enemies.EnemyBloodstoker$$set_FrenzyStrength

void EnemyBloodstoker__set_FrenzyStrength
               (Wilson_Objects_Enemies_EnemyBloodstoker *self,float value,void *a2)

{
  self->FrenzyStrength = value;
  return;
}


//@@ 073cc008 Wilson.Objects.Enemies.EnemyBloodstoker$$get_FrenzySpeed

float EnemyBloodstoker__get_FrenzySpeed(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  return self->FrenzySpeed;
}


//@@ 073cc010 Wilson.Objects.Enemies.EnemyBloodstoker$$set_FrenzySpeed

void EnemyBloodstoker__set_FrenzySpeed
               (Wilson_Objects_Enemies_EnemyBloodstoker *self,float value,void *a2)

{
  self->FrenzySpeed = value;
  return;
}


//@@ 073cc018 Wilson.Objects.Enemies.EnemyBloodstoker$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBloodstoker__InitEnemy
               (Wilson_Objects_Enemies_EnemyBloodstoker *self,int enemyType,void *a2)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  Wilson_Objects_Weapons_BloodstokerWhipWeapon *pWVar2;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_BloodstokerWhipProjectile *pWVar3;
  Wilson_Objects_Enemies_EnemyBloodstoker *enemyOwner;
  float duration;
  
  if ((bRam000000000864e4c0 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&BloodstokerWhipWeapon_TypeInfo);
    init_metadata(&MI_WhipAttack__);
    bRam000000000864e4c0 = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  duration = self->_fireDelayMs;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_WhipAttack__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_whipTimer = pVVar1;
  write_barrier(&self->_whipTimer,pVVar1);
  self->IsTeleportOnCull = true;
  if (self->body != (BaseBody *)0x0) {
    pWVar2 = self->_bloodstokerWhipWeapon;
    self->body->_pushable = false;
    if (pWVar2 != (Wilson_Objects_Weapons_BloodstokerWhipWeapon *)0x0) {
      return;
    }
    pWVar3 = (self->_bloodstokerWhipWeaponData).ProjectilePrefab;
    enemyOwner = *(Wilson_Objects_Enemies_EnemyBloodstoker **)
                  &(self->_bloodstokerWhipWeaponData).BloodstokerWhipProjectileConfig;
    pWVar2 = (Wilson_Objects_Weapons_BloodstokerWhipWeapon *)
             object_new(BloodstokerWhipWeapon_TypeInfo);
    BloodstokerWhipWeapon___ctor(pWVar2,(int)pWVar3,enemyOwner,self);
    self->_bloodstokerWhipWeapon = pWVar2;
    write_barrier(&self->_bloodstokerWhipWeapon,pWVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cc160 Wilson.Objects.Enemies.EnemyBloodstoker$$WhipAttack

void EnemyBloodstoker__WhipAttack(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  Wilson_Objects_Weapons_BloodstokerWhipWeapon *pWVar1;
  Unity_Mathematics_float2 UVar2;
  UnityEngine_Vector3 v;
  
  pWVar1 = self->_bloodstokerWhipWeapon;
  v = EnemyBloodstoker__GetAttackPosBase(self,a1);
  UVar2 = VectorUtils__ToFloat2(v,(void *)0x0);
  if (pWVar1 != (Wilson_Objects_Weapons_BloodstokerWhipWeapon *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x073cc188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pWVar1->klass->vt_Fire)(pWVar1,pWVar1->klass->mi_Fire);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(UVar2.x,UVar2.y);
}


//@@ 073cc190 Wilson.Objects.Enemies.EnemyBloodstoker$$GetAttackPosBase

UnityEngine_Vector3
EnemyBloodstoker__GetAttackPosBase(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  
  fVar3 = self->_attackXOffset;
  fVar2 = self->_attackYOffset;
  bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self,(void *)0x0);
  if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
    if (!bVar1) {
      fVar3 = -fVar3;
    }
    UVar4 = Transform__get_position(self->_cachedTransform,(void *)0x0);
    UVar5.x = fVar3 + UVar4.x;
    UVar5.y = fVar2 + UVar4.y;
    UVar5.z = UVar4.z + 0.0;
    return UVar5;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cc1ec Wilson.Objects.Enemies.EnemyBloodstoker$$OnUpdate

void EnemyBloodstoker__OnUpdate(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  if (self->_bloodstokerWhipWeapon != (Wilson_Objects_Weapons_BloodstokerWhipWeapon *)0x0) {
    BloodstokerWhipWeapon__OnUpdate(self->_bloodstokerWhipWeapon,(void *)0x0);
    return;
  }
  return;
}


//@@ 073cc218 Wilson.Objects.Enemies.EnemyBloodstoker$$Despawn

void EnemyBloodstoker__Despawn(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  EnemyBloodstoker__Reset(self,a1);
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073cc278 Wilson.Objects.Enemies.EnemyBloodstoker$$Die

void EnemyBloodstoker__Die(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  EnemyBloodstoker__Reset(self,a1);
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073cc294 Wilson.Objects.Enemies.EnemyBloodstoker$$OnDestroy

void EnemyBloodstoker__OnDestroy(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  EnemyBloodstoker__Reset(self,a1);
  EnemyController__OnDestroy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073cc234 Wilson.Objects.Enemies.EnemyBloodstoker$$Reset

void EnemyBloodstoker__Reset(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  if (self->_whipTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_whipTimer,(void *)0x0);
  }
  self->_whipTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_whipTimer,0);
  if (self->_bloodstokerWhipWeapon != (Wilson_Objects_Weapons_BloodstokerWhipWeapon *)0x0) {
    BloodstokerWhipWeapon__Reset(self->_bloodstokerWhipWeapon,(void *)0x0);
    return;
  }
  return;
}


//@@ 073cc2b0 Wilson.Objects.Enemies.EnemyBloodstoker$$PauseAnimations

void EnemyBloodstoker__PauseAnimations(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_whipTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_whipTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073cc2dc Wilson.Objects.Enemies.EnemyBloodstoker$$ResumeAnimations

void EnemyBloodstoker__ResumeAnimations(Wilson_Objects_Enemies_EnemyBloodstoker *self,void *a1)

{
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_whipTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_whipTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073cc3b0 Wilson.Objects.Enemies.EnemyClawlord$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__InitEnemy(Wilson_Objects_Enemies_EnemyClawlord *self,int enemyType,void *a2)

{
  char cVar1;
  void *a1;
  void *a2_00;
  
  a2_00 = (void *)0x0;
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self->IsTeleportOnCull = true;
  EnemyClawlord__ResetVFX(self,a1);
  self->_corneredRatReady = true;
  cVar1 = cRam000000000862ef70;
  self->_chargesCompleted = 0;
  if (cVar1 == '\0') {
    init_metadata(&Vector2_TypeInfo);
    cRam000000000862ef70 = '\x01';
  }
  self->_repositionDirection = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  EnemyClawlord__SetCorneredRatState(self,0,a2_00);
  return;
}


//@@ 073cc5f8 Wilson.Objects.Enemies.EnemyClawlord$$CalculateVelocity

void EnemyClawlord__CalculateVelocity
               (Wilson_Objects_Enemies_EnemyClawlord *self,float directionScalar,void *a2)

{
  int iVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 velocity;
  
  if ((bRam000000000864e4c2 & 1) == 0) {
    init_metadata(&GameManager_TypeInfo);
    bRam000000000864e4c2 = 1;
    a2 = extraout_x1;
  }
  iVar1 = self->_currentState;
  fVar3 = self->Speed;
  if (iVar1 == 3) {
    if (0.0 < directionScalar) {
      directionScalar = 0.0;
    }
  }
  else if (iVar1 == 2) {
    fVar3 = 0.0;
    self->_currentDirection = self->_repositionDirection;
    if (directionScalar <= 0.0) {
      directionScalar = -directionScalar;
    }
    if (self->_pauseMovement == false) {
      fVar3 = self->corneredRatRepositionSpeed;
    }
  }
  else if (iVar1 == 1) {
    fVar3 = self->corneredRatChargeSpeed;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(GameManager_TypeInfo,a2);
  }
  fVar2 = GameManager__get_EnemySpeed((void *)0x0);
  fVar3 = self->Slow * directionScalar * ((fVar3 * fVar2) / 100.0);
  velocity.x = (self->_currentDirection).x * fVar3;
  velocity.y = (self->_currentDirection).y * fVar3;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
  return;
}


//@@ 073cc6ec Wilson.Objects.Enemies.EnemyClawlord$$TriggerCorneredRat

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__TriggerCorneredRat(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  void *in_x2;
  float duration;
  
  if ((bRam000000000864e4c3 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_SetRepositionState__);
    bRam000000000864e4c3 = 1;
    a1 = extraout_x1;
  }
  self->_corneredRatReady = false;
  self->_chargesCompleted = 0;
  EnemyClawlord__ResetVFX(self,a1);
  EnemyClawlord__SetCorneredRatState(self,1,in_x2);
  duration = self->corneredRatChargeDuration;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_SetRepositionState__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_currentStateTimer = pVVar1;
  write_barrier(&self->_currentStateTimer);
  return;
}


//@@ 073cc7bc Wilson.Objects.Enemies.EnemyClawlord$$SetRepositionState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__SetRepositionState(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  int iVar1;
  DG_Tweening_TweenCallback_c *pDVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar3;
  UnityEngine_Transform *pUVar4;
  long lVar5;
  DG_Tweening_TweenCallback *self_01;
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar6;
  undefined8 uVar7;
  void *extraout_x1;
  void *in_x2;
  float fVar8;
  Nullable_float NStack_28;
  
  if ((bRam000000000864e4c4 & 1) == 0) {
    init_metadata(&MI_MoveRepositioning__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    bRam000000000864e4c4 = 1;
    a1 = extraout_x1;
  }
  if (self->corneredRatAttacks <= (float)self->_chargesCompleted) {
    EnemyClawlord__ResetState(self,a1);
    return;
  }
  EnemyClawlord__SetCorneredRatState(self,2,in_x2);
  (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
  self->_pauseMovement = true;
  (*self->klass->vt_PauseAnimations)(self,self->klass->mi_PauseAnimations);
  if (self->_pulseTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_pulseTween,(void *)0x0);
  }
  self_00 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo);
  TweenConfig___ctor(self_00,(void *)0x0);
  pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  pUVar4 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pAVar3 != (Array_void *)0x0) {
    if ((pUVar4 != (UnityEngine_Transform *)0x0) &&
       (lVar5 = func_0x03688228(pUVar4,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar5 == 0)) {
      uVar7 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar7,0);
    }
    if (pAVar3->length == 0) {
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    pAVar3->items[0] = pUVar4;
    write_barrier(pAVar3->items,pUVar4);
    if (self_00 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
      self_00->targets = pAVar3;
      write_barrier(&self_00->targets,pAVar3);
      NStack_28.hasValue = false;
      NStack_28._1_3_ = 0;
      NStack_28.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_28,1.1,_MI_Nullable_float___ctor__);
      self_00->scale = NStack_28;
      pDVar2 = TweenCallback_TypeInfo;
      fVar8 = self->corneredRatRepositionPulseDuration;
      iVar1 = self->corneredRatRepositionPulses;
      self_00->ease = 6;
      self_00->repeat = iVar1;
      self_00->duration = fVar8;
      self_00->yoyo = true;
      self_01 = (DG_Tweening_TweenCallback *)object_new(pDVar2);
      TweenCallback___ctor(self_01,self,(int)_MI_MoveRepositioning__,(void *)0x0);
      self_00->onComplete = self_01;
      write_barrier(&self_00->onComplete,self_01);
      if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pVVar6 = Tweens__Add(self_00,(void *)0x0);
      self->_pulseTween = pVVar6;
      write_barrier(&self->_pulseTween,pVVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ccadc Wilson.Objects.Enemies.EnemyClawlord$$MoveRepositioning

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__MoveRepositioning(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  undefined1 auVar1 [12];
  char cVar2;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  System_Action *self_00;
  undefined8 in_d1;
  undefined4 uVar4;
  undefined8 in_d2;
  undefined4 uVar6;
  UnityEngine_Vector2 UVar5;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion rotation;
  
  uVar6 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar4 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e4c5 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_SetWaitState__);
    bRam000000000864e4c5 = 1;
  }
  (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  self->_pauseMovement = false;
  (*self->klass->vt_ResumeAnimations)(self,self->klass->mi_ResumeAnimations);
  if (self->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
    SpriteTrail__Reset(self->_SpriteTrail,(void *)0x0);
    if (self->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,true,(void *)0x0);
      if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
        UVar9 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
          UVar10 = Transform__get_position(self->_targetTransform,(void *)0x0);
          cVar2 = cRam000000000862ef6c;
          fVar7 = UVar9.x - UVar10.x;
          fVar8 = UVar9.y - UVar10.y;
          (self->_repositionDirection).x = fVar7;
          (self->_repositionDirection).y = fVar8;
          if (cVar2 == '\0') {
            init_metadata(UVar10.x,CONCAT44(uVar4,UVar10.y),CONCAT44(uVar6,UVar10.z),&Math_TypeInfo)
            ;
            fVar7 = (self->_repositionDirection).x;
            fVar8 = (self->_repositionDirection).y;
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          fVar7 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
          if (fVar7 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              init_metadata(&Vector2_TypeInfo);
              cRam000000000862ef70 = '\x01';
            }
            UVar5 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
          }
          else {
            UVar5.x = (self->_repositionDirection).x / fVar7;
            UVar5.y = (self->_repositionDirection).y / fVar7;
          }
          self->_repositionDirection = UVar5;
          fVar7 = Random__Range(-self->corneredRatRepositionAngle,self->corneredRatRepositionAngle,
                                (void *)0x0);
          auVar1._4_8_ = 0;
          auVar1._0_4_ = fVar7 * 0.017453292;
          rotation = Quaternion__Internal_FromEulerRad
                               ((UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
          UVar9.z = 0.0;
          UVar9.x = (self->_repositionDirection).x;
          UVar9.y = (self->_repositionDirection).y;
          UVar9 = Quaternion__op_Multiply(rotation,UVar9,(void *)0x0);
          pVVar3 = self->_currentStateTimer;
          (self->_repositionDirection).x = UVar9.x;
          (self->_repositionDirection).y = UVar9.y;
          if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
            Timer__Cancel(pVVar3,(void *)0x0);
          }
          fVar7 = self->corneredRatRepositionDuration;
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)_MI_SetWaitState__,(void *)0x0);
          pVVar3 = TimerHelper__RegisterMillis
                             (fVar7,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                              ,0,(void *)0x0);
          self->_currentStateTimer = pVVar3;
          write_barrier(&self->_currentStateTimer);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ccd1c Wilson.Objects.Enemies.EnemyClawlord$$SetWaitState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__SetWaitState(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  void *a2;
  float duration;
  
  if ((bRam000000000864e4c6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_SetChargeState__);
    bRam000000000864e4c6 = 1;
    a1 = extraout_x1;
  }
  if (self->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
    a2 = (void *)0x0;
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,false,(void *)0x0);
    EnemyClawlord__SetCorneredRatState(self,3,a2);
    if (self->_currentStateTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_currentStateTimer,(void *)0x0);
    }
    duration = self->corneredRatRepositionWaitDuration;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_SetChargeState__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_currentStateTimer = pVVar1;
    write_barrier(&self->_currentStateTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 073ccdfc Wilson.Objects.Enemies.EnemyClawlord$$SetChargeState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__SetChargeState(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *in_x2;
  float duration;
  
  if ((bRam000000000864e4c7 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_SetRepositionState__);
    bRam000000000864e4c7 = 1;
  }
  EnemyClawlord__SetCorneredRatState(self,1,in_x2);
  self->_chargesCompleted = self->_chargesCompleted + 1;
  if (self->_currentStateTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_currentStateTimer,(void *)0x0);
  }
  duration = self->corneredRatChargeDuration;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_SetRepositionState__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_currentStateTimer = pVVar1;
  write_barrier(&self->_currentStateTimer);
  return;
}


//@@ 073cca08 Wilson.Objects.Enemies.EnemyClawlord$$ResetState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__ResetState(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *a1_00;
  void *in_x2;
  float duration;
  
  if ((bRam000000000864e4c8 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__ResetState_b__30_0__);
    bRam000000000864e4c8 = 1;
  }
  EnemyClawlord__SetCorneredRatState(self,0,in_x2);
  self->_chargesCompleted = 0;
  EnemyClawlord__ResetVFX(self,a1_00);
  if (self->_corneredRatCoolDown != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_corneredRatCoolDown,(void *)0x0);
  }
  duration = self->corneredRatCooldown;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__ResetState_b__30_0__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_corneredRatCoolDown = pVVar1;
  write_barrier(&self->_corneredRatCoolDown);
  return;
}


//@@ 073cced0 Wilson.Objects.Enemies.EnemyClawlord$$OnPlayerOverlap

void EnemyClawlord__OnPlayerOverlap
               (Wilson_Objects_Enemies_EnemyClawlord *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  
  EnemyController__OnPlayerOverlap
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,player,(void *)0x0);
  if (self->_currentState == 1) {
    a1 = extraout_x1;
    if (self->_currentStateTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_currentStateTimer,(void *)0x0);
      a1 = extraout_x1_00;
    }
    EnemyClawlord__SetRepositionState(self,a1);
    return;
  }
  return;
}


//@@ 073ccf10 Wilson.Objects.Enemies.EnemyClawlord$$DealDamage

void EnemyClawlord__DealDamage(Wilson_Objects_Enemies_EnemyClawlord *self,float damage,void *a2)

{
  void *a1;
  float fVar1;
  
  EnemyController__DealDamage
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,damage,(void *)0x0);
  if ((((0.0 < damage) && (self->IsDead == false)) && (self->_corneredRatReady != false)) &&
     (fVar1 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance),
     fVar1 < self->corneredRatMinDistance)) {
    EnemyClawlord__TriggerCorneredRat(self,a1);
    return;
  }
  return;
}


//@@ 073cc424 Wilson.Objects.Enemies.EnemyClawlord$$ResetVFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyClawlord__ResetVFX(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  UnityEngine_Transform *self_00;
  
  if (self->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,false,(void *)0x0);
    (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
    self->_pauseMovement = false;
    (*self->klass->vt_ResumeAnimations)(self,self->klass->mi_ResumeAnimations);
    if (self->_pulseTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
      MultiTargetTween__Stop(self->_pulseTween,(void *)0x0);
    }
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (cRam000000000862eddc == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862eddc = '\x01';
    }
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__set_localScale
                (self_00,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                 (void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ccf7c Wilson.Objects.Enemies.EnemyClawlord$$Despawn

void EnemyClawlord__Despawn(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  if (self->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0) {
    SpriteTrail__Reset(self->_SpriteTrail,(void *)0x0);
    if (self->_corneredRatCoolDown != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_corneredRatCoolDown,(void *)0x0);
    }
    if (self->_currentStateTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_currentStateTimer,(void *)0x0);
    }
    if (self->_pulseTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
      MultiTargetTween__Stop(self->_pulseTween,(void *)0x0);
    }
    EnemyController__Despawn
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cc4ec Wilson.Objects.Enemies.EnemyClawlord$$SetCorneredRatState

void EnemyClawlord__SetCorneredRatState
               (Wilson_Objects_Enemies_EnemyClawlord *self,int state,void *a2)

{
  float strengthChange;
  float woundsChange;
  float speedChange;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  if ((bRam000000000864e4c9 & 1) == 0) {
    init_metadata(&FrenziedStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e4c9 = 1;
  }
  if (state == 0) {
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    StatusEffectHelper__RemoveAllStatusEffectsOfType(self,3,self,(void *)0x0);
  }
  else {
    strengthChange = self->strengthChange;
    woundsChange = self->woundsChange;
    speedChange = self->speedChange;
    if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    FrenziedStatusEffect__MakeData
              ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_60,-1.0,strengthChange,
               woundsChange,speedChange,(void *)0x0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    auStack_80._8_8_ = auStack_60._8_8_;
    auStack_80._0_8_ = auStack_60._0_8_;
    auStack_80._24_8_ = auStack_60._24_8_;
    auStack_80._16_8_ = auStack_60._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (self,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_80,(void *)0x0,
               false,(void *)0x0);
  }
  self->_currentState = state;
  return;
}


//@@ 073cd068 Wilson.Objects.Enemies.EnemyClawlord$$<ResetState>b__30_0

void EnemyClawlord___ResetState_b__30_0(Wilson_Objects_Enemies_EnemyClawlord *self,void *a1)

{
  self->_corneredRatReady = true;
  return;
}


//@@ 073d052c Wilson.Objects.Enemies.EnemyGrukk.<>c__DisplayClass30_0$$<DakkaAttack>g__FireDakka|0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass30_0___DakkaAttack_g__FireDakka_0(void *self,void *a1)

{
  uint uVar1;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  void *a2;
  VampireSurvivors_Objects_Characters_EnemyController *self_00;
  UnityEngine_Transform *pUVar3;
  void *self_01;
  VampireSurvivors_Framework_GameManager *pVVar4;
  long lVar5;
  long lVar6;
  VampireSurvivors_Objects_Stage *self_02;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 UVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector3 UVar14;
  undefined8 uStack_48;
  
  if ((bRam000000000864e4e5 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI_SpawnEnemy_EnemyWarbossDakka___);
    bRam000000000864e4e5 = 1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (*(VampireSurvivors_Objects_Characters_EnemyController **)((long)self + 0x18) !=
      (VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
    self_02 = pVVar4->_stage;
    UVar12 = EnemyController__get_DefaultProjectileSpawnPosition
                       (*(VampireSurvivors_Objects_Characters_EnemyController **)((long)self + 0x18)
                        ,(void *)0x0);
    if (self_02 != (VampireSurvivors_Objects_Stage *)0x0) {
      UVar12.y = (float)((ulong)UVar12 >> 0x20);
      self_00 = Stage__SpawnEnemy_object_(self_02,0x13d3,UVar12,_MI_SpawnEnemy_EnemyWarbossDakka___)
      ;
      lVar5 = *(long *)((long)self + 0x18);
      if ((lVar5 != 0) && (self_00 != (VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
        uVar8 = 0;
        uVar9 = 0;
        EnemyController__ApplyBonusPostInitStatMods
                  (self_00,*(float *)(lVar5 + 0x370) + -1.0,*(float *)(lVar5 + 0x2c8) + -1.0,
                   *(float *)(lVar5 + 0x2c4) + -1.0,(void *)0x0);
        lVar5 = *(long *)((long)self + 0x18);
        if (lVar5 != 0) {
          uVar1 = *(uint *)(lVar5 + 0x42c);
          lVar6 = *(long *)(lVar5 + 1000);
          *(uint *)(lVar5 + 0x42c) = uVar1 + 1;
          if (lVar6 != 0) {
            if (*(uint *)(lVar6 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
              throw_range();
            }
            if ((*(long *)((long)self + 0x20) != 0) &&
               (pUVar3 = *(UnityEngine_Transform **)(*(long *)((long)self + 0x20) + 0xb0),
               pUVar3 != (UnityEngine_Transform *)0x0)) {
              lVar6 = lVar6 + (long)(int)uVar1 * 8;
              fVar10 = *(float *)(lVar6 + 0x20);
              fVar11 = *(float *)(lVar6 + 0x24);
              UVar13 = Transform__get_position(pUVar3,(void *)0x0);
              if ((*(long *)((long)self + 0x18) != 0) &&
                 (pUVar3 = *(UnityEngine_Transform **)(*(long *)((long)self + 0x18) + 0xb8),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                UVar14 = Transform__get_position(pUVar3,(void *)0x0);
                if (cRam000000000862ef6c == '\0') {
                  init_metadata(UVar14.x,CONCAT44(uVar8,UVar14.y),CONCAT44(uVar9,UVar14.z),
                                &Math_TypeInfo);
                  cRam000000000862ef6c = '\x01';
                }
                fVar10 = (fVar10 + UVar13.x) - UVar14.x;
                fVar11 = (fVar11 + UVar13.y) - UVar14.y;
                if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                fVar7 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
                if (fVar7 <= 1e-05) {
                  if (cRam000000000862ef70 == '\0') {
                    init_metadata(&Vector2_TypeInfo);
                    cRam000000000862ef70 = '\x01';
                  }
                  fVar10 = **(float **)(_Vector2_TypeInfo + 0xb8);
                  fVar11 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
                }
                else {
                  fVar10 = fVar10 / fVar7;
                  fVar11 = fVar11 / fVar7;
                }
                UVar13.y = fVar11;
                UVar13.x = fVar10;
                UVar13.z = 0.0;
                EnemyController__SetCurrentDirection(self_00,UVar13,(void *)0x0);
                lVar5 = *(long *)((long)self + 0x18);
                if ((lVar5 != 0) && (*(long *)(lVar5 + 1000) != 0)) {
                  if (*(int *)(*(long *)(lVar5 + 1000) + 0x18) <= *(int *)(lVar5 + 0x42c)) {
                    *(undefined4 *)(lVar5 + 0x42c) = 0;
                  }
                  self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                  SoundConfig___ctor(self_01,(void *)0x0);
                  fVar10 = Random__get_value((void *)0x0);
                  a2 = _MI_Nullable_float___ctor__;
                  if (self_01 != (void *)0x0) {
                    uStack_48 = 0;
                    *(float *)((long)self_01 + 0x20) = fVar10 * -100.0;
                    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
                    pVVar2 = SoundManager_TypeInfo;
                    *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
                    if (*(int *)&pVVar2->field_0xe4 == 0) {
                      rt_class_init();
                    }
                    SoundManager__PlaySound
                              (0x1523,self_01,200.0,10,0.0,(Nullable_int)0x0,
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
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d09ac Wilson.Objects.Enemies.EnemyGrukk.<>c__DisplayClass30_1$$<DakkaAttack>b__1

void __c__DisplayClass30_1___DakkaAttack_b__1(void *self,void *a1)

{
  void *a1_00;
  long lVar1;
  
  if (*(void **)((long)self + 0x18) != (void *)0x0) {
    __c__DisplayClass30_0___DakkaAttack_g__FireDakka_0(*(void **)((long)self + 0x18),a1);
    lVar1 = *(long *)((long)self + 0x18);
    if (lVar1 != 0) {
      if (*(int *)((long)self + 0x10) < *(int *)(lVar1 + 0x10) + -1) {
        return;
      }
      if (*(Wilson_Objects_Enemies_EnemyGrukk **)(lVar1 + 0x18) !=
          (Wilson_Objects_Enemies_EnemyGrukk *)0x0) {
        EnemyGrukk__OnAttackCompleted(*(Wilson_Objects_Enemies_EnemyGrukk **)(lVar1 + 0x18),a1_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cfbf4 Wilson.Objects.Enemies.EnemyGrukk$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyGrukk__InitEnemy(Wilson_Objects_Enemies_EnemyGrukk *self,int enemyType,void *a2)

{
  Wilson_Objects_Weapons_RokkitWeapon *self_00;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *a1;
  RokkitWeapon_Data *data;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e4dd & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_ReadyAttack__);
    init_metadata(&MI_Shuffle_Vector2___);
    init_metadata(&RokkitWeapon_TypeInfo);
    bRam000000000864e4dd = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self->dakkaTargetIndex = 0;
  if (self->_rokkitWeapon == (Wilson_Objects_Weapons_RokkitWeapon *)0x0) {
    data = self->kombiWeaponData;
    self_00 = (Wilson_Objects_Weapons_RokkitWeapon *)object_new(RokkitWeapon_TypeInfo);
    RokkitWeapon___ctor(self_00,self,data,(void *)0x0);
    self->_rokkitWeapon = self_00;
    write_barrier(&self->_rokkitWeapon,self_00);
  }
  fVar2 = self->fireAttackDelay;
  fVar3 = self->AttackCooldownModifier;
  self_01 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_01,self,(int)_MI_ReadyAttack__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 * fVar3,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                      ,0,(void *)0x0);
  self->attackTimer = pVVar1;
  write_barrier(&self->attackTimer,pVVar1);
  Extensions__Shuffle_Vector2_(self->dakkaScatterTargets,_MI_Shuffle_Vector2___);
  if (self->weightedAttacks != (Wilson_Framework_WeightedRandom *)0x0) {
    WeightedRandom__Init(self->weightedAttacks,(void *)0x0);
    EnemyGrukk__SpawnSquig(self,a1);
    self->IsTeleportOnCull = true;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cfe3c Wilson.Objects.Enemies.EnemyGrukk$$OnUpdate

void EnemyGrukk__OnUpdate(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  void *a1_00;
  
  if ((((self->IsDead == false) &&
       (EnemyController__OnUpdate
                  ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0),
       self->IsDead == false)) && (self->IsTimeStopped == false)) && (self->readyToFire != false)) {
    EnemyGrukk__Attack(self,a1_00);
    return;
  }
  return;
}


//@@ 073d0020 Wilson.Objects.Enemies.EnemyGrukk$$Despawn

void EnemyGrukk__Despawn(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_Enemies_EnemyWarbossSquig *pWVar2;
  
  if ((bRam000000000864e4de & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e4de = 1;
  }
  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->attackTimer,(void *)0x0);
  }
  if (self->spawnSquigTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->spawnSquigTimer,(void *)0x0);
  }
  pWVar2 = self->squig;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pWVar2 = self->squig;
    if (pWVar2 == (Wilson_Objects_Enemies_EnemyWarbossSquig *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (pWVar2->IsDead == false) {
      EnemyWarbossSquig__Attack(pWVar2,(void *)0x0);
    }
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d00cc Wilson.Objects.Enemies.EnemyGrukk$$OnAttackCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyGrukk__OnAttackCompleted(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e4df & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_ReadyAttack__);
    bRam000000000864e4df = 1;
  }
  if (self->IsDead != false) {
    return;
  }
  (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  fVar2 = self->attackDelay;
  fVar3 = self->AttackCooldownModifier;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_ReadyAttack__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 * fVar3,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                      ,0,(void *)0x0);
  self->attackTimer = pVVar1;
  write_barrier(&self->attackTimer);
  return;
}


//@@ 073d01b0 Wilson.Objects.Enemies.EnemyGrukk$$OnSquigDespawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyGrukk__OnSquigDespawn(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float duration;
  
  if ((bRam000000000864e4e0 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_SpawnSquig__);
    bRam000000000864e4e0 = 1;
  }
  if (self->IsDead != false) {
    return;
  }
  if (self->spawnSquigTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->spawnSquigTimer,(void *)0x0);
  }
  self->squig = (Wilson_Objects_Enemies_EnemyWarbossSquig *)0x0;
  write_barrier(&self->squig,0);
  duration = self->squigRespawnCooldown;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_SpawnSquig__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->spawnSquigTimer = pVVar1;
  write_barrier(&self->spawnSquigTimer,pVVar1);
  if (self->weightedAttacks != (Wilson_Framework_WeightedRandom *)0x0) {
    WeightedRandom__Add(self->weightedAttacks,2,10,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cfd60 Wilson.Objects.Enemies.EnemyGrukk$$SpawnSquig

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyGrukk__SpawnSquig(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  UnityEngine_Transform *self_00;
  Wilson_Objects_Enemies_EnemyWarbossSquig *pWVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  ArcadeTransform *pAVar3;
  VampireSurvivors_Objects_Stage *self_01;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar4;
  
  if ((bRam000000000864e4e1 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_SpawnEnemy_EnemyWarbossSquig___);
    bRam000000000864e4e1 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_01 = pVVar2->_stage;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar4 = Transform__get_position(self_00,(void *)0x0);
      v = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar3 = self->body->_transform;
        if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_073cfe38;
        *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = v;
      }
      spawnPos = float2__op_Implicit(v,(void *)0x0);
      if (self_01 != (VampireSurvivors_Objects_Stage *)0x0) {
        pWVar1 = Stage__SpawnEnemy_object_
                           (self_01,0x13d4,spawnPos,_MI_SpawnEnemy_EnemyWarbossSquig___);
        self->squig = pWVar1;
        write_barrier(&self->squig,pWVar1);
        if (self->squig != (Wilson_Objects_Enemies_EnemyWarbossSquig *)0x0) {
          EnemyWarbossSquig__SetGrukk(self->squig,self,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_073cfe38:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cfe80 Wilson.Objects.Enemies.EnemyGrukk$$Attack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyGrukk__Attack(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  bool bVar1;
  int iVar2;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  void *a1_00;
  Wilson_Objects_Enemies_EnemyWarbossSquig *x;
  float fVar4;
  float fVar5;
  
  if ((bRam000000000864e4e2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_ReadyAttack__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e4e2 = 1;
  }
  if ((self->IsDead != false) || (self->IsTimeStopped != false)) {
    return;
  }
  bVar1 = EnemyController__get_IsDisarmed
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (bVar1) {
    fVar4 = self->attackDelay;
    fVar5 = self->AttackCooldownModifier;
    self->readyToFire = false;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_ReadyAttack__,(void *)0x0);
    pVVar3 = TimerHelper__RegisterMillis
                       (fVar4 * fVar5,self_00,(void *)0x0,false,false,
                        (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
    self->attackTimer = pVVar3;
    write_barrier(&self->attackTimer);
    return;
  }
  if (self->weightedAttacks != (Wilson_Framework_WeightedRandom *)0x0) {
    iVar2 = WeightedRandom__Next(self->weightedAttacks,(void *)0x0);
    if (iVar2 != 2) {
      if (iVar2 == 1) {
        EnemyGrukk__RokkitAttack(self,a1_00);
        return;
      }
      if (iVar2 != 0) {
        return;
      }
      EnemyGrukk__DakkaAttack(self,a1_00);
      return;
    }
    if (self->weightedAttacks != (Wilson_Framework_WeightedRandom *)0x0) {
      WeightedRandom__Remove(self->weightedAttacks,2,(void *)0x0);
      x = self->squig;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      if (self->squig != (Wilson_Objects_Enemies_EnemyWarbossSquig *)0x0) {
        EnemyWarbossSquig__Attack(self->squig,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0518 Wilson.Objects.Enemies.EnemyGrukk$$ReadyAttack

void EnemyGrukk__ReadyAttack(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  self->readyToFire = true;
  return;
}


//@@ 073d02b0 Wilson.Objects.Enemies.EnemyGrukk$$DakkaAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyGrukk__DakkaAttack(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  System_Action_c *pSVar1;
  int iVar2;
  void *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  void *self_02;
  System_Action *self_03;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  void *extraout_x1;
  void *a1_00;
  ArcadeTransform *pAVar5;
  VampireSurvivors_Framework_GameManager *self_04;
  float fVar6;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar7;
  
  if ((bRam000000000864e4e3 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&__c__DisplayClass30_0_TypeInfo);
    init_metadata(&MI___c__DisplayClass30_1__DakkaAttack_b__1__);
    init_metadata(&__c__DisplayClass30_1_TypeInfo);
    bRam000000000864e4e3 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass30_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x18),self);
    (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
    self_04 = self->_gameManager;
    self->readyToFire = false;
    self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (self_01 != (UnityEngine_Transform *)0x0) {
      UVar7 = Transform__get_position(self_01,(void *)0x0);
      position = float2__op_Implicit(UVar7._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar5 = self->body->_transform;
        if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_073d04b8;
        *(Unity_Mathematics_float2 *)(pAVar5 + 0x48) = position;
      }
      if (self_04 != (VampireSurvivors_Framework_GameManager *)0x0) {
        pVVar3 = GameManager__GetClosestPlayer
                           (self_04,position,0,3.4028235e+38,true,false,(void *)0x0);
        *(VampireSurvivors_Objects_Characters_CharacterController **)((long)self_00 + 0x20) = pVVar3
        ;
        write_barrier();
        iVar2 = Extensions__GetRandomRange(self->dakkaRandomRange,(void *)0x0);
        *(int *)((long)self_00 + 0x10) = iVar2;
        __c__DisplayClass30_0___DakkaAttack_g__FireDakka_0(self_00,a1_00);
        if (1 < *(int *)((long)self_00 + 0x10)) {
          iVar2 = 1;
          do {
            self_02 = (void *)object_new(___c__DisplayClass30_1_TypeInfo);
            Object___ctor(self_02,(void *)0x0);
            if (self_02 == (void *)0x0) goto LAB_073d04b8;
            *(undefined8 *)((long)self_02 + 0x18) = self_00;
            write_barrier((undefined8 *)((long)self_02 + 0x18),self_00);
            pSVar1 = Action_TypeInfo;
            fVar6 = self->repeatInterval;
            *(int *)((long)self_02 + 0x10) = iVar2;
            self_03 = (System_Action *)object_new(pSVar1);
            Action___ctor(self_03,self_02,(int)_MI___c__DisplayClass30_1__DakkaAttack_b__1__,
                          (void *)0x0);
            pVVar4 = TimerHelper__RegisterMillis
                               (fVar6 * (float)iVar2,self_03,(void *)0x0,false,false,
                                (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
            self->attackTimer = pVVar4;
            write_barrier(&self->attackTimer,pVVar4);
            iVar2 = iVar2 + 1;
          } while (iVar2 < *(int *)((long)self_00 + 0x10));
        }
        return;
      }
    }
  }
LAB_073d04b8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d04bc Wilson.Objects.Enemies.EnemyGrukk$$RokkitAttack

void EnemyGrukk__RokkitAttack(Wilson_Objects_Enemies_EnemyGrukk *self,void *a1)

{
  Wilson_Objects_Weapons_RokkitWeapon *pWVar1;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar2;
  
  (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
  pWVar1 = self->_rokkitWeapon;
  self->readyToFire = false;
  v = EnemyController__get_DefaultProjectileSpawnPosition
                ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  UVar2 = float2__op_Implicit(v,(void *)0x0);
  if (pWVar1 != (Wilson_Objects_Weapons_RokkitWeapon *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x073d0510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pWVar1->klass->vt_Fire)(pWVar1,pWVar1->klass->mi_Fire);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(UVar2.x,UVar2.y);
}


//@@ 073ee0e4 Wilson.Objects.Enemies.EnemyWarbossSquig$$Despawn

void EnemyWarbossSquig__Despawn(Wilson_Objects_Enemies_EnemyWarbossSquig *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyGrukk *x;
  
  if ((bRam000000000864e5e3 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5e3 = 1;
    a1 = extraout_x1;
  }
  x = self->leader;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->leader == (Wilson_Objects_Enemies_EnemyGrukk *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    EnemyGrukk__OnSquigDespawn(self->leader,(void *)0x0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  self->isAttacking = false;
  self->IsTeleportOnCull = true;
  return;
}


//@@ 073ee178 Wilson.Objects.Enemies.EnemyWarbossSquig$$SetGrukk

void EnemyWarbossSquig__SetGrukk
               (Wilson_Objects_Enemies_EnemyWarbossSquig *self,
               Wilson_Objects_Enemies_EnemyGrukk *grukk,void *a2)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  Group *pGVar3;
  VampireSurvivors_Framework_PhysicsManager *pVVar4;
  
  self->isAttacking = false;
  self->leader = grukk;
  write_barrier(&self->leader);
  if (grukk != (Wilson_Objects_Enemies_EnemyGrukk *)0x0) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)grukk,(void *)0x0);
    self->_targetTransform = pUVar2;
    write_barrier();
    if (cRam0000000008647718 == '\0') {
      init_metadata(&PhysicsManager_TypeInfo);
      cRam0000000008647718 = '\x01';
    }
    pVVar4 = PhysicsManager_TypeInfo->statics->_sInstance;
    if ((pVVar4 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
       (pGVar3 = (Group *)pVVar4->_enemyGroup, pGVar3 != (Group *)0x0)) {
      bVar1 = Group__contains(pGVar3,(PhaserGameObject *)self,(void *)0x0);
      if (!bVar1) {
        return;
      }
      if (cRam0000000008647718 == '\0') {
        init_metadata(&PhysicsManager_TypeInfo);
        cRam0000000008647718 = '\x01';
      }
      pVVar4 = PhysicsManager_TypeInfo->statics->_sInstance;
      if ((pVVar4 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
         (pGVar3 = (Group *)pVVar4->_enemyGroup, pGVar3 != (Group *)0x0)) {
        Group__remove(pGVar3,(PhaserGameObject *)self,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ee260 Wilson.Objects.Enemies.EnemyWarbossSquig$$Attack

void EnemyWarbossSquig__Attack(Wilson_Objects_Enemies_EnemyWarbossSquig *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Group *pGVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  ArcadeTransform *pAVar4;
  VampireSurvivors_Framework_PhysicsManager *pVVar5;
  VampireSurvivors_Framework_GameManager *self_01;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar6;
  
  if ((bRam000000000864e5e4 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e5e4 = 1;
  }
  if (self->isAttacking != false) {
    return;
  }
  self->isAttacking = true;
  self_01 = GM_TypeInfo->statics->Core;
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar6 = Transform__get_position(pUVar2,(void *)0x0);
    position = float2__op_Implicit(UVar6._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar4 = self->body->_transform;
      if (pAVar4 == (ArcadeTransform *)0x0) goto LAB_073ee3d0;
      *(Unity_Mathematics_float2 *)(pAVar4 + 0x48) = position;
    }
    if ((self_01 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = GameManager__GetClosestPlayer
                            (self_01,position,1,3.4028235e+38,true,false,(void *)0x0),
       self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
      self->_targetTransform = pUVar2;
      write_barrier();
      if (cRam0000000008647718 == '\0') {
        init_metadata(&PhysicsManager_TypeInfo);
        cRam0000000008647718 = '\x01';
      }
      pVVar5 = PhysicsManager_TypeInfo->statics->_sInstance;
      if ((pVVar5 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
         (pGVar3 = (Group *)pVVar5->_enemyGroup, pGVar3 != (Group *)0x0)) {
        bVar1 = Group__contains(pGVar3,(PhaserGameObject *)self,(void *)0x0);
        a1_00 = extraout_x1;
        if (!bVar1) {
          if (cRam0000000008647718 == '\0') {
            init_metadata(&PhysicsManager_TypeInfo);
            cRam0000000008647718 = '\x01';
          }
          pVVar5 = PhysicsManager_TypeInfo->statics->_sInstance;
          if ((pVVar5 == (VampireSurvivors_Framework_PhysicsManager *)0x0) ||
             (pGVar3 = (Group *)pVVar5->_enemyGroup, pGVar3 == (Group *)0x0)) goto LAB_073ee3d0;
          Group__add(pGVar3,(PhaserGameObject *)self,(void *)0x0);
          a1_00 = extraout_x1_00;
        }
        EnemyWarbossSquig__Bark(self,a1_00);
        return;
      }
    }
  }
LAB_073ee3d0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ee59c Wilson.Objects.Enemies.EnemyWarbossSquig$$CalculateCurrentDirection

void EnemyWarbossSquig__CalculateCurrentDirection
               (Wilson_Objects_Enemies_EnemyWarbossSquig *self,void *a1)

{
  char cVar1;
  bool bVar2;
  UnityEngine_Transform *y;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyGrukk *x;
  UnityEngine_Transform *x_00;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  
  if ((bRam000000000864e5e5 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5e5 = 1;
    a1 = extraout_x1;
  }
  x = self->leader;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (self->leader == (Wilson_Objects_Enemies_EnemyGrukk *)0x0) goto LAB_073ee728;
    x_00 = self->_targetTransform;
    y = Component__get_transform((UnityEngine_Component *)self->leader,(void *)0x0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)x_00,(UnityEngine_Object *)y,(void *)0x0);
    if (bVar2) {
      if (self->_targetTransform == (UnityEngine_Transform *)0x0) {
LAB_073ee728:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      UVar6 = Transform__get_position(self->_targetTransform,(void *)0x0);
      if (self->_cachedTransform == (UnityEngine_Transform *)0x0) goto LAB_073ee728;
      UVar7 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      fVar3 = UVar6.x - UVar7.x;
      fVar4 = UVar6.y - UVar7.y;
      cVar1 = self->stoppedFollow;
      fVar5 = UVar6.z - UVar7.z;
      if (fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4 < 0.25) {
        if ((bool)cVar1 != false) {
          return;
        }
        self->stoppedFollow = true;
                    /* WARNING: Could not recover jumptable at 0x073ee724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
        return;
      }
      goto LAB_073ee6b8;
    }
  }
  cVar1 = self->stoppedFollow;
LAB_073ee6b8:
  if (cVar1 != '\0') {
    self->stoppedFollow = false;
    (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  }
  EnemyController__CalculateCurrentDirection
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073ee72c Wilson.Objects.Enemies.EnemyWarbossSquig$$OnUpdate

void EnemyWarbossSquig__OnUpdate(Wilson_Objects_Enemies_EnemyWarbossSquig *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *y;
  void *a1_00;
  Wilson_Objects_Enemies_EnemyGrukk *x;
  UnityEngine_Transform *x_00;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e5e6 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5e6 = 1;
  }
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  x = self->leader;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->leader == (Wilson_Objects_Enemies_EnemyGrukk *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    x_00 = self->_targetTransform;
    y = Component__get_transform((UnityEngine_Component *)self->leader,(void *)0x0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,(UnityEngine_Object *)y,(void *)0x0);
    if ((bVar1) && (fVar3 = self->lastBark, 0.0 <= fVar3)) {
      fVar2 = PauseSystem__get_DeltaTime((void *)0x0);
      fVar3 = fVar3 + fVar2 * -1000.0;
      self->lastBark = fVar3;
      if (fVar3 <= 0.0) {
        EnemyWarbossSquig__Bark(self,a1_00);
        return;
      }
    }
  }
  return;
}


//@@ 073ee3d4 Wilson.Objects.Enemies.EnemyWarbossSquig$$Bark

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWarbossSquig__Bark(Wilson_Objects_Enemies_EnemyWarbossSquig *self,void *a1)

{
  void *a2;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *self_00;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyGrukk *x;
  UnityEngine_Transform *x_00;
  float fVar3;
  UnityEngine_Vector3 value;
  Nullable_int NStack_40;
  UnityEngine_Transform *pUStack_38;
  undefined8 uStack_28;
  
  if ((bRam000000000864e5e7 & 1) == 0) {
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e5e7 = 1;
    a1 = extraout_x1;
  }
  x = self->leader;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->leader == (Wilson_Objects_Enemies_EnemyGrukk *)0x0) goto LAB_073ee598;
    x_00 = self->_targetTransform;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->leader,(void *)0x0);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    Object__op_Inequality((UnityEngine_Object *)x_00,(UnityEngine_Object *)pUVar2,(void *)0x0);
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  fVar3 = Random__get_value((void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != (void *)0x0) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = fVar3 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      value = Transform__get_position(pUVar2,(void *)0x0);
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
      pUStack_38 = (UnityEngine_Transform *)0x0;
      Nullable_Vector3____ctor((Nullable_int)&NStack_40,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound(0x1525,self_00,200.0,10,0.0,NStack_40,pUStack_38,(void *)0x0);
      fVar3 = Random__Range(self->squigBarkMinimum,self->squigBarkMaximum,(void *)0x0);
      self->lastBark = fVar3;
      return;
    }
  }
LAB_073ee598:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


