//@@ 073e9828 Wilson.Objects.Enemies.EnemySporeMine$$SpawnAsBullet

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemySporeMine__SpawnAsBullet
               (Wilson_Objects_Enemies_EnemySporeMine *self,float bonusSpeedMulti,
               UnityEngine_Vector3 direction,float duration,void *a4)

{
  System_Action_c *pSVar1;
  char cVar2;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = direction.y;
  fVar6 = direction.x;
  if ((bRam000000000864e5bb & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_ClearBulletState__);
    bRam000000000864e5bb = 1;
  }
  self->_bonusSpeedMulti = bonusSpeedMulti;
  EnemyController__set_SpeedModifier
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,
             self->_speedModifier + bonusSpeedMulti,(void *)0x0);
  cVar2 = cRam000000000862f4d2;
  self->_fixedDirection = true;
  if (cVar2 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f4d2 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar4 = SQRT(direction.z * direction.z + fVar6 * fVar6 + fVar7 * fVar7);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed10 = '\x01';
    }
    UVar5 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
  }
  else {
    UVar5.x = fVar6 / fVar4;
    UVar5.y = fVar7 / fVar4;
  }
  pSVar1 = Action_TypeInfo;
  self->_currentDirection = UVar5;
  self_00 = (System_Action *)object_new(pSVar1);
  Action___ctor(self_00,self,(int)_MI_ClearBulletState__,(void *)0x0);
  pVVar3 = TimerHelper__RegisterMillis
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_bulletTimer = pVVar3;
  write_barrier(&self->_bulletTimer);
  return;
}


//@@ 073e9a10 Wilson.Objects.Enemies.EnemySporeMine$$OnRecycleEnemy

void EnemySporeMine__OnRecycleEnemy(Wilson_Objects_Enemies_EnemySporeMine *self,void *a1)

{
  if (self->_bulletTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_bulletTimer,(void *)0x0);
  }
  EnemyController__OnRecycleEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 0740c31c Wilson.Objects.Projectiles.EnemyWarbossRokkit$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWarbossRokkit__InitProjectile
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,
               VampireSurvivors_Objects_Pools_EnemyBulletPool *pool,
               VampireSurvivors_Objects_Weapons_EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  void *a2;
  UnityEngine_Camera *pUVar2;
  BaseBody *pBVar3;
  ArcadeTransform *pAVar4;
  UnityEngine_Transform *pUVar5;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar6;
  void *self_00;
  void *a1;
  VampireSurvivors_Framework_GM_static *pVVar7;
  PhaserScene *pPVar8;
  VampireSurvivors_Framework_GameManager *self_01;
  ArcadePhysics *self_02;
  float fVar9;
  undefined4 uVar10;
  Unity_Mathematics_float2 UVar11;
  UnityEngine_Vector3 UVar12;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000864e726 & 1) == 0) {
    init_metadata(&Body_TypeInfo);
    init_metadata(&MI_SyncCollider__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&UpdateDesynced_TypeInfo);
    bRam000000000864e726 = 1;
  }
  EnemyProjectile__InitProjectile
            ((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,pool,weapon,index,
             direction,(void *)0x0);
  self->Damage = self->baseDamage;
  pUVar2 = Camera__get_main((void *)0x0);
  self->mainCamera = pUVar2;
  write_barrier(&self->mainCamera,pUVar2);
  pBVar3 = self->body;
  if (pBVar3 != (BaseBody *)0x0) {
    (*pBVar3->klass->vt_setCircle)(self->colliderRadius,pBVar3,0,0,0,pBVar3->klass->mi_setCircle);
    pBVar3 = self->body;
    if (pBVar3 != (BaseBody *)0x0) {
      if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar3->klass->field_0x130) &&
         (*(Body_c **)
           (*(long *)&pBVar3->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8)
          == Body_TypeInfo)) {
        pAVar4 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
        UpdateDesynced___ctor
                  ((Body_UpdateDesynced *)pAVar4,self,(int)_MI_SyncCollider__,(void *)0x0);
        pBVar3[1]._transform = pAVar4;
        write_barrier(&pBVar3[1]._transform,pAVar4);
      }
    }
    pVVar1 = GM_TypeInfo;
    self->accelerationTime = 0.0;
    pVVar7 = pVVar1->statics;
    self->homingTimer = 0.0;
    self_01 = pVVar7->Core;
    pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UVar12 = Transform__get_position(pUVar5,(void *)0x0);
      UVar11 = float2__op_Implicit(UVar12._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == (ArcadeTransform *)0x0) goto LAB_0740c6a0;
        (pAVar4->position).x = UVar11.x;
        (pAVar4->position).y = UVar11.y;
      }
      if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
        pVVar6 = GameManager__GetClosestPlayer
                           (self_01,UVar11,1,3.4028235e+38,true,false,(void *)0x0);
        self->targetCharacterController = pVVar6;
        write_barrier();
        EnemyWarbossRokkit__HomeOntoTarget(self,a1);
        pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          Transform__set_rotation(pUVar5,self->targetRotation,(void *)0x0);
          if (cRam000000000862ed14 == '\0') {
            init_metadata(&ArcadePhysics_TypeInfo);
            cRam000000000862ed14 = '\x01';
          }
          pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
          if (pPVar8 != (PhaserScene *)0x0) {
            self_02 = pPVar8->physics;
            fVar9 = ArcadeSprite__get_angle((ArcadeSprite *)self,(void *)0x0);
            if ((self->body != (BaseBody *)0x0) && (self_02 != (ArcadePhysics *)0x0)) {
              uVar10 = 0;
              UVar11 = ArcadePhysics__velocityFromRotation
                                 (self_02,fVar9 * 0.017453292,self->_speed,&self->body->_velocity,
                                  (void *)0x0);
              self_00 = (void *)object_new((ulong)UVar11 & 0xffffffff,CONCAT44(uVar10,UVar11.y),
                                           _SoundConfig_TypeInfo);
              SoundConfig___ctor(self_00,(void *)0x0);
              fVar9 = Random__get_value((void *)0x0);
              a2 = _MI_Nullable_float___ctor__;
              if (self_00 != (void *)0x0) {
                uStack_48 = 0;
                *(float *)((long)self_00 + 0x20) = fVar9 * -100.0;
                Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
                *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
                pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  UVar12 = Transform__get_position(pUVar5,(void *)0x0);
                  NStack_58.hasValue = false;
                  NStack_58._1_3_ = 0;
                  NStack_58.value = 0;
                  pUStack_50 = (UnityEngine_Transform *)0x0;
                  Nullable_Vector3____ctor
                            ((Nullable_int)&NStack_58,UVar12,_MI_Nullable_Vector3___ctor__);
                  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  SoundManager__PlaySound
                            (0x1524,self_00,0.0,10,0.0,NStack_58,pUStack_50,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0740c6a0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740c868 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$OnUpdate

void EnemyWarbossRokkit__OnUpdate(Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Characters_EnemyController *pVVar2;
  PhaserScene *pPVar3;
  ArcadePhysics *self_01;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Quaternion UVar11;
  UnityEngine_Quaternion a;
  
  EnemyWarbossRokkit__HomeOntoTarget(self,a1);
  fVar8 = self->accelerationTime;
  fVar9 = self->accelerationSpeed;
  fVar4 = Time__get_deltaTime((void *)0x0);
  fVar4 = (float)NEON_fminnm(fVar8 + fVar9 * fVar4,0x3f800000);
  self->accelerationTime = fVar4;
  if (self->accelerationCurve != (UnityEngine_AnimationCurve *)0x0) {
    fVar4 = AnimationCurve__Evaluate(self->accelerationCurve,fVar4,(void *)0x0);
    if ((self->_weapon != (VampireSurvivors_Objects_Weapons_EnemyWeapon *)0x0) &&
       (pVVar2 = self->_weapon->_enemyOwner,
       pVVar2 != (VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
      self->_speed = fVar4 * self->speed * pVVar2->ProjectileSpeedModifier;
      pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        UVar11 = Transform__get_rotation(pUVar1,(void *)0x0);
        fVar4 = (float)NEON_fminnm(ABS(UVar11.w * (self->targetRotation).w +
                                       UVar11.z * (self->targetRotation).z +
                                       UVar11.x * (self->targetRotation).x +
                                       UVar11.y * (self->targetRotation).y),0x3f800000);
        if ((0.999999 < fVar4) ||
           (fVar4 = (float)func_0x07bc5d80(), (fVar4 + fVar4) * 57.29578 <= 0.0)) {
          return;
        }
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (self_00 != (UnityEngine_Transform *)0x0) {
          a = Transform__get_rotation(self_00,(void *)0x0);
          fVar10 = (self->targetRotation).x;
          fVar9 = (self->targetRotation).y;
          fVar8 = (self->targetRotation).z;
          fVar4 = (self->targetRotation).w;
          UVar11 = self->targetRotation;
          fVar5 = self->maxDegreesDelta;
          fVar6 = Time__get_deltaTime((void *)0x0);
          fVar7 = (float)NEON_fminnm(ABS(a.w * fVar4 + a.z * fVar8 + a.x * fVar10 + a.y * fVar9),
                                     0x3f800000);
          if (fVar7 <= 0.999999) {
            fVar7 = (float)func_0x07bc5d80(fVar7);
            fVar7 = (fVar7 + fVar7) * 57.29578;
            if (fVar7 != 0.0) {
              fVar7 = (fVar5 * fVar6) / fVar7;
              fVar4 = 1.0;
              if (fVar7 <= 1.0) {
                fVar4 = fVar7;
              }
              UVar11 = Quaternion__SlerpUnclamped(a,UVar11,fVar4,(void *)0x0);
              fVar4 = UVar11.w;
              fVar8 = UVar11.z;
              fVar9 = UVar11.y;
              fVar10 = UVar11.x;
            }
          }
          if (pUVar1 != (UnityEngine_Transform *)0x0) {
            UVar11.y = fVar9;
            UVar11.x = fVar10;
            UVar11.w = fVar4;
            UVar11.z = fVar8;
            Transform__set_rotation(pUVar1,UVar11,(void *)0x0);
            if (cRam000000000862ed14 == '\0') {
              init_metadata(&ArcadePhysics_TypeInfo);
              cRam000000000862ed14 = '\x01';
            }
            pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
            if (pPVar3 != (PhaserScene *)0x0) {
              self_01 = pPVar3->physics;
              fVar4 = ArcadeSprite__get_angle((ArcadeSprite *)self,(void *)0x0);
              if ((self->body != (BaseBody *)0x0) && (self_01 != (ArcadePhysics *)0x0)) {
                ArcadePhysics__velocityFromRotation
                          (self_01,fVar4 * 0.017453292,self->_speed,&self->body->_velocity,
                           (void *)0x0);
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


//@@ 0740cb34 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$SyncCollider

void EnemyWarbossRokkit__SyncCollider(Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,void *a1)

{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  float fVar3;
  Unity_Mathematics_float2 UVar4;
  UnityEngine_Vector3 UVar5;
  
  if (self->headColliderTransform != (UnityEngine_Transform *)0x0) {
    UVar5 = Transform__get_position(self->headColliderTransform,(void *)0x0);
    pBVar1 = self->body;
    if (pBVar1 != (BaseBody *)0x0) {
      fVar3 = pBVar1->_radius;
      (pBVar1->_position).x = UVar5.x - fVar3;
      (pBVar1->_position).y = UVar5.y - fVar3;
      pBVar1 = self->body;
      if (pBVar1 != (BaseBody *)0x0) {
        UVar2 = pBVar1->_position;
        UVar4.x = UVar2.x + (pBVar1->_halfSize).x;
        UVar4.y = UVar2.y + (pBVar1->_halfSize).y;
        pBVar1->MinX = UVar2.x;
        pBVar1->MinY = UVar2.y;
        pBVar1->MaxX = UVar2.x + (pBVar1->_size).x;
        pBVar1->MaxY = UVar2.y + (pBVar1->_size).y;
        pBVar1->_center = UVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740cb90 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$OnHitPlayer

void EnemyWarbossRokkit__OnHitPlayer
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  EnemyWarbossRokkit__ExplodeAndDespawn(self,player);
  return;
}


//@@ 0740cc84 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$OnHasHitWallPhaser

void EnemyWarbossRokkit__OnHasHitWallPhaser
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,PhaserTile *tile,void *a2)

{
  EnemyWarbossRokkit__ExplodeAndDespawn(self,tile);
  return;
}


//@@ 0740cc88 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$OnHasHitCollisionShapePhaser

void EnemyWarbossRokkit__OnHasHitCollisionShapePhaser
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,PhaserGameObject *pObject,
               void *a2)

{
  EnemyWarbossRokkit__ExplodeAndDespawn(self,pObject);
  return;
}


//@@ 0740cc8c Wilson.Objects.Projectiles.EnemyWarbossRokkit$$OnHasHitProjectile

void EnemyWarbossRokkit__OnHasHitProjectile
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,PhaserGameObject *pObject,
               void *a2)

{
  EnemyWarbossRokkit__ExplodeAndDespawn(self,pObject);
  return;
}


//@@ 0740cc90 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$IsShootable

bool EnemyWarbossRokkit__IsShootable(Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,void *a1)

{
  return true;
}


//@@ 0740c6a4 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$HomeOntoTarget

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWarbossRokkit__HomeOntoTarget
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,void *a1)

{
  undefined1 auVar1 [12];
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  void *a1_00;
  ArcadeTransform *pAVar4;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  float fVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 UVar8;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  UnityEngine_Vector2 UVar9;
  
  fVar7 = self->homingTimer;
  fVar5 = Time__get_deltaTime((void *)0x0);
  fVar7 = fVar7 - fVar5;
  self->homingTimer = fVar7;
  if ((fVar7 <= 0.0) && (bVar2 = EnemyWarbossRokkit__IsWithinCameraBounds(self,a1_00), bVar2)) {
    self_00 = self->targetCharacterController;
    self->homingTimer = self->homingCooldown;
    if (self_00 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
    goto LAB_0740c864;
    if (self_00->body == (BaseBody *)0x0) {
      pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_0740c864;
      UVar10 = Transform__get_position(pUVar3,(void *)0x0);
      fVar5 = UVar10.x;
      pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_0740c864;
      UVar10 = Transform__get_position(pUVar3,(void *)0x0);
      fVar7 = UVar10.y;
    }
    else {
      pAVar4 = self_00->body->_transform;
      if (pAVar4 == (ArcadeTransform *)0x0) goto LAB_0740c864;
      fVar5 = (pAVar4->position).x;
      fVar7 = (pAVar4->position).y;
    }
    pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
LAB_0740c864:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    UVar10 = Transform__get_position(pUVar3,(void *)0x0);
    UVar8 = float2__op_Implicit(UVar10._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar4 = self->body->_transform;
      if (pAVar4 == (ArcadeTransform *)0x0) goto LAB_0740c864;
      (pAVar4->position).x = UVar8.x;
      (pAVar4->position).y = UVar8.y;
    }
    v.x = fVar5 - UVar8.x;
    v.y = fVar7 - UVar8.y;
    UVar9 = float2__op_Implicit(v,(void *)0x0);
    fVar7 = UVar9.y;
    fVar5 = UVar9.x;
    if (cRam000000000862ef6c == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar6 = SQRT(fVar5 * fVar5 + fVar7 * fVar7);
    if (fVar6 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862ef70 = '\x01';
      }
      fVar5 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar5 = fVar5 / fVar6;
      fVar7 = fVar7 / fVar6;
    }
    fVar5 = (float)func_0x07bc5d20(fVar7,fVar5);
    auVar1._4_8_ = 0;
    auVar1._0_4_ = fVar5 * 57.29578 * 0.017453292;
    UVar11 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
    (self->targetRotation).x = UVar11.x;
    (self->targetRotation).y = UVar11.y;
    (self->targetRotation).z = UVar11.z;
    (self->targetRotation).w = UVar11.w;
  }
  return;
}


//@@ 0740cb94 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$ExplodeAndDespawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyWarbossRokkit__ExplodeAndDespawn
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,void *a1)

{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Objects_ExplosionManager *self_01;
  QFSW_MOP2_ObjectPool *pool;
  float damage;
  UnityEngine_Vector3 UVar2;
  
  if ((bRam000000000864e727 & 1) == 0) {
    init_metadata(&MI_SpawnExplosion_Explosion40K___);
    init_metadata(&GM_TypeInfo);
    bRam000000000864e727 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = pVVar1->_explosionManager,
     self_01 != (VampireSurvivors_Objects_ExplosionManager *)0x0)) {
    pool = self_01->_explosion40KPool;
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar2 = Transform__get_position(self_00,(void *)0x0);
      damage = (float)(*self->klass->vt_get_ModifiedDamage)
                                (UVar2.x,UVar2.y,UVar2.z,self,self->klass->mi_get_ModifiedDamage);
      ExplosionManager__SpawnExplosion_object_
                (self_01,pool,UVar2._0_8_,damage,self->explosionRadius,0x1544,0,
                 _MI_SpawnExplosion_Explosion40K___);
                    /* WARNING: Could not recover jumptable at 0x0740cc7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740cc98 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$IsWithinCameraBounds

bool EnemyWarbossRokkit__IsWithinCameraBounds
               (Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  UnityEngine_Camera *camera;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds UStack_58;
  
  if ((bRam000000000864e728 & 1) == 0) {
    init_metadata(&CameraExtensions_TypeInfo);
    bRam000000000864e728 = 1;
    a1 = extraout_x1;
  }
  camera = self->mainCamera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(CameraExtensions_TypeInfo,a1);
  }
  CameraExtensions__OrthographicBounds(&UStack_58,camera,(void *)0x0);
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar2 = Transform__get_position(self_00,(void *)0x0);
    if ((((UVar2.y < UStack_58.m_Center.y - UStack_58.m_Extents.y) ||
         (UStack_58.m_Center.y + UStack_58.m_Extents.y < UVar2.y)) ||
        (UVar2.x < UStack_58.m_Center.x - UStack_58.m_Extents.x)) ||
       (UStack_58.m_Center.x + UStack_58.m_Extents.x < UVar2.x)) {
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740cd88 Wilson.Objects.Projectiles.EnemyWarbossRokkit$$.ctor

void EnemyWarbossRokkit___ctor(Wilson_Objects_Projectiles_EnemyWarbossRokkit *self,void *a1)

{
  self->speed = 0.5;
  self->colliderRadius = 14.0;
  self->explosionRadius = 2.0;
  self->baseDamage = 10.0;
  self->accelerationSpeed = 0.25;
  self->homingCooldown = 1.25;
  self->maxDegreesDelta = 45.0;
  EnemyProjectile___ctor((VampireSurvivors_Objects_Projectiles_EnemyProjectile *)self,(void *)0x0);
  return;
}


