//@@ 073d3380 Wilson.Objects.Enemies.EnemyKillaKan$$Die

void EnemyKillaKan__Die(Wilson_Objects_Enemies_EnemyKillaKan *self,void *a1)

{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  VampireSurvivors_Data_Enemies_EnemyData *pVVar2;
  VampireSurvivors_Framework_GameManager *self_01;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPos;
  
  self_01 = self->_gameManager;
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar3 = Transform__get_position(self_00,(void *)0x0);
    v = float2__op_Implicit(UVar3._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == (ArcadeTransform *)0x0) goto LAB_073d3404;
      *(Unity_Mathematics_float2 *)(pAVar1 + 0x48) = v;
    }
    spawnPos = float2__op_Implicit(v,(void *)0x0);
    pVVar2 = self->_currentEnemyData;
    if ((pVVar2 != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) &&
       (self_01 != (VampireSurvivors_Framework_GameManager *)0x0)) {
      GameManager__Make40KEnemyExplosion
                (self_01,spawnPos,(float)pVVar2->moreX,(float)pVVar2->moreY,self->_explosionSFXType,
                 (void *)0x0);
      EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      return;
    }
  }
LAB_073d3404:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d76d0 Wilson.Objects.Enemies.EnemyMiasmicMalignifier$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMiasmicMalignifier__Die(Wilson_Objects_Enemies_EnemyMiasmicMalignifier *self,void *a1)

{
  long *plVar1;
  
  if ((bRam000000000864e52a & 1) == 0) {
    init_metadata(&MI_Dictionary_EnemySkillType__Skill__get_Item__);
    bRam000000000864e52a = 1;
  }
  if ((self->skills != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) &&
     (plVar1 = Dictionary_Int32Enum__object___get_Item
                         (self->skills,0x16,_MI_Dictionary_EnemySkillType__Skill__get_Item__),
     plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 0x1c8))(plVar1,*(undefined8 *)(*plVar1 + 0x1d0));
    EnemyController__Explode
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    EnemyStatic__Die((VampireSurvivors_Objects_Characters_Enemies_EnemyStatic *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d8c9c Wilson.Objects.Enemies.EnemyMortarion$$MoveErraticallyAroundPlayer

void EnemyMortarion__MoveErraticallyAroundPlayer
               (Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 velocity;
  
  fVar3 = self->_cooldownChangeDir;
  fVar1 = Time__get_deltaTime((void *)0x0);
  fVar3 = fVar3 - fVar1;
  self->_cooldownChangeDir = fVar3;
  a1_00 = extraout_x1;
  if (fVar3 <= 0.0) {
    EnemyController__ChooseNewErraticDirection
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    fVar1 = Random__Range(self->_minCooldownChangeDir,self->_maxCooldownChangeDir,(void *)0x0);
    self->_cooldownChangeDir = fVar1;
    a1_00 = extraout_x1_00;
  }
  fVar1 = (self->_currentDirection).x;
  fVar3 = (self->_currentDirection).y;
  fVar2 = self->_speedModifier;
  UVar6 = EnemyMortarion__GetInnerCirclePush(self,a1_00);
  UVar7 = EnemyMortarion__GetOuterBoxPush(self,a1_01);
  velocity.x = fVar1 * fVar2 + UVar6.x + UVar7.x;
  velocity.y = fVar3 * fVar2 + UVar6.y + UVar7.y;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar4 = Transform__get_position(self->_targetTransform,(void *)0x0);
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar5 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      fVar1 = UVar4.x - UVar5.x;
                    /* WARNING: Could not recover jumptable at 0x073d8d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*self->klass->vt_SetFlipX)(fVar1,UVar5.y,UVar5.z,self,0.0 < fVar1,self->klass->mi_SetFlipX);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ddd74 Wilson.Objects.Enemies.EnemyMyphiticBlightHauler$$get_ModifiedExplosionDamage

float EnemyMyphiticBlightHauler__get_ModifiedExplosionDamage
                (Wilson_Objects_Enemies_EnemyMyphiticBlightHauler *self,void *a1)

{
  return self->explosionDamage * self->AttackPowerModifier;
}


//@@ 073ddea8 Wilson.Objects.Enemies.EnemyMyphiticBlightHauler$$Die

void EnemyMyphiticBlightHauler__Die(Wilson_Objects_Enemies_EnemyMyphiticBlightHauler *self,void *a1)

{
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *self_00;
  UnityEngine_Vector2 spawnPos;
  
  if (self->IsDead != false) {
    return;
  }
  if (self->body != (BaseBody *)0x0) {
    self_00 = self->_gameManager;
    spawnPos = float2__op_Implicit(self->body->_center,(void *)0x0);
    if (self_00 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    GameManager__Make40KEnemyExplosion
              (self_00,spawnPos,self->explosionDamage * self->AttackPowerModifier,
               self->explosionRadius,0x152e,(void *)0x0);
    a1 = extraout_x1;
  }
  EnemyRangedWS__Die((Wilson_Objects_Enemies_EnemyRangedWS *)self,a1);
  return;
}


//@@ 07aeab30 VampireSurvivors.Objects.Characters.EnemyController$$get_Erratic

bool EnemyController__get_Erratic
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  if (self->_erratic != false) {
    return true;
  }
  return self->_moonErratic != false;
}


//@@ 07aeab60 VampireSurvivors.Objects.Characters.EnemyController$$get_MoonErratic

bool EnemyController__get_MoonErratic
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  return self->_moonErratic;
}


//@@ 07aeab68 VampireSurvivors.Objects.Characters.EnemyController$$set_MoonErratic

void EnemyController__set_MoonErratic
               (VampireSurvivors_Objects_Characters_EnemyController *self,bool value,void *a2)

{
  self->_moonErratic = value;
  return;
}


//@@ 07af1774 VampireSurvivors.Objects.Characters.EnemyController$$ChooseNewErraticDirection

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyController__ChooseNewErraticDirection
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int maxExclusive;
  float fVar4;
  ulong uVar5;
  undefined8 uVar6;
  UnityEngine_Vector2 UVar7;
  float in_s1;
  float fVar8;
  float fVar9;
  float in_s2;
  float fVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  
  fVar4 = (float)(*self->klass->vt_GetErraticTarget)(self,self->klass->mi_GetErraticTarget);
  if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
    UVar14 = Transform__get_position(self->_cachedTransform,(void *)0x0);
    if (cRam000000000862f4d2 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862f4d2 = '\x01';
    }
    fVar4 = fVar4 - UVar14.x;
    in_s1 = in_s1 - UVar14.y;
    in_s2 = in_s2 - UVar14.z;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar8 = SQRT(in_s2 * in_s2 + fVar4 * fVar4 + in_s1 * in_s1);
    if (fVar8 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      uVar5 = **(ulong **)(_Vector3_TypeInfo + 0xb8);
      in_s2 = *(float *)(*(ulong **)(_Vector3_TypeInfo + 0xb8) + 1);
    }
    else {
      in_s2 = in_s2 / fVar8;
      uVar5 = CONCAT44(in_s1 / fVar8,fVar4 / fVar8);
    }
    uVar11 = CONCAT44(-(float)(uVar5 >> 0x20),-(float)uVar5);
    bVar2 = self->IsFleeing == false;
    if (!bVar2) {
      in_s2 = -in_s2;
    }
    uVar11 = uVar11 ^ (uVar11 ^ uVar5) &
                      CONCAT44(-(uint)((int)((uint)bVar2 << 0x1f) < 0),
                               -(uint)((int)((uint)bVar2 << 0x1f) < 0));
    if (cRam000000000862ed11 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed11 = '\x01';
    }
    fVar10 = (float)(uVar11 >> 0x20);
    uVar6 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x4c);
    fVar9 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48);
    fVar4 = (float)uVar11;
    fVar13 = (float)((ulong)uVar6 >> 0x20);
    fVar8 = (float)uVar6;
    uVar6 = NEON_rev64(CONCAT44(fVar10 * fVar13,in_s2 * fVar9),4);
    if (cRam000000000862f4d2 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862f4d2 = '\x01';
    }
    fVar12 = (float)uVar6 - in_s2 * fVar8;
    fVar13 = (float)((ulong)uVar6 >> 0x20) - fVar4 * fVar13;
    fVar8 = fVar4 * fVar8 - fVar9 * fVar10;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar8 = SQRT(fVar8 * fVar8 + fVar12 * fVar12 + fVar13 * fVar13);
    if (fVar8 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      uVar6 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
    }
    else {
      uVar6 = CONCAT44(fVar13 / fVar8,fVar12 / fVar8);
    }
    iVar3 = -2;
    if (self->_lastErraticOffsetDirection < 0) {
      iVar3 = -1;
    }
    maxExclusive = 1;
    if (self->_lastErraticOffsetDirection < 1) {
      maxExclusive = 2;
    }
    iVar3 = Random__Range(iVar3,maxExclusive,(void *)0x0);
    uVar1 = iVar3 >> 0x1f | 1;
    self->_lastErraticOffsetDirection = uVar1;
    if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
      fVar9 = self->_currentEnemyData->erraticOffsetSpeedMultiplier;
      fVar8 = Random__Range(0.0,1.0,(void *)0x0);
      fVar8 = fVar9 * (float)(int)uVar1 * fVar8;
      UVar7.x = fVar4 + (float)uVar6 * fVar8;
      UVar7.y = fVar10 + (float)((ulong)uVar6 >> 0x20) * fVar8;
      self->_currentDirection = UVar7;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07af1a2c VampireSurvivors.Objects.Characters.EnemyController$$RefreshErraticTimer

void EnemyController__RefreshErraticTimer
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  VampireSurvivors_Data_Enemies_EnemyData *pVVar1;
  float fVar2;
  
  pVVar1 = self->_currentEnemyData;
  if (pVVar1 != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
    fVar2 = Random__Range(pVVar1->erraticChangeTimeMin,pVVar1->erraticChangeTimeMax,(void *)0x0);
    self->_erraticRandomChangeTime = fVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07af4d5c VampireSurvivors.Objects.Characters.EnemyController$$GetErraticTarget

UnityEngine_Vector3
EnemyController__GetErraticTarget
          (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  UnityEngine_Vector3 UVar1;
  
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar1 = Transform__get_position(self->_targetTransform,(void *)0x0);
    return UVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


