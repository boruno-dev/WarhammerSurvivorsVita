//@@ 07b5793c Wilson.Objects.Projectiles.FragGrenadeCraterProjectile$$InitProjectile
void FragGrenadeCraterProjectile__InitProjectile
               (FragGrenadeCraterProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  FragGrenadeBase_c *pWVar2;
  UnityEngine_Object_c *pUVar3;
  bool bVar4;
  TimerSystem_Timer *pVVar5;
  System_Action *pSVar6;
  Weapon *pVVar7;
  void *a1;
  UnityEngine_ParticleSystem *pfx;
  FragGrenadeBase *pWVar8;
  float fVar9;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = FragGrenadeBase_TypeInfo;
  if (weapon == NULL) {
    self->_trueWeapon = NULL;
    pVVar7 = NULL;
  }
  else {
    bVar1 = FragGrenadeBase_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar8 = NULL;
    }
    else {
      pWVar8 = (FragGrenadeBase *)weapon;
      if (*(FragGrenadeBase_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != FragGrenadeBase_TypeInfo
         ) {
        pWVar8 = NULL;
      }
    }
    self->_trueWeapon = pWVar8;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar7 = NULL;
    }
    else {
      pVVar7 = weapon;
      if (*(FragGrenadeBase_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pVVar7 = NULL;
      }
    }
  }
  pUVar3 = Object_TypeInfo;
  pWVar8 = self->_trueWeapon;
  self->_isCullable = false;
  self->_exploded = false;
  if (*(int *)&pUVar3->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Equality((UnityEngine_Object *)pWVar8,NULL,NULL);
  if (!bVar4) {
    FragGrenadeCraterProjectile__InitialiseCrater(self,a1);
    pVVar5 = self->_expirationTimer;
    if (pVVar5 != NULL) {
      Timer__Cancel(pVVar5,NULL);
    }
    if (weapon != NULL) {
      fVar9 = (float)(*weapon->klass->vt_PDuration)(weapon,weapon->klass->mi_PDuration);
      pSVar6 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar6,self,(int)self->klass->mi_Despawn,NULL);
      pVVar5 = TimerHelper__RegisterMillis
                         (fVar9,pSVar6,NULL,false,false,NULL,0,
                          NULL);
      self->_expirationTimer = pVVar5;
      pfx = self->_craterParticleSystemPatches;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(pfx,-1000,NULL);
      RenderingExtensions__SetDepth(self->_craterParticleSystemCircle,-0x3e9,NULL);
      if (self->_hitDelayTimer != NULL) {
        Timer__Cancel(self->_hitDelayTimer,NULL);
      }
      pWVar8 = self->_trueWeapon;
      if (pWVar8 != NULL) {
        fVar9 = Weapon__get_HitBoxDelay
                          ((Weapon *)pWVar8,NULL);
        pSVar6 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar6,self,(int)_MI__InitProjectile_b__9_0__,NULL);
        pVVar5 = TimerHelper__RegisterMillis
                           (fVar9,pSVar6,NULL,true,false,NULL,0,
                            NULL);
        self->_hitDelayTimer = pVVar5;
        return;
      }
    }
    throw_null();
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07b57c0c Wilson.Objects.Projectiles.FragGrenadeCraterProjectile$$InitialiseCrater
void FragGrenadeCraterProjectile__InitialiseCrater
               (FragGrenadeCraterProjectile *self,void *a1)
{
  short sVar1;
  uint uVar2;
  UnityEngine_Transform *self_00;
  Weapon *pVVar3;
  long lVar4;
  BaseBody *pBVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 value;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (self->_trueWeapon != NULL) {
    fVar7 = self->_trueWeapon->CraterRadius;
    pBVar5 = self->body;
    uStack_98 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_98,-fVar7,_MI_Nullable_float___ctor__);
    if (self->_trueWeapon != NULL) {
      uStack_a0 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_a0,-self->_trueWeapon->CraterRadius,
                 _MI_Nullable_float___ctor__);
      if (pBVar5 != NULL) {
        (*pBVar5->klass->vt_setCircle)
                  (fVar7,pBVar5,uStack_98,uStack_a0,0,pBVar5->klass->mi_setCircle);
        if (self->_trueWeapon != NULL) {
          Projectile__SetScaleToArea
                    ((Projectile *)self,
                     self->_trueWeapon->BaseScale,NULL);
          if ((self->_trueWeapon != NULL) &&
             ((UnityEngine_Component *)self->_craterParticleSystemPatches !=
              NULL)) {
            fVar7 = self->_trueWeapon->CraterRadius;
            self_00 = Component__get_transform
                                ((UnityEngine_Component *)self->_craterParticleSystemPatches,
                                 NULL);
            if (cRam000000000862eddc == '\0') {
              cRam000000000862eddc = '\x01';
            }
            if (self_00 != NULL) {
              fVar7 = (fVar7 + fVar7) * 0.01;
              lVar4 = *(long *)(_Vector3_TypeInfo + 0xb8);
              value.z = fVar7 * *(float *)(lVar4 + 0x14);
              value.y = fVar7 * *(float *)(lVar4 + 0x10);
              value.x = fVar7 * *(float *)(lVar4 + 0xc);
              Transform__set_localScale(self_00,value,NULL);
              if (self->_craterParticleSystemPatches != NULL) {
                uVar2 = ParticleSystem__get_emission(self->_craterParticleSystemPatches,NULL)
                ;
                uStack_48 = (ulong)uVar2;
                EmissionModule__GetBurst((int)&uStack_48,0,NULL);
                uStack_78 = uStack_d0;
                uStack_80 = uStack_d8;
                uStack_68 = uStack_c0;
                uStack_70 = uStack_c8;
                uStack_58 = uStack_b0;
                uStack_60 = uStack_b8;
                uStack_50 = uStack_a8;
                sVar1 = Burst__get_maxCount((int)&uStack_80,NULL);
                self->_startingBurstCount = (int)sVar1;
                if ((self->_trueWeapon != NULL) &&
                   (pVVar3 = self->_weapon, pVVar3 != NULL
                   )) {
                  fVar8 = self->_trueWeapon->BaseScale;
                  fVar6 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
                  fVar6 = fVar7 * fVar8 * fVar6 + -1.0;
                  fVar7 = 0.0;
                  if (0.0 <= fVar6) {
                    fVar7 = fVar6;
                  }
                  fVar7 = (self->_particleAmountScalingMultiplier * fVar7 + 1.0) *
                          (float)self->_startingBurstCount;
                  if ((float)self->_maxParticleCount <= fVar7) {
                    fVar7 = (float)self->_maxParticleCount;
                  }
                  MinMaxCurve__op_Implicit(fVar7,NULL);
                  uStack_100 = 0;
                  uStack_148 = uStack_f0;
                  uStack_150 = uStack_f8;
                  uStack_138 = uStack_e0;
                  uStack_140 = uStack_e8;
                  uStack_128 = 0;
                  uStack_130 = 0;
                  uStack_118 = 0;
                  uStack_120 = 0;
                  uStack_108 = 0;
                  uStack_110 = 0;
                  Burst___ctor((int)&uStack_130,0.0,(int)&uStack_150,NULL);
                  uStack_188 = uStack_128;
                  uStack_190 = uStack_130;
                  uStack_178 = uStack_118;
                  uStack_180 = uStack_120;
                  uStack_168 = uStack_108;
                  uStack_170 = uStack_110;
                  uStack_160 = uStack_100;
                  EmissionModule__SetBurst((int)&uStack_48,0,(int)&uStack_190,NULL);
                  if (self->_craterParticleSystemPatches != NULL) {
                    uVar2 = ParticleSystem__get_main(self->_craterParticleSystemPatches,NULL)
                    ;
                    uStack_88 = (ulong)uVar2;
                    pVVar3 = self->_weapon;
                    if (pVVar3 != NULL) {
                      fVar7 = (float)(*pVVar3->klass->vt_PDuration)
                                               (pVVar3,pVVar3->klass->mi_PDuration);
                      MinMaxCurve__op_Implicit(fVar7 * 0.001,NULL);
                      uStack_1c8 = uStack_1a8;
                      uStack_1d0 = uStack_1b0;
                      uStack_1b8 = uStack_198;
                      uStack_1c0 = uStack_1a0;
                      MainModule__set_startLifetime((int)&uStack_88,(int)&uStack_1d0,NULL);
                      if (self->_craterParticleSystemCircle != NULL) {
                        uVar2 = ParticleSystem__get_main
                                          (self->_craterParticleSystemCircle,NULL);
                        uStack_90 = (ulong)uVar2;
                        pVVar3 = self->_weapon;
                        if (pVVar3 != NULL) {
                          fVar7 = (float)(*pVVar3->klass->vt_PDuration)
                                                   (pVVar3,pVVar3->klass->mi_PDuration);
                          MinMaxCurve__op_Implicit(fVar7 * 0.001,NULL);
                          uStack_208 = uStack_1e8;
                          uStack_210 = uStack_1f0;
                          uStack_1f8 = uStack_1d8;
                          uStack_200 = uStack_1e0;
                          MainModule__set_startLifetime
                                    ((int)&uStack_90,(int)&uStack_210,NULL);
                          if (self->_craterParticleSystemPatches !=
                              NULL) {
                            ParticleSystem__Play
                                      (self->_craterParticleSystemPatches,true,NULL);
                            self->_exploded = true;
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
//@@ 07b57f78 Wilson.Objects.Projectiles.FragGrenadeCraterProjectile$$Despawn
void FragGrenadeCraterProjectile__Despawn
               (FragGrenadeCraterProjectile *self,void *a1)
{
  bool bVar1;
  uint uVar2;
  void *extraout_x1;
  UnityEngine_ParticleSystem *x;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  ulong uStack_28;
  if ((bRam0000000008651bac & 1) == 0) {
    bRam0000000008651bac = 1;
    a1 = extraout_x1;
  }
  x = self->_craterParticleSystemPatches;
  uStack_28 = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_exploded != false) {
      if (self->_craterParticleSystemPatches == NULL)
      goto LAB_07b580bc;
      uVar2 = ParticleSystem__get_emission(self->_craterParticleSystemPatches,NULL);
      uStack_28 = (ulong)uVar2;
      MinMaxCurve__op_Implicit((float)self->_startingBurstCount,NULL);
      uStack_50 = 0;
      uStack_98 = uStack_40;
      uStack_a0 = uStack_48;
      uStack_88 = uStack_30;
      uStack_90 = uStack_38;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      Burst___ctor((int)&uStack_80,0.0,(int)&uStack_a0,NULL);
      uStack_d8 = uStack_78;
      uStack_e0 = uStack_80;
      uStack_c8 = uStack_68;
      uStack_d0 = uStack_70;
      uStack_b8 = uStack_58;
      uStack_c0 = uStack_60;
      uStack_b0 = uStack_50;
      EmissionModule__SetBurst((int)&uStack_28,0,(int)&uStack_e0,NULL);
    }
    if (self->_craterParticleSystemPatches == NULL) {
LAB_07b580bc:
      throw_null();
    }
    ParticleSystem__Stop(self->_craterParticleSystemPatches,true,NULL);
  }
  self->_exploded = false;
  if (self->_expirationTimer != NULL) {
    Timer__Cancel(self->_expirationTimer,NULL);
  }
  if (self->_hitDelayTimer != NULL) {
    Timer__Cancel(self->_hitDelayTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b58124 Wilson.Objects.Projectiles.FragGrenadeCraterProjectile$$<InitProjectile>b__9_0
void FragGrenadeCraterProjectile___InitProjectile_b__9_0
               (FragGrenadeCraterProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651bae & 1) == 0) {
    bRam0000000008651bae = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != NULL) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b58174 Wilson.Objects.Projectiles.FragGrenadeExplosionProjectile$$InitProjectile
void FragGrenadeExplosionProjectile__InitProjectile
               (FragGrenadeExplosionProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  FragGrenadeBase_c *pWVar2;
  UnityEngine_Object_c *pUVar3;
  bool bVar4;
  int depth;
  void *a1;
  FragGrenadeBase *pWVar5;
  FragGrenadeBase *pWVar6;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar5 = (FragGrenadeBase *)self->_weapon;
  self->_isCullable = false;
  pWVar2 = FragGrenadeBase_TypeInfo;
  if (pWVar5 == NULL) {
    pWVar5 = NULL;
    self->_grenadeWeapon = NULL;
  }
  else {
    bVar1 = FragGrenadeBase_TypeInfo->field_0x130;
    if ((byte)pWVar5->klass->field_0x130 < bVar1) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = pWVar5;
      if (*(FragGrenadeBase_c **)
           (*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != FragGrenadeBase_TypeInfo
         ) {
        pWVar6 = NULL;
      }
    }
    self->_grenadeWeapon = pWVar6;
    if ((byte)pWVar5->klass->field_0x130 < bVar1) {
      pWVar5 = NULL;
    }
    else if (*(FragGrenadeBase_c **)
              (*(long *)&pWVar5->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar5 = NULL;
    }
  }
  pUVar3 = Object_TypeInfo;
  if (weapon != NULL) {
    if ((byte)AstraMilitarumFragGrenade_TypeInfo->field_0x130 <= (byte)weapon->klass->field_0x130) {
      bVar4 = *(AstraMilitarumFragGrenade_c **)
               (*(long *)&weapon->klass->field_0xc8 +
                (ulong)(byte)AstraMilitarumFragGrenade_TypeInfo->field_0x130 * 8 + -8) ==
              AstraMilitarumFragGrenade_TypeInfo;
      goto LAB_07b582c4;
    }
  }
  bVar4 = false;
LAB_07b582c4:
  pWVar5 = self->_grenadeWeapon;
  self->_isPlayerWeapon = bVar4;
  if (*(int *)&pUVar3->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Equality((UnityEngine_Object *)pWVar5,NULL,NULL);
  if (!bVar4) {
    spriteRenderer = self->_explodeRenderer;
    depth = func_0x06ec0e78(0,self,0,0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,depth,NULL);
    FragGrenadeExplosionProjectile__Explode(self,a1);
    return;
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07b5836c Wilson.Objects.Projectiles.FragGrenadeExplosionProjectile$$Explode
void FragGrenadeExplosionProjectile__Explode
               (FragGrenadeExplosionProjectile *self,void *a1)
{
  undefined8 uVar1;
  System_String *key;
  bool bVar2;
  int sfxType;
  System_Action *self_00;
  void *pvVar3;
  System_Delegate *pSVar4;
  long lVar5;
  void *self_01;
  UnityEngine_Transform *pUVar6;
  BaseBody *pBVar7;
  void **ppvVar8;
  SpriteAnimation *pVVar9;
  undefined8 uVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  Nullable_int NStack_68;
  UnityEngine_Transform *pUStack_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  if (self->_grenadeWeapon != NULL) {
    fVar11 = self->_grenadeWeapon->ExplosionRadius;
    pBVar7 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,-fVar11,_MI_Nullable_float___ctor__);
    if (self->_grenadeWeapon != NULL) {
      uStack_58 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_58,-self->_grenadeWeapon->ExplosionRadius,
                 _MI_Nullable_float___ctor__);
      if (pBVar7 != NULL) {
        (*pBVar7->klass->vt_setCircle)
                  (fVar11,pBVar7,uStack_48,uStack_58,0,pBVar7->klass->mi_setCircle);
        if (self->_grenadeWeapon != NULL) {
          Projectile__SetScaleToArea
                    ((Projectile *)self,
                     self->_grenadeWeapon->BaseScale,NULL);
          if (self->_spriteAnimation != NULL) {
            BaseSpriteAnimation__Stop
                      ((BaseSpriteAnimation *)self->_spriteAnimation,
                       NULL);
            pVVar9 = self->_spriteAnimation;
            self_00 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
            key = _STR__explode_;
            if (pVVar9 != NULL) {
              if (cRam0000000008647432 == '\0') {
                cRam0000000008647432 = '\x01';
              }
              pvVar3 = pVVar9->_animations;
              NStack_68.hasValue = false;
              NStack_68._1_3_ = 0;
              NStack_68.value = 0;
              if (pvVar3 != NULL) {
                bVar2 = Dictionary_object__object___TryGetValue
                                  (pvVar3,key,&NStack_68,
                                   _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
                if (bVar2) {
                  if (NStack_68 == (Nullable_int)0x0) goto LAB_07b58768;
                  FrameAnimationData__AddCompletionCallback
                            ((FrameAnimationData *)NStack_68,self_00,
                             NULL);
                }
                pVVar9 = self->_spriteAnimation;
                pSVar4 = (System_Delegate *)object_new(_Action_string__TypeInfo);
                Action_object____ctor(pSVar4,self,(int)_MI_OnAnimUpdate__,NULL);
                if (pVVar9 != NULL) {
                  if (cRam000000000864e916 == '\0') {
                    cRam000000000864e916 = '\x01';
                  }
                  ppvVar8 = &pVVar9->_onUpdate;
                  pSVar4 = Delegate__Combine(*ppvVar8,pSVar4,NULL);
                  uVar10 = _Action_string__TypeInfo;
                  if (pSVar4 == NULL) {
                    lVar5 = 0;
                    *ppvVar8 = NULL;
                  }
                  else {
                    pvVar3 = (void *)func_0x03688228(pSVar4,_Action_string__TypeInfo);
                    uVar1 = _Action_string__TypeInfo;
                    if (pvVar3 == NULL) {
LAB_07b585c8:
                      throw_cast(pSVar4,uVar10);
                    }
                    *ppvVar8 = pvVar3;
                    lVar5 = func_0x03688228(pSVar4,uVar1);
                    uVar10 = uVar1;
                    if (lVar5 == 0) goto LAB_07b585c8;
                  }
                  if (self->_spriteAnimation != NULL) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)
                               self->_spriteAnimation,_STR__explode_,NULL);
                    bVar2 = self->_isPlayerWeapon;
                    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                    SoundConfig___ctor(self_01,NULL);
                    fVar11 = Random__get_value(NULL);
                    pvVar3 = _MI_Nullable_float___ctor__;
                    if (bVar2 == false) {
                      if (self_01 != NULL) {
                        uStack_48 = 0;
                        *(float *)((long)self_01 + 0x20) = (fVar11 + -0.5) * 500.0;
                        Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar3);
                        *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
                        pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL)
                        ;
                        if (pUVar6 != NULL) {
                          UVar12 = Transform__get_position(pUVar6,NULL);
                          NStack_68.hasValue = false;
                          NStack_68._1_3_ = 0;
                          NStack_68.value = 0;
                          pUStack_60 = NULL;
                          Nullable_Vector3____ctor
                                    ((Nullable_int)&NStack_68,UVar12,_MI_Nullable_Vector3___ctor__);
                          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                          }
                          sfxType = 0x138a;
                          goto LAB_07b58738;
                        }
                      }
                    }
                    else if (self_01 != NULL) {
                      uStack_48 = 0;
                      *(float *)((long)self_01 + 0x20) = (fVar11 + -0.5) * 500.0;
                      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,pvVar3);
                      *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
                      pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
                      if (pUVar6 != NULL) {
                        UVar12 = Transform__get_position(pUVar6,NULL);
                        NStack_68.hasValue = false;
                        NStack_68._1_3_ = 0;
                        NStack_68.value = 0;
                        pUStack_60 = NULL;
                        Nullable_Vector3____ctor
                                  ((Nullable_int)&NStack_68,UVar12,_MI_Nullable_Vector3___ctor__);
                        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                        }
                        sfxType = 0x14a9;
LAB_07b58738:
                        SoundManager__PlaySound
                                  (sfxType,self_01,0.0,10,0.0,NStack_68,pUStack_60,NULL);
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
LAB_07b58768:
  throw_null();
}
//@@ 07b5876c Wilson.Objects.Projectiles.FragGrenadeExplosionProjectile$$OnAnimUpdate
void FragGrenadeExplosionProjectile__OnAnimUpdate
               (FragGrenadeExplosionProjectile *self,
               System_String *spriteName,void *a2)
{
  int iVar1;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar2;
  FragGrenadeBase *self_01;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 pos;
  if (self->_spriteAnimation != NULL) {
    iVar1 = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((BaseSpriteAnimation *)self->_spriteAnimation,
                       NULL);
    if (iVar1 != self->_makeCraterFrameIndex) {
      return;
    }
    self_01 = self->_grenadeWeapon;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      pos = float2__op_Implicit(UVar3._0_8_,NULL);
      if (self->body != NULL) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == NULL) goto LAB_07b587f0;
        *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = pos;
      }
      if (self_01 != NULL) {
        FragGrenadeBase__SpawnFragCrater(self_01,pos,NULL);
        return;
      }
    }
  }
LAB_07b587f0:
  throw_null();
}
//@@ 07b587f4 Wilson.Objects.Projectiles.FragGrenadeExplosionProjectile$$Despawn
void FragGrenadeExplosionProjectile__Despawn
               (FragGrenadeExplosionProjectile *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  System_Action *self_00;
  void *self_01;
  System_Delegate *pSVar3;
  void *pvVar4;
  long lVar5;
  void *extraout_x1;
  SpriteAnimation *pVVar6;
  void **ppvVar7;
  undefined8 uVar8;
  FrameAnimationData *pVStack_38;
  if ((bRam0000000008651bb1 & 1) == 0) {
    bRam0000000008651bb1 = 1;
    a1 = extraout_x1;
  }
  pVVar6 = self->_spriteAnimation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pVVar6,NULL,NULL);
  if (!bVar2) {
LAB_07b589d4:
    Projectile__Despawn((Projectile *)self,NULL);
    return;
  }
  pVVar6 = self->_spriteAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pvVar4 = _STR__explode_;
  if (pVVar6 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar6->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (self_01,pvVar4,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_38 == NULL) goto LAB_07b589f4;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
      }
      pVVar6 = self->_spriteAnimation;
      pSVar3 = (System_Delegate *)object_new(_Action_string__TypeInfo);
      Action_object____ctor(pSVar3,self,(int)_MI_OnAnimUpdate__,NULL);
      if (pVVar6 != NULL) {
        if (cRam000000000864e917 == '\0') {
          cRam000000000864e917 = '\x01';
        }
        ppvVar7 = &pVVar6->_onUpdate;
        pSVar3 = Delegate__Remove(*ppvVar7,pSVar3,NULL);
        uVar8 = _Action_string__TypeInfo;
        if (pSVar3 == NULL) {
          lVar5 = 0;
          *ppvVar7 = NULL;
        }
        else {
          pvVar4 = (void *)func_0x03688228(pSVar3,_Action_string__TypeInfo);
          uVar1 = _Action_string__TypeInfo;
          if (pvVar4 == NULL) {
LAB_07b589b8:
            throw_cast(pSVar3,uVar8);
          }
          *ppvVar7 = pvVar4;
          lVar5 = func_0x03688228(pSVar3,uVar1);
          uVar8 = uVar1;
          if (lVar5 == 0) goto LAB_07b589b8;
        }
        goto LAB_07b589d4;
      }
    }
  }
LAB_07b589f4:
  throw_null();
}
