//@@ 07392d60 Wilson.Objects.Weapons.TransmutingRaysWeapon$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TransmutingRaysWeapon__Fire
               (Wilson_Objects_Weapons_TransmutingRaysWeapon *self,Unity_Mathematics_float2 position
               ,void *a2)

{
  uint uVar1;
  bool bVar2;
  VampireSurvivors_Objects_Projectiles_EnemyProjectile *x;
  ArcadeTransform *self_00;
  Array_UnityEngine_Vector2 *pAVar3;
  Array_void *pAVar4;
  ulong uVar5;
  long lVar6;
  VampireSurvivors_Objects_Pools_EnemyBulletPool *self_01;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 direction;
  Unity_Mathematics_float2 pos;
  Unity_Mathematics_float2 UVar12;
  
  if ((bRam000000000864e2ce & 1) == 0) {
    init_metadata(&MI_HashSet_IDamageable__Clear__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&TransmutingRaysWeapon_TypeInfo);
    bRam000000000864e2ce = 1;
  }
  pAVar4 = self->hitObjects;
  if (pAVar4 != (Array_void *)0x0) {
    uVar1 = pAVar4->length;
    fVar11 = self->YOffset;
    if (0 < (int)uVar1) {
      lVar6 = 0;
      do {
        if (uVar1 <= (uint)lVar6) goto LAB_07393008;
        if (pAVar4->items[lVar6] == (void *)0x0) goto LAB_07393004;
        HashSet_object___Clear(pAVar4->items[lVar6],_MI_HashSet_IDamageable__Clear__);
        uVar1 = pAVar4->length;
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)uVar1);
    }
    uVar5 = 0;
    while( true ) {
      if (*(int *)&TransmutingRaysWeapon_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pAVar3 = TransmutingRaysWeapon_TypeInfo->statics->RayDirs;
      if (pAVar3 == (Array_UnityEngine_Vector2 *)0x0) break;
      if ((long)pAVar3->length <= (long)uVar5) {
        return;
      }
      if (*(int *)&TransmutingRaysWeapon_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
        pAVar3 = TransmutingRaysWeapon_TypeInfo->statics->RayDirs;
        if (pAVar3 == (Array_UnityEngine_Vector2 *)0x0) break;
      }
      if ((uint)pAVar3->length <= uVar5) {
LAB_07393008:
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      UVar9 = pAVar3->items[uVar5];
      if (cRam000000000862ef6c == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar8 = UVar9.x;
      fVar10 = UVar9.y;
      fVar7 = SQRT(fVar8 * fVar8 + fVar10 * fVar10);
      if (fVar7 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        UVar9 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar9.x = fVar8 / fVar7;
        UVar9.y = fVar10 / fVar7;
      }
      v.x = UVar9.x * 0.2;
      v.y = UVar9.y * 0.2;
      UVar12 = float2__op_Implicit(v,(void *)0x0);
      self_01 = self->_projectilePool;
      direction = float2__op_Implicit(UVar9,(void *)0x0);
      if (self_01 == (VampireSurvivors_Objects_Pools_EnemyBulletPool *)0x0) break;
      pos.y = position.y + fVar11 + UVar12.y;
      pos.x = position.x + UVar12.x;
      x = EnemyBulletPool__SpawnAt
                    (self_01,pos,(VampireSurvivors_Objects_Weapons_EnemyWeapon *)self,direction,
                     (int)uVar5,(void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (x == (VampireSurvivors_Objects_Projectiles_EnemyProjectile *)0x0) break;
        if (x->body != (BaseBody *)0x0) {
          self_00 = x->body->_transform;
          if (self_00 == (ArcadeTransform *)0x0) break;
          ArcadeTransform__ForceFullReupdate(self_00,(void *)0x0);
        }
      }
      uVar5 = uVar5 + 1;
    }
  }
LAB_07393004:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740e0d0 Wilson.Objects.Projectiles.TransmutingRaysProjectile$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TransmutingRaysProjectile__OnUpdate
               (Wilson_Objects_Projectiles_TransmutingRaysProjectile *self,void *a1)

{
  UnityEngine_Transform *self_00;
  void *a1_00;
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 value;
  
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  fVar2 = TransmutingRaysProjectile__get_DistanceTravelled(self,a1_00);
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (cRam000000000862eddc == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862eddc = '\x01';
  }
  if (self->_trueOwner != (Wilson_Objects_Enemies_EnemyPurpleSunOfShyish *)0x0) {
    fVar9 = self->_scaleAtEndPos;
    lVar1 = *(long *)(_Vector3_TypeInfo + 0xb8);
    fVar7 = *(float *)(lVar1 + 0x10);
    fVar6 = *(float *)(lVar1 + 0x14);
    fVar8 = *(float *)(lVar1 + 0xc);
    fVar3 = EnemyPurpleSunOfShyish__get_RayLength(self->_trueOwner,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      fVar3 = fVar2 / fVar3;
      fVar5 = 1.0;
      if (fVar3 <= 1.0) {
        fVar5 = fVar3;
      }
      fVar4 = 0.0;
      if (0.0 <= fVar3) {
        fVar4 = fVar5;
      }
      fVar3 = (fVar9 + -1.0) * fVar4 + 1.0;
      value.z = fVar6 * fVar3;
      value.y = fVar7 * fVar3;
      value.x = fVar8 * fVar3;
      Transform__set_localScale(self_00,value,(void *)0x0);
      if (self->_hasDespawned == false) {
        if (self->_trueOwner == (Wilson_Objects_Enemies_EnemyPurpleSunOfShyish *)0x0)
        goto LAB_0740e200;
        fVar3 = EnemyPurpleSunOfShyish__get_RayLength(self->_trueOwner,(void *)0x0);
        if (fVar3 <= fVar2) {
                    /* WARNING: Could not recover jumptable at 0x0740e1fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
          return;
        }
      }
      return;
    }
  }
LAB_0740e200:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740e204 Wilson.Objects.Projectiles.TransmutingRaysProjectile$$OnHitPlayer

void TransmutingRaysProjectile__OnHitPlayer
               (Wilson_Objects_Projectiles_TransmutingRaysProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_EnemyController *pVVar2;
  
  if (self->_sourceWeapon != (Wilson_Objects_Weapons_TransmutingRaysWeapon *)0x0) {
    bVar1 = TransmutingRaysWeapon__TryRegisterHitObject
                      (self->_sourceWeapon,self->_indexInWeapon,player,(void *)0x0);
    if (bVar1) {
      if (((self->_weapon == (VampireSurvivors_Objects_Weapons_EnemyWeapon *)0x0) ||
          (pVVar2 = self->_weapon->_enemyOwner,
          pVVar2 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0)) ||
         (player == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_0740e2a0;
      CharacterController__GetDamaged
                (player,self->playerDamage * pVVar2->AttackPowerModifier,1,1.0,0,true,
                 self->DamageType,(void *)0x0);
      if (self->_despawnOnHit != false) {
                    /* WARNING: Could not recover jumptable at 0x0740e290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
    return;
  }
LAB_0740e2a0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0740e2a4 Wilson.Objects.Projectiles.TransmutingRaysProjectile$$OnHitEnemy

void TransmutingRaysProjectile__OnHitEnemy
               (Wilson_Objects_Projectiles_TransmutingRaysProjectile *self,
               VampireSurvivors_Objects_Characters_EnemyController *enemy,void *a2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  
  if (self->_sourceWeapon != (Wilson_Objects_Weapons_TransmutingRaysWeapon *)0x0) {
    bVar1 = TransmutingRaysWeapon__TryRegisterHitObject
                      (self->_sourceWeapon,self->_indexInWeapon,enemy,(void *)0x0);
    if (bVar1) {
      auVar2 = (*self->klass->vt_get_ModifiedDamage)(self,self->klass->mi_get_ModifiedDamage);
      if (enemy == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) goto LAB_0740e340;
      (*enemy->klass->vt_GetDamaged)
                (auVar2,0x3f800000,enemy,1,0,1,self->DamageType,enemy->klass->mi_GetDamaged);
      if (self->_despawnOnHit != false) {
                    /* WARNING: Could not recover jumptable at 0x0740e330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
    return;
  }
LAB_0740e340:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


