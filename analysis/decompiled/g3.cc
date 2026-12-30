//@@ 06ea401c Wilson.Objects.StatusEffects.BerserkStatusEffect$$get_EffectType
int BerserkStatusEffect__get_EffectType
              (BerserkStatusEffect *self,void *a1)
{
  return 4;
}
//@@ 06ea4024 Wilson.Objects.StatusEffects.BerserkStatusEffect$$get_EffectCategory
int BerserkStatusEffect__get_EffectCategory
              (BerserkStatusEffect *self,void *a1)
{
  return 1;
}
//@@ 06ea402c Wilson.Objects.StatusEffects.BerserkStatusEffect$$.cctor
void BerserkStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__6_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__6_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(4,self,a2);
  return;
}
//@@ 06ea40fc Wilson.Objects.StatusEffects.BerserkStatusEffect$$.ctor
void BerserkStatusEffect___ctor(BerserkStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086473c6 & 1) == 0) {
    bRam00000000086473c6 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  return;
}
//@@ 06ea4150 Wilson.Objects.StatusEffects.BerserkStatusEffect$$MakeData
void BerserkStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float skillChange,float reloadChange,void *a3)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *self;
  StatusEffectStatModification *pWVar4;
  Array_Wilson_Objects_StatusEffects_StatusEffectStatModification *pAVar5;
  undefined8 uStack_70;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_68;
  Weapon *pVStack_60;
  undefined8 uStack_58;
  pLStack_68 = NULL;
  uStack_58 = 0;
  pVStack_60 = NULL;
  uStack_70 = CONCAT44(duration,4);
  self = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
         object_new(_List_StatusEffectStatModification__TypeInfo);
  List_object____ctor(self,_MI_List_StatusEffectStatModification___ctor__);
  pWVar4 = (StatusEffectStatModification *)
           object_new(StatusEffectStatModification_TypeInfo);
  Object___ctor(pWVar4,NULL);
  if (pWVar4 != NULL) {
    pWVar4->ParameterType = 4;
    pWVar4->Value = skillChange;
    lVar3 = _MI_List_StatusEffectStatModification__Add__;
    if (self != NULL) {
      pAVar5 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar5 != NULL) {
        uVar2 = self->_size;
        if (uVar2 < (uint)pAVar5->length) {
          self->_size = uVar2 + 1;
          pAVar5->items[(int)uVar2] = pWVar4;
        }
        else {
          List_object___AddWithResize
                    (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        pWVar4 = (StatusEffectStatModification *)
                 object_new(StatusEffectStatModification_TypeInfo);
        Object___ctor(pWVar4,NULL);
        lVar3 = _MI_List_StatusEffectStatModification__Add__;
        if (pWVar4 != NULL) {
          iVar1 = self->_version;
          pWVar4->ParameterType = 5;
          pAVar5 = self->_items;
          pWVar4->Value = reloadChange;
          self->_version = iVar1 + 1;
          if (pAVar5 != NULL) {
            uVar2 = self->_size;
            if (uVar2 < (uint)pAVar5->length) {
              self->_size = uVar2 + 1;
              pAVar5->items[(int)uVar2] = pWVar4;
            }
            else {
              List_object___AddWithResize
                        (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
            pLStack_68 = self;
            __return_storage_ptr__->StatModifications = pLStack_68;
            __return_storage_ptr__->StatusEffectType = (undefined4)uStack_70;
            __return_storage_ptr__->EffectDuration = (float)uStack_70._4_4_;
            *(undefined8 *)&__return_storage_ptr__->DotTotalDamage = uStack_58;
            __return_storage_ptr__->DotSourceWeapon = pVStack_60;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0733fff0 Wilson.Objects.EnemyWeapons.BulletHellAbility$$FireCircleAngleDirection
void BulletHellAbility__FireCircleAngleDirection
               (EnemyWeapons_BulletHellAbility *self,
               EnemyWeapons_BulletHellPattern *currentPattern,float angle,int index,
               float startAngle,float offset,int bulletsInSequence,void *a7)
{
  int *piVar1;
  int iVar2;
  int sfxType;
  SoundManager_c *pVVar3;
  bool bVar4;
  EnemyWeapons_BulletHellBulletVariantChance *pWVar5;
  void *pvVar6;
  System_Action *self_00;
  ArcadeTransform *self_01;
  BaseBody *pBVar7;
  EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *pWVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  Unity_Mathematics_float2 v;
  Unity_Mathematics_float2 v_00;
  Unity_Mathematics_float2 pos;
  Unity_Mathematics_float2 direction;
  float fStack_68;
  float fStack_64;
  undefined8 uStack_38;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 UVar16;
  pvVar6 = (void *)(ulong)(uint)index;
  if (currentPattern != NULL) {
    fVar11 = currentPattern->radius;
    func_0x07bc5c80(((float)index * angle + startAngle + offset) * 0.017453292,&fStack_64,&fStack_68
                   );
    if ((self->_enemyOwner != NULL) &&
       (pBVar7 = self->_enemyOwner->body, pBVar7 != NULL)) {
      fVar13 = (pBVar7->_center).x;
      fVar14 = (pBVar7->_center).y;
      fVar12 = fStack_68 * fVar11 + fVar13;
      fVar11 = fStack_64 * fVar11 + fVar14;
      if (cRam00000000086360fd == '\0') {
        cRam00000000086360fd = '\x01';
      }
      fVar13 = fVar12 - fVar13;
      fVar14 = fVar11 - fVar14;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar9 = fVar13 * fVar13 + fVar14 * fVar14;
      fVar10 = 1.0 / SQRT(fVar9);
      fVar13 = fVar13 * fVar10;
      fVar14 = fVar14 * fVar10;
      if (fVar9 <= 1.1754944e-38) {
        fVar14 = 0.0;
        fVar13 = 0.0;
      }
      if (self->_spawnBulletAsEnemy == false) {
        pWVar8 = self->_projectilePrefab;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar4 = Object__op_Inequality
                          ((UnityEngine_Object *)pWVar8,NULL,NULL);
        if (bVar4) {
          if ((self->_onlyOneSfxPerWave == false) &&
             (iVar2 = currentPattern->overrideSfxType, iVar2 != 0)) {
            pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar6,NULL);
            uStack_38 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
            if (pvVar6 == NULL) goto LAB_073404d4;
            *(undefined8 *)((long)pvVar6 + 0x14) = uStack_38;
            fVar9 = Random__get_value(NULL);
            pVVar3 = SoundManager_TypeInfo;
            *(float *)((long)pvVar6 + 0x20) = fVar9 * -100.0;
            if (*(int *)&pVVar3->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (iVar2,pvVar6,0.0,0x32,0.0,(Nullable_int)0x0,NULL,
                       NULL);
          }
          if (self->_projectilePool == NULL)
          goto LAB_073404d4;
          pos.y = fVar11;
          pos.x = fVar12;
          direction.y = fVar14;
          direction.x = fVar13;
          pWVar8 = EnemyAbilityProjectilePool__SpawnAt
                             (self->_projectilePool,pos,direction,
                              (EnemyWeapons_EnemyBossAbility *)self,index,
                              NULL,
                              NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = Object__op_Inequality
                            ((UnityEngine_Object *)pWVar8,NULL,NULL);
          if (bVar4) {
            if (pWVar8 == NULL
               ) goto LAB_073404d4;
            if (pWVar8->body != NULL) {
              self_01 = pWVar8->body->_transform;
              if (self_01 == NULL) goto LAB_073404d4;
              ArcadeTransform__ForceFullReupdate(self_01,NULL);
            }
            ArcadeSprite__setScale
                      ((ArcadeSprite *)pWVar8,currentPattern->projectileScale,(Nullable_float)0x0,
                       NULL);
            pWVar8->speedModifier = currentPattern->projectileSpeedModifier;
          }
        }
      }
      else {
        pWVar5 = BulletHellAbility__GetRandomBulletVariantFromPatternOrDefault
                           (self,currentPattern,pvVar6);
        if (pWVar5 != NULL) {
          iVar2 = pWVar5->enemyType;
          v.y = fVar11;
          v.x = fVar12;
          UVar15 = float2__op_Implicit(v,NULL);
          v_00.y = fVar14;
          v_00.x = fVar13;
          UVar16 = float2__op_Implicit(v_00,NULL);
          (*self->klass->vt_FireEnemyAsBullet)
                    ((ulong)UVar15 & 0xffffffff,UVar15.y,UVar16.x,UVar16.y,
                     currentPattern->projectileScale,currentPattern->projectileSpeedModifier,self,
                     iVar2,self->klass->mi_FireEnemyAsBullet);
          if (self->_onlyOneSfxPerWave == false) {
            pvVar6 = (void *)object_new(___c__DisplayClass31_0_TypeInfo);
            Object___ctor(pvVar6,NULL);
            if (pvVar6 == NULL) goto LAB_073404d4;
            iVar2 = pWVar5->sfxType;
            piVar1 = &pWVar5->sfxType;
            if (currentPattern->overrideSfxType != 0) {
              piVar1 = &currentPattern->overrideSfxType;
            }
            sfxType = *piVar1;
            *(int *)((long)pvVar6 + 0x10) = sfxType;
            if ((index < 6) && (iVar2 != 0)) {
              if ((1 < bulletsInSequence) && (0 < index * 0x32)) {
                self_00 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_00,pvVar6,
                              (int)_MI___c__DisplayClass31_0__FireCircleAngleDirection_b__0__,
                              NULL);
                TimerHelper__RegisterMillis
                          ((float)(index * 0x32),self_00,NULL,false,false,
                           NULL,0,NULL);
                return;
              }
              pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar6,NULL);
              uStack_38 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
              if (pvVar6 == NULL) goto LAB_073404d4;
              *(undefined8 *)((long)pvVar6 + 0x14) = uStack_38;
              fVar11 = Random__get_value(NULL);
              pVVar3 = SoundManager_TypeInfo;
              *(float *)((long)pvVar6 + 0x20) = fVar11 * -100.0;
              if (*(int *)&pVVar3->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (sfxType,pvVar6,0.0,0x32,0.0,(Nullable_int)0x0,NULL,
                         NULL);
            }
          }
        }
      }
      return;
    }
  }
LAB_073404d4:
  throw_null();
}
//@@ 07340684 Wilson.Objects.EnemyWeapons.BulletHellAbility$$ApplyChildProgressionStats
void BulletHellAbility__ApplyChildProgressionStats
               (EnemyWeapons_BulletHellAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *entry,void *a2)
{
  BossEncounters_EnemyBossAbilityGenericStats *extraout_x1;
  BossEncounters_EnemyBossAbilityGenericStats *a1;
  undefined8 uVar1;
  a1 = entry;
  if ((bRam000000000864dfd6 & 1) == 0) {
    bRam000000000864dfd6 = 1;
    a1 = extraout_x1;
  }
  if (entry != NULL) {
    if (((byte)BulletHellStats_TypeInfo->field_0x130 <= (byte)entry->klass->field_0x130) &&
       (*(BossEncounters_BulletHellStats_c **)
         (*(long *)&entry->klass->field_0xc8 +
          (ulong)(byte)BulletHellStats_TypeInfo->field_0x130 * 8 + -8) == BulletHellStats_TypeInfo))
    {
      if (self->_cdWaitAbilityInProgress != false) {
        BulletHellAbility__EndAbility(self,a1);
      }
      self->activePatternSequence =
           *(List_Wilson_Objects_EnemyWeapons_BulletHellPattern **)((long)&entry[1].klass + 3);
      uVar1 = *(undefined8 *)&entry[1].field_0xb;
      self->_sequenceBehaviour = (int)uVar1;
      self->_patternFireCap = (int)((ulong)uVar1 >> 0x20);
    }
  }
  return;
}
//@@ 074b5238 VampireSurvivors.PopupManager$$CreateDialoguePopup
void PopupManager__CreateDialoguePopup
               (System_String *id,UnityEngine_Sprite *sprite,System_String *descriptionTerm,
               System_String *closeButtonTextTerm,System_Action *closeCallback,void *a5)
{
  uint uVar1;
  UnityEngine_Transform *parent;
  void *self;
  void *a1;
  System_String *a2;
  VampireSurvivors_PopupManager *pVVar2;
  Array_void *pAVar3;
  List_void *self_00;
  UI_WSDialoguePopup *pVVar4;
  void *pvStack_70;
  void *pvStack_68;
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  pVVar2 = PopupManager_TypeInfo->statics->Instance;
  if (pVVar2 != NULL) {
    pVVar4 = pVVar2->_WSDialoguePopup;
    if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
    }
    parent = (UnityEngine_Transform *)UIHelper__GetSafeAreaObject(NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pVVar4 = Object__Instantiate_object_(pVVar4,parent,_MI_Instantiate_WSDialoguePopup___);
    self = (void *)object_new(_PopupData_TypeInfo);
    Object___ctor(self,NULL);
    *(undefined8 *)((long)self + 0x10) = pVVar4;
    *(undefined1 *)((long)self + 0x18) = 0;
    *(undefined4 *)((long)self + 0x1c) = 0;
    PopupManager__ApplyCanvasSettings(self,a1);
    if (pVVar4 != NULL) {
      a2 = id;
      WSDialoguePopup__Initialize
                (pVVar4,PopupManager_TypeInfo->statics->Instance,id,sprite,descriptionTerm,
                 closeButtonTextTerm,closeCallback,NULL);
      (*pVVar4->klass->vt_Show)(pVVar4,pVVar4->klass->mi_Show);
      PopupManager__TryRegisterPopupInputs(id,self,a2);
      pVVar2 = PopupManager_TypeInfo->statics->Instance;
      if (pVVar2 != NULL) {
        self_00 = pVVar2->_allPopups;
        pvStack_70 = NULL;
        pvStack_68 = NULL;
        ValueTuple_object__object____ctor
                  ((int)&pvStack_70,id,self,_MI_ValueTuple_string__PopupManager_PopupData___ctor__);
        if (self_00 != NULL) {
          pAVar3 = self_00->_items;
          self_00->_version = self_00->_version + 1;
          if (pAVar3 != NULL) {
            uVar1 = self_00->_size;
            if (uVar1 < (uint)pAVar3->length) {
              self_00->_size = uVar1 + 1;
              pAVar3->items[(long)(int)uVar1 * 2] = pvStack_70;
              pAVar3->items[(long)(int)uVar1 * 2 + 1] = pvStack_68;
            }
            else {
              List_ValueTuple_object__object____AddWithResize
                        ((System_Collections_Generic_List_T_ *)self_00,(int)pvStack_70,pvStack_68);
            }
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07aea6ec VampireSurvivors.Objects.Characters.EnemyController$$get_ModifiedSpeed
float EnemyController__get_ModifiedSpeed
                (EnemyController *self,void *a1)
{
  if (0 < self->_movementDisabledCount) {
    return 0.0;
  }
  return self->_defaultSpeed * self->_speedModifier;
}
//@@ 07aeaa3c VampireSurvivors.Objects.Characters.EnemyController$$SetCurrentDirection
void EnemyController__SetCurrentDirection
               (EnemyController *self,
               UnityEngine_Vector3 newDirection,void *a2)
{
  void *extraout_x1;
  float fVar1;
  UnityEngine_Vector2 UVar2;
  float fVar3;
  float fVar4;
  fVar3 = newDirection.y;
  fVar1 = newDirection.x;
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
    a2 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = SQRT(newDirection.z * newDirection.z + fVar1 * fVar1 + fVar3 * fVar3);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    UVar2 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
  }
  else {
    UVar2.x = fVar1 / fVar4;
    UVar2.y = fVar3 / fVar4;
  }
  self->_currentDirection = UVar2;
  return;
}
//@@ 07aeba68 VampireSurvivors.Objects.Characters.EnemyController$$InitEnemy
void EnemyController__InitEnemy
               (EnemyController *self,int enemyType,void *a2)
{
  Nullable_bool NVar1;
  GM_c *pVVar2;
  bool bVar3;
  int frameNamesIndex;
  UnityEngine_Sprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  CharacterController *self_00;
  Factory *self_01;
  Group *pGVar6;
  void *pvVar7;
  void *a2_00;
  void *extraout_x1;
  void *extraout_x1_00;
  ArcadeTransform *pAVar8;
  CoopConfig *pVVar9;
  BaseBody *pBVar10;
  PhaserScene *pPVar11;
  PhysicsManager *pVVar12;
  ArcanaManager *pVVar13;
  code *pcVar14;
  SpriteAnimation *x;
  UnityEngine_SpriteRenderer *self_02;
  GameManager *pVVar15;
  System_String *spriteName;
  System_String *textureName;
  float fVar16;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar17;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  self->ConditionalCanMove = true;
  pcVar14 = self->klass->vt_FakeConstruct;
  pvVar7 = self->klass->mi_FakeConstruct;
  self->_hasATreasure = false;
  (*pcVar14)(self,pvVar7);
  if (self->_enemyType == enemyType) {
    if (self->_hasInitializedData == false) goto LAB_07aebb60;
    if (self->_EnemyRenderer == NULL) goto LAB_07aebfa8;
    pUVar4 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2 = NULL;
    bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar4,NULL,NULL);
    if (bVar3) goto LAB_07aebb60;
  }
  else {
    self->_hasInitializedData = false;
LAB_07aebb60:
    self->_hasSetEnemySpriteAndAnimations = false;
  }
  self->_enemyType = enemyType;
  self->IsDead = false;
  EnemyController__SetStageEventId(self,-1,a2);
  EnemyController__set_SpeedModifier(self,1.0,a2_00);
  self->_movementDisabledCount = 0;
  self->IsTimeSlowedAOS = false;
  self->_maxWeaknessFromStatuses = 0.0;
  self->IsAnimPausedInBase = false;
  self->ShouldKillOnCull = false;
  pvVar7 = extraout_x1;
  if (self->_hasInitializedData == false) {
    EnemyController__InitialiseLocalData(self,enemyType,a2);
    pvVar7 = extraout_x1_00;
  }
  if (self->_currentEnemyData == NULL) goto LAB_07aebfa8;
  NVar1 = self->_currentEnemyData->disableAlertSprite;
  self->_multiplayerCorpseFeedingCounter = 0;
  self->_hideAlertSprite = 0xff < (ushort)NVar1;
  frameNamesIndex = EnemyController__GetRandomDefaultFrameIndex(self,pvVar7);
  if ((self->_hasSetEnemySpriteAndAnimations == false) ||
     (frameNamesIndex != self->_defaultFrameIndex)) {
    EnemyController__SetEnemySpriteAndAnimations(self,frameNamesIndex,a2);
    self->_hasSetEnemySpriteAndAnimations = true;
  }
  else {
    x = self->_SpriteAnimation;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar3) {
      if (self->_SpriteAnimation == NULL)
      goto LAB_07aebfa8;
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_SpriteAnimation,false,
                 NULL);
      if (self->_SpriteAnimation == NULL)
      goto LAB_07aebfa8;
      BaseSpriteAnimation__Stop
                ((BaseSpriteAnimation *)self->_SpriteAnimation,NULL
                );
    }
    if (self->_currentEnemyData == NULL)
    goto LAB_07aebfa8;
    self_02 = self->_EnemyRenderer;
    spriteName = self->_defaultSpriteName;
    textureName = self->_currentEnemyData->textureName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b0 == '\0') {
      cRam00000000086474b0 = '\x01';
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar4 = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
    if (self_02 == NULL) goto LAB_07aebfa8;
    SpriteRenderer__set_sprite(self_02,pUVar4,NULL);
  }
  pVVar15 = self->_gameManager;
  pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar5 == NULL) goto LAB_07aebfa8;
  UVar17 = Transform__get_position(pUVar5,NULL);
  position = float2__op_Implicit(UVar17._0_8_,NULL);
  if (self->body != NULL) {
    pAVar8 = self->body->_transform;
    if (pAVar8 == NULL) goto LAB_07aebfa8;
    (pAVar8->position).x = position.x;
    (pAVar8->position).y = position.y;
  }
  if ((((self->_gameManager == NULL) ||
       (pVVar9 = self->_gameManager->CoopConfig,
       pVVar9 == NULL)) ||
      (pVVar15 == NULL)) ||
     (self_00 = GameManager__GetClosestPlayer
                          (pVVar15,position,(byte)pVVar9[0x40] ^ 1,3.4028235e+38,true,false,
                           NULL),
     self_00 == NULL)) goto LAB_07aebfa8;
  pUVar5 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
  self->_targetTransform = pUVar5;
  pBVar10 = self->body;
  if (pBVar10 == NULL) {
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar11 = ArcadePhysics_TypeInfo->statics->s_scene;
    if ((pPVar11 == NULL) ||
       (self_01 = (Factory *)pPVar11->add, self_01 == NULL)) goto LAB_07aebfa8;
    Factory__existing(self_01,(PhaserGameObject *)self,false,NULL);
    pBVar10 = self->body;
    if (pBVar10 != NULL) goto LAB_07aebdd0;
  }
  else {
LAB_07aebdd0:
    pVVar2 = GM_TypeInfo;
    pBVar10->_enable = true;
    pVVar15 = pVVar2->statics->Core;
    if ((pVVar15 == NULL) ||
       (pGVar6 = (Group *)pVVar15->Enemies, pGVar6 == NULL)) goto LAB_07aebfa8;
    Group__add(pGVar6,(PhaserGameObject *)self,NULL);
    pVVar15 = GM_TypeInfo->statics->Core;
    if ((pVVar15 == NULL) ||
       (pGVar6 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar15,NULL),
       pGVar6 == NULL)) goto LAB_07aebfa8;
    Group__add(pGVar6,(PhaserGameObject *)self,NULL);
    if (self->body == NULL) goto LAB_07aebfa8;
    if ((self->body->_enable != false) && (self->IsProjectile == false)) {
      if (self->_passThroughWalls == false) {
        if (cRam0000000008647718 == '\0') {
          cRam0000000008647718 = '\x01';
        }
        pVVar12 = PhysicsManager_TypeInfo->statics->_sInstance;
        if (pVVar12 == NULL) goto LAB_07aebfa8;
        pGVar6 = (Group *)pVVar12->_enemyGroup;
      }
      else {
        if (cRam0000000008647718 == '\0') {
          cRam0000000008647718 = '\x01';
        }
        pVVar12 = PhysicsManager_TypeInfo->statics->_sInstance;
        if (pVVar12 == NULL) goto LAB_07aebfa8;
        pGVar6 = (Group *)pVVar12->_enemyGroupPassThroughWalls;
      }
      if (pGVar6 == NULL) goto LAB_07aebfa8;
      Group__add(pGVar6,(PhaserGameObject *)self,NULL);
    }
  }
  pVVar15 = GM_TypeInfo->statics->Core;
  if ((pVVar15 != NULL) &&
     (pVVar13 = pVVar15->_arcanaManager, pVVar13 != NULL)
     ) {
    if ((pVVar13->HasCursedSkies != false) &&
       (fVar16 = Random__get_value(NULL), fVar16 < 0.5)) {
      if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      PoisonedStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,8000.0,25.6,-0.2,
                 NULL,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (self,self,(StatusEffectData *)auStack_80,NULL,
                 false,NULL);
    }
    (*self->klass->vt_OnRecycleEnemy)(self,self->klass->mi_OnRecycleEnemy);
    return;
  }
LAB_07aebfa8:
  throw_null();
}
//@@ 07aee804 VampireSurvivors.Objects.Characters.EnemyController$$OnPlayerOverlap
void EnemyController__OnPlayerOverlap
               (EnemyController *self,
               CharacterController *player,void *a2)
{
  bool bVar1;
  Weapon *x;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  DG_Tweening_Sequence *t;
  Wilson_MalevolentMoonManager *self_01;
  GameManager *pVVar3;
  ArcanaManager *pVVar4;
  undefined8 uVar5;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  uStack_50 = 0;
  puStack_68 = NULL;
  uStack_70 = 0;
  plStack_58 = NULL;
  uStack_60 = 0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 == NULL) ||
     (pVVar4 = pVVar3->_arcanaManager, pVVar4 == NULL))
  goto LAB_07aeec10;
  if (pVVar4->HasDivineBloodline == false) {
    if (player == NULL) goto LAB_07aeec10;
  }
  else {
    if (self->_canBeDamagedByBloodline == false) {
      return;
    }
    if (player == NULL) goto LAB_07aeec10;
    uVar5 = (*player->klass->vt_PArmor)(player,player->klass->mi_PArmor);
    (*self->klass->vt_GetDamaged)(uVar5,0x40400000,self,0,0,1,0,self->klass->mi_GetDamaged);
    if (player->_weaponsManager == NULL)
    goto LAB_07aeec10;
    x = CharacterWeaponsManager__GetWeaponByType(player->_weaponsManager,99,true,NULL);
    if (x == NULL) {
LAB_07aee96c:
      x = NULL;
    }
    else {
      if ((byte)x->klass->field_0x130 < (byte)DivineBloodlineWeapon_TypeInfo->field_0x130)
      goto LAB_07aee96c;
      if (*(DivineBloodlineWeapon_c **)
           (*(long *)&x->klass->field_0xc8 +
            (ulong)(byte)DivineBloodlineWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          DivineBloodlineWeapon_TypeInfo) {
        x = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (x == NULL) goto LAB_07aeec10;
      x->StatsInflictedDamage = (float)uVar5 + x->StatsInflictedDamage;
    }
    if (self->IsDead != false) {
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 == NULL) ||
         (pVVar4 = pVVar3->_arcanaManager, pVVar4 == NULL
         )) goto LAB_07aeec10;
      ArcanaManager__IncreaseBloodlineBonus(pVVar4,player,NULL);
    }
    self->_canBeDamagedByBloodline = false;
    if (self->_divineBloodlineDamageTimer != NULL) {
      Timer__Cancel(self->_divineBloodlineDamageTimer,NULL);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__OnPlayerOverlap_b__474_0__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (500.0,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_divineBloodlineDamageTimer = pVVar2;
  }
  bVar1 = CharacterController__get_IsFollower(player,NULL);
  if ((((!bVar1) && (bVar1 = CharacterController__get_IsRescueFollower(player,NULL), !bVar1))
      && (self->_selfDestruct != false)) && (self->_explodeOnPlayerOverlap != false)) {
    if (self->_selfDestructTimer != NULL) {
      Timer__Cancel(self->_selfDestructTimer,NULL);
    }
    t = self->_alertTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
    (*self->klass->vt_OnSelfDestruct)(self,self->klass->mi_OnSelfDestruct);
  }
  if (self->skills != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
    uStack_50 = uStack_78;
    puStack_68 = puStack_90;
    uStack_70 = uStack_98;
    plStack_58 = plStack_80;
    uStack_60 = uStack_88;
    while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                             ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
          bVar1) {
      if (plStack_58 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_58 + 0x1f8))(plStack_58,player,*(undefined8 *)(*plStack_58 + 0x200));
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
    if (self->dynamicSkills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      uStack_50 = uStack_78;
      uStack_70 = 0;
      plStack_58 = plStack_80;
      uStack_60 = uStack_88;
      puStack_68 = &uStack_70;
      while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                               ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
            bVar1) {
        if (plStack_58 == NULL) {
          throw_null();
        }
        (**(code **)(*plStack_58 + 0x1f8))(plStack_58,player,*(undefined8 *)(*plStack_58 + 0x200));
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
      if (self->_doMoonMeleeBleed != false) {
        if ((self->_gameManager == NULL) ||
           (self_01 = self->_gameManager->_malevolentMoonManager,
           self_01 == NULL)) goto LAB_07aeec10;
        MalevolentMoonManager__MalevolentBleedOnPlayer(self_01,player,NULL);
      }
      return;
    }
  }
LAB_07aeec10:
  throw_null();
}
//@@ 07af1d48 VampireSurvivors.Objects.Characters.EnemyController$$ApplyBonusPostInitStatMods
void EnemyController__ApplyBonusPostInitStatMods
               (EnemyController *self,float bonusHealth,
               float bonusSpeed,float bonusDamage,void *a4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = self->_maxHPModifier;
  fVar1 = self->_maxHp;
  fVar3 = fVar2 + bonusHealth;
  self->_maxHPModifier = fVar3;
  fVar3 = fVar3 * (fVar1 / fVar2);
  self->_maxHp = fVar3;
  if (0.0 < self->_hp) {
    fVar1 = (fVar3 + self->_hp) - fVar1;
    if ((fVar1 <= fVar3) && (fVar3 = fVar1, fVar1 <= 0.0)) {
      fVar3 = 1.0;
    }
    self->_hp = fVar3;
  }
  EnemyController__set_SpeedModifier(self,self->_speedModifier + bonusSpeed,a4);
  self->AttackPowerModifier = self->AttackPowerModifier + bonusDamage;
  return;
}
//@@ 07af2cdc VampireSurvivors.Objects.Characters.EnemyController$$GetDamaged
void EnemyController__GetDamaged
               (EnemyController *self,float value,int showHitVfx
               ,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  GameManager *pVVar4;
  CharacterController *pVVar5;
  DataManager *self_00;
  PlayerOptionsData *pVVar6;
  EnemyController_c *pVVar7;
  void *pvVar8;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  void *extraout_x1_03;
  float *value_00;
  float *pfVar9;
  ArcanaManager *pVVar10;
  Stage *pVVar11;
  EnemyController_static *pVVar12;
  Zenject_SignalBus *self_01;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  float fStack_34;
  value_00 = (float *)(ulong)(uint)weaponType;
  pvVar8 = (void *)(ulong)(uint)showHitVfx;
  pfVar9 = (float *)auStack_a0;
  if ((bRam00000000086518ae & 1) == 0) {
    bRam00000000086518ae = 1;
    pvVar8 = extraout_x1;
  }
  fStack_34 = 0.0;
  if ((0.0 < self->DamageBlockChance) &&
     (fVar13 = Random__get_value(NULL), pvVar8 = extraout_x1_00,
     fVar13 < self->DamageBlockChance)) {
    fVar13 = Random__get_value(NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = GameManager__get_Player(pVVar4,NULL),
       pVVar5 == NULL)) goto LAB_07af3504;
    fVar14 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
    pvVar8 = extraout_x1_01;
    if (fVar14 + -1.0 < fVar13) {
      (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
      self->lastDamageTaken = 0.0;
      return;
    }
  }
  if ((weaponType == 0x19) || (damageType == 8)) {
    fVar13 = EnemyController__get_ResInstantKill(self,pvVar8);
    pvVar8 = a1;
    if (0.0 < fVar13) {
      fVar15 = self->_maxHp;
      fVar14 = EnemyController__get_ResInstantKill(self,a1);
      fVar13 = 0.0;
      if (0.0 <= 1.0 - fVar14) {
        fVar13 = 1.0 - fVar14;
      }
      value = fVar15 * fVar13;
      pvVar8 = extraout_x1_03;
    }
  }
  else {
    if (self->DamageTypeResistances == NULL)
    goto LAB_07af3504;
    value_00 = &fStack_34;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,damageType,value_00,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    pvVar8 = extraout_x1_02;
    if (bVar1) {
      if (1.0 <= fStack_34) {
        (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
        return;
      }
      value = (1.0 - fStack_34) * value;
    }
  }
  fVar13 = value * self->_damageWeakness;
  if (self->IsDeamonAndPlayerIsCelestian != false) {
    fVar13 = fVar13 * 1.1;
  }
  if ((self->_isBoss != false) && (self->PlayerIsToll != false)) {
    fVar13 = fVar13 * 1.1;
  }
  bVar1 = EnemyController__get_IsGloomspiteAndPlayerHasTwinTailedComet(self,pvVar8);
  if (bVar1) {
    fVar14 = Random__get_value(NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = GameManager__get_Player(pVVar4,NULL),
       pVVar5 == NULL)) goto LAB_07af3504;
    fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
    if (fVar14 < fVar15 * 0.2) {
      fVar13 = fVar13 + fVar13;
    }
  }
  if (self->IsPsykerAndPlayerIsGreyfax != false) {
    fVar13 = fVar13 * 1.25;
  }
  if ((self->_isBoss != false) && (self->PlayerIsYndrasta != false)) {
    fVar13 = fVar13 * 1.5;
  }
  if (self->IsTyranid != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasTheHulk != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsChaos != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasAnvilOfApotheosis != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsOrks != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasAstartes != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsSkaven != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasTheNecroquake != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (weaponType != 0) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) goto LAB_07af3504;
    bVar1 = GameManager__IsHellfireAmmoActive(pVVar4,NULL);
    if (bVar1) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (self_00 = pVVar4->_dataManager, self_00 == NULL))
      goto LAB_07af3504;
      value_00 = NULL;
      bVar1 = DataManager__IsMelee(self_00,weaponType,NULL);
      if (!bVar1) {
        fVar14 = HellfireAmmoPickup__get_PoisonDuration(NULL);
        fVar15 = HellfireAmmoPickup__get_PoisonDamage(NULL);
        if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        PoisonedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_80,fVar14 * 1000.0,
                   fVar15,-0.2,NULL,NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_a0._8_8_ = auStack_80._8_8_;
        auStack_a0._0_8_ = auStack_80._0_8_;
        auStack_a0._24_8_ = auStack_80._24_8_;
        auStack_a0._16_8_ = auStack_80._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (self,self,(StatusEffectData *)auStack_a0,NULL
                   ,false,NULL);
        value_00 = pfVar9;
      }
    }
  }
  if (0.0 < fVar13) {
    if ((self->_playerOptions == NULL) ||
       (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar6 == NULL)) goto LAB_07af3504;
    if (pVVar6->DamageNumbersEnabled != false) {
      if (self->_cachedTransform == NULL) goto LAB_07af3504;
      self_01 = self->_signalBus;
      Transform__get_position(self->_cachedTransform,NULL);
      if (self_01 == NULL) goto LAB_07af3504;
      SignalBus__Fire_UISignals_CreateDamageNumberSignal_
                (self_01,(int)_MI_Fire_UISignals_CreateDamageNumberSignal___,value_00);
    }
  }
  (*self->klass->vt_DealDamage)(fVar13,self,self->klass->mi_DealDamage);
  if (self->_hp <= 0.0) {
    if (self->_currentEnemyData == NULL)
    goto LAB_07af3504;
    if (self->_currentEnemyData->isProjectile == false) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 == NULL) ||
          (pVVar11 = pVVar4->_stage, pVVar11 == NULL)) ||
         (self->_playerOptions == NULL)) goto LAB_07af3504;
      PlayerOptions__TrackStageKill(self->_playerOptions,pVVar11->_stageType,NULL);
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackWeaponKill(self->_playerOptions,weaponType,NULL);
    }
    if (self->IsSkaven != false) {
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedSkavenAsStormcastEternals(self->_playerOptions,NULL);
    }
    if (self->IsTyranid != false) {
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedTyranidsAsUltramarine(self->_playerOptions,NULL);
    }
    if (self->IsDaemon != false) {
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedDaemon(self->_playerOptions,NULL);
    }
  }
  else {
    self->_damageKb = damageKb;
  }
  pVVar7 = EnemyController_TypeInfo;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    pVVar7 = (EnemyController_c *)rt_class_init();
  }
  EnemyController__PlayHitSfx(pVVar7);
  if (showHitVfx == 0) {
LAB_07af34ac:
    (*self->klass->vt_OnGetDamaged)(self,showHitVfx,hasKb,self->klass->mi_OnGetDamaged);
    self->lastDamageTaken = fVar13;
    return;
  }
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  if (Stage_TypeInfo->statics->PerformanceMode == false) {
    if (self->_cachedTransform != NULL) {
      pVVar4 = self->_gameManager;
      UVar16 = Transform__get_position(self->_cachedTransform,NULL);
      if (pVVar4 != NULL) {
        GameManager__ShowHitVfxAt(pVVar4,UVar16._0_8_,showHitVfx,NULL);
        goto LAB_07af34ac;
      }
    }
  }
  else {
    if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    }
    iVar3 = EnemyController_TypeInfo->statics->_hitVfxCountFrame;
    iVar2 = Time__get_frameCount(NULL);
    pVVar7 = EnemyController_TypeInfo;
    if (iVar3 != iVar2) {
      iVar3 = Time__get_frameCount(NULL);
      if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
      }
      pVVar7 = EnemyController_TypeInfo;
      pVVar12 = EnemyController_TypeInfo->statics;
      pVVar12->_hitVfxCount = 0;
      pVVar12->_hitVfxCountFrame = iVar3;
    }
    if (*(int *)&pVVar7->field_0xe4 == 0) {
      pVVar7 = EnemyController_TypeInfo;
    }
    if (0x13 < pVVar7->statics->_hitVfxCount) goto LAB_07af34ac;
    if (self->_cachedTransform != NULL) {
      pVVar4 = self->_gameManager;
      UVar16 = Transform__get_position(self->_cachedTransform,NULL);
      if (pVVar4 != NULL) {
        GameManager__ShowHitVfxAt(pVVar4,UVar16._0_8_,showHitVfx,NULL);
        if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
        }
        EnemyController_TypeInfo->statics->_hitVfxCount =
             EnemyController_TypeInfo->statics->_hitVfxCount + 1;
        goto LAB_07af34ac;
      }
    }
  }
LAB_07af3504:
  throw_null();
}
//@@ 07af36a0 VampireSurvivors.Objects.Characters.EnemyController$$GetDamagedSpecial
void EnemyController__GetDamagedSpecial
               (EnemyController *self,float value,int showHitVfx
               ,float damageKb,int damageType,bool hasKb,void *a6)
{
  int iVar1;
  EnemyController_c *a0;
  GameManager *self_00;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  fVar2 = self->_damageWeakness;
  if (fVar2 <= 1.0) {
    fVar2 = 1.0;
  }
  fVar2 = fVar2 * value;
  if (self->WeakFire != 1.0) {
    if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    }
    iVar1 = Array__IndexOf_Int32Enum_
                      (EnemyController_TypeInfo->statics->FireDamageTypes,damageType,
                       _MI_IndexOf_WeaponType___);
    if (-1 < iVar1) {
      fVar2 = fVar2 * self->WeakFire;
    }
  }
  (*self->klass->vt_DealDamage)(fVar2,self,self->klass->mi_DealDamage);
  if (0.0 < self->_hp) {
    self->_damageKb = damageKb;
  }
  a0 = EnemyController_TypeInfo;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    a0 = (EnemyController_c *)rt_class_init();
  }
  EnemyController__PlayHitSfx(a0);
  if (showHitVfx != 0) {
    if (self->_cachedTransform != NULL) {
      self_00 = self->_gameManager;
      UVar3 = Transform__get_position(self->_cachedTransform,NULL);
      if (self_00 != NULL) {
        GameManager__ShowHitVfxAt(self_00,UVar3._0_8_,showHitVfx,NULL);
        goto LAB_07af37bc;
      }
    }
    throw_null();
  }
LAB_07af37bc:
  (*self->klass->vt_OnGetDamaged)(self,showHitVfx,hasKb,self->klass->mi_OnGetDamaged);
  return;
}
//@@ 07af37ec VampireSurvivors.Objects.Characters.EnemyController$$OnDamageBlocked
void EnemyController__OnDamageBlocked
               (EnemyController *self,void *a1)
{
  undefined4 uVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  GameManager *pVVar3;
  Zenject_SignalBus *self_01;
  UnityEngine_Vector2 UVar4;
  float fStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 == NULL) ||
      (self_00 = pVVar3->_playerOptions, self_00 == NULL))
     || (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
        pVVar2 == NULL)) goto LAB_07af3934;
  a1_01 = a1_00;
  if (pVVar2->DamageNumbersEnabled != false) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 == NULL) goto LAB_07af3934;
    self_01 = pVVar3->_signalBus;
    UVar4 = EnemyController__get_CurrentPos(self,a1_00);
    uVar1 = func_0x03872e74(0,0x3f800000,0x3f800000,0x3f800000,0);
    if (self_01 == NULL) goto LAB_07af3934;
    uStack_38 = 0x10000000000;
    uStack_4c = 0;
    uStack_44 = 0x40200000;
    uStack_40 = 1;
    uStack_3f = 0;
    uStack_3d = 0;
    fStack_54 = UVar4.x;
    fStack_50 = UVar4.y;
    uStack_3c = uVar1;
    SignalBus__Fire_UISignals_CreateSpecialDamageNumberSignal_
              (self_01,(int)&fStack_54,_MI_Fire_UISignals_CreateSpecialDamageNumberSignal___);
    a1_01 = extraout_x1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  UVar4 = EnemyController__get_CurrentPos(self,a1_01);
  if (pVVar3 != NULL) {
    GameManager__ShowHitVfxAt(pVVar3,UVar4,9,NULL);
    (*self->klass->vt_PlayBlockedSfx)(self,self->klass->mi_PlayBlockedSfx);
    return;
  }
LAB_07af3934:
  throw_null();
}
//@@ 07af4d74 VampireSurvivors.Objects.Characters.EnemyController$$DealDamage
void EnemyController__DealDamage
               (EnemyController *self,float damage,void *a2)
{
  float fVar1;
  if ((self->IsDead == false) && (fVar1 = self->_hp - damage, self->_hp = fVar1, fVar1 <= 0.0)) {
    (*self->klass->vt_Die)(self,self->klass->mi_Die);
    return;
  }
  return;
}
//@@ 07af4f64 VampireSurvivors.Objects.Characters.EnemyController$$PlayBlockedSfx
void EnemyController__PlayBlockedSfx
               (EnemyController *self,void *a1)
{
  float fVar1;
  Nullable_float NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  fVar1 = Random__get_value(NULL);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__PlaySoundNonAlloc
            (0x1b5b,150.0,2,0.0,NStack_28,1.0,(fVar1 + -0.5) * 500.0,false,0.0,(Nullable_int)0x0,
             NULL,NULL);
  return;
}
//@@ 07af5038 VampireSurvivors.Objects.Characters.EnemyController$$Die
void EnemyController__Die(EnemyController *self,void *a1)
{
  VampireSurvivors_UI_Player_EnemyHpBar **ppVVar1;
  int length;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  DG_Tweening_Sequence *t;
  void *pvVar4;
  CharacterController *pVVar5;
  TimerSystem_Timer *self_00;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar6;
  VampireSurvivors_UI_Player_EnemyHpBar *x;
  BaseBody *pBVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  Unity_Mathematics_float2 UVar17;
  UnityEngine_Vector3 v;
  undefined8 uStack_138;
  undefined8 uStack_130;
  long *plStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long *plStack_110;
  undefined4 uStack_104;
  long *plStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  long *plStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long *plStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  if ((bRam00000000086518be & 1) == 0) {
    bRam00000000086518be = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  plStack_90 = NULL;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  plStack_b0 = NULL;
  uStack_d0 = 0;
  puStack_e8 = NULL;
  uStack_f0 = 0;
  uStack_d8 = 0;
  plStack_e0 = NULL;
  plStack_100 = NULL;
  uStack_f8 = 0;
  uStack_104 = 0;
  plStack_110 = NULL;
  if (self->IsDead != false) {
    return;
  }
  x = self->_enemyHpBar;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    ppVVar1 = &self->_enemyHpBar;
    if (*ppVVar1 == NULL) goto LAB_07af58b8;
    pUVar3 = Component__get_gameObject((UnityEngine_Component *)*ppVVar1,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    Object__Destroy((UnityEngine_Object *)pUVar3,NULL);
    *ppVVar1 = NULL;
  }
  if (self->_selfDestruct != false) {
    if (self->_AlertSpriteRenderer == NULL) goto LAB_07af58b8;
    Renderer__set_forceRenderingOff
              ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
    t = self->_alertTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
  }
  self->IsDead = true;
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  pvVar4 = StatusEffectHelper__GetStatusEffectsOfType(self,10,NULL,NULL);
  if (pvVar4 != NULL) {
    if ((self->_gameManager == NULL) ||
       (pVVar5 = GameManager__get_Player(self->_gameManager,NULL),
       pVVar5 == NULL)) goto LAB_07af58b8;
    if (pVVar5->_characterType == 0x13a0) {
      if (self->_playerOptions == NULL) goto LAB_07af58b8;
      PlayerOptions__TrackVulnerableEnemiesKilledWithSaintCelestine
                (self->_playerOptions,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(_STR__Killed_with_Vulnerable_,NULL);
    }
  }
  if (self->ActiveStatusEffectsEffectTypeLookup !=
      NULL) {
    bVar2 = Dictionary_Int32Enum__object___ContainsKey
                      (self->ActiveStatusEffectsEffectTypeLookup,0x12,
                       _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___ContainsKey__);
    if (bVar2) {
      self->_taggedAtTimeOfDeath = true;
    }
    if (self->ActiveStatusEffects != NULL) {
      List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
      uStack_78 = uStack_130;
      uStack_80 = uStack_138;
      plStack_70 = plStack_128;
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_StatusEffect__MoveNext__), bVar2) {
        if (plStack_70 == NULL) {
          throw_null();
        }
        (**(code **)(*plStack_70 + 0x1c8))(plStack_70,*(undefined8 *)(*plStack_70 + 0x1d0));
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_StatusEffect__Dispose__);
      pLVar6 = self->ActiveStatusEffects;
      if (pLVar6 != NULL) {
        length = pLVar6->_size;
        pLVar6->_size = 0;
        pLVar6->_version = pLVar6->_version + 1;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar6->_items,0,length,NULL);
        }
        if (self->ActiveStatusEffectsByTypeSourceHash != NULL) {
          Dictionary_int__object___Clear
                    (self->ActiveStatusEffectsByTypeSourceHash,
                     _MI_Dictionary_int__StatusEffect__Clear__);
          if ((self->ActiveStatusEffectsEffectTypeLookup !=
               NULL) &&
             (pvVar4 = Dictionary_Int32Enum__object___get_Values
                                 (self->ActiveStatusEffectsEffectTypeLookup,
                                  _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__
                                 ), pvVar4 != NULL)) {
            ValueCollection_Int32Enum__object___GetEnumerator
                      (pvVar4,
                       _MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__)
            ;
            uStack_a0 = 0;
            plStack_90 = plStack_128;
            puStack_98 = &uStack_80;
            while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                     ((int)&uStack_a0,
                                      _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__
                                     ), bVar2) {
              if (plStack_90 == NULL) {
                throw_null();
              }
              HashSet_object___Clear(plStack_90,_MI_HashSet_StatusEffect__Clear__);
            }
            Enumerator_Int32Enum__object___Dispose
                      ((int)&uStack_a0,
                       _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
            if ((self->ActiveStatusEffectsEffectSourceLookup != NULL) &&
               (pvVar4 = Dictionary_object__object___get_Values
                                   (self->ActiveStatusEffectsEffectSourceLookup,
                                    _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__
                                   ), pvVar4 != NULL)) {
              ValueCollection_object__object___GetEnumerator
                        (pvVar4,
                         _MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
                        );
              uStack_c0 = 0;
              plStack_b0 = plStack_128;
              puStack_b8 = &uStack_a0;
              while (bVar2 = Enumerator_object__object___MoveNext
                                       ((int)&uStack_c0,
                                        _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__
                                       ), bVar2) {
                if (plStack_b0 == NULL) {
                  throw_null();
                }
                HashSet_object___Clear(plStack_b0,_MI_HashSet_StatusEffect__Clear__);
              }
              Enumerator_object__object___Dispose
                        ((int)&uStack_c0,
                         _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
              if (self->AppliedStatusEffectStatModifications != NULL) {
                HashSet_object___Clear
                          (self->AppliedStatusEffectStatModifications,
                           _MI_HashSet_StatusEffectStatModification__Clear__);
                self->_statusEffectAfterDamageSource =
                     NULL;
                self_00 = self->_blinkTimeout;
                *(undefined8 *)&self->field_0x208 = 0;
                *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.EffectDuration + 3) =
                     0;
                *(undefined8 *)&self->_statusEffectAfterDamage = 0;
                *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.DotSourceWeapon + 7) =
                     0;
                *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7)
                     = 0;
                if (self_00 != NULL) {
                  Timer__Cancel(self_00,NULL);
                }
                if (self->body == NULL) {
                  pUVar3 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
                  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                  }
                  Debug__LogError(_STR__Body_is_null_in_EnemyController_Die____,
                                  (UnityEngine_Object *)pUVar3,NULL);
                }
                else {
                  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar8 = GameManager__get_EnemySpeed(NULL);
                  if (self->_currentEnemyData == NULL)
                  goto LAB_07af58b8;
                  fVar12 = self->Speed;
                  fVar15 = self->_currentEnemyData->deathKB;
                  fVar14 = self->Slow;
                  fVar9 = EnemyController__get_EnemyTimeScale(self,a1_00);
                  fVar13 = (self->_currentDirection).x;
                  fVar11 = (self->_currentDirection).y;
                  if (cRam000000000862f4d2 == '\0') {
                    cRam000000000862f4d2 = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar9 = fVar9 * fVar14 * ((fVar8 * fVar12) / -100.0) * fVar15;
                  fVar8 = SQRT(fVar13 * fVar13 + fVar11 * fVar11);
                  if (fVar8 <= 1e-05) {
                    if (cRam000000000862ed10 == '\0') {
                      cRam000000000862ed10 = '\x01';
                    }
                    fVar13 = **(float **)(_Vector3_TypeInfo + 0xb8);
                    uVar10 = *(undefined8 *)(*(float **)(_Vector3_TypeInfo + 0xb8) + 1);
                  }
                  else {
                    fVar13 = fVar13 / fVar8;
                    uVar10 = CONCAT44(0.0 / fVar8,fVar11 / fVar8);
                  }
                  v.y = (float)uVar10 * fVar9;
                  v.x = fVar9 * fVar13;
                  pBVar7 = self->body;
                  v.z = (float)((ulong)uVar10 >> 0x20) * fVar9;
                  UVar16 = VectorUtils__ToVector2(v,NULL);
                  UVar16.y = (float)((ulong)UVar16 >> 0x20);
                  UVar17 = float2__op_Implicit(UVar16,NULL);
                  if (pBVar7 == NULL) goto LAB_07af58b8;
                  (pBVar7->_velocity).x = UVar17.x;
                  (pBVar7->_velocity).y = UVar17.y;
                }
                (*self->klass->vt_GiveReward)(self,0,self->klass->mi_GiveReward);
                EnemyController__PlayDeathAnimation(self,a1_01);
                if (self->skills != NULL) {
                  Dictionary_Int32Enum__object___GetEnumerator
                            (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
                  uStack_f0 = 0;
                  uStack_d8 = uStack_120;
                  plStack_e0 = plStack_128;
                  uStack_d0 = uStack_118;
                  puStack_e8 = &uStack_c0;
                  while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                           ((int)&uStack_f0,
                                            _MI_Enumerator_EnemySkillType__Skill__MoveNext__), bVar2
                        ) {
                    uStack_f8 = uStack_d8;
                    plStack_100 = plStack_e0;
                    KeyValuePair_Int32Enum__object___Deconstruct
                              ((int)&plStack_100,&uStack_104,&plStack_110,
                               _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
                    if (plStack_110 == NULL) {
                      throw_null();
                    }
                    (**(code **)(*plStack_110 + 0x1c8))
                              (plStack_110,*(undefined8 *)(*plStack_110 + 0x1d0));
                  }
                  Enumerator_Int32Enum__object___Dispose
                            ((int)&uStack_f0,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
                  if (self->dynamicSkills !=
                      NULL) {
                    Dictionary_Int32Enum__object___GetEnumerator
                              (self->dynamicSkills,
                               _MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
                    uStack_f0 = 0;
                    uStack_d8 = uStack_120;
                    plStack_e0 = plStack_128;
                    puStack_e8 = &uStack_f0;
                    while( true ) {
                      bVar2 = Enumerator_Int32Enum__object___MoveNext
                                        ((int)&uStack_f0,
                                         _MI_Enumerator_EnemySkillType__Skill__MoveNext__);
                      if (!bVar2) {
                        Enumerator_Int32Enum__object___Dispose
                                  ((int)&uStack_f0,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
                        return;
                      }
                      uStack_f8 = uStack_d8;
                      plStack_100 = plStack_e0;
                      KeyValuePair_Int32Enum__object___Deconstruct
                                ((int)&plStack_100,&uStack_104,&plStack_110,
                                 _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
                      if (plStack_110 == NULL) break;
                      (**(code **)(*plStack_110 + 0x1c8))
                                (plStack_110,*(undefined8 *)(*plStack_110 + 0x1d0));
                    }
                    throw_null();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07af58b8:
  throw_null();
}
//@@ 06f4235c VampireSurvivors.Framework.GameManager$$SetStageEndEventState
void GameManager__SetStageEndEventState(GameManager *self,void *a1)
{
  int iVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Component *self_00;
  void *extraout_x1;
  if ((bRam0000000008647742 & 1) == 0) {
    bRam0000000008647742 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar1 == 2) {
    if (((UnityEngine_Component *)self->_NagashEndStageEventManager == NULL)
       || (pUVar2 = Component__get_gameObject
                              ((UnityEngine_Component *)self->_NagashEndStageEventManager,
                               NULL), pUVar2 == NULL))
    goto LAB_06f42468;
    GameObject__SetActive(pUVar2,true,NULL);
    self_00 = (UnityEngine_Component *)self->_ExterminatusManager;
  }
  else {
    if (iVar1 != 1) {
      return;
    }
    if (((UnityEngine_Component *)self->_ExterminatusManager == NULL) ||
       (pUVar2 = Component__get_gameObject
                           ((UnityEngine_Component *)self->_ExterminatusManager,NULL),
       pUVar2 == NULL)) goto LAB_06f42468;
    GameObject__SetActive(pUVar2,true,NULL);
    self_00 = (UnityEngine_Component *)self->_NagashEndStageEventManager;
  }
  if (self_00 != NULL) {
    pUVar2 = Component__get_gameObject(self_00,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    Object__Destroy((UnityEngine_Object *)pUVar2,NULL);
    return;
  }
LAB_06f42468:
  throw_null();
}
//@@ 06f42fe8 VampireSurvivors.Framework.GameManager$$ProcessEndOfRun
void GameManager__ProcessEndOfRun(GameManager *self,void *a1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  PlayerOptionsData *pVVar8;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  PlayerOptions *self_01;
  Props_CharacterStageData *stageData;
  System_Collections_Generic_List_T_ *pSVar9;
  GameManager *pVVar10;
  GM_static *pVVar11;
  void *pvVar12;
  Objects_StageModifiers *pVVar13;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  Nullable_float NStack_78;
  lStack_80 = 0;
  NStack_78.hasValue = false;
  NStack_78._1_3_ = 0;
  NStack_78.value = 0.0;
  uStack_90 = 0;
  uStack_88 = 0;
  if (self->_hasProcessedEndOfRunStats != false) {
    return;
  }
  if (self->_playerOptions != NULL) {
    PlayerOptions__ClearEggsOnSigma(self->_playerOptions,NULL);
    if (((self->_playerOptions != NULL) &&
        (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar8 != NULL)) &&
       (pVVar10 = GM_TypeInfo->statics->Core,
       pVVar10 != NULL)) {
      pVVar8->ActualLifetimePlayed = pVVar8->ActualLifetimePlayed + pVVar10->ActualTimePlayedStage;
      if ((self->_playerOptions != NULL) &&
         (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar8 != NULL)) {
        pVVar11 = GM_TypeInfo->statics;
        pVVar10 = pVVar11->Core;
        if (pVVar10 != NULL) {
          pVVar8->LifetimeSurvived = pVVar8->LifetimeSurvived + pVVar10->SurvivedSeconds;
          if (self->_adventureManager !=
              NULL) {
            if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
            }
            if (cRam0000000008647804 == '\0') {
              cRam0000000008647804 = '\x01';
            }
            if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
            }
            if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
              pVVar11 = GM_TypeInfo->statics;
              pVVar10 = pVVar11->Core;
              if (pVVar10 == NULL) goto LAB_06f438f4;
            }
            else {
              if (((self->_playerOptions == NULL) ||
                  (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                  pVVar8 == NULL)) ||
                 (pVVar10 = GM_TypeInfo->statics->Core,
                 pVVar10 == NULL)) goto LAB_06f438f4;
              pVVar8->TotalAdventurePlaytime =
                   pVVar8->TotalAdventurePlaytime + pVVar10->SurvivedSeconds;
              if ((self->_playerOptions == NULL) ||
                 (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                 pVVar8 == NULL)) goto LAB_06f438f4;
              pVVar11 = GM_TypeInfo->statics;
              pVVar10 = pVVar11->Core;
              if (pVVar10 == NULL) goto LAB_06f438f4;
              pVVar8->AllTimeAdventurePlaytime =
                   pVVar8->AllTimeAdventurePlaytime + pVVar10->SurvivedSeconds;
            }
          }
          if (pVVar10->_stage != NULL) {
            pVVar13 = pVVar10->_stage->StageMods;
            if ((pVVar13 == NULL) ||
               (NStack_78 = pVVar13->TimeLimit, ((ulong)NStack_78 & 0xff) == 0)) {
              fVar15 = 1800.0;
            }
            else {
              fVar15 = Nullable_float___get_Value
                                 ((Nullable_float)&NStack_78,_MI_Nullable_float__get_Value__);
              pVVar11 = GM_TypeInfo->statics;
            }
            if ((pVVar11->Core != NULL) &&
               (self_00 = pVVar11->Core->_characters,
               self_00 != NULL)) {
              List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
              lStack_80 = lStack_98;
              uStack_88 = uStack_a0;
              uStack_90 = uStack_a8;
              while (bVar6 = Enumerator_object___MoveNext
                                       ((int)&uStack_90,
                                        _MI_Enumerator_CharacterController__MoveNext__),
                    lVar5 = lStack_80, bVar6) {
                pVVar10 = GM_TypeInfo->statics->Core;
                if (pVVar10 == NULL) {
                  throw_null();
                }
                if (self->_playerOptions == NULL) {
                  throw_null();
                }
                fVar17 = pVVar10->SurvivedSeconds;
                pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                if (pVVar8 == NULL) {
                  throw_null();
                }
                if (lVar5 == 0) {
                  throw_null();
                }
                if (pVVar8->CharacterEnemiesKilled ==
                    NULL) {
                  throw_null();
                }
                bVar6 = Dictionary_Int32Enum__int___ContainsKey
                                  (pVVar8->CharacterEnemiesKilled,*(int *)(lVar5 + 300),
                                   _MI_Dictionary_CharacterType__int__ContainsKey__);
                if (!bVar6) {
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if (pVVar8 == NULL) {
                    throw_null();
                  }
                  if (pVVar8->CharacterEnemiesKilled ==
                      NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__int___Add
                            (pVVar8->CharacterEnemiesKilled,*(int *)(lVar5 + 300),0,
                             _MI_Dictionary_CharacterType__int__Add__);
                }
                if (self->_playerOptions == NULL) {
                  throw_null();
                }
                pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                if (pVVar8 == NULL) {
                  throw_null();
                }
                pSVar14 = pVVar8->CharacterEnemiesKilled;
                if (pSVar14 == NULL) {
                  throw_null();
                }
                iVar2 = *(int *)(lVar5 + 300);
                iVar7 = Dictionary_Int32Enum__int___get_Item
                                  (pSVar14,iVar2,_MI_Dictionary_CharacterType__int__get_Item__);
                pVVar10 = GM_TypeInfo->statics->Core;
                if (pVVar10 == NULL) {
                  throw_null();
                }
                self_01 = pVVar10->_playerOptions;
                if (self_01 == NULL) {
                  throw_null();
                }
                pVVar8 = PlayerOptions__get_Config(self_01,NULL);
                if (pVVar8 == NULL) {
                  throw_null();
                }
                Dictionary_Int32Enum__int___set_Item
                          (pSVar14,iVar2,pVVar8->RunEnemies + iVar7,
                           _MI_Dictionary_CharacterType__int__set_Item__);
                if (self->_playerOptions == NULL) {
                  throw_null();
                }
                pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                if (pVVar8 == NULL) {
                  throw_null();
                }
                if (pVVar8->CharacterSurvivedMinutes ==
                    NULL) {
                  throw_null();
                }
                bVar6 = Dictionary_Int32Enum__int___ContainsKey
                                  (pVVar8->CharacterSurvivedMinutes,*(int *)(lVar5 + 300),
                                   _MI_Dictionary_CharacterType__int__ContainsKey__);
                if (!bVar6) {
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if (pVVar8 == NULL) {
                    throw_null();
                  }
                  if (pVVar8->CharacterSurvivedMinutes ==
                      NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__int___Add
                            (pVVar8->CharacterSurvivedMinutes,*(int *)(lVar5 + 300),0,
                             _MI_Dictionary_CharacterType__int__Add__);
                }
                if (self->_playerOptions == NULL) {
                  throw_null();
                }
                pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                if (pVVar8 == NULL) {
                  throw_null();
                }
                pSVar14 = pVVar8->CharacterSurvivedMinutes;
                if (pSVar14 == NULL) {
                  throw_null();
                }
                iVar2 = *(int *)(lVar5 + 300);
                iVar7 = Dictionary_Int32Enum__int___get_Item
                                  (pSVar14,iVar2,_MI_Dictionary_CharacterType__int__get_Item__);
                pVVar10 = GM_TypeInfo->statics->Core;
                if (pVVar10 == NULL) {
                  throw_null();
                }
                fVar16 = pVVar10->SurvivedSeconds / 60.0;
                iVar1 = -0x80000000;
                if ((float)(int)fVar16 != INFINITY) {
                  iVar1 = (int)fVar16;
                }
                Dictionary_Int32Enum__int___set_Item
                          (pSVar14,iVar2,iVar1 + iVar7,_MI_Dictionary_CharacterType__int__set_Item__
                          );
                stageData = CharacterSaveManager__GetCharacterStageDataForSelectedStage
                                      (*(int *)(lVar5 + 300),NULL);
                if (stageData == NULL) {
                  throw_null();
                }
                pVVar10 = GM_TypeInfo->statics->Core;
                if (pVVar10 == NULL) {
                  throw_null();
                }
                fVar16 = pVVar10->SurvivedSeconds / 60.0;
                iVar2 = -0x80000000;
                if ((float)(int)fVar16 != INFINITY) {
                  iVar2 = (int)fVar16;
                }
                stageData->survivedMinutes = iVar2 + stageData->survivedMinutes;
                if (fVar15 <= fVar17) {
                  stageData->complete = stageData->complete + 1;
                  if (stageData->hyper == false) {
                    if (self->_playerOptions == NULL) {
                      throw_null();
                    }
                    pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    if (pVVar8 == NULL) {
                      throw_null();
                    }
                    bVar6 = pVVar8->SelectedHyper != false;
                  }
                  else {
                    bVar6 = true;
                  }
                  stageData->hyper = bVar6;
                  if (stageData->hurry == false) {
                    if (self->_playerOptions == NULL) {
                      throw_null();
                    }
                    pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    if (pVVar8 == NULL) {
                      throw_null();
                    }
                    bVar6 = pVVar8->SelectedHurry != false;
                  }
                  else {
                    bVar6 = true;
                  }
                  stageData->hurry = bVar6;
                  if (stageData->inverse == false) {
                    if (self->_playerOptions == NULL) {
                      throw_null();
                    }
                    pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    if (pVVar8 == NULL) {
                      throw_null();
                    }
                    bVar6 = pVVar8->SelectedInverse != false;
                  }
                  else {
                    bVar6 = true;
                  }
                  stageData->inverse = bVar6;
                  if (stageData->purity == false) {
                    if (self->_playerOptions == NULL) {
                      throw_null();
                    }
                    pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    if (pVVar8 == NULL) {
                      throw_null();
                    }
                    bVar6 = pVVar8->SelectedPurity != false;
                  }
                  else {
                    bVar6 = true;
                  }
                  stageData->purity = bVar6;
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if (pVVar8 == NULL) {
                    throw_null();
                  }
                  if (pVVar8->StageCompletionLog ==
                      NULL) {
                    throw_null();
                  }
                  bVar6 = Dictionary_Int32Enum__object___ContainsKey
                                    (pVVar8->StageCompletionLog,*(int *)(lVar5 + 300),
                                     _MI_Dictionary_CharacterType__List_StageType___ContainsKey__);
                  if (!bVar6) {
                    if (self->_playerOptions == NULL) {
                      throw_null();
                    }
                    pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    if (pVVar8 == NULL) {
                      throw_null();
                    }
                    pSVar14 = pVVar8->StageCompletionLog;
                    iVar2 = *(int *)(lVar5 + 300);
                    pSVar9 = (System_Collections_Generic_List_T_ *)
                             object_new(_List_StageType__TypeInfo);
                    List_Int32Enum____ctor(pSVar9,_MI_List_StageType___ctor__);
                    if (pSVar14 == NULL) {
                      throw_null();
                    }
                    Dictionary_Int32Enum__object___Add
                              (pSVar14,iVar2,pSVar9,
                               _MI_Dictionary_CharacterType__List_StageType___Add__);
                  }
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if (pVVar8 == NULL) {
                    throw_null();
                  }
                  if (pVVar8->StageCompletionLog ==
                      NULL) {
                    throw_null();
                  }
                  pSVar9 = Dictionary_Int32Enum__object___get_Item
                                     (pVVar8->StageCompletionLog,*(int *)(lVar5 + 300),
                                      _MI_Dictionary_CharacterType__List_StageType___get_Item__);
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if (pVVar8 == NULL) {
                    throw_null();
                  }
                  if (pSVar9 == NULL) {
                    throw_null();
                  }
                  bVar6 = List_Int32Enum___Contains
                                    (pSVar9,pVVar8->SelectedStage,_MI_List_StageType__Contains__);
                  if (!bVar6) {
                    if (self->_playerOptions == NULL) {
                      throw_null();
                    }
                    pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    if (pVVar8 == NULL) {
                      throw_null();
                    }
                    if (pVVar8->StageCompletionLog ==
                        NULL) {
                      throw_null();
                    }
                    pSVar9 = Dictionary_Int32Enum__object___get_Item
                                       (pVVar8->StageCompletionLog,*(int *)(lVar5 + 300),
                                        _MI_Dictionary_CharacterType__List_StageType___get_Item__);
                    if (self->_playerOptions == NULL) {
                      throw_null();
                    }
                    pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                    lVar4 = _MI_List_StageType__Add__;
                    if (pVVar8 == NULL) {
                      throw_null();
                    }
                    if (pSVar9 == NULL) {
LAB_06f438d0:
                      throw_null();
                    }
                    pvVar12 = pSVar9[2]._syncRoot;
                    iVar2 = pVVar8->SelectedStage;
                    *(int *)((long)&pSVar9[3]._syncRoot + 4) =
                         *(int *)((long)&pSVar9[3]._syncRoot + 4) + 1;
                    if (pvVar12 == NULL) goto LAB_06f438d0;
                    uVar3 = *(uint *)&pSVar9[3]._syncRoot;
                    if (uVar3 < *(uint *)((long)pvVar12 + 0x18)) {
                      *(uint *)&pSVar9[3]._syncRoot = uVar3 + 1;
                      *(int *)((long)pvVar12 + (long)(int)uVar3 * 4 + 0x20) = iVar2;
                    }
                    else {
                      List_Int32Enum___AddWithResize
                                (pSVar9,iVar2,
                                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                }
                CharacterSaveManager__SetCharacterStageData
                          (*(int *)(lVar5 + 300),stageData,NULL);
              }
              Enumerator_object___Dispose
                        ((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
              if (self->_playerOptions != NULL) {
                PlayerOptions__Save(self->_playerOptions,true,true,NULL);
                if (self->_spellsManager != NULL) {
                  SpellsManager__RestoreCachedPlayerSettings(self->_spellsManager,NULL);
                }
                self->_hasProcessedEndOfRunStats = true;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_06f438f4:
  throw_null();
}
//@@ 06f43c30 VampireSurvivors.Framework.GameManager$$GetClosestPlayer
CharacterController *
GameManager__GetClosestPlayer
          (GameManager *self,Unity_Mathematics_float2 position,
          int inclusionMode,float maxRangeSqrd,bool includeFollowers,bool forceDistanceCheck,
          void *a6)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar2;
  void *pvVar3;
  CharacterController *pVVar4;
  ArcadeSprite *pAVar5;
  UnityEngine_Transform *pUVar6;
  ArcadeTransform *pAVar7;
  CharacterController *pVVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  Unity_Mathematics_float2 UVar13;
  UnityEngine_Vector3 UVar14;
  pLVar2 = self->_characters;
  if (forceDistanceCheck) {
    if (pLVar2 == NULL)
    goto LAB_06f43ea0;
  }
  else {
    if (pLVar2 == NULL)
    goto LAB_06f43ea0;
    if (pLVar2->_size == 1) {
      pVVar8 = List_object___get_Item(pLVar2,0,_MI_List_CharacterController__get_Item__);
      return pVVar8;
    }
  }
  pVVar8 = NULL;
  iVar9 = 0;
  fVar11 = maxRangeSqrd;
  while (iVar9 < pLVar2->_size) {
    if (inclusionMode - 1U < 2) {
      pvVar3 = List_object___get_Item(pLVar2,iVar9,_MI_List_CharacterController__get_Item__);
      if (pvVar3 == NULL) goto LAB_06f43ea0;
      if (*(char *)((long)pvVar3 + 0x341) == '\0') goto LAB_06f43d58;
    }
    else {
      if (inclusionMode == 3) {
        pvVar3 = List_object___get_Item(pLVar2,iVar9,_MI_List_CharacterController__get_Item__);
        if (pvVar3 == NULL) goto LAB_06f43ea0;
        if (*(char *)((long)pvVar3 + 0x341) == '\0') goto LAB_06f43e94;
      }
LAB_06f43d58:
      if ((self->_characters == NULL)
         || (pVVar4 = List_object___get_Item
                                (self->_characters,iVar9,_MI_List_CharacterController__get_Item__),
            pVVar4 == NULL))
      goto LAB_06f43ea0;
      bVar1 = CharacterController__get_IsProxyFollower(pVVar4,NULL);
      if (!bVar1) {
        if ((self->_characters ==
             NULL) ||
           (pVVar4 = List_object___get_Item
                               (self->_characters,iVar9,_MI_List_CharacterController__get_Item__),
           pVVar4 == NULL))
        goto LAB_06f43ea0;
        bVar1 = CharacterController__get_IsWeaponFollower(pVVar4,NULL);
        if (!bVar1) {
          if ((self->_characters ==
               NULL) ||
             (pVVar4 = List_object___get_Item
                                 (self->_characters,iVar9,_MI_List_CharacterController__get_Item__),
             pVVar4 == NULL))
          goto LAB_06f43ea0;
          bVar1 = CharacterController__get_IsMinorFollower(pVVar4,NULL);
          if ((!bVar1) || (includeFollowers)) {
            if ((self->_characters ==
                 NULL) ||
               (pVVar4 = List_object___get_Item
                                   (self->_characters,iVar9,_MI_List_CharacterController__get_Item__
                                   ),
               pVVar4 == NULL))
            goto LAB_06f43ea0;
            bVar1 = CharacterController__get_IsRescueFollower(pVVar4,NULL);
            if (!bVar1) {
              if ((self->_characters ==
                   NULL) ||
                 (pVVar4 = List_object___get_Item
                                     (self->_characters,iVar9,
                                      _MI_List_CharacterController__get_Item__),
                 pVVar4 == NULL))
              goto LAB_06f43ea0;
              bVar1 = CharacterController__get_IsCinematicFollower(pVVar4,NULL);
              if (!bVar1) {
                if (((self->_characters ==
                      NULL) ||
                    (pAVar5 = List_object___get_Item
                                        (self->_characters,iVar9,
                                         _MI_List_CharacterController__get_Item__),
                    pAVar5 == NULL)) ||
                   (pUVar6 = ArcadeSprite__get_CachedTrans(pAVar5,NULL),
                   pUVar6 == NULL)) goto LAB_06f43ea0;
                UVar14 = Transform__get_position(pUVar6,NULL);
                UVar13 = float2__op_Implicit(UVar14._0_8_,NULL);
                if (pAVar5->body != NULL) {
                  pAVar7 = pAVar5->body->_transform;
                  if (pAVar7 == NULL) goto LAB_06f43ea0;
                  pAVar7->position = UVar13;
                }
                fVar10 = position.x - UVar13.x;
                fVar12 = position.y - UVar13.y;
                fVar10 = fVar10 * fVar10 + fVar12 * fVar12;
                if (fVar10 < fVar11) {
                  if (self->_characters ==
                      NULL)
                  goto LAB_06f43ea0;
                  pVVar8 = List_object___get_Item
                                     (self->_characters,iVar9,
                                      _MI_List_CharacterController__get_Item__);
                  fVar11 = fVar10;
                }
              }
            }
          }
        }
      }
    }
LAB_06f43e94:
    pLVar2 = self->_characters;
    iVar9 = iVar9 + 1;
    if (pLVar2 == NULL)
    goto LAB_06f43ea0;
  }
  if (inclusionMode != 1) {
    return pVVar8;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar8,NULL,NULL);
  if (!bVar1) {
    return pVVar8;
  }
  pLVar2 = self->_characters;
  if (pLVar2 != NULL) {
    iVar9 = 0;
    goto LAB_06f43ee4;
  }
  goto LAB_06f43ea0;
  while( true ) {
    pLVar2 = self->_characters;
    iVar9 = iVar9 + 1;
    if (pLVar2 == NULL) break;
LAB_06f43ee4:
    if (pLVar2->_size <= iVar9) {
      return pVVar8;
    }
    pVVar4 = List_object___get_Item(pLVar2,iVar9,_MI_List_CharacterController__get_Item__);
    if (pVVar4 == NULL) break;
    bVar1 = CharacterController__get_IsMinorFollower(pVVar4,NULL);
    if ((!bVar1) || (includeFollowers)) {
      if ((self->_characters == NULL)
         || ((pAVar5 = List_object___get_Item
                                 (self->_characters,iVar9,_MI_List_CharacterController__get_Item__),
             pAVar5 == NULL ||
             (pUVar6 = ArcadeSprite__get_CachedTrans(pAVar5,NULL),
             pUVar6 == NULL)))) break;
      UVar14 = Transform__get_position(pUVar6,NULL);
      UVar13 = float2__op_Implicit(UVar14._0_8_,NULL);
      if (pAVar5->body != NULL) {
        pAVar7 = pAVar5->body->_transform;
        if (pAVar7 == NULL) break;
        pAVar7->position = UVar13;
      }
      fVar11 = position.x - UVar13.x;
      fVar10 = position.y - UVar13.y;
      fVar11 = fVar11 * fVar11 + fVar10 * fVar10;
      if (fVar11 < maxRangeSqrd) {
        if (self->_characters == NULL
           ) break;
        pVVar8 = List_object___get_Item
                           (self->_characters,iVar9,_MI_List_CharacterController__get_Item__);
        maxRangeSqrd = fVar11;
      }
    }
  }
LAB_06f43ea0:
  throw_null();
}
//@@ 06f48dd8 VampireSurvivors.Framework.GameManager$$SetAllPlayersWeaponsActive
void GameManager__SetAllPlayersWeaponsActive
               (GameManager *self,bool active,void *a2)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  GameManager *pVVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  if ((bRam000000000864778b & 1) == 0) {
    self = (GameManager *)
    bRam000000000864778b = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_characters, self = NULL,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
        return;
      }
      if (lStack_38 == 0) break;
      if (*(CharacterWeaponsManager **)(lStack_38 + 0xb8) ==
          NULL) {
        throw_null();
      }
      CharacterWeaponsManager__SetWeaponsActive
                (*(CharacterWeaponsManager **)(lStack_38 + 0xb8),active,
                 NULL);
    }
    throw_null();
  }
  throw_null(self);
}
//@@ 07306514 VampireSurvivors.App.UI.WSDialoguePopup.<>c__DisplayClass10_0$$.ctor
void __c__DisplayClass10_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073068f8 VampireSurvivors.App.UI.WSDialoguePopup.<>c__DisplayClass10_0$$<Initialize>b__0
void __c__DisplayClass10_0___Initialize_b__0(void *self,TMPro_TextMeshProUGUI *x,void *a2)
{
  if (x != NULL) {
    (*x->klass->vt_set_text)(x,*(undefined8 *)((long)self + 0x10),x->klass->mi_set_text);
    return;
  }
  throw_null();
}
//@@ 07306920 VampireSurvivors.App.UI.WSDialoguePopup.<>c__DisplayClass10_0$$<Initialize>b__1
void __c__DisplayClass10_0___Initialize_b__1(void *self,TMPro_TextMeshProUGUI *x,void *a2)
{
  if (x != NULL) {
    (*x->klass->vt_set_text)(x,*(undefined8 *)((long)self + 0x18),x->klass->mi_set_text);
    return;
  }
  throw_null();
}
//@@ 07306948 VampireSurvivors.App.UI.WSDialoguePopup.<>c__DisplayClass10_0$$<Initialize>b__2
void __c__DisplayClass10_0___Initialize_b__2(void *self,UnityEngine_Transform *x,void *a2)
{
  UnityEngine_GameObject *self_00;
  if ((x != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)x,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,*(bool *)((long)self + 0x20),NULL);
    return;
  }
  throw_null();
}
//@@ 07306978 VampireSurvivors.App.UI.WSDialoguePopup.<>c__DisplayClass10_0$$<Initialize>b__3
void __c__DisplayClass10_0___Initialize_b__3(void *self,UnityEngine_UI_Image *x,void *a2)
{
  if (x != NULL) {
    Image__set_sprite(x,*(UnityEngine_Sprite **)((long)self + 0x28),NULL);
    return;
  }
  throw_null();
}
//@@ 07306244 VampireSurvivors.App.UI.WSDialoguePopup$$Initialize
void WSDialoguePopup__Initialize
               (UI_WSDialoguePopup *self,VampireSurvivors_PopupManager *manager
               ,System_String *id,UnityEngine_Sprite *sprite,System_String *descriptionString,
               System_String *closeButtonString,System_Action *closeCallback,void *a7)
{
  bool bVar1;
  void *self_00;
  System_Action_T_ *pSVar2;
  VampireSurvivors_PopupManager *extraout_x1;
  void *pvVar3;
  UnityEngine_Object *x;
  undefined8 *puVar4;
  if ((bRam000000000864ddfe & 1) == 0) {
    bRam000000000864ddfe = 1;
    manager = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass10_0_TypeInfo,manager);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) {
    throw_null();
  }
  *(undefined8 *)((long)self_00 + 0x10) = descriptionString;
  *(undefined8 *)((long)self_00 + 0x18) = closeButtonString;
  puVar4 = (undefined8 *)((long)self_00 + 0x28);
  *puVar4 = sprite;
  self->_ID = id;
  self->_closeCallback = closeCallback;
  pvVar3 = self->_Description;
  pSVar2 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
  Action_object____ctor
            (pSVar2,self_00,(int)_MI___c__DisplayClass10_0__Initialize_b__0__,NULL);
  LinqExtensions__ForEach_object_(pvVar3,pSVar2,_MI_ForEach_TextMeshProUGUI___);
  pvVar3 = self->_CloseButtonText;
  pSVar2 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
  Action_object____ctor
            (pSVar2,self_00,(int)_MI___c__DisplayClass10_0__Initialize_b__1__,NULL);
  LinqExtensions__ForEach_object_(pvVar3,pSVar2,_MI_ForEach_TextMeshProUGUI___);
  x = (UnityEngine_Object *)*puVar4;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality(x,NULL,NULL);
  pvVar3 = self->_SpritePortraitContainer;
  *(bool *)((long)self_00 + 0x20) = bVar1;
  pSVar2 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
  Action_object____ctor
            (pSVar2,self_00,(int)_MI___c__DisplayClass10_0__Initialize_b__2__,NULL);
  LinqExtensions__ForEach_object_(pvVar3,pSVar2,_MI_ForEach_Transform___);
  if (*(char *)((long)self_00 + 0x20) != '\0') {
    pvVar3 = self->_SpritePortrait;
    pSVar2 = (System_Action_T_ *)object_new(_Action_Image__TypeInfo);
    Action_object____ctor
              (pSVar2,self_00,(int)_MI___c__DisplayClass10_0__Initialize_b__3__,NULL);
    LinqExtensions__ForEach_object_(pvVar3,pSVar2,_MI_ForEach_Image___);
    return;
  }
  return;
}
//@@ 0730651c VampireSurvivors.App.UI.WSDialoguePopup$$Show
void WSDialoguePopup__Show(UI_WSDialoguePopup *self,void *a1)
{
  GameManager *pVVar1;
  BasePopup__Show((VampireSurvivors_UI_BasePopup *)self,NULL);
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    GameManager__PauseGame(pVVar1,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      pVVar1->CanPause = false;
      return;
    }
  }
  throw_null();
}
//@@ 07306598 VampireSurvivors.App.UI.WSDialoguePopup$$Hide
void WSDialoguePopup__Hide(UI_WSDialoguePopup *self,void *a1)
{
  GM_c *pVVar1;
  DG_Tweening_Tween *t;
  GameManager *pVVar2;
  BasePopup__Hide((VampireSurvivors_UI_BasePopup *)self,NULL);
  t = self->_fadeOutTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  self->_fadeOutTween = NULL;
  pVVar1 = GM_TypeInfo;
  self->_closeTriggered = false;
  pVVar2 = pVVar1->statics->Core;
  if (pVVar2 != NULL) {
    GameManager__ResumeGame(pVVar2,NULL);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      pVVar2->CanPause = true;
      return;
    }
  }
  throw_null();
}
//@@ 0730664c VampireSurvivors.App.UI.WSDialoguePopup$$AddInputBindings
void WSDialoguePopup__AddInputBindings(UI_WSDialoguePopup *self,void *a1)
{
  void *self_00;
  Wilson_UI_UIButtonGroup_T_ *self_01;
  BasePopup__AddInputBindings((VampireSurvivors_UI_BasePopup *)self,NULL);
  self_01 = self->_CloseButton;
  self_00 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
  ClickedEvent_object____ctor(self_00,self,(int)_MI__AddInputBindings_b__13_0__,NULL);
  if (self_01 != NULL) {
    UIButtonGroup_object___AddClickListener
              (self_01,self_00,_MI_UIButtonGroup_Button__AddClickListener__);
    return;
  }
  throw_null();
}
//@@ 073066fc VampireSurvivors.App.UI.WSDialoguePopup$$RemoveInputBindings
void WSDialoguePopup__RemoveInputBindings(UI_WSDialoguePopup *self,void *a1)
{
  long *plVar1;
  BasePopup__RemoveInputBindings((VampireSurvivors_UI_BasePopup *)self,NULL);
  plVar1 = self->_CloseButton;
  if (plVar1 != NULL) {
    (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    return;
  }
  throw_null();
}
//@@ 07306728 VampireSurvivors.App.UI.WSDialoguePopup$$.ctor
void WSDialoguePopup___ctor(UI_WSDialoguePopup *self,void *a1)
{
  self->_fadeOutDuration = 0.2;
  BasePopup___ctor((VampireSurvivors_UI_BasePopup *)self,NULL);
  return;
}
//@@ 0730673c VampireSurvivors.App.UI.WSDialoguePopup$$<AddInputBindings>b__13_0
void WSDialoguePopup___AddInputBindings_b__13_0
               (UI_WSDialoguePopup *self,UnityEngine_UI_Button *button,void *a2
               )
{
  UnityEngine_CanvasGroup *target;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar1;
  if (self->_closeTriggered != false) {
    return;
  }
  self->_closeTriggered = true;
  target = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_CanvasGroup___);
  pDVar1 = self->_fadeOutTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  t = DOTweenModuleUI__DOFade(target,0.0,self->_fadeOutDuration,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)_MI__AddInputBindings_b__13_1__,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
  self->_fadeOutTween = pDVar1;
  return;
}
//@@ 07306868 VampireSurvivors.App.UI.WSDialoguePopup$$<AddInputBindings>b__13_1
void WSDialoguePopup___AddInputBindings_b__13_1
               (UI_WSDialoguePopup *self,void *a1)
{
  System_Action *pSVar1;
  System_String *id;
  (*self->klass->vt_Hide)(self,self->klass->mi_Hide);
  id = self->_ID;
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__ClosePopup(id,NULL);
  pSVar1 = self->_closeCallback;
  if (pSVar1 != NULL) {
    (*(pSVar1->invoke_impl).m_value)((pSVar1->method_code).m_value,(pSVar1->method).m_value);
    return;
  }
  return;
}
