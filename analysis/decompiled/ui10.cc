//@@ 072dfcb8 VampireSurvivors.Data.Weapons.WeaponData$$GetLocalizedDescriptionForLevel
System_String *
WeaponData__GetLocalizedDescriptionForLevel
          (WeaponData *self,
          WeaponData *levelData,int weaponType,void *a3)
{
  System_String_c *pSVar1;
  bool bVar2;
  uint weaponLevel;
  WeaponData *pVVar3;
  System_String *pSVar4;
  WeaponData *self_00;
  WeaponData *self_01;
  WeaponData *self_02;
  WeaponData *extraout_x0;
  WeaponData *a3_00;
  WeaponData *pVVar5;
  undefined *puVar6;
  void *a2;
  void *in_x4;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  float fVar10;
  Nullable_int NStack_60;
  Nullable_float NStack_58;
  System_String_c *pSStack_48;
  a3_00 = (WeaponData *)(ulong)(uint)weaponType;
  pVVar5 = a3_00;
  pSStack_48 = _STR___;
  NStack_60.hasValue = false;
  NStack_60._1_3_ = 0;
  NStack_60.value = 0;
  NStack_58.hasValue = false;
  NStack_58._1_3_ = 0;
  NStack_58.value = 0.0;
  pVVar3 = (WeaponData *)write_barrier(&pSStack_48);
  if (levelData == NULL) {
    throw_null();
  }
  iVar7 = levelData->amount;
  if (0 < iVar7) {
    if (self->isPowerUp != false) {
      pVVar5 = NULL;
      pSStack_48 = (System_String_c *)
                   String__Concat((System_String *)pSStack_48,
                                  (System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                                  NULL);
      pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
      iVar7 = levelData->amount;
    }
    pSVar1 = pSStack_48;
    puVar8 = (undefined8 *)&STR__weaponLevelUp_projectiles_;
    if (self->amount < 2) {
      puVar8 = (undefined8 *)&STR__weaponLevelUp_projectile_;
    }
    pSVar4 = WeaponData__GetDescription(pVVar3,(System_String *)*puVar8,(float)iVar7,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  fVar10 = levelData->area;
  if (0.0 < fVar10) {
    if (self->isPowerUp != false) {
      pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                         ((System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                          &pSStack_48,pVVar5);
      pVVar5 = NULL;
      pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
      pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
      fVar10 = levelData->area;
    }
    pSVar1 = pSStack_48;
    pSVar4 = WeaponData__GetDescription(pVVar3,_STR__weaponLevelUp_area_,fVar10 * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->armor) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_reduceDamage_,levelData->armor,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->chance) {
    if (weaponType == 0x29) {
      puVar8 = (undefined8 *)&STR__weaponLevelUp_desc_celestialdusting_;
    }
    else if (weaponType == 0x22) {
      puVar8 = (undefined8 *)&STR__weaponLevelUp_desc_cherrybomb_;
    }
    else {
      if (weaponType != 0x18) goto LAB_072e0130;
      puVar8 = (undefined8 *)&STR__weaponLevelUp_desc_pentagram_;
    }
    pSVar4 = WeaponData__GetDescriptionPercent
                       (pVVar3,(System_String *)*puVar8,levelData->chance * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
LAB_072e0130:
  pSVar1 = pSStack_48;
  if (0 < levelData->charges) {
    puVar8 = (undefined8 *)&STR__weaponLevelUp_charges_;
    if (self->charges < 2) {
      puVar8 = (undefined8 *)&STR__weaponLevelUp_charge_;
    }
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,(System_String *)*puVar8,(float)levelData->charges,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  fVar10 = levelData->cooldown;
  if (fVar10 < 0.0) {
    if (self->isPowerUp != false) {
      pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                         ((System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                          &pSStack_48,pVVar5);
      pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
      fVar10 = levelData->cooldown;
    }
    pSVar1 = pSStack_48;
    puVar6 = &UNK_00000001;
    pSVar4 = WeaponData__GetDescriptionWithDecimalFormatting
                       (self,_STR__weaponLevelUp_cooldownPerc_,fVar10 * -100.0,1,a3);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,puVar6);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  NStack_58 = levelData->duration;
  if (((ulong)NStack_58 & 0xff) != 0) {
    bVar2 = self->isPowerUp;
    fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
    if (bVar2 == false) {
      pVVar5 = (WeaponData *)&UNK_00000001;
      pSVar4 = WeaponData__GetDescriptionWithDecimalFormatting
                         (self,_STR__weaponLevelUp_effect_,fVar10 * 0.001,1,a3);
    }
    else {
      pSVar4 = WeaponData__GetDescription
                         (self_00,_STR__weaponLevelUp_effectPerc_,fVar10 * 100.0,pVVar5);
    }
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->greed) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_value_,levelData->greed * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  fVar10 = levelData->growth;
  if (fVar10 < 0.0) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_xpDecreased_,fVar10 * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
    fVar10 = levelData->growth;
  }
  pSVar1 = pSStack_48;
  if (0.0 < fVar10) {
    pSVar4 = WeaponData__GetDescription(pVVar3,_STR__weaponLevelUp_xp_,fVar10 * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  fVar10 = levelData->interval;
  if (fVar10 < 0.0) {
    if (self->isPowerUp != false) {
      pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                         ((System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                          &pSStack_48,pVVar5);
      pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
      fVar10 = levelData->interval;
    }
    pSVar1 = pSStack_48;
    puVar6 = &UNK_00000001;
    pSVar4 = WeaponData__GetDescriptionWithDecimalFormatting
                       (self,_STR__weaponLevelUp_cooldown_,fVar10 * -0.001,1,a3);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,puVar6);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
    fVar10 = levelData->interval;
  }
  pSVar1 = pSStack_48;
  if (0.0 < fVar10) {
    if (self->isPowerUp != false) {
      pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                         ((System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                          &pSStack_48,pVVar5);
      pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
      fVar10 = levelData->interval;
    }
    pSVar1 = pSStack_48;
    puVar6 = &UNK_00000001;
    pSVar4 = WeaponData__GetDescriptionWithDecimalFormatting
                       (self,_STR__weaponLevelUp_cooldownIncreased_,fVar10 * 0.001,1,a3);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,puVar6);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->luck) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_luck_,levelData->luck * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->magnet) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_range_,levelData->magnet * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  iVar7 = levelData->penetrating;
  if (0 < iVar7) {
    if (self->isPowerUp != false) {
      pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                         ((System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                          &pSStack_48,pVVar5);
      pVVar5 = NULL;
      pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
      pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
      iVar7 = levelData->penetrating;
    }
    pSVar1 = pSStack_48;
    puVar8 = (undefined8 *)&STR__weaponLevelUp_enemies_;
    if (iVar7 < 2) {
      puVar8 = (undefined8 *)&STR__weaponLevelUp_enemy_;
    }
    pSVar4 = WeaponData__GetDescription(pVVar3,(System_String *)*puVar8,(float)iVar7,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->power) {
    puVar8 = (undefined8 *)&STR__weaponLevelUp_damage_;
    fVar10 = 10.0;
    if (self->isPowerUp != false) {
      puVar8 = (undefined8 *)&STR__weaponLevelUp_damageAll_;
      fVar10 = 100.0;
    }
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,(System_String *)*puVar8,levelData->power * fVar10,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->regen) {
    puVar6 = &UNK_00000001;
    pSVar4 = WeaponData__GetDescriptionWithDecimalFormatting
                       (self,_STR__weaponLevelUp_recovery_,levelData->regen,1,a3);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,puVar6);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->revivals) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_revivals_,levelData->revivals,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  fVar10 = levelData->speed;
  if (0.0 < fVar10) {
    if (self->isPowerUp != false) {
      pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                         ((System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                          &pSStack_48,pVVar5);
      pVVar5 = NULL;
      pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
      pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
      fVar10 = levelData->speed;
    }
    pSVar1 = pSStack_48;
    pSVar4 = WeaponData__GetDescription(pVVar3,_STR__weaponLevelUp_speed_,fVar10 * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->maxHp) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_health_,levelData->maxHp * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->moveSpeed) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_movement_,levelData->moveSpeed * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->critMul) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_critMul_,levelData->critMul * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->critChance) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_critChance_,levelData->critChance * 100.0,pVVar5)
    ;
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->charm) {
    pSVar4 = WeaponData__GetDescription(pVVar3,_STR__weaponLevelUp_charm_,levelData->charm,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->fever) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_fever_,levelData->fever * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->invulTimeBonus) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_invulTimeBonus_,levelData->invulTimeBonus,pVVar5)
    ;
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  NStack_58 = levelData->shieldInvulTime;
  if ((0.0 < NStack_58.value) && (((ulong)NStack_58 & 0xff) != 0)) {
    fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
    puVar6 = &UNK_00000001;
    pSVar4 = WeaponData__GetDescriptionWithDecimalFormatting
                       (self,_STR__weaponLevelUp_shield_,fVar10 * 0.001,1,a3);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,puVar6);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  if (0.0 < levelData->curse) {
    pSVar4 = WeaponData__GetDescription
                       (pVVar3,_STR__weaponLevelUp_curse_,levelData->curse * 100.0,pVVar5);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
  }
  bVar2 = String__IsNullOrEmpty(self->desc,NULL);
  pSVar1 = pSStack_48;
  pVVar3 = (WeaponData *)(ulong)bVar2;
  if (!bVar2) {
    a2 = NULL;
    pSVar4 = String__Concat(self->desc,_STR___br__,NULL);
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,a2);
    pVVar5 = NULL;
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  pSVar1 = pSStack_48;
  NStack_58 = levelData->customDesc;
  if (((ulong)NStack_58 & 0xff) != 0) {
    NStack_60 = levelData->customDescLevel;
    uVar9 = (ulong)NStack_60 & 0xff;
    fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
    if (uVar9 == 0) {
      pSVar4 = WeaponData__GetCustomDescription(self_01,weaponType,fVar10,pVVar5);
    }
    else {
      NStack_60 = levelData->customDescLevel;
      weaponLevel = Nullable_int___get_Value((Nullable_int)&NStack_60,_MI_Nullable_int__get_Value__)
      ;
      pVVar5 = (WeaponData *)(ulong)weaponLevel;
      pSVar4 = WeaponData__GetCustomDescriptionForLevel(pVVar5,weaponType,fVar10,weaponLevel,a3);
    }
    pSVar4 = WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                       (pSVar4,&pSStack_48,pVVar5);
    pSStack_48 = (System_String_c *)String__Concat((System_String *)pSVar1,pSVar4,NULL);
    pVVar3 = (WeaponData *)write_barrier(&pSStack_48,pSStack_48);
  }
  WeaponData__AppendLocalizedDescriptionForCustomValues
            (pVVar3,(System_String *)&pSStack_48,weaponType,levelData,in_x4);
  if (weaponType == 0x1b6f) {
    if ((levelData->curse != 0.0) ||
       (NStack_58 = levelData->customDesc, ((ulong)NStack_58 & 0xff) == 0)) goto LAB_072e0ce4;
    fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
    iVar7 = 0x1b6f;
    pVVar5 = extraout_x0;
LAB_072e0cc0:
    pSVar4 = WeaponData__GetCustomDescription(pVVar5,iVar7,fVar10 * 100.0,a3_00);
  }
  else {
    if (weaponType == 0x13a5) {
      fVar10 = levelData->critChance;
      if (fVar10 <= 0.0) goto LAB_072e0ce4;
      iVar7 = 0x13a5;
      pVVar5 = self_02;
      goto LAB_072e0cc0;
    }
    if ((weaponType != 0x4d) || (levelData->curse != 0.0)) goto LAB_072e0ce4;
    pSVar4 = WeaponData__GetDescription
                       (self_02,_STR__weaponLevelUp_override_torronasbox2_,levelData->power * 100.0,
                        a3_00);
  }
  pSStack_48 = (System_String_c *)
               WeaponData___GetLocalizedDescriptionForLevel_g__AddLevelUpEntry_407_0
                         (pSVar4,&pSStack_48,a3_00);
LAB_072e0ce4:
  pSStack_48 = (System_String_c *)
               LocalizationUtil__DecorateTextWithSmartValues
                         ((System_String *)pSStack_48,self->smartValues,NULL);
  return (System_String *)pSStack_48;
}
//@@ 072e1364 VampireSurvivors.Data.Weapons.WeaponData$$GetCustomDescription
System_String *
WeaponData__GetCustomDescription
          (WeaponData *self,int t,float value,void *a3)
{
  System_String *pSVar1;
  System_String *newValue;
  float self_00;
  System_Enum SStack_58;
  undefined8 uStack_50;
  int iStack_48;
  float fStack_34;
  fStack_34 = value;
  SStack_58.klass = _WeaponType_TypeInfo;
  uStack_50 = 0xffffffffffffffff;
  iStack_48 = t;
  pSVar1 = Enum__ToString(&SStack_58,NULL);
  pSVar1 = String__Concat(_STR__weaponLang___,pSVar1,_STR___customDescValue_,NULL);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__GetTranslation
                     (pSVar1,true,0,true,false,NULL,NULL,
                      true,NULL);
  newValue = Single__ToString(self_00,&fStack_34);
  if ((pSVar1 != NULL) &&
     (pSVar1 = String__Replace(pSVar1,_STR___0_,newValue,NULL),
     pSVar1 != NULL)) {
    pSVar1 = String__Replace(pSVar1,_STR____n_,_STR___br__,NULL);
    return pSVar1;
  }
  throw_null();
}
//@@ 072e11d0 VampireSurvivors.Data.Weapons.WeaponData$$GetCustomDescriptionForLevel
System_String *
WeaponData__GetCustomDescriptionForLevel
          (WeaponData *self,int t,float value,int weaponLevel,void *a4
          )
{
  System_String *pSVar1;
  void *arg1;
  System_String *newValue;
  float self_00;
  System_Enum SStack_58;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_38;
  float fStack_34;
  fStack_34 = value;
  SStack_58.klass = _WeaponType_TypeInfo;
  uStack_50 = 0xffffffffffffffff;
  iStack_48 = t;
  pSVar1 = Enum__ToString(&SStack_58,NULL);
  iStack_38 = weaponLevel;
  arg1 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_38);
  pSVar1 = String__Format(_STR__weaponLang____0___customDescValue_1__,pSVar1,arg1,NULL);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__GetTranslation
                     (pSVar1,true,0,true,false,NULL,NULL,
                      true,NULL);
  newValue = Single__ToString(self_00,&fStack_34);
  if ((pSVar1 != NULL) &&
     (pSVar1 = String__Replace(pSVar1,_STR___0_,newValue,NULL),
     pSVar1 != NULL)) {
    pSVar1 = String__Replace(pSVar1,_STR____n_,_STR___br__,NULL);
    return pSVar1;
  }
  throw_null();
}
//@@ 072e0d28 VampireSurvivors.Data.Weapons.WeaponData$$GetDescription
System_String *
WeaponData__GetDescription
          (WeaponData *self,System_String *term,float value,void *a3)
{
  System_String *pSVar1;
  System_Globalization_CultureInfo *a2;
  System_String *newValue;
  float self_00;
  float fStack_24;
  fStack_24 = value;
  pSVar1 = String__Concat(_STR__lang__,term,NULL);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__GetTranslation
                     (pSVar1,true,0,true,false,NULL,NULL,
                      true,NULL);
  if (*(int *)&CultureInfo_TypeInfo->field_0xe4 == 0) {
  }
  a2 = CultureInfo__get_InvariantCulture(NULL);
  newValue = Single__ToString(self_00,&fStack_24,a2);
  if ((pSVar1 != NULL) &&
     (pSVar1 = String__Replace(pSVar1,_STR___0_,newValue,NULL),
     pSVar1 != NULL)) {
    pSVar1 = String__Replace(pSVar1,_STR____n_,_STR___br__,NULL);
    return pSVar1;
  }
  throw_null();
}
//@@ 072e0f24 VampireSurvivors.Data.Weapons.WeaponData$$GetDescriptionPercent
System_String *
WeaponData__GetDescriptionPercent
          (WeaponData *self,System_String *term,float value,void *a3)
{
  System_String *pSVar1;
  System_Globalization_CultureInfo *a2;
  System_String *pSVar2;
  float self_00;
  float fStack_24;
  fStack_24 = value;
  pSVar1 = String__Concat(_STR__lang__,term,NULL);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__GetTranslation
                     (pSVar1,true,0,true,false,NULL,NULL,
                      true,NULL);
  if (*(int *)&CultureInfo_TypeInfo->field_0xe4 == 0) {
  }
  a2 = CultureInfo__get_InvariantCulture(NULL);
  pSVar2 = Single__ToString(self_00,&fStack_24,a2);
  pSVar2 = String__Concat(pSVar2,_STR____,NULL);
  if ((pSVar1 != NULL) &&
     (pSVar1 = String__Replace(pSVar1,_STR___0_,pSVar2,NULL), pSVar1 != NULL)
     ) {
    pSVar1 = String__Replace(pSVar1,_STR____n_,_STR___br__,NULL);
    return pSVar1;
  }
  throw_null();
}
//@@ 072e10ac VampireSurvivors.Data.Weapons.WeaponData$$GetDescriptionWithDecimalFormatting
System_String *
WeaponData__GetDescriptionWithDecimalFormatting
          (WeaponData *self,System_String *term,float value,
          int decimalPlaces,void *a4)
{
  float *pfVar1;
  bool bVar2;
  void *arg0;
  System_String *pSVar3;
  System_Globalization_CultureInfo *pSVar4;
  float self_00;
  int iStack_44;
  float fStack_38;
  float fStack_34;
  fStack_34 = value;
  fStack_38 = 0.0;
  iStack_44 = decimalPlaces;
  arg0 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_44);
  pSVar3 = String__Format(_STR__F_0__,arg0,NULL);
  if (*(int *)&CultureInfo_TypeInfo->field_0xe4 == 0) {
  }
  pSVar4 = CultureInfo__get_InvariantCulture(NULL);
  pSVar3 = Single__ToString(self_00,(System_String *)&fStack_34,pSVar3,pSVar4);
  pSVar4 = CultureInfo__get_InvariantCulture(NULL);
  bVar2 = Single__TryParse(pSVar3,0xa7,pSVar4,&fStack_38,NULL);
  if (self != NULL) {
    pfVar1 = &fStack_38;
    if (!bVar2) {
      pfVar1 = &fStack_34;
    }
    pSVar3 = WeaponData__GetDescription
                       ((WeaponData *)(ulong)bVar2,term,*pfVar1,pSVar4
                       );
    return pSVar3;
  }
  throw_null();
}
//@@ 076c3fa0 Wilson.UI.WSLevelUpItemUI$$SetWeaponData
void WSLevelUpItemUI__SetWeaponData
               (Wilson_UI_WSLevelUpItemUI *self,int type,
               WeaponData *baseData,
               WeaponData *levelData,int newLevel,int maxLevel,
               bool isNew,CharacterController *choiceOwner,
               bool showEvo,void *evoIcons,UnityEngine_Sprite *evolutionCharacter,void *a11)
{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_UIElements_Image *pUVar6;
  Wilson_UI_WSCollectionEvolutionEntry *self_00;
  UnityEngine_Sprite *pUVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  Wilson_UI_SiloReactiveGraphicColor *self_01;
  void *a1;
  void *a2;
  List_Wilson_UI_WSCollectionEvolutionEntry *pLVar10;
  Array_Wilson_UI_WSCollectionEvolutionEntry *pAVar11;
  WeaponData *pVVar12;
  Array_VampireSurvivors_WSUIRankPip *pAVar13;
  VampireSurvivors_WSUIRankPip *self_02;
  long lVar14;
  ulong uVar15;
  TMPro_TextMeshProUGUI *pTVar16;
  I2_Loc_Localize *pIVar17;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_64;
  iStack_64 = maxLevel;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  iStack_84 = 0;
  self->_itemType = 0;
  self->_type = type;
  self->_data = baseData;
  self->_isNew = isNew;
  pUVar5 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if ((baseData != NULL) &&
     (pUVar5 != NULL)) {
    Object__set_name((UnityEngine_Object *)pUVar5,baseData->name,NULL);
    self->_isLimitless = false;
    WSLevelUpItemUI__SetupSpriteStates(self,a1);
    if ((self->_EvolutionGroup != NULL) &&
       (pUVar5 = GameObject__get_gameObject(self->_EvolutionGroup,NULL),
       pUVar5 != NULL)) {
      a2 = NULL;
      GameObject__SetActive(pUVar5,showEvo,NULL);
      if (evoIcons != NULL) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Inequality
                          ((UnityEngine_Object *)evolutionCharacter,NULL,
                           NULL);
        pUVar6 = self->_EvoCharacterIcon;
        if (bVar3) {
          if (pUVar6 == NULL) goto LAB_076c49b4;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar6,evolutionCharacter,NULL);
          if ((self->_EvoCharacterIcon == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_EvoCharacterIcon,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          bVar3 = true;
        }
        else {
          if ((pUVar6 == NULL) ||
             (pUVar5 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          bVar3 = false;
        }
        GameObject__SetActive(pUVar5,bVar3,NULL);
        if (self->_spawnedEvolutionEntries == NULL)
        goto LAB_076c49b4;
        List_object___GetEnumerator
                  (self->_spawnedEvolutionEntries,
                   _MI_List_WSCollectionEvolutionEntry__GetEnumerator__);
        uStack_70 = uStack_90;
        uStack_78 = uStack_98;
        uStack_80 = uStack_a0;
        while (bVar3 = Enumerator_object___MoveNext
                                 ((int)&uStack_80,
                                  _MI_Enumerator_WSCollectionEvolutionEntry__MoveNext__), bVar3) {
          if (self->_evolutionEntryPool == NULL) {
            throw_null();
          }
          func_0x03bdc958(self->_evolutionEntryPool,uStack_70,
                          _MI_ObjectPool_WSCollectionEvolutionEntry__Release__);
        }
        Enumerator_object___Dispose
                  ((int)&uStack_80,_MI_Enumerator_WSCollectionEvolutionEntry__Dispose__);
        pLVar10 = self->_spawnedEvolutionEntries;
        if (pLVar10 == NULL) goto LAB_076c49b4;
        uVar2 = pLVar10->_size;
        a2 = (void *)(ulong)uVar2;
        pLVar10->_size = 0;
        pLVar10->_version = pLVar10->_version + 1;
        if (0 < (int)uVar2) {
          Array__Clear((System_Array *)pLVar10->_items,0,uVar2,NULL);
        }
        if (0 < *(int *)((long)evoIcons + 0x18)) {
          iVar4 = 0;
          do {
            if (self->_evolutionEntryPool == NULL) goto LAB_076c49b4;
            self_00 = (Wilson_UI_WSCollectionEvolutionEntry *)
                      func_0x03bdc888(self->_evolutionEntryPool,
                                      _MI_ObjectPool_WSCollectionEvolutionEntry__Get__);
            pUVar7 = List_object___get_Item(evoIcons,iVar4,_MI_List_Sprite__get_Item__);
            if (self_00 == NULL) goto LAB_076c49b4;
            a2 = NULL;
            WSCollectionEvolutionEntry__SetData(self_00,pUVar7,false,false,false,false,NULL);
            lVar14 = _MI_List_WSCollectionEvolutionEntry__Add__;
            pLVar10 = self->_spawnedEvolutionEntries;
            if (pLVar10 == NULL) goto LAB_076c49b4;
            pAVar11 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar11 == NULL) goto LAB_076c49b4;
            uVar2 = pLVar10->_size;
            if (uVar2 < (uint)pAVar11->length) {
              pLVar10->_size = uVar2 + 1;
              pAVar11->items[(int)uVar2] = self_00;
            }
            else {
              a2 = *(void **)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70);
              List_object___AddWithResize(pLVar10,self_00,a2);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)((long)evoIcons + 0x18));
        }
      }
      if (self->_type != 0) {
        if (self->_data == NULL) goto LAB_076c49b4;
        pIVar17 = self->_Name;
        pSVar8 = WeaponData__GetLocalizedNameTerm(self->_data,type,NULL);
        if (pIVar17 == NULL) goto LAB_076c49b4;
        Localize__set_Term(pIVar17,pSVar8,NULL);
        pVVar12 = self->_data;
        if (pVVar12 == NULL) goto LAB_076c49b4;
        pSVar8 = pVVar12->texture;
        pSVar9 = pVVar12->frameName;
        pUVar6 = self->_Icon;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar7 = SpriteManager__GetSprite(pSVar9,pSVar8,true,NULL);
        if (pUVar6 == NULL) goto LAB_076c49b4;
        Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar7,NULL);
        if (self->_keywordManager == NULL) goto LAB_076c49b4;
        iVar4 = KeywordManager__FindValidMatchingCharacterForWeapon
                          (self->_keywordManager,type,choiceOwner,NULL);
        if (iVar4 == 3) {
          pUVar6 = self->_FollowerGainedIcon;
          pUVar7 = WSLevelUpItemUI__GetCharSprite(self,0,choiceOwner);
          if (pUVar6 == NULL) goto LAB_076c49b4;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar7,NULL);
          if ((self->_FollowerGainedIcon == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_FollowerGainedIcon,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          pUVar5 = self->_FollowerGainedPlus;
          if (pUVar5 == NULL) goto LAB_076c49b4;
          bVar3 = true;
        }
        else {
          if ((self->_FollowerGainedIcon == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_FollowerGainedIcon,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          pUVar5 = self->_FollowerGainedPlus;
          if (pUVar5 == NULL) goto LAB_076c49b4;
          bVar3 = false;
        }
        GameObject__SetActive(pUVar5,bVar3,NULL);
        pTVar16 = self->_Description;
        if (isNew) {
          if (((pTVar16 == NULL) ||
              (pIVar17 = Component__GetComponent_object_
                                   ((UnityEngine_Component *)pTVar16,_MI_GetComponent_Localize___),
              levelData == NULL)) ||
             (pSVar8 = WeaponData__GetLocalizedDescriptionTerm(levelData,type,NULL),
             pIVar17 == NULL)) goto LAB_076c49b4;
          Localize__set_Term(pIVar17,pSVar8,NULL);
          if ((self->_NewBannerContainer == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_NewIconBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewIconBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_InfoBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_InfoBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_LevelPipsContainerBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_LevelPipsContainerBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_Level == NULL) ||
             (pUVar5 = Component__get_gameObject((UnityEngine_Component *)self->_Level,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_LevelPipsContainer == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_LevelPipsContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          a2 = NULL;
          GameObject__SetActive(pUVar5,false,NULL);
        }
        else {
          pSVar8 = WeaponData__GetLocalizedDescriptionForLevel(baseData,levelData,type,NULL);
          if (pTVar16 == NULL) goto LAB_076c49b4;
          (*pTVar16->klass->vt_set_text)(pTVar16,pSVar8,pTVar16->klass->mi_set_text);
          if ((self->_NewBannerContainer == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_NewIconBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewIconBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_InfoBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_InfoBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_LevelPipsContainerBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_LevelPipsContainerBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          lVar14 = (long)iStack_64;
          iStack_84 = newLevel + 1;
          self->_isMaxLevel = iStack_84 == iStack_64;
          if (iStack_64 < 10) {
            if ((self->_Level != NULL) &&
               (pUVar5 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_Level,NULL),
               pUVar5 != NULL)) {
              GameObject__SetActive(pUVar5,false,NULL);
              if ((self->_LevelPipsContainer != NULL) &&
                 (pUVar5 = Component__get_gameObject
                                     ((UnityEngine_Component *)self->_LevelPipsContainer,NULL
                                     ), pUVar5 != NULL)) {
                a2 = NULL;
                GameObject__SetActive(pUVar5,true,NULL);
                pAVar13 = self->rankPips;
                if (pAVar13 != NULL) {
                  uVar15 = 0;
                  do {
                    if ((long)pAVar13->length <= (long)uVar15) goto LAB_076c4938;
                    if ((uint)pAVar13->length <= uVar15) {
                      throw_range();
                    }
                    self_02 = pAVar13->items[uVar15];
                    if ((long)uVar15 < lVar14) {
                      if ((self_02 == NULL) ||
                         (pUVar5 = Component__get_gameObject
                                             ((UnityEngine_Component *)self_02,NULL),
                         pUVar5 == NULL)) break;
                      GameObject__SetActive(pUVar5,true,NULL);
                      puVar1 = (undefined8 *)&STR__default_;
                      if (self->_isMaxLevel != false) {
                        puVar1 = (undefined8 *)&STR__max_;
                      }
                      WSUIRankPip__SetSiloColorState(self_02,(System_String *)*puVar1,NULL);
                      WSUIRankPip__SetFullAlpha(self_02,NULL);
                      if ((long)newLevel < (long)uVar15) {
                        a2 = NULL;
                        WSUIRankPip__SetState(self_02,false,NULL);
                      }
                      else {
                        a2 = NULL;
                        WSUIRankPip__SetState(self_02,true,NULL);
                        if ((uint)newLevel == uVar15) {
                          WSUIRankPip__SetPartialAlpha(self_02,NULL);
                          WSUIRankPip__DoPulseTween(self_02,NULL);
                        }
                      }
                    }
                    else {
                      if ((self_02 == NULL) ||
                         (pUVar5 = Component__get_gameObject
                                             ((UnityEngine_Component *)self_02,NULL),
                         pUVar5 == NULL)) break;
                      a2 = NULL;
                      GameObject__SetActive(pUVar5,false,NULL);
                    }
                    pAVar13 = self->rankPips;
                    uVar15 = uVar15 + 1;
                  } while (pAVar13 != NULL);
                }
              }
            }
            goto LAB_076c49b4;
          }
          if ((self->_LevelPipsContainer == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_LevelPipsContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_Level == NULL) ||
             (pUVar5 = Component__get_gameObject((UnityEngine_Component *)self->_Level,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
          }
          pSVar8 = LocalizationManager__GetTranslation
                             (_STR__lang_ws_ingame_levelup_level_,true,0,true,false,
                              NULL,NULL,true,NULL);
          pSVar9 = Int32__ToString((int)&iStack_84,NULL);
          if (pSVar8 == NULL) goto LAB_076c49b4;
          pSVar8 = String__Replace(pSVar8,_STR___0_,pSVar9,NULL);
          pSVar9 = Int32__ToString((int)&iStack_64,NULL);
          if (pSVar8 == NULL) goto LAB_076c49b4;
          pSVar8 = String__Replace(pSVar8,_STR___1_,pSVar9,NULL);
          pTVar16 = self->_Level;
          if (pTVar16 == NULL) goto LAB_076c49b4;
          (*pTVar16->klass->vt_set_text)(pTVar16,pSVar8,pTVar16->klass->mi_set_text);
          if ((self->_Level == NULL) ||
             (self_01 = Component__GetComponent_object_
                                  ((UnityEngine_Component *)self->_Level,
                                   _MI_GetComponent_SiloReactiveGraphicColor___),
             self_01 == NULL)) goto LAB_076c49b4;
          a2 = NULL;
          puVar1 = (undefined8 *)&STR__default_;
          if (self->_isMaxLevel != false) {
            puVar1 = (undefined8 *)&STR__max_;
          }
          SiloReactiveGraphicColor__SetNewStateAndRefresh
                    (self_01,(System_String *)*puVar1,NULL);
        }
      }
LAB_076c4938:
      WSLevelUpItemUI__MakeDamageTypeEntry(self,baseData->damageType,a2);
      pTVar16 = self->_Description;
      if (pTVar16 != NULL) {
        pSVar8 = (System_String *)
                 (*pTVar16->klass->vt_get_text)(pTVar16,pTVar16->klass->mi_get_text);
        bVar3 = String__IsNullOrEmpty(pSVar8,NULL);
        if (bVar3) {
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(_STR__Description_NULL____Uh_oh_,NULL);
        }
        return;
      }
    }
  }
LAB_076c49b4:
  throw_null();
}
