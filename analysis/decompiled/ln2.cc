//@@ 0733e63c Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$get_ProjectilePoolCapacity
int NornEmissaryNeurolanceAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  return 10;
}
//@@ 0733e644 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$Initialise
void NornEmissaryNeurolanceAbility__Initialise
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  byte bVar1;
  EnemyNornEmissary_c *pWVar2;
  EnemyNornEmissary *pWVar3;
  EnemyNornEmissary *pWVar4;
  EnemyBossAbility__Initialise((EnemyWeapons_EnemyBossAbility *)self,NULL);
  pWVar2 = EnemyNornEmissary_TypeInfo;
  pWVar3 = (EnemyNornEmissary *)self->_enemyOwner;
  if (pWVar3 == NULL) {
    pWVar3 = NULL;
    self->_norn = NULL;
  }
  else {
    bVar1 = EnemyNornEmissary_TypeInfo->field_0x130;
    if ((byte)((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = pWVar3;
      if (*(EnemyNornEmissary_c **)
           (*(long *)&((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                      field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyNornEmissary_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_norn = pWVar4;
    if ((byte)((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar3 = NULL;
    }
    else if (*(EnemyNornEmissary_c **)
              (*(long *)&((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                         field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = NULL;
    }
  }
  return;
}
//@@ 0733e70c Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$FireAtAllCharacters
void NornEmissaryNeurolanceAbility__FireAtAllCharacters
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uVar2;
  void *in_x2;
  GameManager *pVVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864dfc7 & 1) == 0) {
    auVar4 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864dfc7 = 1;
  }
  uVar2 = auVar4._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->_mainCharacters, uVar2 = 0,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__), bVar1
          ) {
      NornEmissaryNeurolanceAbility__FireOnCharacter(self,pVStack_38,in_x2);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    return;
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 0733e85c Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$FireOnCharacter
void NornEmissaryNeurolanceAbility__FireOnCharacter
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,
               CharacterController *target,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self_01;
  void *a1;
  ArcadeTransform *pAVar2;
  EnemyAbilityProjectilePool *self_02;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 UVar4;
  UnityEngine_Vector2 v;
  if ((target != NULL) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)target,NULL),
     self_00 != NULL)) {
    UVar3 = Transform__get_position(self_00,NULL);
    UVar4 = float2__op_Implicit(UVar3._0_8_,NULL);
    if ((target->body != NULL) &&
       ((pAVar2 = target->body->_transform, pAVar2 != NULL &&
        (pAVar2->position = UVar4, target->body != NULL)))) {
      self_02 = self->_projectilePool;
      v = NornEmissaryNeurolanceAbility__GetSourcePos(self,a1);
      UVar4 = float2__op_Implicit(v,NULL);
      if (self_02 != NULL) {
        self_01 = (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *)
                  EnemyAbilityProjectilePool__SpawnAt
                            (self_02,UVar4,**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),
                             (EnemyWeapons_EnemyBossAbility *)self,0,
                             NULL,
                             NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
        if ((bVar1) &&
           (self_01 !=
            NULL)) {
          if (((byte)NornEmissaryNeurolanceProjectile_TypeInfo->field_0x130 <=
               (byte)self_01->klass->field_0x130) &&
             (*(EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile_c **)
               (*(long *)&self_01->klass->field_0xc8 +
                (ulong)(byte)NornEmissaryNeurolanceProjectile_TypeInfo->field_0x130 * 8 + -8) ==
              NornEmissaryNeurolanceProjectile_TypeInfo)) {
            NornEmissaryNeurolanceProjectile__StartNeurolance(self_01,target,NULL);
            return;
          }
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 0733e9c4 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$GetSourcePos
UnityEngine_Vector2
NornEmissaryNeurolanceAbility__GetSourcePos
          (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  bool bVar1;
  int index;
  SpriteAnimation *self_00;
  UnityEngine_SpriteRenderer *self_01;
  List_UnityEngine_Vector2 *self_02;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 UVar6;
  if ((self->_norn != NULL) &&
     (self_00 = self->_norn->_SpriteAnimation,
     self_00 != NULL)) {
    index = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((BaseSpriteAnimation *)self_00,NULL);
    self_02 = self->_perFramePositionOffsets;
    if (self_02 != NULL) {
      if (index < self_02->_size) {
        UVar5 = List_Vector2___get_Item(self_02,index,_MI_List_Vector2__get_Item__);
        fVar2 = UVar5.y;
        fVar3 = UVar5.x;
      }
      else {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar2 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      if ((self->_enemyOwner != NULL) &&
         (self_01 = self->_enemyOwner->_EnemyRenderer, self_01 != NULL)
         ) {
        bVar1 = SpriteRenderer__get_flipX(self_01,NULL);
        if (self->_norn != NULL) {
          fVar4 = -fVar3;
          if (!bVar1) {
            fVar4 = fVar3;
          }
          UVar5 = EnemyController__get_DefaultProjectileSpawnPosition
                            ((EnemyController *)self->_norn,
                             NULL);
          UVar6.x = UVar5.x + fVar4;
          UVar6.y = fVar2 + UVar5.y;
          return UVar6;
        }
      }
    }
  }
  throw_null();
}
//@@ 0733ead8 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$AbilityActiveOnUpdate
void NornEmissaryNeurolanceAbility__AbilityActiveOnUpdate
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  return;
}
//@@ 0733eadc Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$ApplyChildProgressionStats
void NornEmissaryNeurolanceAbility__ApplyChildProgressionStats
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)
{
  return;
}
//@@ 0733eae0 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$.ctor
void NornEmissaryNeurolanceAbility___ctor
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  List_UnityEngine_Vector2 *self_00;
  void *extraout_x1;
  if ((bRam000000000864dfca & 1) == 0) {
    bRam000000000864dfca = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo,a1);
  List_Vector2____ctor(self_00,_MI_List_Vector2___ctor__);
  self->_perFramePositionOffsets = self_00;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 073456f8 Wilson.Objects.EnemyWeapons.ElementalMagicAbility.<>c__DisplayClass34_0$$.ctor
void __c__DisplayClass34_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07345700 Wilson.Objects.EnemyWeapons.ElementalMagicAbility.<>c__DisplayClass34_0$$<Fire>g__WarnAndFireOne|0
void __c__DisplayClass34_0___Fire_g__WarnAndFireOne_0(void *self,int index,void *a2)
{
  ulong uVar1;
  void *self_00;
  UnityEngine_Transform *self_01;
  QFSW_MOP2_ObjectPool *self_02;
  WarningZone *self_03;
  System_Action *self_04;
  TimerSystem_Timer *pVVar2;
  long lVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector2 UVar6;
  self_00 = (void *)object_new(___c__DisplayClass34_2_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x20) = self;
    if (*(long *)((long)self + 0x10) != 0) {
      if (*(char *)(*(long *)((long)self + 0x10) + 0x7c) != '\0') {
        return;
      }
      if ((*(UnityEngine_Component **)((long)self + 0x18) != NULL) &&
         (self_01 = Component__get_transform
                              (*(UnityEngine_Component **)((long)self + 0x18),NULL),
         self_01 != NULL)) {
        UVar5 = Transform__get_position(self_01,NULL);
        UVar6 = Random__get_insideUnitCircle(NULL);
        if (*(long *)((long)self + 0x10) != 0) {
          fVar4 = Random__Range(1.0,*(float *)(*(long *)((long)self + 0x10) + 0x90),NULL);
          *(float *)((long)self_00 + 0x10) = UVar5.x + UVar6.x * fVar4;
          *(float *)((long)self_00 + 0x14) = UVar5.y + UVar6.y * fVar4;
          self_02 = HeroVfxManager__GetPool(0x1451,NULL);
          uVar1 = *(ulong *)((long)self_00 + 0x10);
          if (cRam000000000862ed0e == '\0') {
            cRam000000000862ed0e = '\x01';
          }
          if (self_02 != NULL) {
            UVar5.z = 0.0;
            UVar5._0_8_ = uVar1;
            self_03 = ObjectPool__GetObjectComponent_object_
                                (self_02,UVar5,
                                 **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                                 _MI_GetObjectComponent_WarningZone___);
            if ((*(long *)((long)self + 0x10) != 0) &&
               (self_03 != NULL)) {
              WarningZone__PlayCircleWarning
                        (self_03,0x3c,*(float *)(*(long *)((long)self + 0x10) + 0xa0),2,true,true,
                         true,true,-1.0,NULL);
              lVar3 = *(long *)((long)self + 0x10);
              *(int *)((long)self_00 + 0x18) = index;
              if (lVar3 != 0) {
                fVar4 = *(float *)(lVar3 + 0xa4);
                self_04 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_04,self_00,(int)_MI___c__DisplayClass34_2__Fire_b__3__,
                              NULL);
                pVVar2 = TimerHelper__RegisterMillis
                                   (fVar4,self_04,NULL,false,false,
                                    NULL,0,NULL);
                *(TimerSystem_Timer **)(lVar3 + 0x110) = pVVar2;
                return;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07345ef4 Wilson.Objects.EnemyWeapons.ElementalMagicAbility.<>c__DisplayClass34_0$$<Fire>g__FireOne|1
void __c__DisplayClass34_0___Fire_g__FireOne_1
               (void *self,UnityEngine_Vector2 target,int index,int numberOfShots,void *a4)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  void *self_00;
  EnemyWeapons_ElementalMagicProjectile *self_01;
  ArcadeTransform *self_02;
  long *plVar3;
  EnemyWeapons_EnemyBossAbility *weapon;
  void *pvVar4;
  EnemyWeapons_ElementalMagicProjectile_c *pWVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  Unity_Mathematics_float2 UVar11;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  UnityEngine_Color UStack_90;
  undefined1 auStack_80 [24];
  undefined8 uStack_68;
  auStack_80._8_8_ = NULL;
  auStack_80._0_4_ = 0;
  auStack_80._4_4_ = 0.0;
  uStack_68 = 0;
  auStack_80._16_8_ = NULL;
  if (*(long *)((long)self + 0x10) != 0) {
    if (*(char *)(*(long *)((long)self + 0x10) + 0x7c) != '\0') {
      return;
    }
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    fVar7 = Random__get_value(NULL);
    pvVar4 = _MI_Nullable_float___ctor__;
    if (self_00 != NULL) {
      auStack_b0._0_4_ = 0;
      auStack_b0._4_4_ = 0.0;
      *(float *)((long)self_00 + 0x20) = fVar7 * -100.0;
      Nullable_float____ctor((Nullable_float)auStack_b0,1.0,pvVar4);
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_00 + 0x14) = auStack_b0._0_8_;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x18b5,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      UVar11 = VectorUtils__ToFloat2(target,NULL);
      fVar10 = *(float *)((long)self + 0x24);
      fVar7 = *(float *)((long)self + 0x28);
      if (cRam00000000086360fd == '\0') {
        cRam00000000086360fd = '\x01';
      }
      fVar10 = UVar11.x - fVar10;
      fVar7 = UVar11.y - fVar7;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      weapon = *(EnemyWeapons_EnemyBossAbility **)((long)self + 0x10);
      fVar8 = fVar10 * fVar10 + fVar7 * fVar7;
      fVar9 = 1.0 / SQRT(fVar8);
      fVar10 = fVar10 * fVar9;
      fVar7 = fVar7 * fVar9;
      if (fVar8 <= 1.1754944e-38) {
        fVar7 = 0.0;
        fVar10 = 0.0;
      }
      if ((weapon != NULL) &&
         (weapon->_projectilePool != NULL)) {
        UVar11.y = fVar7;
        UVar11.x = fVar10;
        self_01 = (EnemyWeapons_ElementalMagicProjectile *)
                  EnemyAbilityProjectilePool__SpawnAt
                            (weapon->_projectilePool,
                             *(Unity_Mathematics_float2 *)((long)self + 0x24),UVar11,weapon,0,
                             NULL,
                             NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        pvVar4 = NULL;
        bVar2 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,
                                    NULL);
        if (bVar2) {
          return;
        }
        if (self_01 != NULL) {
          pWVar5 = self_01->klass;
          if (((byte)pWVar5->field_0x130 < (byte)ElementalMagicProjectile_TypeInfo->field_0x130) ||
             (*(EnemyWeapons_ElementalMagicProjectile_c **)
               (*(long *)&pWVar5->field_0xc8 +
                (ulong)(byte)ElementalMagicProjectile_TypeInfo->field_0x130 * 8 + -8) !=
              ElementalMagicProjectile_TypeInfo)) {
            (*pWVar5->vt_Despawn)(self_01,pWVar5->mi_Despawn);
            return;
          }
          if (self_01->body != NULL) {
            self_02 = self_01->body->_transform;
            if (self_02 == NULL) goto LAB_07346214;
            ArcadeTransform__ForceFullReupdate(self_02,NULL);
          }
          if (*(EnemyWeapons_ElementalMagicAbility **)((long)self + 0x10) !=
              NULL) {
            ElementalMagicAbility__GetStatusEffect
                      (*(EnemyWeapons_ElementalMagicAbility **)((long)self + 0x10),
                       *(int *)((long)self + 0x2c),pvVar4);
            auStack_d0._8_8_ = auStack_b0._8_8_;
            auStack_d0._0_8_ = auStack_b0._0_8_;
            auStack_d0._24_8_ = auStack_b0._24_8_;
            auStack_d0._16_8_ = auStack_b0._16_8_;
            auStack_80._8_8_ = auStack_b0._8_8_;
            auStack_80._0_8_ = auStack_b0._0_8_;
            uStack_68 = auStack_b0._24_8_;
            auStack_80._16_8_ = auStack_b0._16_8_;
            ElementalMagicProjectile__SetTarget
                      (self_01,target,(StatusEffectData *)auStack_d0,
                       UStack_90,pvVar4);
            lVar6 = *(long *)((long)self + 0x10);
            if (lVar6 != 0) {
              if (index < numberOfShots + -1) {
                return;
              }
              if (*(char *)(lVar6 + 0x7e) == '\0') {
                return;
              }
              plVar3 = *(long **)(lVar6 + 0x60);
              if (plVar3 != NULL) {
                (**(code **)(*plVar3 + 0x628))(plVar3,1,0,*(undefined8 *)(*plVar3 + 0x630));
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07346214:
  throw_null();
}
//@@ 07345944 Wilson.Objects.EnemyWeapons.ElementalMagicAbility.<>c__DisplayClass34_1$$.ctor
void __c__DisplayClass34_1___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07346648 Wilson.Objects.EnemyWeapons.ElementalMagicAbility.<>c__DisplayClass34_1$$<Fire>b__2
void __c__DisplayClass34_1___Fire_b__2(void *self,void *a1)
{
  void *in_x2;
  if (*(void **)((long)self + 0x18) != NULL) {
    __c__DisplayClass34_0___Fire_g__WarnAndFireOne_0
              (*(void **)((long)self + 0x18),*(int *)((long)self + 0x10),in_x2);
    return;
  }
  throw_null();
}
//@@ 07345eec Wilson.Objects.EnemyWeapons.ElementalMagicAbility.<>c__DisplayClass34_2$$.ctor
void __c__DisplayClass34_2___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07346664 Wilson.Objects.EnemyWeapons.ElementalMagicAbility.<>c__DisplayClass34_2$$<Fire>b__3
void __c__DisplayClass34_2___Fire_b__3(void *self,void *a1)
{
  void *self_00;
  void *in_x3;
  self_00 = *(void **)((long)self + 0x20);
  if (self_00 != NULL) {
    __c__DisplayClass34_0___Fire_g__FireOne_1
              (self_00,*(UnityEngine_Vector2 *)((long)self + 0x10),*(int *)((long)self + 0x18),
               *(int *)((long)self_00 + 0x20),in_x3);
    return;
  }
  throw_null();
}
//@@ 07345148 Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$get_Damage
float ElementalMagicAbility__get_Damage
                (EnemyWeapons_ElementalMagicAbility *self,void *a1)
{
  if (self->_enemyOwner != NULL) {
    return self->damage * self->_enemyOwner->AttackPowerModifier;
  }
  throw_null();
}
//@@ 07345168 Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$get_ProjectilePoolCapacity
int ElementalMagicAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_ElementalMagicAbility *self,void *a1)
{
  return (self->projectileAmountRange).m_Y * 3;
}
//@@ 07345174 Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$OnBossDeathCleanup
void ElementalMagicAbility__OnBossDeathCleanup
               (EnemyWeapons_ElementalMagicAbility *self,void *a1)
{
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  if (self->lastWarningTimer != NULL) {
    Timer__Cancel(self->lastWarningTimer,NULL);
  }
  if (self->lastAttackTimer != NULL) {
    Timer__Cancel(self->lastAttackTimer,NULL);
    return;
  }
  return;
}
//@@ 073451b0 Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$Fire
void ElementalMagicAbility__Fire
               (EnemyWeapons_ElementalMagicAbility *self,
               Unity_Mathematics_float2 position,int index,void *a3)
{
  bool bVar1;
  uint uVar2;
  System_Action_c *pSVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *self_00;
  UnityEngine_Transform *pUVar7;
  CharacterController *pVVar8;
  void *pvVar9;
  System_Action *self_01;
  TimerSystem_Timer *pVVar10;
  ArcadeTransform *pAVar11;
  List_int *pLVar12;
  Array_int *pAVar13;
  long lVar14;
  EnemyInvulnerableExtremisBoss *pWVar15;
  GameManager *self_02;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  Unity_Mathematics_float2 UVar18;
  self_00 = (void *)object_new(___c__DisplayClass34_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    pWVar15 = self->_enemyOwner;
    if ((pWVar15 != NULL) &&
       (pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar15,NULL),
       pUVar7 != NULL)) {
      UVar17 = Transform__get_position(pUVar7,NULL);
      UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
      if (pWVar15->body != NULL) {
        pAVar11 = pWVar15->body->_transform;
        if (pAVar11 == NULL) goto LAB_073456f4;
        pAVar11->position = UVar18;
      }
      *(Unity_Mathematics_float2 *)((long)self_00 + 0x24) = UVar18;
      if (self->_enemyOwner != NULL) {
        bVar4 = ArcadeSprite__get_flipX((ArcadeSprite *)self->_enemyOwner,NULL);
        fVar16 = (self->projectileSpawnOffset).x;
        bVar1 = self->preventMovementWhileFiring;
        if (!bVar4) {
          fVar16 = -fVar16;
        }
        *(float *)((long)self_00 + 0x24) = *(float *)((long)self_00 + 0x24) + fVar16;
        *(float *)((long)self_00 + 0x28) =
             *(float *)((long)self_00 + 0x28) + (self->projectileSpawnOffset).y;
        if (bVar1 != false) {
          pWVar15 = self->_enemyOwner;
          if (pWVar15 == NULL)
          goto LAB_073456f4;
          (*pWVar15->klass->vt_DisableMovement)(pWVar15,1,pWVar15->klass->mi_DisableMovement);
        }
        pWVar15 = self->_enemyOwner;
        if (pWVar15 != NULL) {
          self_02 = GM_TypeInfo->statics->Core;
          pUVar7 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar15,NULL);
          if (pUVar7 != NULL) {
            UVar17 = Transform__get_position(pUVar7,NULL);
            UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
            if (pWVar15->body != NULL) {
              pAVar11 = pWVar15->body->_transform;
              if (pAVar11 == NULL) goto LAB_073456f4;
              pAVar11->position = UVar18;
            }
            if (self_02 != NULL) {
              pVVar8 = GameManager__GetClosestPlayer
                                 (self_02,UVar18,1,3.4028235e+38,false,false,NULL);
              *(undefined8 *)((long)self_00 + 0x18) = pVVar8;
              iVar5 = Extensions__GetRandomRange(self->projectileAmountRange,NULL);
              pLVar12 = self->statusEffects;
              *(int *)((long)self_00 + 0x20) = iVar5;
              if ((pLVar12 == NULL) || (pLVar12->_size < 1)) {
                pLVar12 = (List_int *)object_new(_List_int__TypeInfo);
                List_int____ctor(pLVar12,4,_MI_List_int___ctor__);
                lVar14 = _MI_List_int__Add__;
                if (pLVar12 == NULL) goto LAB_073456f4;
                pAVar13 = pLVar12->_items;
                pLVar12->_version = pLVar12->_version + 1;
                if (pAVar13 == NULL) goto LAB_073456f4;
                uVar2 = pLVar12->_size;
                if (uVar2 < (uint)pAVar13->length) {
                  pLVar12->_size = uVar2 + 1;
                  pAVar13->items[(int)uVar2] = 0;
                  pLVar12->_version = pLVar12->_version + 1;
                }
                else {
                  List_int___AddWithResize
                            (pLVar12,0,*(void **)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70)
                            );
                  lVar14 = _MI_List_int__Add__;
                  pAVar13 = pLVar12->_items;
                  pLVar12->_version = pLVar12->_version + 1;
                  if (pAVar13 == NULL) goto LAB_073456f4;
                }
                uVar2 = pLVar12->_size;
                if (uVar2 < (uint)pAVar13->length) {
                  pLVar12->_size = uVar2 + 1;
                  pAVar13->items[(int)uVar2] = 1;
                  pLVar12->_version = pLVar12->_version + 1;
                }
                else {
                  List_int___AddWithResize
                            (pLVar12,1,*(void **)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70)
                            );
                  lVar14 = _MI_List_int__Add__;
                  pAVar13 = pLVar12->_items;
                  pLVar12->_version = pLVar12->_version + 1;
                  if (pAVar13 == NULL) goto LAB_073456f4;
                }
                uVar2 = pLVar12->_size;
                if (uVar2 < (uint)pAVar13->length) {
                  pLVar12->_size = uVar2 + 1;
                  pAVar13->items[(int)uVar2] = 2;
                  pLVar12->_version = pLVar12->_version + 1;
                }
                else {
                  List_int___AddWithResize
                            (pLVar12,2,*(void **)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70)
                            );
                  lVar14 = _MI_List_int__Add__;
                  pAVar13 = pLVar12->_items;
                  pLVar12->_version = pLVar12->_version + 1;
                  if (pAVar13 == NULL) goto LAB_073456f4;
                }
                uVar2 = pLVar12->_size;
                if (uVar2 < (uint)pAVar13->length) {
                  pLVar12->_size = uVar2 + 1;
                  pAVar13->items[(int)uVar2] = 3;
                }
                else {
                  List_int___AddWithResize
                            (pLVar12,3,*(void **)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70)
                            );
                }
                self->statusEffects = pLVar12;
                self->statusEffects = pLVar12;
                pLVar12 = self->statusEffects;
                if (pLVar12 == NULL) goto LAB_073456f4;
              }
              iVar5 = Random__Range(0,pLVar12->_size,NULL);
              if (self->statusEffects != NULL) {
                iVar6 = List_int___get_Item(self->statusEffects,iVar5,_MI_List_int__get_Item__);
                pLVar12 = self->statusEffects;
                *(int *)((long)self_00 + 0x2c) = iVar6;
                if (pLVar12 != NULL) {
                  pvVar9 = _MI_List_int__RemoveAt__;
                  List_int___RemoveAt(pLVar12,iVar5,_MI_List_int__RemoveAt__);
                  __c__DisplayClass34_0___Fire_g__WarnAndFireOne_0(self_00,0,pvVar9);
                  if (1 < *(int *)((long)self_00 + 0x20)) {
                    iVar5 = 1;
                    do {
                      pvVar9 = (void *)object_new(___c__DisplayClass34_1_TypeInfo);
                      Object___ctor(pvVar9,NULL);
                      if (pvVar9 == NULL) goto LAB_073456f4;
                      *(undefined8 *)((long)pvVar9 + 0x18) = self_00;
                      pSVar3 = Action_TypeInfo;
                      fVar16 = self->repeatInterval;
                      *(int *)((long)pvVar9 + 0x10) = iVar5;
                      self_01 = (System_Action *)object_new(pSVar3);
                      Action___ctor(self_01,pvVar9,(int)_MI___c__DisplayClass34_1__Fire_b__2__,
                                    NULL);
                      pVVar10 = TimerHelper__RegisterMillis
                                          (fVar16 * (float)iVar5,self_01,NULL,false,false,
                                           NULL,0,NULL);
                      self->lastWarningTimer = pVVar10;
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < *(int *)((long)self_00 + 0x20));
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_073456f4:
  throw_null();
}
//@@ 0734594c Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$AbilityActiveOnUpdate
void ElementalMagicAbility__AbilityActiveOnUpdate
               (EnemyWeapons_ElementalMagicAbility *self,void *a1)
{
  return;
}
//@@ 07345950 Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$ApplyChildProgressionStats
void ElementalMagicAbility__ApplyChildProgressionStats
               (EnemyWeapons_ElementalMagicAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)
{
  return;
}
//@@ 07345954 Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$OnPause
void ElementalMagicAbility__OnPause
               (EnemyWeapons_ElementalMagicAbility *self,void *a1)
{
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,NULL);
  if (self->lastAttackTimer != NULL) {
    Timer__Pause(self->lastAttackTimer,NULL);
  }
  if (self->lastWarningTimer != NULL) {
    Timer__Pause(self->lastWarningTimer,NULL);
    return;
  }
  return;
}
//@@ 07345990 Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$OnResume
void ElementalMagicAbility__OnResume
               (EnemyWeapons_ElementalMagicAbility *self,void *a1)
{
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,NULL);
  if (self->lastAttackTimer != NULL) {
    Timer__Resume(self->lastAttackTimer,NULL);
  }
  if (self->lastWarningTimer != NULL) {
    Timer__Resume(self->lastWarningTimer,NULL);
    return;
  }
  return;
}
//@@ 073459cc Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$GetStatusEffect
int ElementalMagicAbility__GetStatusEffect
              (EnemyWeapons_ElementalMagicAbility *self,int index,void *a2)
{
  int extraout_w0;
  undefined8 *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Color item2;
  StatusEffectData WStack_90;
  StatusEffectData WStack_70;
  if (index == 1) {
    if (self->_enemyOwner == NULL) {
LAB_07345c48:
      throw_null();
    }
    fVar1 = self->burningDamagePerSecond;
    fVar3 = self->burningDuration;
    fVar2 = self->_enemyOwner->AttackPowerModifier;
    fVar4 = self->burningStatusMoveSpeedChange;
    if (*(int *)&BurningStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BurningStatusEffect__MakeData
              (&WStack_90,fVar3,fVar1 * fVar3 * 0.001 * fVar2,fVar4,
               NULL,NULL);
    fVar3 = (self->burningColor).r;
    fVar4 = (self->burningColor).g;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    in_x8[5] = 0;
    in_x8[4] = 0;
    fVar1 = (self->burningColor).b;
    fVar2 = (self->burningColor).a;
  }
  else if (index == 2) {
    if (self->_enemyOwner == NULL)
    goto LAB_07345c48;
    fVar4 = self->bleedingDamagePerSecond;
    fVar3 = self->bleedingDuration;
    fVar1 = self->_enemyOwner->AttackPowerModifier;
    if (*(int *)&BleedingStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BleedingStatusEffect__MakeData
              (&WStack_90,fVar3,fVar4 * fVar3 * 0.001 * fVar1,
               NULL,NULL);
    fVar3 = (self->bleedingColor).r;
    fVar4 = (self->bleedingColor).g;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    in_x8[5] = 0;
    in_x8[4] = 0;
    fVar1 = (self->bleedingColor).b;
    fVar2 = (self->bleedingColor).a;
  }
  else if (index == 3) {
    fVar4 = self->slowedModifier;
    fVar3 = self->slowedDuration;
    if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    SlowedStatusEffect__MakeData(&WStack_90,fVar3,fVar4,NULL);
    fVar3 = (self->slowedColor).r;
    fVar4 = (self->slowedColor).g;
    fVar1 = (self->slowedColor).b;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    in_x8[5] = 0;
    in_x8[4] = 0;
    fVar2 = (self->slowedColor).a;
  }
  else {
    if (self->_enemyOwner == NULL)
    goto LAB_07345c48;
    fVar4 = self->poisonDamagePerSecond;
    fVar3 = self->poisonDuration;
    fVar1 = self->_enemyOwner->AttackPowerModifier;
    if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    PoisonedStatusEffect__MakeData
              (&WStack_90,fVar3,fVar4 * fVar3 * 0.001 * fVar1,-0.2,
               NULL,NULL);
    fVar3 = (self->poisonColor).r;
    fVar4 = (self->poisonColor).g;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    in_x8[5] = 0;
    in_x8[4] = 0;
    fVar1 = (self->poisonColor).b;
    fVar2 = (self->poisonColor).a;
  }
  item2.g = fVar4;
  item2.r = fVar3;
  item2.a = fVar2;
  item2.b = fVar1;
  ValueTuple_StatusEffectData__Color____ctor
            ((int)in_x8,&WStack_70,item2,_MI_ValueTuple_StatusEffectData__Color___ctor__);
  return extraout_w0;
}
//@@ 07345c4c Wilson.Objects.EnemyWeapons.ElementalMagicAbility$$.ctor
void ElementalMagicAbility___ctor(EnemyWeapons_ElementalMagicAbility *self,void *a1)
{
  uint uVar1;
  undefined8 uVar2;
  List_int *self_00;
  void *extraout_x1;
  Array_int *pAVar3;
  long lVar4;
  if ((bRam000000000864e002 & 1) == 0) {
    bRam000000000864e002 = 1;
    a1 = extraout_x1;
  }
  uVar2 = _List_int__TypeInfo;
  self->targetRadius = 2.5;
  (self->projectileSpawnOffset).x = -0.5;
  self->damage = 10.0;
  self->repeatInterval = 500.0;
  self->warningZoneDuration = 1250.0;
  self->postWarningStartFireDelay = 1250.0;
  (self->projectileSpawnOffset).y = 0.0;
  (self->projectileSpawnOffset).z = 0.0;
  (self->poisonColor).r = 0.0;
  (self->poisonColor).g = 1.0;
  self->poisonDamagePerSecond = 2.0;
  self->poisonDuration = 2500.0;
  self->burningDamagePerSecond = 2.0;
  self->burningDuration = 2500.0;
  (self->poisonColor).b = 0.0;
  (self->poisonColor).a = 1.0;
  (self->burningColor).g = 0.0;
  (self->burningColor).b = 0.0;
  self->burningStatusMoveSpeedChange = 0.5;
  (self->burningColor).r = 1.0;
  self->bleedingDuration = 2500.0;
  (self->bleedingColor).r = 1.0;
  *(undefined8 *)&(self->burningColor).a = 0x400000003f800000;
  *(undefined8 *)&(self->bleedingColor).a = 0x3f0000003f800000;
  (self->bleedingColor).g = 0.0;
  (self->bleedingColor).b = 1.0;
  (self->slowedColor).g = 0.92156863;
  (self->slowedColor).b = 0.015686275;
  self->slowedDuration = 2500.0;
  (self->slowedColor).r = 1.0;
  (self->projectileAmountRange).m_X = 3;
  (self->projectileAmountRange).m_Y = 6;
  *(undefined8 *)&(self->slowedColor).a = 0x3df5c28f3f800000;
  self_00 = (List_int *)object_new(uVar2,a1);
  List_int____ctor(self_00,4,_MI_List_int___ctor__);
  lVar4 = _MI_List_int__Add__;
  if (self_00 != NULL) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 0;
        self_00->_version = self_00->_version + 1;
      }
      else {
        List_int___AddWithResize
                  (self_00,0,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_int__Add__;
        pAVar3 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar3 == NULL) goto LAB_07345ee8;
      }
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 1;
        self_00->_version = self_00->_version + 1;
      }
      else {
        List_int___AddWithResize
                  (self_00,1,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_int__Add__;
        pAVar3 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar3 == NULL) goto LAB_07345ee8;
      }
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 2;
        self_00->_version = self_00->_version + 1;
      }
      else {
        List_int___AddWithResize
                  (self_00,2,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_int__Add__;
        pAVar3 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar3 == NULL) goto LAB_07345ee8;
      }
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 3;
      }
      else {
        List_int___AddWithResize
                  (self_00,3,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      self->statusEffects = self_00;
      EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
      return;
    }
  }
LAB_07345ee8:
  throw_null();
}
//@@ 07346688 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$InitProjectile
void ElementalMagicProjectile__InitProjectile
               (EnemyWeapons_ElementalMagicProjectile *self,int index,
               Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  long lVar1;
  Body_c *pBVar2;
  BaseBody *pBVar3;
  ArcadeTransform *self_00;
  QFSW_MOP2_ObjectPool *pQVar4;
  EnemyWeapons_ElementalMagicAbility *pWVar5;
  EnemyWeapons_ElementalMagicAbility **ppWVar6;
  float fVar7;
  if (ability != NULL) {
    if (((byte)ElementalMagicAbility_TypeInfo->field_0x130 <= (byte)ability->klass->field_0x130) &&
       (*(EnemyWeapons_ElementalMagicAbility_c **)
         (*(long *)&ability->klass->field_0xc8 +
          (ulong)(byte)ElementalMagicAbility_TypeInfo->field_0x130 * 8 + -8) ==
        ElementalMagicAbility_TypeInfo)) {
      ppWVar6 = &self->elementalMagicAbility;
      *ppWVar6 = (EnemyWeapons_ElementalMagicAbility *)ability;
      pWVar5 = *ppWVar6;
      if ((pWVar5 != NULL) &&
         (pWVar5->_enemyOwner != NULL)) {
        self->Damage = pWVar5->damage * pWVar5->_enemyOwner->AttackPowerModifier;
        EnemyAbilityProjectile__InitProjectile
                  ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index
                   ,direction,pool,ability,target,NULL);
        ArcadeSprite__setVisible((ArcadeSprite *)self,true,NULL);
        pBVar3 = self->body;
        if (pBVar3 != NULL) {
          fVar7 = self->colliderRadius;
          pBVar3->_enable = true;
          (*pBVar3->klass->vt_setCircle)(fVar7,pBVar3,0,0,0,pBVar3->klass->mi_setCircle);
          pBVar3 = self->body;
          self_00 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
          UpdateDesynced___ctor
                    ((Body_UpdateDesynced *)self_00,self,(int)_MI_SyncCollider__,NULL);
          pBVar2 = Body_TypeInfo;
          if (pBVar3 != NULL) {
            if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar3->klass->field_0x130) &&
               (lVar1 = *(long *)&pBVar3->klass->field_0xc8 +
                        (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
               *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
              pBVar3[1]._transform = self_00;
              if (*(Body_c **)(lVar1 + -8) != pBVar2) {
                pBVar3 = NULL;
              }
              if (cRam000000000862ef70 == '\0') {
                cRam000000000862ef70 = '\x01';
              }
              self->velocity = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
              pQVar4 = HeroVfxManager__GetPool(0x13f4,NULL);
              self->magicProjectileImpactPool = pQVar4;
              pQVar4 = HeroVfxManager__GetPool(0x13f6,NULL);
              self->magicProjectileSpawnPool = pQVar4;
              self->_isCullable = false;
              return;
            }
          }
        }
      }
      throw_null();
    }
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__ElementalMagicProjectile__InitProjectil,NULL);
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 0734694c Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$SyncCollider
void ElementalMagicProjectile__SyncCollider
               (EnemyWeapons_ElementalMagicProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  BaseBody *pBVar2;
  Unity_Mathematics_float2 UVar3;
  undefined8 in_d1;
  undefined4 uVar5;
  undefined8 uVar4;
  undefined8 in_d2;
  undefined4 uVar7;
  Unity_Mathematics_float2 UVar6;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  uVar7 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar5 = (undefined4)((ulong)in_d1 >> 0x20);
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    UVar12 = Transform__get_position(pUVar1,NULL);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      UVar13 = Transform__get_right(pUVar1,NULL);
      if (self->elementalMagicAbility != NULL) {
        fVar8 = self->elementalMagicAbility->ColliderOffset;
        if (cRam000000000862f645 == '\0') {
          init_metadata(UVar13.x,CONCAT44(uVar5,UVar13.y),CONCAT44(uVar7,UVar13.z),&Vector2_TypeInfo
                       );
          cRam000000000862f645 = '\x01';
        }
        pBVar2 = self->body;
        if (pBVar2 != NULL) {
          fVar10 = (pBVar2->_halfSize).x;
          uVar11 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
          if (cRam000000000862ed8f == '\0') {
            pBVar2 = self->body;
            cRam000000000862ed8f = '\x01';
            if (pBVar2 == NULL) goto LAB_07346a90;
          }
          fVar9 = (pBVar2->_halfSize).y;
          uVar4 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
          UVar3.x = (UVar12.x + UVar13.x * fVar8) - ((float)uVar11 * fVar10 + (float)uVar4 * fVar9);
          UVar3.y = (UVar12.y + UVar13.y * fVar8) -
                    ((float)((ulong)uVar11 >> 0x20) * fVar10 + (float)((ulong)uVar4 >> 0x20) * fVar9
                    );
          pBVar2->_position = UVar3;
          pBVar2 = self->body;
          if (pBVar2 != NULL) {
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
  }
LAB_07346a90:
  throw_null();
}
//@@ 07346a94 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$OnUpdate
void ElementalMagicProjectile__OnUpdate
               (EnemyWeapons_ElementalMagicProjectile *self,void *a1)
{
  undefined1 auVar1 [12];
  int iVar2;
  PhaserScene *pPVar3;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Quaternion UVar8;
  EnemyAbilityProjectile__OnUpdate
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,NULL
            );
  UVar7 = self->velocity;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  fVar4 = UVar7.x - (float)**(undefined8 **)(_Vector2_TypeInfo + 0xb8);
  fVar6 = UVar7.y - (float)((ulong)**(undefined8 **)(_Vector2_TypeInfo + 0xb8) >> 0x20);
  if (fVar4 * fVar4 + fVar6 * fVar6 < 9.9999994e-11) {
    return;
  }
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar3 != NULL) && (pPVar3->_renderer != NULL)) {
    iVar2 = *(int *)(pPVar3->_renderer + 0x1c);
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = func_0x06ec0e78(0,self,iVar2 >> 1,0);
    spriteRenderer = self->spriteRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(spriteRenderer,iVar2,NULL);
    RenderingExtensions__SetDepth(self->trail,iVar2,NULL);
    fVar6 = (self->velocity).x;
    fVar4 = (self->velocity).y;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar5 = SQRT(fVar6 * fVar6 + fVar4 * fVar4);
    if (fVar5 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar6 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar4 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar6 = fVar6 / fVar5;
      fVar4 = fVar4 / fVar5;
    }
    fVar4 = (float)func_0x07bc5d20(fVar4,fVar6);
    auVar1._4_8_ = 0;
    auVar1._0_4_ = fVar4 * 57.29578 * 0.017453292;
    UVar8 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
    (self->targetRotation).x = UVar8.x;
    (self->targetRotation).y = UVar8.y;
    (self->targetRotation).z = UVar8.z;
    (self->targetRotation).w = UVar8.w;
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,self->targetRotation,NULL);
      fVar6 = (self->velocity).y;
      fVar4 = PauseSystem__get_DeltaTime(NULL);
      UVar7.y = fVar6 + fVar4 * -4.0;
      UVar7.x = (self->velocity).x;
      (self->velocity).y = UVar7.y;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar7,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07346cf0 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$OnHitEnemy
void ElementalMagicProjectile__OnHitEnemy
               (EnemyWeapons_ElementalMagicProjectile *self,
               EnemyController *enemy,void *a2)
{
  return;
}
//@@ 07346cf4 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$OnHitPlayer
void ElementalMagicProjectile__OnHitPlayer
               (EnemyWeapons_ElementalMagicProjectile *self,
               CharacterController *characterController,void *a2
               )
{
  bool bVar1;
  EnemyInvulnerableExtremisBoss *effectSource;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  if (characterController != NULL) {
    bVar1 = CharacterController__get_IsProxyFollower(characterController,NULL);
    if ((!bVar1) &&
       (bVar1 = CharacterController__get_IsCinematicFollower(characterController,NULL),
       !bVar1)) {
      if (self->_objectsHit == NULL) goto LAB_07346e18;
      bVar1 = HashSet_object___Add
                        (self->_objectsHit,characterController,_MI_HashSet_IDamageable__Add__);
      if (bVar1) {
        if (self->_weapon == NULL) goto LAB_07346e18;
        auStack_40._8_8_ = (self->statusEffect).StatModifications;
        auStack_40._0_4_ = (self->statusEffect).StatusEffectType;
        auStack_40._4_4_ = (self->statusEffect).EffectDuration;
        auStack_40._24_8_ = *(undefined8 *)&(self->statusEffect).DotTotalDamage;
        auStack_40._16_8_ = (self->statusEffect).DotSourceWeapon;
        effectSource = self->_weapon->_enemyOwner;
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_60._8_8_ = auStack_40._8_8_;
        auStack_60._0_8_ = auStack_40._0_8_;
        auStack_60._24_8_ = auStack_40._24_8_;
        auStack_60._16_8_ = auStack_40._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (characterController,effectSource,
                   (StatusEffectData *)auStack_60,NULL,false,
                   NULL);
        CharacterController__GetDamaged
                  (characterController,self->Damage,1,1.0,0,true,self->DamageType,NULL);
        if (self->_despawnOnHit != false) {
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        }
      }
    }
    return;
  }
LAB_07346e18:
  throw_null();
}
//@@ 07346e1c Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$Despawn
void ElementalMagicProjectile__Despawn
               (EnemyWeapons_ElementalMagicProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  SpriteAnimation *pVVar3;
  QFSW_MOP2_ObjectPool *pQVar4;
  if (self->lifetimeTimer != NULL) {
    Timer__Cancel(self->lifetimeTimer,NULL);
  }
  pVVar3 = self->impactExplosion;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    if (self->impactExplosion == NULL)
    goto LAB_07346f14;
    pQVar4 = self->magicProjectileImpactPool;
    pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->impactExplosion,NULL);
    if (pQVar4 == NULL) goto LAB_07346f14;
    ObjectPool__Release(pQVar4,pUVar2,NULL);
  }
  pVVar3 = self->spawnVfx;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    if (self->spawnVfx != NULL) {
      pQVar4 = self->magicProjectileSpawnPool;
      pUVar2 = Component__get_gameObject((UnityEngine_Component *)self->spawnVfx,NULL);
      if (pQVar4 != NULL) {
        ObjectPool__Release(pQVar4,pUVar2,NULL);
        goto LAB_07346f00;
      }
    }
LAB_07346f14:
    throw_null();
  }
LAB_07346f00:
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,NULL
            );
  return;
}
//@@ 07346218 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$SetTarget
void ElementalMagicProjectile__SetTarget
               (EnemyWeapons_ElementalMagicProjectile *self,
               UnityEngine_Vector2 targetPosition,
               StatusEffectData *statusEffectData,
               UnityEngine_Color color,void *a4)
{
  undefined1 auVar1 [12];
  int iVar2;
  UnityEngine_Transform *pUVar3;
  System_String *pSVar4;
  System_Action *self_00;
  TimerSystem_Timer *pVVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1;
  void *a1_00;
  void *a1_01;
  ArcadeTransform *pAVar6;
  SpriteAnimation *pVVar7;
  UnityEngine_TrailRenderer *trailRenderer;
  QFSW_MOP2_ObjectPool *self_01;
  float fVar8;
  Weapon *pVVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Quaternion UVar16;
  (self->statusEffectColor).r = color.r;
  (self->statusEffectColor).g = color.g;
  (self->statusEffectColor).b = color.b;
  (self->statusEffectColor).a = color.a;
  iVar2 = statusEffectData->StatusEffectType;
  fVar8 = statusEffectData->EffectDuration;
  uVar10 = *(undefined8 *)&statusEffectData->DotTotalDamage;
  pVVar9 = statusEffectData->DotSourceWeapon;
  (self->statusEffect).StatModifications = statusEffectData->StatModifications;
  (self->statusEffect).StatusEffectType = iVar2;
  (self->statusEffect).EffectDuration = fVar8;
  *(undefined8 *)&(self->statusEffect).DotTotalDamage = uVar10;
  (self->statusEffect).DotSourceWeapon = pVVar9;
  pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar3 != NULL) {
    UVar14 = Transform__get_position(pUVar3,NULL);
    v = float2__op_Implicit(UVar14._0_8_,NULL);
    if (self->body != NULL) {
      pAVar6 = self->body->_transform;
      if (pAVar6 == NULL) goto LAB_07346644;
      (pAVar6->position).x = v.x;
      (pAVar6->position).y = v.y;
    }
    UVar15 = float2__op_Implicit(v,NULL);
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar8 = GameManager__get_EnemySpeed(NULL);
    fVar11 = self->projectileSpeed;
    a1 = extraout_x1;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
      a1 = extraout_x1_00;
    }
    fVar13 = targetPosition.x - UVar15.x;
    fVar12 = targetPosition.y - UVar15.y;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      a1 = extraout_x1_01;
    }
    pVVar7 = self->spriteAnimation;
    (self->impactPosition).x = targetPosition.x;
    (self->impactPosition).y = targetPosition.y;
    fVar8 = SQRT(fVar13 * fVar13 + fVar12 * fVar12) / ((fVar8 * fVar11) / 100.0);
    if (fVar8 <= self->minTravelTime) {
      fVar8 = self->minTravelTime;
    }
    (self->velocity).y = fVar12 / fVar8 + fVar8 + fVar8;
    (self->velocity).x = fVar13 / fVar8;
    pSVar4 = ElementalMagicProjectile__GetAnimationName(self,a1);
    if (pVVar7 != NULL) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)pVVar7,pSVar4,NULL);
      fVar12 = (self->velocity).x;
      fVar11 = (self->velocity).y;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar13 = SQRT(fVar12 * fVar12 + fVar11 * fVar11);
      if (fVar13 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar12 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar11 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar12 = fVar12 / fVar13;
        fVar11 = fVar11 / fVar13;
      }
      fVar11 = (float)func_0x07bc5d20(fVar11,fVar12);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar11 * 57.29578 * 0.017453292;
      UVar16 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      (self->targetRotation).x = UVar16.x;
      (self->targetRotation).y = UVar16.y;
      (self->targetRotation).z = UVar16.z;
      (self->targetRotation).w = UVar16.w;
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar3 != NULL) {
        Transform__set_rotation(pUVar3,self->targetRotation,NULL);
        if (self->lifetimeTimer != NULL) {
          Timer__Cancel(self->lifetimeTimer,NULL);
        }
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_Explode__,NULL);
        pVVar5 = TimerHelper__RegisterMillis
                           (fVar8 * 1000.0,self_00,NULL,false,false,
                            NULL,0,NULL);
        self->lifetimeTimer = pVVar5;
        ElementalMagicProjectile__SetupTrail(self,a1_00);
        trailRenderer = self->trail;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetVisible(trailRenderer,true,NULL);
        self_01 = self->magicProjectileSpawnPool;
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar3 != NULL) {
          UVar14 = Transform__get_position(pUVar3,NULL);
          if (cRam000000000862ed0e == '\0') {
            cRam000000000862ed0e = '\x01';
          }
          if (self_01 != NULL) {
            pVVar7 = ObjectPool__GetObjectComponent_object_
                               (self_01,UVar14,
                                **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                                _MI_GetObjectComponent_SpriteAnimation___);
            self->spawnVfx = pVVar7;
            pVVar7 = self->spawnVfx;
            pSVar4 = ElementalMagicProjectile__GetAnimationName(self,a1_01);
            if (pVVar7 != NULL) {
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)pVVar7,pSVar4,NULL)
              ;
              return;
            }
          }
        }
      }
    }
  }
LAB_07346644:
  throw_null();
}
//@@ 07346fc0 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$SetupTrail
void ElementalMagicProjectile__SetupTrail
               (EnemyWeapons_ElementalMagicProjectile *self,void *a1)
{
  UnityEngine_Color col;
  UnityEngine_Color col_00;
  System_String *spriteName;
  System_String *textureName;
  UnityEngine_Sprite *sprite;
  UnityEngine_Material *material;
  UnityEngine_Gradient *self_00;
  void *colorKeys;
  void *alphaKeys;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  UnityEngine_TrailRenderer *pUVar1;
  float alpha;
  float time;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  UnityEngine_GradientColorKey UStack_90;
  UnityEngine_GradientColorKey UStack_78;
  undefined8 uStack_58;
  if ((bRam000000000864e00a & 1) == 0) {
    bRam000000000864e00a = 1;
    a1 = extraout_x1;
  }
  alpha = (self->statusEffectColor).b;
  time = (self->statusEffectColor).a;
  col_00 = self->statusEffectColor;
  col = self->statusEffectColor;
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
  if (self->trail != NULL) {
    TrailRenderer__set_time(self->trail,0.4,NULL);
    pUVar1 = self->trail;
    if (pUVar1 != NULL) {
      TrailRenderer__set_endWidth(pUVar1,0.015,NULL);
      TrailRenderer__set_startWidth(pUVar1,0.015,NULL);
      pUVar1 = self->trail;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetMaterialToPackedSprite(pUVar1,sprite,false,true,NULL);
      if ((UnityEngine_Renderer *)self->trail != NULL) {
        material = Renderer__get_material((UnityEngine_Renderer *)self->trail,NULL);
        RenderingExtensions__SetAlpha(material,1.0,NULL);
        if (self->trail != NULL) {
          TrailRenderer__Clear(self->trail,NULL);
          if (self->trail != NULL) {
            TrailRenderer__set_emitting(self->trail,true,NULL);
            self_00 = (UnityEngine_Gradient *)object_new(Gradient_TypeInfo);
            Gradient___ctor(self_00,NULL);
            colorKeys = (void *)func_0x03688194(_GradientColorKey___TypeInfo,2);
            UStack_78.color.r = 0.0;
            UStack_78.color.g = 0.0;
            UStack_78.color.b = 0.0;
            UStack_78.color.a = 0.0;
            UStack_78.time = 0.0;
            GradientColorKey___ctor(&UStack_78,col,0.0,NULL);
            if (colorKeys != NULL) {
              if (*(int *)((long)colorKeys + 0x18) != 0) {
                *(undefined8 *)((long)colorKeys + 0x28) = UStack_78.color._8_8_;
                *(undefined8 *)((long)colorKeys + 0x20) = UStack_78.color._0_8_;
                *(float *)((long)colorKeys + 0x30) = UStack_78.time;
                UStack_90.color.r = 0.0;
                UStack_90.color.g = 0.0;
                UStack_90.color.b = 0.0;
                UStack_90.color.a = 0.0;
                UStack_90.time = 0.0;
                GradientColorKey___ctor(&UStack_90,col_00,1.0,NULL);
                if ((*(uint *)((long)colorKeys + 0x18) & 0xfffffffe) != 0) {
                  *(float *)((long)colorKeys + 0x44) = UStack_90.time;
                  *(undefined8 *)((long)colorKeys + 0x3c) = UStack_90.color._8_8_;
                  *(undefined8 *)((long)colorKeys + 0x34) = UStack_90.color._0_8_;
                  alphaKeys = (void *)func_0x03688194(_GradientAlphaKey___TypeInfo,4);
                  uStack_58 = 0;
                  GradientAlphaKey___ctor
                            ((UnityEngine_GradientAlphaKey)0x3f4ccccd,alpha,time,&uStack_58);
                  if (alphaKeys == NULL) goto LAB_07347370;
                  if (*(int *)((long)alphaKeys + 0x18) != 0) {
                    *(undefined8 *)((long)alphaKeys + 0x20) = uStack_58;
                    uStack_98 = 0;
                    GradientAlphaKey___ctor
                              ((UnityEngine_GradientAlphaKey)0x3f0000003f4ccccd,alpha,time,
                               &uStack_98);
                    if ((*(uint *)((long)alphaKeys + 0x18) & 0xfffffffe) != 0) {
                      *(undefined8 *)((long)alphaKeys + 0x28) = uStack_98;
                      uStack_a0 = 0;
                      GradientAlphaKey___ctor
                                ((UnityEngine_GradientAlphaKey)0x3f0000003f000000,alpha,time,
                                 &uStack_a0);
                      if (2 < *(uint *)((long)alphaKeys + 0x18)) {
                        *(undefined8 *)((long)alphaKeys + 0x30) = uStack_a0;
                        uStack_a8 = 0;
                        GradientAlphaKey___ctor
                                  ((UnityEngine_GradientAlphaKey)0x3f8000003dcccccd,alpha,time,
                                   &uStack_a8);
                        if ((*(uint *)((long)alphaKeys + 0x18) & 0xfffffffc) != 0) {
                          *(undefined8 *)((long)alphaKeys + 0x38) = uStack_a8;
                          if (self_00 != NULL) {
                            Gradient__SetKeys(self_00,colorKeys,alphaKeys,NULL);
                            if (self->trail != NULL) {
                              TrailRenderer__set_colorGradient(self->trail,self_00,NULL);
                              RenderingExtensions__AddPauseController(self->trail,NULL);
                              return;
                            }
                          }
                          goto LAB_07347370;
                        }
                      }
                    }
                  }
                }
              }
              throw_range();
            }
          }
        }
      }
    }
  }
LAB_07347370:
  throw_null();
}
//@@ 07347378 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$Explode
void ElementalMagicProjectile__Explode
               (EnemyWeapons_ElementalMagicProjectile *self,void *a1)
{
  int iVar1;
  int sfxType;
  SoundManager_c *pVVar2;
  void *a2;
  SpriteAnimation *pVVar3;
  System_String *animName;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  void *self_01;
  void *a1_00;
  UnityEngine_TrailRenderer *trailRenderer;
  QFSW_MOP2_ObjectPool *self_02;
  float fVar5;
  UnityEngine_Vector3 position;
  undefined8 uStack_28;
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,NULL);
  trailRenderer = self->trail;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(trailRenderer,false,NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  self->velocity = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  if (self->body != NULL) {
    self->body->_enable = false;
    self_02 = self->magicProjectileImpactPool;
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_02 != NULL) {
      position.z = 0.0;
      position.x = (self->impactPosition).x;
      position.y = (self->impactPosition).y;
      pVVar3 = ObjectPool__GetObjectComponent_object_
                         (self_02,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_SpriteAnimation___);
      self->impactExplosion = pVVar3;
      pVVar3 = self->impactExplosion;
      animName = ElementalMagicProjectile__GetAnimationName(self,a1_00);
      if (pVVar3 != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)pVVar3,animName,NULL);
        if (self->lifetimeTimer != NULL) {
          Timer__Cancel(self->lifetimeTimer,NULL);
        }
        fVar5 = self->explosionDuration;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
        pVVar4 = TimerHelper__RegisterMillis
                           (fVar5,self_00,NULL,false,false,NULL,0
                            ,NULL);
        self->lifetimeTimer = pVVar4;
        iVar1 = (self->statusEffect).StatusEffectType;
        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_01,NULL);
        fVar5 = Random__get_value(NULL);
        a2 = _MI_Nullable_float___ctor__;
        if (self_01 != NULL) {
          uStack_28 = 0;
          *(float *)((long)self_01 + 0x20) = fVar5 * -100.0;
          Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
          pVVar2 = SoundManager_TypeInfo;
          *(undefined8 *)((long)self_01 + 0x14) = uStack_28;
          if (*(int *)&pVVar2->field_0xe4 == 0) {
          }
          sfxType = 0x18be - iVar1;
          if (2 < iVar1 - 6U) {
            sfxType = 0x18b9;
          }
          SoundManager__PlaySound
                    (sfxType,self_01,200.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07346f18 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$GetAnimationName
System_String *
ElementalMagicProjectile__GetAnimationName
          (EnemyWeapons_ElementalMagicProjectile *self,void *a1)
{
  int iVar1;
  undefined8 *puVar2;
  iVar1 = (self->statusEffect).StatusEffectType;
  if (iVar1 == 6) {
    puVar2 = (undefined8 *)&STR__bleeding_;
  }
  else if (iVar1 == 0xd) {
    puVar2 = (undefined8 *)&STR__slowed_;
  }
  else if (iVar1 == 8) {
    puVar2 = (undefined8 *)&STR__burning_;
  }
  else {
    puVar2 = (undefined8 *)&STR__poison_;
  }
  return (System_String *)*puVar2;
}
//@@ 07347640 Wilson.Objects.EnemyWeapons.ElementalMagicProjectile$$.ctor
void ElementalMagicProjectile___ctor
               (EnemyWeapons_ElementalMagicProjectile *self,void *a1)
{
  self->colliderRadius = 5.0;
  self->explosionDuration = 500.0;
  self->minTravelTime = 2.0;
  self->projectileSpeed = 2.5;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,NULL
            );
  return;
}
//@@ 0734809c Wilson.Objects.EnemyWeapons.IronShellSlamAbility.<>c__DisplayClass26_0$$.ctor
void __c__DisplayClass26_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073480f8 Wilson.Objects.EnemyWeapons.IronShellSlamAbility.<>c__DisplayClass26_0$$<PerformSlam>b__1
void __c__DisplayClass26_0___PerformSlam_b__1(void *self,void *a1)
{
  EnemyWeapons_IronShellSlamAbility *self_00;
  void *in_x2;
  self_00 = *(EnemyWeapons_IronShellSlamAbility **)((long)self + 0x18);
  if (self_00 == NULL) {
    throw_null();
  }
  if (self_00->ForceDeactivated != false) {
    return;
  }
  IronShellSlamAbility___PerformSlam_g__Slam_26_0(self_00,(int)a1,in_x2);
  return;
}
//@@ 07347764 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$get_Damage
float IronShellSlamAbility__get_Damage
                (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  int iVar1;
  float fStack_1c;
  iVar1 = IronShellSlamAbility__GetCurrentPhase(self,a1);
  if (self->_enemyOwner != NULL) {
    return fStack_1c * self->_enemyOwner->AttackPowerModifier;
  }
  throw_null(iVar1);
}
//@@ 07347844 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$get_StunnedDuration
float IronShellSlamAbility__get_StunnedDuration
                (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  undefined4 uStack_18;
  IronShellSlamAbility__GetCurrentPhase(self,a1);
  return uStack_18;
}
//@@ 07347864 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$get_ProjectilePoolCapacity
int IronShellSlamAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  return 5;
}
//@@ 0734786c Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$Initialise
void IronShellSlamAbility__Initialise
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  byte bVar1;
  EnemyTruggTheTroggothKing_c *pWVar2;
  bool bVar3;
  void *a1_00;
  EnemyTruggTheTroggothKing *pWVar4;
  EnemyTruggTheTroggothKing *pWVar5;
  float fStack_34;
  EnemyBossAbility__Initialise((EnemyWeapons_EnemyBossAbility *)self,NULL);
  pWVar2 = EnemyTruggTheTroggothKing_TypeInfo;
  pWVar4 = (EnemyTruggTheTroggothKing *)self->_enemyOwner;
  if (pWVar4 == NULL) {
    pWVar4 = NULL;
    self->truggOwner = NULL;
  }
  else {
    bVar1 = EnemyTruggTheTroggothKing_TypeInfo->field_0x130;
    if ((byte)((EnemyInvulnerableExtremisBoss_c *)pWVar4->klass)->field_0x130
        < bVar1) {
      pWVar5 = NULL;
    }
    else {
      pWVar5 = pWVar4;
      if (*(EnemyTruggTheTroggothKing_c **)
           (*(long *)&((EnemyInvulnerableExtremisBoss_c *)pWVar4->klass)->
                      field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyTruggTheTroggothKing_TypeInfo) {
        pWVar5 = NULL;
      }
    }
    self->truggOwner = pWVar5;
    if ((byte)((EnemyInvulnerableExtremisBoss_c *)pWVar4->klass)->field_0x130
        < bVar1) {
      pWVar4 = NULL;
    }
    else if (*(EnemyTruggTheTroggothKing_c **)
              (*(long *)&((EnemyInvulnerableExtremisBoss_c *)pWVar4->klass)->
                         field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar4 = NULL;
    }
  }
  pWVar4 = self->truggOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pWVar4,NULL,NULL);
  if (!bVar3) {
    IronShellSlamAbility__GetCurrentPhase(self,a1_00);
    self->_currentAbilityCooldownDefault = fStack_34;
    return;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__LogError(_STR__IronShellSlamAbility__Initialise_truggO,NULL);
  return;
}
//@@ 07347a10 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$OnBossDeathCleanup
void IronShellSlamAbility__OnBossDeathCleanup
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  void *a1_00;
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  IronShellSlamAbility__CleanupWarningZone(self,a1_00);
  if (self->lastAttackTimer != NULL) {
    Timer__Cancel(self->lastAttackTimer,NULL);
  }
  if (self->_projectilePool != NULL) {
    EnemyAbilityProjectilePool__Cleanup(self->_projectilePool,NULL);
    return;
  }
  return;
}
//@@ 07347b44 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$AbilityActiveOnUpdate
void IronShellSlamAbility__AbilityActiveOnUpdate
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  EnemyTruggTheTroggothKing *x;
  float fVar2;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar3;
  float fStack_34;
  if ((bRam000000000864e00e & 1) == 0) {
    bRam000000000864e00e = 1;
    a1 = extraout_x1;
  }
  x = self->truggOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if ((!bVar1) && (self->AbilityCooldownRemaining <= 0.0)) {
    if (self->truggOwner == NULL) {
      throw_null();
    }
    v = EnemyController__get_DefaultProjectileSpawnPosition
                  ((EnemyController *)self->truggOwner,
                   NULL);
    UVar3 = float2__op_Implicit(v,NULL);
    (*self->klass->vt_Fire)(UVar3.x,UVar3.y,self,0,self->klass->mi_Fire);
    IronShellSlamAbility__GetCurrentPhase(self,a1_00);
    self->_currentAbilityCooldownDefault = fStack_34;
    fVar2 = EnemyBossAbility__get_abilityVariableCooldown
                      ((EnemyWeapons_EnemyBossAbility *)self,NULL);
    self->AbilityCooldownRemaining = fVar2;
  }
  return;
}
//@@ 07347c18 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$ApplyChildProgressionStats
void IronShellSlamAbility__ApplyChildProgressionStats
               (EnemyWeapons_IronShellSlamAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)
{
  return;
}
//@@ 07347c1c Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$Fire
void IronShellSlamAbility__Fire
               (EnemyWeapons_IronShellSlamAbility *self,
               Unity_Mathematics_float2 position,int index,void *a3)
{
  GameManager *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  void *a1;
  UnityEngine_Vector3 UVar1;
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != NULL) &&
      (self_01 = GameManager__GetClosestPlayer
                           (self_00,position,1,3.4028235e+38,true,false,NULL),
      self_01 != NULL)) &&
     (self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
     self_02 != NULL)) {
    UVar1 = Transform__get_position(self_02,NULL);
    (self->targetPosition).x = UVar1.x;
    (self->targetPosition).y = UVar1.y;
    IronShellSlamAbility__PerformGroundWarning(self,a1);
    return;
  }
  throw_null();
}
//@@ 073479e8 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$SyncPhaseData
void IronShellSlamAbility__SyncPhaseData
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  float fStack_24;
  IronShellSlamAbility__GetCurrentPhase(self,a1);
  self->_currentAbilityCooldownDefault = fStack_24;
  return;
}
//@@ 0734779c Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$GetCurrentPhase
int IronShellSlamAbility__GetCurrentPhase
              (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  undefined8 *in_x8;
  IronShellSlamAbility_PhaseData *pIVar2;
  undefined8 uVar3;
  EnemyTruggTheTroggothKing *x;
  undefined8 uVar4;
  if ((bRam000000000864e010 & 1) == 0) {
    bRam000000000864e010 = 1;
    a1 = extraout_x1;
  }
  x = self->truggOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1 == 0) {
    if (self->truggOwner == NULL) {
      throw_null();
    }
    if (self->truggOwner->CurrentState == 2) {
      pIVar2 = &self->phaseTwoData;
      goto LAB_07347820;
    }
  }
  pIVar2 = &self->phaseOneData;
LAB_07347820:
  uVar4 = *(undefined8 *)pIVar2;
  uVar3 = *(undefined8 *)&pIVar2->stunnedDuration;
  in_x8[1] = *(undefined8 *)&pIVar2->repeatInterval;
  *in_x8 = uVar4;
  in_x8[2] = uVar3;
  return (uint)bVar1;
}
//@@ 07347cc4 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$PerformGroundWarning
void IronShellSlamAbility__PerformGroundWarning
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  QFSW_MOP2_ObjectPool *self_00;
  WarningZone *pWVar1;
  System_Action *self_01;
  WarningZone **ppWVar2;
  UnityEngine_Vector3 position;
  self_00 = HeroVfxManager__GetPool(0x1451,NULL);
  if (cRam000000000862ed0e == '\0') {
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != NULL) {
    position.z = 0.0;
    position.x = (self->targetPosition).x;
    position.y = (self->targetPosition).y;
    pWVar1 = ObjectPool__GetObjectComponent_object_
                       (self_00,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    ppWVar2 = &self->lastWarningZone;
    *ppWVar2 = pWVar1;
    if (*ppWVar2 != NULL) {
      WarningZone__PlayCircleWarning
                (*ppWVar2,self->warningZoneRadius,self->groundWarningDuration,2,true,true,true,true,
                 -1.0,NULL);
      pWVar1 = self->lastWarningZone;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI_WarningZone_OnWarningCompleted__,NULL);
      if (pWVar1 != NULL) {
        WarningZone__add_OnWarningCompleted(pWVar1,self_01,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07347e1c Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$WarningZone_OnWarningCompleted
void IronShellSlamAbility__WarningZone_OnWarningCompleted
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  void *a1_00;
  IronShellSlamAbility__CleanupWarningZone(self,a1);
  IronShellSlamAbility__PerformSlam(self,a1_00);
  return;
}
//@@ 07347a54 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$CleanupWarningZone
void IronShellSlamAbility__CleanupWarningZone
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  WarningZone **ppWVar2;
  WarningZone *pWVar3;
  if ((bRam000000000864e012 & 1) == 0) {
    bRam000000000864e012 = 1;
    a1 = extraout_x1;
  }
  ppWVar2 = &self->lastWarningZone;
  pWVar3 = *ppWVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,NULL,NULL);
  if (bVar1) {
    pWVar3 = self->lastWarningZone;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_WarningZone_OnWarningCompleted__,NULL);
    if (pWVar3 != NULL) {
      WarningZone__remove_OnWarningCompleted(pWVar3,self_00,NULL);
      *ppWVar2 = NULL;
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07347e34 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$PerformSlam
void IronShellSlamAbility__PerformSlam
               (EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  System_Action_c *pSVar1;
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar2;
  int index;
  void *extraout_x1;
  void *in_x2;
  int iVar3;
  int iStack_68;
  float fStack_60;
  if ((bRam000000000864e013 & 1) == 0) {
    bRam000000000864e013 = 1;
    a1 = extraout_x1;
  }
  IronShellSlamAbility__GetCurrentPhase(self,a1);
  IronShellSlamAbility___PerformSlam_g__Slam_26_0(self,index,in_x2);
  if (1 < iStack_68) {
    iVar3 = 1;
    do {
      self_00 = (void *)object_new(___c__DisplayClass26_0_TypeInfo);
      Object___ctor(self_00,NULL);
      if (self_00 == NULL) {
        throw_null();
      }
      *(undefined8 *)((long)self_00 + 0x18) = self;
      pSVar1 = Action_TypeInfo;
      *(int *)((long)self_00 + 0x10) = iVar3;
      self_01 = (System_Action *)object_new(pSVar1);
      Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass26_0__PerformSlam_b__1__,NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (fStack_60 * (float)iVar3,self_01,NULL,false,false,
                          NULL,0,NULL);
      self->lastAttackTimer = pVVar2;
      iVar3 = iVar3 + 1;
    } while (iStack_68 != iVar3);
  }
  return;
}
//@@ 073480a4 Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$.ctor
void IronShellSlamAbility___ctor(EnemyWeapons_IronShellSlamAbility *self,void *a1)
{
  (self->phaseTwoData).amount = 3;
  (self->phaseOneData).amount = 1;
  (self->phaseOneData).doScreenShake = true;
  self->groundWarningDuration = 500.0;
  self->warningZoneRadius = 0x3c;
  (self->phaseOneData).power = 1.0;
  (self->phaseOneData).stunnedDuration = 750.0;
  (self->phaseOneData).interval = 4000.0;
  (self->phaseOneData).repeatInterval = 1000.0;
  *(undefined2 *)&self->field_0x95 = 0;
  self->field_0x97 = 0;
  (self->phaseTwoData).power = 1.0;
  (self->phaseTwoData).stunnedDuration = 750.0;
  (self->phaseTwoData).interval = 4000.0;
  (self->phaseTwoData).repeatInterval = 1000.0;
  (self->phaseTwoData).doScreenShake = true;
  *(undefined2 *)&self->field_0xad = 0;
  self->enableMovementCooldown = 250.0;
  self->field_0xaf = 0;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 07347f7c Wilson.Objects.EnemyWeapons.IronShellSlamAbility$$<PerformSlam>g__Slam|26_0
void IronShellSlamAbility___PerformSlam_g__Slam_26_0
               (EnemyWeapons_IronShellSlamAbility *self,int index,void *a2)
{
  bool bVar1;
  EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *x;
  ArcadeTransform *self_00;
  EnemyAbilityProjectilePool *self_01;
  Unity_Mathematics_float2 pos;
  Unity_Mathematics_float2 direction;
  self_01 = self->_projectilePool;
  pos = float2__op_Implicit(self->targetPosition,NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  direction = float2__op_Implicit(**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),NULL);
  if (self_01 != NULL) {
    x = EnemyAbilityProjectilePool__SpawnAt
                  (self_01,pos,direction,(EnemyWeapons_EnemyBossAbility *)self,0,
                   NULL,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (x != NULL) {
      if (x->body == NULL) {
        return;
      }
      self_00 = x->body->_transform;
      if (self_00 != NULL) {
        ArcadeTransform__ForceFullReupdate(self_00,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07349318 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 07349380 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07349388 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile.<>c$$<ScreenShake>b__28_0
void __c___ScreenShake_b__28_0(void *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  long lVar2;
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != NULL) &&
       (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
      (pPVar1->cameras != NULL)) &&
     ((lVar2 = *(long *)(pPVar1->cameras + 0x10), lVar2 != 0 &&
      (lVar2 = *(long *)(lVar2 + 0x20), lVar2 != 0)))) {
    *(undefined4 *)(lVar2 + 0x10) = 0xc0400000;
    return;
  }
  throw_null();
}
//@@ 07349404 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile.<>c$$<ScreenShake>b__28_1
void __c___ScreenShake_b__28_1(void *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserCamera *self_01;
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != NULL) &&
       (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
      (pPVar1->cameras != NULL)) &&
     (self_01 = *(PhaserCamera **)(pPVar1->cameras + 0x10), self_01 != NULL)) {
    PhaserCamera__setFollowOffset(self_01,0.0,0.0,NULL);
    return;
  }
  throw_null();
}
//@@ 07348118 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$InitProjectile
void IronShellSlamProjectile__InitProjectile
               (EnemyWeapons_IronShellSlamProjectile *self,int index,
               Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *inAbility,
               CharacterController *target,void *a6)
{
  Tools_RenderingExtensions_c *pVVar1;
  SoundManager_c *pVVar2;
  System_String *key;
  bool bVar3;
  void *self_00;
  System_Action *pSVar4;
  TimerSystem_Timer *pVVar5;
  void *pvVar6;
  void *a1;
  void *a1_00;
  void *a1_01;
  EnemyWeapons_EnemyBossAbility_c *pWVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  BaseBody *pBVar9;
  SpriteAnimation *pVVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  FrameAnimationData *apVStack_68 [2];
  float fStack_58;
  byte bStack_54;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction,pool,inAbility,target,NULL);
  if (inAbility != NULL) {
    pWVar7 = inAbility->klass;
    if (((byte)pWVar7->field_0x130 < (byte)IronShellSlamAbility_TypeInfo->field_0x130) ||
       (*(EnemyWeapons_IronShellSlamAbility_c **)
         (*(long *)&pWVar7->field_0xc8 + (ulong)(byte)IronShellSlamAbility_TypeInfo->field_0x130 * 8
         + -8) != IronShellSlamAbility_TypeInfo)) {
      if (((byte)StunningGroundStrikeAbility_TypeInfo->field_0x130 <= (byte)pWVar7->field_0x130) &&
         (*(EnemyWeapons_StunningGroundStrikeAbility_c **)
           (*(long *)&pWVar7->field_0xc8 +
            (ulong)(byte)StunningGroundStrikeAbility_TypeInfo->field_0x130 * 8 + -8) ==
          StunningGroundStrikeAbility_TypeInfo)) {
        self->doScreenShake = true;
        self->stunnedDuration = 5000.0;
        if (inAbility->_enemyOwner == NULL)
        goto LAB_073485f0;
        fVar11 = *(float *)((long)&inAbility[1].klass + 6);
        fVar12 = inAbility->_enemyOwner->AttackPowerModifier;
        self->_isFromStunningGroundStrike = true;
        self->Damage = fVar11 * fVar12;
      }
    }
    else {
      fVar11 = IronShellSlamAbility__get_Damage
                         ((EnemyWeapons_IronShellSlamAbility *)inAbility,a1);
      self->Damage = fVar11;
      IronShellSlamAbility__GetCurrentPhase
                ((EnemyWeapons_IronShellSlamAbility *)inAbility,a1_00);
      self->stunnedDuration = fStack_58;
      IronShellSlamAbility__GetCurrentPhase
                ((EnemyWeapons_IronShellSlamAbility *)inAbility,a1_01);
      self->doScreenShake = (bool)(bStack_54 & 1);
    }
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  fVar11 = Random__get_value(NULL);
  pvVar6 = _MI_Nullable_float___ctor__;
  if (self_00 != NULL) {
    apVStack_68[0] = NULL;
    *(float *)((long)self_00 + 0x20) = fVar11 * -100.0;
    Nullable_float____ctor((Nullable_float)apVStack_68,1.0,pvVar6);
    pVVar2 = SoundManager_TypeInfo;
    *(FrameAnimationData **)((long)self_00 + 0x14) = apVStack_68[0];
    if (*(int *)&pVVar2->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x18b3,self_00,200.0,10,0.0,(Nullable_int)0x0,NULL,
               NULL);
    pVVar1 = RenderingExtensions_TypeInfo;
    self->damageActive = false;
    pUVar8 = self->groundSpriteRenderer;
    self->_despawnOnHit = false;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(pUVar8,false,NULL);
    RenderingExtensions__SetAlpha(self->groundSpriteRenderer,1.0,NULL);
    RenderingExtensions__SetVisible(self->clubSpriteRenderer,true,NULL);
    pBVar9 = self->body;
    uStack_70 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_70,(self->colliderSize).x,_MI_Nullable_float___ctor__);
    uStack_78 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_78,(self->colliderSize).y,_MI_Nullable_float___ctor__);
    if (pBVar9 != NULL) {
      (*pBVar9->klass->vt_setSize)(pBVar9,uStack_70,uStack_78,1,pBVar9->klass->mi_setSize);
      fVar11 = (self->colliderOffset).x;
      pBVar9 = self->body;
      uStack_80 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_80,(self->colliderOffset).y,_MI_Nullable_float___ctor__);
      if (pBVar9 != NULL) {
        (*pBVar9->klass->vt_setOffset)(fVar11,pBVar9,uStack_80,pBVar9->klass->mi_setOffset);
        if (self->impactTimer != NULL) {
          Timer__Cancel(self->impactTimer,NULL);
        }
        fVar11 = self->groundDelay;
        pSVar4 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar4,self,(int)_MI_DoImpact__,NULL);
        pVVar5 = TimerHelper__RegisterMillis
                           (fVar11,pSVar4,NULL,false,false,NULL,0
                            ,NULL);
        self->impactTimer = pVVar5;
        if (self->clubSpriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->clubSpriteAnimation,
                     _STR__swing_,NULL);
          pVVar10 = self->clubSpriteAnimation;
          pSVar4 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar4,self,(int)_MI_OnSwingComplete__,NULL);
          key = _STR__swing_;
          if (pVVar10 != NULL) {
            if (cRam0000000008647432 == '\0') {
              cRam0000000008647432 = '\x01';
            }
            pvVar6 = pVVar10->_animations;
            apVStack_68[0] = NULL;
            if (pvVar6 != NULL) {
              bVar3 = Dictionary_object__object___TryGetValue
                                (pvVar6,key,apVStack_68,
                                 _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
              if (bVar3) {
                if (apVStack_68[0] == NULL)
                goto LAB_073485f0;
                FrameAnimationData__AddCompletionCallback(apVStack_68[0],pSVar4,NULL);
              }
              if (self->_objectsHit != NULL) {
                HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
                fVar11 = (self->clubPosition).y;
                (self->clubOffset).x = (self->clubPosition).x;
                (self->clubOffset).y = fVar11;
                if ((inAbility != NULL) &&
                   (inAbility->_enemyOwner !=
                    NULL)) {
                  bVar3 = ArcadeSprite__get_flipX
                                    ((ArcadeSprite *)inAbility->_enemyOwner,NULL);
                  fVar11 = (self->clubOffset).x;
                  pUVar8 = self->clubSpriteRenderer;
                  if (!bVar3) {
                    fVar11 = -fVar11;
                  }
                  (self->clubOffset).x = fVar11;
                  if (pUVar8 != NULL) {
                    SpriteRenderer__set_flipX(pUVar8,(bool)((bVar3 ^ 0xffU) & 1),NULL);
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
LAB_073485f0:
  throw_null();
}
//@@ 073485f4 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$OnHitPlayer
void IronShellSlamProjectile__OnHitPlayer
               (EnemyWeapons_IronShellSlamProjectile *self,
               CharacterController *player,void *a2)
{
  bool bVar1;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (self->damageActive != false) {
    if (self->_objectsHit == NULL) {
LAB_07348718:
      throw_null();
    }
    bVar1 = HashSet_object___Add(self->_objectsHit,player,_MI_HashSet_IDamageable__Add__);
    if (bVar1) {
      if (player == NULL)
      goto LAB_07348718;
      CharacterController__GetDamaged(player,self->Damage,1,1.0,0,true,self->DamageType,NULL)
      ;
      if (self->_isFromStunningGroundStrike == false) {
        duration = self->stunnedDuration;
        if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        StunnedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_50,duration,NULL)
        ;
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (player,self,(StatusEffectData *)auStack_70,
                   NULL,false,NULL);
      }
    }
  }
  return;
}
//@@ 0734871c Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$OnUpdate
void IronShellSlamProjectile__OnUpdate
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Vector3 value;
  EnemyAbilityProjectile__OnUpdate
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,NULL
            );
  spriteRenderer = self->groundSpriteRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetDepth(spriteRenderer,-0x7d3,NULL);
  RenderingExtensions__SetDepth(self->clubSpriteRenderer,1,NULL);
  if ((self->clubSpriteRenderer != NULL) &&
     (self_00 = Component__get_transform
                          ((UnityEngine_Component *)self->clubSpriteRenderer,NULL),
     self_00 != NULL)) {
    value.z = 0.0;
    value.x = (self->clubOffset).x;
    value.y = (self->clubOffset).y;
    Transform__set_localPosition(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 073487c4 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$OnPause
void IronShellSlamProjectile__OnPause
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  if (self->impactTimer != NULL) {
    Timer__Pause(self->impactTimer,NULL);
  }
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 073487ec Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$OnResume
void IronShellSlamProjectile__OnResume
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  if (self->impactTimer != NULL) {
    Timer__Resume(self->impactTimer,NULL);
  }
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 07348814 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$Despawn
void IronShellSlamProjectile__Despawn
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  void *pvVar1;
  bool bVar2;
  DG_Tweening_Tween *t;
  System_Action *pSVar3;
  void *pvVar4;
  SpriteAnimation *pVVar5;
  FrameAnimationData *pVStack_48;
  if (self->impactTimer != NULL) {
    Timer__Cancel(self->impactTimer,NULL);
  }
  t = self->fadeoutTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  pVVar5 = self->clubSpriteAnimation;
  pSVar3 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar3,self,(int)_MI_OnSwingComplete__,NULL);
  pvVar1 = _STR__swing_;
  if (pVVar5 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    pvVar4 = pVVar5->_animations;
    pVStack_48 = NULL;
    if (pvVar4 != NULL) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (pvVar4,pvVar1,&pVStack_48,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_48 == NULL) goto LAB_073489f0;
        FrameAnimationData__RemoveCompletionCallback(pVStack_48,pSVar3,NULL);
      }
      pVVar5 = self->groundSpriteAnimation;
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI_OnGroundSlamComplete__,NULL);
      pvVar1 = _STR__slam_;
      if (pVVar5 != NULL) {
        if (cRam0000000008647433 == '\0') {
          cRam0000000008647433 = '\x01';
        }
        pvVar4 = pVVar5->_animations;
        pVStack_48 = NULL;
        if (pvVar4 != NULL) {
          bVar2 = Dictionary_object__object___TryGetValue
                            (pvVar4,pvVar1,&pVStack_48,
                             _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
          if (bVar2) {
            if (pVStack_48 == NULL)
            goto LAB_073489f0;
            FrameAnimationData__RemoveCompletionCallback(pVStack_48,pSVar3,NULL);
          }
          EnemyAbilityProjectile__Despawn
                    ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,
                     NULL);
          return;
        }
      }
    }
  }
LAB_073489f0:
  throw_null();
}
//@@ 073489f4 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$OnSwingComplete
void IronShellSlamProjectile__OnSwingComplete
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  void *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar2;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e019 & 1) == 0) {
    bRam000000000864e019 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->clubSpriteAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_OnSwingComplete__,NULL);
  key = _STR__swing_;
  if (pVVar2 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar2->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_07348b28;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
      }
      spriteRenderer = self->clubSpriteRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
      return;
    }
  }
LAB_07348b28:
  throw_null();
}
//@@ 07348b2c Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$DoImpact
void IronShellSlamProjectile__DoImpact
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  System_Action_c *pSVar1;
  System_String *key;
  bool bVar2;
  System_Action *self_00;
  void *pvVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  GameManager *pVVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *pVVar5;
  FrameAnimationData *pVStack_d0;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_c8;
  Weapon *pVStack_c0;
  undefined8 uStack_b8;
  FrameAnimationData *pVStack_b0;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_a8;
  Weapon *pVStack_a0;
  undefined8 uStack_98;
  FrameAnimationData *pVStack_90;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_88;
  Weapon *pVStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  void *pvStack_48;
  if ((bRam000000000864e01a & 1) == 0) {
    bRam000000000864e01a = 1;
    a1 = extraout_x1;
  }
  spriteRenderer = self->groundSpriteRenderer;
  uStack_58 = 0;
  uStack_50 = 0;
  pvStack_48 = NULL;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
  pSVar1 = Action_TypeInfo;
  pVVar5 = self->groundSpriteAnimation;
  self->damageActive = true;
  self_00 = (System_Action *)object_new(pSVar1);
  Action___ctor(self_00,self,(int)_MI_OnGroundSlamComplete__,NULL);
  key = _STR__slam_;
  if (pVVar5 != NULL) {
    if (cRam0000000008647432 == '\0') {
      cRam0000000008647432 = '\x01';
    }
    pvVar3 = pVVar5->_animations;
    pVStack_90 = NULL;
    if (pvVar3 != NULL) {
      bVar2 = Dictionary_object__object___TryGetValue
                        (pvVar3,key,&pVStack_90,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar2) {
        if (pVStack_90 == NULL) goto LAB_07348ddc;
        FrameAnimationData__AddCompletionCallback(pVStack_90,self_00,NULL);
      }
      if (self->groundSpriteAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->groundSpriteAnimation,
                   _STR__slam_,NULL);
        pvVar3 = extraout_x1_00;
        if (self->_isFromStunningGroundStrike != false) {
          pVVar4 = GM_TypeInfo->statics->Core;
          if ((pVVar4 == NULL) ||
             (self_01 = pVVar4->_characters,
             self_01 == NULL))
          goto LAB_07348ddc;
          List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
          uStack_68 = 0;
          puStack_60 = &uStack_58;
          while (bVar2 = Enumerator_object___MoveNext
                                   ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__),
                pvVar3 = pvStack_48, bVar2) {
            if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
            }
            StunnedStatusEffect__MakeData
                      ((StatusEffectData *)&pVStack_b0,-1.0,NULL
                      );
            pLStack_88 = pLStack_a8;
            pVStack_90 = pVStack_b0;
            uStack_78 = uStack_98;
            pVStack_80 = pVStack_a0;
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            pLStack_c8 = pLStack_88;
            pVStack_d0 = pVStack_90;
            uStack_b8 = uStack_78;
            pVStack_c0 = pVStack_80;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (pvVar3,self,(StatusEffectData *)&pVStack_d0,
                       NULL,true,NULL);
          }
          Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__)
          ;
          pvVar3 = extraout_x1_01;
        }
        IronShellSlamProjectile__ScreenShake(self,pvVar3);
        if (self->body != NULL) {
          self->body->_enable = true;
          return;
        }
      }
    }
  }
LAB_07348ddc:
  throw_null();
}
//@@ 0734915c Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$OnGroundSlamComplete
void IronShellSlamProjectile__OnGroundSlamComplete
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  void *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_02;
  void *extraout_x1;
  SpriteAnimation *pVVar3;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e01b & 1) == 0) {
    bRam000000000864e01b = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->groundSpriteAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_OnGroundSlamComplete__,NULL);
  key = _STR__slam_;
  if (pVVar3 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar3->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_073492f0;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
      }
      pDVar2 = DOTweenModuleSprite__DOFade
                         (self->groundSpriteRenderer,0.0,self->fadeoutDuration * 0.001,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_02,self,(int)self->klass->mi_Despawn,NULL);
      pDVar2 = TweenSettingsExtensions__OnComplete_object_(pDVar2,self_02,_MI_OnComplete_Tween___);
      self->fadeoutTween = pDVar2;
      return;
    }
  }
LAB_073492f0:
  throw_null();
}
//@@ 07348e40 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$ScreenShake
void IronShellSlamProjectile__ScreenShake
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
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
  Nullable_float NStack_28;
  if (self->doScreenShake == false) {
    return;
  }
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
        NStack_28.hasValue = false;
        NStack_28._1_3_ = 0;
        NStack_28.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_28,3.0,_MI_Nullable_float___ctor__);
        lVar7 = ___c_TypeInfo;
        self_01->x = NStack_28;
        self_01->duration = 24.0;
        iVar1 = *(int *)(lVar7 + 0xe4);
        self_01->yoyo = true;
        self_01->repeat = 4;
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
          TweenCallback___ctor(pDVar9,pvVar10,(int)_MI___c__ScreenShake_b__28_0__,NULL);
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
          TweenCallback___ctor(pDVar9,pvVar10,(int)_MI___c__ScreenShake_b__28_1__,NULL);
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
//@@ 073492f4 Wilson.Objects.EnemyWeapons.IronShellSlamProjectile$$.ctor
void IronShellSlamProjectile___ctor
               (EnemyWeapons_IronShellSlamProjectile *self,void *a1)
{
  (self->clubPosition).z = 0.0;
  (self->clubPosition).x = -0.316;
  (self->clubPosition).y = 0.481;
  self->fadeoutDuration = 750.0;
  self->groundDelay = 250.0;
  (self->colliderOffset).x = -25.0;
  (self->colliderOffset).y = 25.0;
  (self->colliderSize).x = 132.5;
  (self->colliderSize).y = 102.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,NULL
            );
  return;
}
//@@ 0734947c Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$get_Area
float BileswordSweepAbility__get_Area
                (EnemyWeapons_BileswordSweepAbility *self,void *a1)
{
  return self->Area;
}
//@@ 07349484 Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$set_Area
void BileswordSweepAbility__set_Area
               (EnemyWeapons_BileswordSweepAbility *self,float value,void *a2)
{
  self->Area = value;
  return;
}
//@@ 0734948c Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$get_Offset
UnityEngine_Vector3
BileswordSweepAbility__get_Offset(EnemyWeapons_BileswordSweepAbility *self,void *a1)
{
  return self->Offset;
}
//@@ 07349498 Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$set_Offset
void BileswordSweepAbility__set_Offset
               (EnemyWeapons_BileswordSweepAbility *self,UnityEngine_Vector3 value,
               void *a2)
{
  (self->Offset).x = value.x;
  (self->Offset).y = value.y;
  (self->Offset).z = value.z;
  return;
}
//@@ 073494a4 Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$get_Damage
float BileswordSweepAbility__get_Damage
                (EnemyWeapons_BileswordSweepAbility *self,void *a1)
{
  if (self->_enemyOwner != NULL) {
    return self->damage * self->_enemyOwner->AttackPowerModifier;
  }
  throw_null();
}
//@@ 073494c4 Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$get_ProjectilePoolCapacity
int BileswordSweepAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_BileswordSweepAbility *self,void *a1)
{
  return 5;
}
//@@ 073494cc Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$OnBossDeathCleanup
void BileswordSweepAbility__OnBossDeathCleanup
               (EnemyWeapons_BileswordSweepAbility *self,void *a1)
{
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  if (self->_projectilePool != NULL) {
    EnemyAbilityProjectilePool__Cleanup(self->_projectilePool,NULL);
    return;
  }
  return;
}
//@@ 073494f8 Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$AbilityActiveOnUpdate
void BileswordSweepAbility__AbilityActiveOnUpdate
               (EnemyWeapons_BileswordSweepAbility *self,void *a1)
{
  return;
}
//@@ 073494fc Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$ApplyChildProgressionStats
void BileswordSweepAbility__ApplyChildProgressionStats
               (EnemyWeapons_BileswordSweepAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)
{
  return;
}
//@@ 07349500 Wilson.Objects.EnemyWeapons.BileswordSweepAbility$$.ctor
void BileswordSweepAbility___ctor(EnemyWeapons_BileswordSweepAbility *self,void *a1)
{
  self->Area = 1.0;
  self->damage = 5.0;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 07696770 VampireSurvivors.Objects.StageEventManager$$UncleanOneSummonSwarm
void StageEventManager__UncleanOneSummonSwarm
               (StageEventManager *self,float duration,int amount,int type,
               void *a4)
{
  void *in_x4;
  int enemyType;
  Nullable_float NStack_38;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  enemyType = 0x1453;
  if (type < 1) {
    enemyType = 0x1454;
  }
  Nullable_float____ctor((Nullable_float)&NStack_38,duration,_MI_Nullable_float___ctor__);
  StageEventManager__GenerateEnemySwarm(self,NStack_38,amount,enemyType,0.9,500.0,in_x4);
  return;
}
//@@ 07696a08 VampireSurvivors.Objects.StageEventManager$$VizzikRatHorde
void StageEventManager__VizzikRatHorde
               (StageEventManager *self,Nullable_float duration,int amount,
               float frequency,void *a4)
{
  uint uVar1;
  long lVar2;
  TimerSystem_Timer *pVVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  Array_Nullable_int *pAVar6;
  StageData *pVVar7;
  undefined8 *puVar8;
  TimerSystem_Timer **ppVVar9;
  System_Action *self_00;
  List_Nullable_int *self_01;
  void *object;
  float duration_00;
  Nullable_int NStack_40;
  Nullable_float NStack_38;
  NStack_38 = duration;
  if (((ulong)duration & 0xff) == 0) {
    return;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
    self_01 = pVVar5->_enemyTypes;
    NStack_40.hasValue = false;
    NStack_40._1_3_ = 0;
    NStack_40.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_40,0x1771,_MI_Nullable_EnemyType___ctor__);
    lVar2 = _MI_List_Nullable_EnemyType___Add__;
    if (self_01 != NULL) {
      pAVar6 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar6 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar6->length) {
          self_01->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = NStack_40;
        }
        else {
          List_Nullable_Int32Enum____AddWithResize
                    ((System_Collections_Generic_List_T_ *)self_01,NStack_40,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pVVar4 = GM_TypeInfo->statics->Core;
        if (((pVVar4 != NULL) &&
            (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) &&
           (pVVar7 = pVVar5->_stageData, pVVar7 != NULL)) {
          *(int *)(pVVar7 + 0x160) = amount;
          *(float *)(pVVar7 + 0x164) = frequency;
          Stage__RecalculateCurseAndCharm(pVVar5,NULL);
          pVVar4 = GM_TypeInfo->statics->Core;
          if ((pVVar4 != NULL) &&
             (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
            Stage__UpdateNormalEnemyPoolsOnly(pVVar5,pVVar5->_enemyTypes,NULL);
            pVVar4 = GM_TypeInfo->statics->Core;
            if ((pVVar4 != NULL) &&
               (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
              Stage__StartTimers(pVVar5,NULL);
              ppVVar9 = &self->_vizzikRatHordeTimer;
              if (*ppVVar9 != NULL) {
                Timer__Cancel(*ppVVar9,NULL);
              }
              duration_00 = Nullable_float___get_Value
                                      ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
              puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              self_00 = (System_Action *)puVar8[7];
              if (self_00 == NULL) {
                if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                  puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                }
                object = (void *)*puVar8;
                self_00 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_00,object,(int)_MI___c__VizzikRatHorde_b__130_0__,NULL);
                puVar8 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x38);
                *puVar8 = self_00;
              }
              pVVar3 = TimerHelper__RegisterMillis
                                 (duration_00,self_00,NULL,false,false,
                                  NULL,0,NULL);
              *ppVVar9 = pVVar3;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0769b210 VampireSurvivors.Objects.StageEventManager$$CancelVizzikRatHorde
void StageEventManager__CancelVizzikRatHorde
               (StageEventManager *self,void *a1)
{
  if (self->_vizzikRatHordeTimer != NULL) {
    Timer__Complete(self->_vizzikRatHordeTimer,false,NULL);
    return;
  }
  return;
}
//@@ 0727582c VampireSurvivors.Framework.NagashEndStageEventManager.<>c$$<SummonNagashEndStage>b__34_0
void __c___SummonNagashEndStage_b__34_0(void *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_28;
  if ((bRam000000000864d8f5 & 1) == 0) {
    bRam000000000864d8f5 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x18cb,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 07275908 VampireSurvivors.Framework.NagashEndStageEventManager.<>c__DisplayClass34_0$$<SummonNagashEndStage>b__1
void __c__DisplayClass34_0___SummonNagashEndStage_b__1(void *self,void *a1)
{
  void *in_x2;
  if (*(NagashEndStageEventManager **)((long)self + 0x10) !=
      NULL) {
    NagashEndStageEventManager__SpawnNagash
              (*(NagashEndStageEventManager **)((long)self + 0x10),false,
               in_x2);
    return;
  }
  throw_null();
}
//@@ 072757b0 VampireSurvivors.Framework.NagashEndStageEventManager$$<OnAlakanashReachPlayer>b__37_0
void NagashEndStageEventManager___OnAlakanashReachPlayer_b__37_0
               (NagashEndStageEventManager *self,void *a1)
{
  self->_killPlayerIfAlive = true;
  return;
}
