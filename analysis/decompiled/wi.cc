//@@ 076703bc VampireSurvivors.Objects.Stage$$get_PermanentEnemiesNumber
int Stage__get_PermanentEnemiesNumber(Stage *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864f9df & 1) == 0) {
    auVar1 = init_metadata(&MI_List_EnemyController__get_Count__);
    bRam000000000864f9df = 1;
  }
  if ((self->_spawnedEnemies != NULL) &&
     (self->_stageEventManager != NULL)) {
    return self->_spawnedEnemies->_size - self->_stageEventManager->Spawned;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 07670530 VampireSurvivors.Objects.Stage$$get_StopCheckingMinutes
bool Stage__get_StopCheckingMinutes(Stage *self,void *a1)
{
  return self->StopCheckingMinutes;
}
//@@ 0767089c VampireSurvivors.Objects.Stage$$get_LastMinimum
int Stage__get_LastMinimum(Stage *self,void *a1)
{
  return self->_lastMinimum;
}
//@@ 076708bc VampireSurvivors.Objects.Stage$$get_MinTreasureY
Nullable_float Stage__get_MinTreasureY(Stage *self,void *a1)
{
  return self->MinTreasureY;
}
//@@ 076708dc VampireSurvivors.Objects.Stage$$get_MinTreasureX
Nullable_float Stage__get_MinTreasureX(Stage *self,void *a1)
{
  return self->MinTreasureX;
}
//@@ 07670a48 VampireSurvivors.Objects.Stage$$get_CurrentMinute
int Stage__get_CurrentMinute(Stage *self,void *a1)
{
  return self->_currentMinute;
}
//@@ 0767d8e4 VampireSurvivors.Objects.Stage$$GetIntensityScaledMaximum
float Stage__GetIntensityScaledMaximum(Stage *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  if ((bRam000000000864fa4b & 1) == 0) {
    bRam000000000864fa4b = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_maximum;
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  return GameManager_TypeInfo->statics->GAME_INTENSITY * (float)iVar1;
}
//@@ 07678ef8 VampireSurvivors.Objects.Stage$$SwarmCheck
void Stage__SwarmCheck(Stage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  void *a1_02;
  void *extraout_x1_00;
  void *in_x3;
  int iVar5;
  float fVar6;
  undefined8 uStack_28;
  uStack_28 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar6 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if ((float)iVar3 < fVar6) {
    iVar3 = Stage__GetSpawnData(self,(void *)((long)&uStack_28 + 4),&uStack_28,in_x3);
    fVar6 = (float)uStack_28;
    if ((float)uStack_28._4_4_ < (float)uStack_28 && 0 < iVar3) {
      a1_01 = extraout_x1;
      iVar5 = 0;
      do {
        bVar2 = Stage__SpawnEnemiesInOuterRect(self,a1_01);
        iVar1 = 0;
        if (!bVar2) {
          iVar1 = iVar5 + 1;
        }
        iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_02);
        a1_01 = extraout_x1_00;
        iVar5 = iVar1;
      } while ((float)iVar4 < fVar6 && iVar1 < iVar3);
    }
  }
  return;
}
//@@ 07688908 VampireSurvivors.Objects.Stage$$<StartTimers>b__284_0
void Stage___StartTimers_b__284_0(Stage *self,void *a1)
{
  void *in_x2;
  Stage__HandleSpawning(self,true,in_x2);
  return;
}
//@@ 0768d2f0 VampireSurvivors.Objects.StageEventManager$$TriggerSwitchEvent
bool StageEventManager__TriggerSwitchEvent
               (StageEventManager *self,int eventType,Nullable_float chance
               ,Nullable_float duration,int moreX,void *moreY,float moreZ,bool fromTrisection,
               Nullable_float angle,Nullable_float warningDuration,void *a10)
{
  Nullable_float duration_00;
  bool bVar1;
  int iVar2;
  StageEventManager *self_00;
  StageEventManager *extraout_x0;
  System_String *pSVar3;
  int *piVar4;
  void *extraout_x1;
  Nullable_float extraout_x1_00;
  Nullable_float extraout_x1_01;
  Nullable_float extraout_x1_02;
  Nullable_float duration_01;
  void *pvVar5;
  void *pvVar6;
  void *a4;
  void *a8;
  CharacterController *pVVar7;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float fVar9;
  System_Enum SStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  Nullable_float NStack_48;
  pvVar6 = (void *)(ulong)(uint)moreX;
  pvVar5 = (void *)(ulong)(uint)eventType;
  a4 = pvVar6;
  a8 = moreY;
  NStack_48 = duration;
  if ((bRam000000000864fa9e & 1) == 0) {
    bRam000000000864fa9e = 1;
    pvVar5 = extraout_x1;
  }
  if (eventType < 0x19) {
    if (eventType == 4) {
      StageEventManager__PlayEraseEnemies(self,pvVar5);
      return true;
    }
    if (eventType != 0xb) {
LAB_0768d400:
      if (self->_ourStage == NULL) goto LAB_0768df7c;
      iVar2 = Stage__get_EnemiesCount(self->_ourStage,NULL);
      if (499 < iVar2) {
        return false;
      }
    }
  }
  else {
    if (eventType == 0x19) {
      StageEventManager__PlayCycleComplete(self,pvVar5);
      return true;
    }
    if (eventType != 0x3d) goto LAB_0768d400;
  }
  if (self->_gameSessionData == NULL) {
LAB_0768df7c:
    throw_null();
  }
  pVVar7 = self->_gameSessionData->ActiveCharacter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar5 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar7,NULL,NULL);
  self_00 = (StageEventManager *)(ulong)bVar1;
  fVar9 = 1.0;
  duration_01 = extraout_x1_00;
  fVar8 = extraout_s0;
  if (bVar1) {
    if ((self->_gameSessionData == NULL) ||
       (pVVar7 = self->_gameSessionData->ActiveCharacter,
       pVVar7 == NULL)) goto LAB_0768df7c;
    self_00 = (StageEventManager *)
              (*pVVar7->klass->vt_PLuck)(pVVar7,pVVar7->klass->mi_PLuck);
    duration_01 = extraout_x1_01;
    fVar8 = extraout_s0_00;
    fVar9 = extraout_s0_00;
  }
  if ((((ulong)chance & 0xff) != 0) && (0.0 < chance.value)) {
    fVar8 = Random__get_value(NULL);
    SStack_98.klass = NULL;
    Nullable_float____ctor
              ((Nullable_float)&SStack_98,(1.0 / fVar9) * chance.value,_MI_Nullable_float___ctor__);
    fVar8 = fVar8 * 100.0;
    self_00 = extraout_x0;
    duration_01 = extraout_x1_02;
    if (((float)((ulong)SStack_98.klass >> 0x20) < fVar8) && (((ulong)SStack_98.klass & 0xff) != 0))
    {
      return false;
    }
  }
  duration_00 = NStack_48;
  if (0x1fd < eventType) {
    if (eventType < 0x2bd) {
      if (eventType == 600) {
        StageEventManager__VizzikRatHorde(self,NStack_48,moreX,moreZ,(void *)duration);
        return true;
      }
      if (eventType == 0x259) {
        StageEventManager__PlayRattlingGun(self,NStack_48,moreX,fVar8,(void *)duration);
        return true;
      }
      if (eventType == 700) {
        if (NStack_48.hasValue == false) {
          Nullable_float____ctor((Nullable_float)&NStack_48,10000.0,_MI_Nullable_float___ctor__);
        }
        fVar8 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__GenerateAngledEnemySwarm
                  (self,fVar8,moreX,iVar2,0.9,500.0,angle,warningDuration,a8);
        return true;
      }
LAB_0768ddd8:
      SStack_98.klass = _StageEventType_TypeInfo;
      uStack_90 = 0xffffffffffffffff;
      iStack_88 = eventType;
      pSVar3 = Enum__ToString(&SStack_98,NULL);
      pSVar3 = String__Concat(_STR__StageEvent__,pSVar3,_STR___has_not_been_implemented_yet__,
                              NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(pSVar3,NULL);
      return true;
    }
    if (0x2be < eventType) {
      if (eventType == 0x2bf) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayCircle(self,duration_00,moreX,iVar2,moreZ,true,a8);
        return true;
      }
      if (eventType == 0x2c0) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayGenericMedusaWall(self,duration_00,moreX,iVar2,moreZ,true,a8);
        return true;
      }
      goto LAB_0768ddd8;
    }
    if (eventType != 0x2bd) {
      if (eventType == 0x2be) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayGenericMedusaWall(self,duration_00,moreX,iVar2,moreZ,false,a8);
        return true;
      }
      goto LAB_0768ddd8;
    }
    iVar2 = 0x1391;
code_r0x0768d6d4:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,iVar2,pvVar5);
    goto code_r0x0768d6ec;
  }
  switch((void *)(ulong)(uint)eventType) {
  case NULL:
    moreZ = 0.9;
    moreX = 100;
    iVar2 = 0x10;
    goto code_r0x0768d6ec;
  case (void *)0x1:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x72,pvVar5);
    func_0x076905d4(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2:
    func_0x07690798(self,NStack_48);
    break;
  case (void *)0x3:
    func_0x07690874(self,NStack_48);
    break;
  case (void *)0x4:
  case (void *)0x19:
  case (void *)0x23:
  case (void *)0x39:
  case (void *)0x3a:
  case (void *)0x3b:
    goto LAB_0768ddd8;
  case (void *)0x5:
  case (void *)0xf:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1c,pvVar5);
    func_0x07690950(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x6:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1c,pvVar5);
    func_0x07690cb0(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x7:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x24,pvVar5);
    func_0x0769142c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x8:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x27,pvVar5);
    func_0x07691088(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x9:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x75,pvVar5);
    func_0x07691518(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0xa:
    func_0x076918d8(self,NStack_48,pvVar6);
    break;
  case (void *)0xb:
    func_0x0768fd04(self,NStack_48,pvVar6);
    break;
  case (void *)0xc:
    func_0x0769031c(self,NStack_48,fromTrisection);
    break;
  case (void *)0xd:
    func_0x076919bc(self,NStack_48,pvVar6);
    break;
  case (void *)0xe:
    func_0x07691aa0(self,NStack_48,pvVar6);
    break;
  case (void *)0x10:
    func_0x07691b84(self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x11:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x5a,pvVar5);
    func_0x07691c88(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x12:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x2a,pvVar5);
    func_0x0769238c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x13:
    StageEventManager__ConvertToEnemyType(moreY,0x5c,pvVar5);
    func_0x07691fe0((float)moreX,self,duration_00);
    break;
  case (void *)0x14:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x55,pvVar5);
    func_0x07692778(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x15:
    moreZ = 0.7;
    iVar2 = 0x56;
code_r0x0768d6ec:
    StageEventManager__PlayCircle(self,duration_00,moreX,iVar2,moreZ,false,a8);
    break;
  case (void *)0x16:
    func_0x07692cfc(self,NStack_48,pvVar6);
    break;
  case (void *)0x17:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x4f,pvVar5);
    func_0x07692de0(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x18:
  case (void *)0x34:
    if (*(int *)&Convert_TypeInfo->field_0xe4 == 0) {
    }
    func_0x05ab0b64(moreY,0);
    break;
  case (void *)0x1a:
    func_0x076940c4();
    break;
  case (void *)0x1b:
    func_0x07694174(self);
    break;
  case (void *)0x1c:
    func_0x076941d0();
    break;
  case (void *)0x1d:
    func_0x076942f8();
    break;
  case (void *)0x1e:
    func_0x076945bc();
    break;
  case (void *)0x1f:
    func_0x07694de0();
    break;
  case (void *)0x20:
    func_0x07694e40();
    break;
  case (void *)0x21:
    func_0x07694f10();
    break;
  case (void *)0x22:
  case (void *)0x29:
  case (void *)0x2b:
    break;
  case (void *)0x24:
    func_0x076950b4();
    break;
  case (void *)0x25:
    func_0x076951b0();
    break;
  case (void *)0x26:
    func_0x07695570();
    break;
  case (void *)0x27:
    func_0x0769597c();
    break;
  case (void *)0x28:
    func_0x07695c6c();
    break;
  case (void *)0x2a:
    func_0x07695e7c();
    break;
  case (void *)0x2c:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x11e,pvVar5);
    func_0x07692ed4(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2d:
    iVar2 = 0x146;
    goto code_r0x0768d6d4;
  case (void *)0x2e:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x14f,pvVar5);
    func_0x0769321c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2f:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = NULL;
    func_0x04577688(&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x076934d4(self,duration_00,pvVar6,SStack_98.klass);
    break;
  case (void *)0x30:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = NULL;
    func_0x04577688(&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x076936f0(self,duration_00,pvVar6,SStack_98.klass);
    break;
  case (void *)0x31:
    SStack_98.klass = NULL;
    Nullable_float____ctor((Nullable_float)&SStack_98,(float)moreX,_MI_Nullable_float___ctor__);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,moreZ,_MI_Nullable_float___ctor__);
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    uStack_80 = 0;
    func_0x04577688(&uStack_80,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x0768f2a4(self,duration_00,SStack_98.klass,uStack_78,uStack_80);
    break;
  case (void *)0x32:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = NULL;
    func_0x04577688(&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x0768ec68(self,duration_00);
    break;
  case (void *)0x33:
    func_0x07690014(self,NStack_48,pvVar6);
    break;
  case (void *)0x35:
    func_0x076938f0(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x36:
    func_0x07693a6c(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x37:
    func_0x07696060(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x38:
    func_0x07693d88(self);
    break;
  case (void *)0x3c:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x72,pvVar5);
    func_0x0768f9e8(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x3d:
    func_0x07693ec4(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x3e:
    func_0x0769633c(self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x3f:
    func_0x07693c0c(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x40:
    func_0x07696428(self,moreY);
    break;
  default:
    if (eventType < 0x1f9) {
      if (eventType < 0x1f6) {
        if (eventType == 500) {
          SStack_98.klass._0_4_ = 0x1391;
          pvVar5 = (void *)func_0x0368822c(_EnemyType_TypeInfo,&SStack_98);
          StageEventManager__PlayRipperSwarm(self,duration_00,moreX,pvVar5,a4);
          return true;
        }
        if (eventType == 0x1f5) {
          StageEventManager__GhazghkullWaaaghBoyz(self_00,duration_01,moreX,(void *)duration);
          return true;
        }
        goto LAB_0768ddd8;
      }
      if (eventType == 0x1f6) {
        if (NStack_48.hasValue == false) {
          fVar8 = 10000.0;
          Nullable_float____ctor((Nullable_float)&NStack_48,10000.0,_MI_Nullable_float___ctor__);
        }
        else {
          fVar8 = NStack_48.value;
        }
        piVar4 = (int *)func_0x0323cd64(moreY,uRam0000000008653270);
        StageEventManager__UncleanOneSummonSwarm(self,fVar8,moreX,*piVar4,(void *)duration);
        return true;
      }
      if (eventType == 0x1f7) {
        iVar2 = 0x1477;
      }
      else {
        if (eventType != 0x1f8) goto LAB_0768ddd8;
        iVar2 = 0x1478;
      }
    }
    else if (eventType < 0x1fb) {
      if (eventType == 0x1f9) {
        iVar2 = 0x1479;
      }
      else {
        if (eventType != 0x1fa) goto LAB_0768ddd8;
        iVar2 = 0x147a;
      }
    }
    else if (eventType == 0x1fb) {
      iVar2 = 0x147b;
    }
    else {
      if (eventType != 0x1fc) {
        if (eventType == 0x1fd) {
          StageEventManager__GretchinSwarm(self,NStack_48,moreX,0.9,500.0,(void *)duration);
          return true;
        }
        goto LAB_0768ddd8;
      }
      iVar2 = 0x147c;
    }
    StageEventManager__GenerateEnemySwarm(self,NStack_48,moreX,iVar2,0.9,500.0,a4);
  }
  return true;
}
//@@ 07aea684 VampireSurvivors.Objects.Characters.EnemyController$$get_AttackPowerModifier
float EnemyController__get_AttackPowerModifier
                (EnemyController *self,void *a1)
{
  return self->AttackPowerModifier;
}
//@@ 07aea68c VampireSurvivors.Objects.Characters.EnemyController$$set_AttackPowerModifier
void EnemyController__set_AttackPowerModifier
               (EnemyController *self,float value,void *a2)
{
  self->AttackPowerModifier = value;
  return;
}
//@@ 07aea6ac VampireSurvivors.Objects.Characters.EnemyController$$get_ProjectileSpeedModifier
float EnemyController__get_ProjectileSpeedModifier
                (EnemyController *self,void *a1)
{
  return self->ProjectileSpeedModifier;
}
//@@ 07aea6b4 VampireSurvivors.Objects.Characters.EnemyController$$set_ProjectileSpeedModifier
void EnemyController__set_ProjectileSpeedModifier
               (EnemyController *self,float value,void *a2)
{
  self->ProjectileSpeedModifier = value;
  return;
}
//@@ 07aea6bc VampireSurvivors.Objects.Characters.EnemyController$$get_AttackCooldownModifier
float EnemyController__get_AttackCooldownModifier
                (EnemyController *self,void *a1)
{
  return self->AttackCooldownModifier;
}
//@@ 07aea6c4 VampireSurvivors.Objects.Characters.EnemyController$$set_AttackCooldownModifier
void EnemyController__set_AttackCooldownModifier
               (EnemyController *self,float value,void *a2)
{
  self->AttackCooldownModifier = value;
  return;
}
//@@ 07aea720 VampireSurvivors.Objects.Characters.EnemyController$$get_SpeedModifier
float EnemyController__get_SpeedModifier
                (EnemyController *self,void *a1)
{
  return self->_speedModifier;
}
//@@ 07aea728 VampireSurvivors.Objects.Characters.EnemyController$$set_SpeedModifier
void EnemyController__set_SpeedModifier
               (EnemyController *self,float value,void *a2)
{
  self->_speedModifier = value;
  (*self->klass->vt_OnSpeedModifierChanged)(self,self->klass->mi_OnSpeedModifierChanged);
  if (((self->IsTimeStopped == false) && (self->_movementDisabledCount < 1)) && (self->Speed != 0.0)
     ) {
    self->Speed = self->_defaultSpeed * self->_speedModifier;
  }
  return;
}
//@@ 07aeb4b4 VampireSurvivors.Objects.Characters.EnemyController$$get_MaxHpModifier
float EnemyController__get_MaxHpModifier
                (EnemyController *self,void *a1)
{
  return self->_maxHPModifier;
}
//@@ 07aeb4bc VampireSurvivors.Objects.Characters.EnemyController$$set_MaxHpModifier
void EnemyController__set_MaxHpModifier
               (EnemyController *self,float value,void *a2)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_maxHp;
  fVar1 = self->_maxHPModifier;
  self->_maxHPModifier = value;
  fVar1 = (fVar2 / fVar1) * value;
  self->_maxHp = fVar1;
  if (0.0 < self->_hp) {
    fVar2 = (fVar1 + self->_hp) - fVar2;
    if ((fVar2 <= fVar1) && (fVar1 = fVar2, fVar2 <= 0.0)) {
      fVar1 = 1.0;
    }
    self->_hp = fVar1;
  }
  return;
}
//@@ 07aeb508 VampireSurvivors.Objects.Characters.EnemyController$$SetMaxHpModifier
void EnemyController__SetMaxHpModifier
               (EnemyController *self,float value,
               bool healOnChange,void *a3)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_maxHp;
  fVar1 = self->_maxHPModifier;
  self->_maxHPModifier = value;
  fVar1 = (fVar2 / fVar1) * value;
  self->_maxHp = fVar1;
  if ((0.0 < self->_hp) && (healOnChange)) {
    fVar2 = (fVar1 + self->_hp) - fVar2;
    if ((fVar2 <= fVar1) && (fVar1 = fVar2, fVar2 <= 0.0)) {
      fVar1 = 1.0;
    }
    self->_hp = fVar1;
  }
  return;
}
//@@ 07af1c38 VampireSurvivors.Objects.Characters.EnemyController$$OnSpeedModifierChanged
void EnemyController__OnSpeedModifierChanged
               (EnemyController *self,void *a1)
{
  return;
}
//@@ 07af1c3c VampireSurvivors.Objects.Characters.EnemyController$$AddOrUpdateStatusEffectAfterKnockback
void EnemyController__AddOrUpdateStatusEffectAfterKnockback
               (EnemyController *self,void *source,
               StatusEffectData *effect,void *a3)
{
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_50 [32];
  if (((self->_statusEffectAfterDamage).hasValue != false) &&
     (self->_statusEffectAfterDamageSource !=
      NULL)) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__We_can_only_handle_one_status_effect_af,NULL);
  }
  self->_statusEffectAfterDamageSource = source;
  auStack_50._8_8_ = effect->StatModifications;
  auStack_50._0_4_ = effect->StatusEffectType;
  auStack_50._4_4_ = effect->EffectDuration;
  auStack_50._24_8_ = *(undefined8 *)&effect->DotTotalDamage;
  auStack_50._16_8_ = effect->DotSourceWeapon;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  Nullable_StatusEffectData____ctor
            ((Nullable_int)&uStack_80,(StatusEffectData *)auStack_50,
             _MI_Nullable_StatusEffectData___ctor__);
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.EffectDuration + 3) = uStack_78;
  *(undefined8 *)&self->_statusEffectAfterDamage = uStack_80;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.DotSourceWeapon + 7) = uStack_68;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7) = uStack_70;
  *(undefined8 *)&self->field_0x208 = uStack_60;
  write_barrier((undefined1 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7),
                0);
  return;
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
//@@ 07af43a0 VampireSurvivors.Objects.Characters.EnemyController$$TryApplyNullPendantModifier
void EnemyController__TryApplyNullPendantModifier
               (EnemyController *self,int nullPendantLevel,
               void *a2)
{
  bool bVar1;
  int iVar2;
  if (nullPendantLevel == 0) {
    return;
  }
  if (self->_nullPendantCanModify == false) {
    return;
  }
  iVar2 = self->_nullPendantDamageModifierLevel;
  if (iVar2 == 0) {
    bVar1 = EnemyController__CalculateNullPendantDamageModifierLevel
                      (self,(void *)(ulong)(uint)nullPendantLevel);
    if (!bVar1) goto LAB_07af43f0;
    iVar2 = self->_nullPendantDamageModifierLevel;
  }
  if (nullPendantLevel < iVar2) {
    return;
  }
  self->AttackPowerModifier = self->AttackPowerModifier + -0.1;
LAB_07af43f0:
  self->_nullPendantCanModify = false;
  return;
}
//@@ 07af6e10 VampireSurvivors.Objects.Characters.EnemyController$$CalculateNullPendantDamageModifierLevel
bool EnemyController__CalculateNullPendantDamageModifierLevel
               (EnemyController *self,void *a1)
{
  bool bVar1;
  KeywordManager *pWVar2;
  int iVar3;
  GameManager *pVVar4;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL)) {
LAB_07af6f74:
    throw_null();
  }
  bVar1 = KeywordManager__DoesEnemyMatchKeyword(pWVar2,0x27,self->_enemyType,false,NULL);
  if (!bVar1) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
    goto LAB_07af6f74;
    bVar1 = KeywordManager__DoesEnemyMatchKeyword(pWVar2,0x19,self->_enemyType,false,NULL);
    if (!bVar1) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
      goto LAB_07af6f74;
      bVar1 = KeywordManager__DoesEnemyMatchKeyword(pWVar2,0x4f,self->_enemyType,false,NULL);
      if (!bVar1) {
        pVVar4 = GM_TypeInfo->statics->Core;
        if ((pVVar4 == NULL) ||
           (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
        goto LAB_07af6f74;
        bVar1 = KeywordManager__DoesEnemyMatchKeyword
                          (pWVar2,0x56,self->_enemyType,false,NULL);
        if (!bVar1) {
          if (self->IsProjectile == false) {
            return false;
          }
          pVVar4 = GM_TypeInfo->statics->Core;
          if ((pVVar4 == NULL) ||
             (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
          goto LAB_07af6f74;
          bVar1 = KeywordManager__DoesEnemyMatchKeyword
                            (pWVar2,0x5c,self->_enemyType,false,NULL);
          if (!bVar1) {
            return false;
          }
          iVar3 = 4;
          goto LAB_07af6ea8;
        }
      }
      iVar3 = 3;
      goto LAB_07af6ea8;
    }
  }
  iVar3 = 1;
LAB_07af6ea8:
  self->_nullPendantDamageModifierLevel = iVar3;
  return true;
}
//@@ 07af4400 VampireSurvivors.Objects.Characters.EnemyController$$TryApplyEverblazeCometModifier
void EnemyController__TryApplyEverblazeCometModifier
               (EnemyController *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    if (pVVar2->EverblazeCometPresent != false) {
      if (pVVar2->_keywordManager == NULL) goto LAB_07af4498;
      bVar1 = KeywordManager__DoesEnemyMatchKeyword
                        (pVVar2->_keywordManager,0x4f,self->_enemyType,false,NULL);
      if (bVar1) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 == NULL) goto LAB_07af4498;
        self->AttackPowerModifier = self->AttackPowerModifier - pVVar2->EverblazeCometDamageModifier
        ;
      }
    }
    return;
  }
LAB_07af4498:
  throw_null();
}
//@@ 07af6f78 VampireSurvivors.Objects.Characters.EnemyController$$TryRemoveEverblazeCometModifier
void EnemyController__TryRemoveEverblazeCometModifier
               (EnemyController *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    if (pVVar2->EverblazeCometPresent != false) {
      if (pVVar2->_keywordManager == NULL) goto LAB_07af7010;
      bVar1 = KeywordManager__DoesEnemyMatchKeyword
                        (pVVar2->_keywordManager,0x4f,self->_enemyType,false,NULL);
      if (bVar1) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 == NULL) goto LAB_07af7010;
        self->AttackPowerModifier = self->AttackPowerModifier + pVVar2->EverblazeCometDamageModifier
        ;
      }
    }
    return;
  }
LAB_07af7010:
  throw_null();
}
//@@ 07af7dac VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffects
void * EnemyController__get_ActiveStatusEffects
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffects;
}
//@@ 07af7db4 VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffectsByTypeSourceHash
void * EnemyController__get_ActiveStatusEffectsByTypeSourceHash
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffectsByTypeSourceHash;
}
//@@ 07af7dbc VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffectsEffectTypeLookup
void * EnemyController__get_ActiveStatusEffectsEffectTypeLookup
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffectsEffectTypeLookup;
}
//@@ 07af7dc4 VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffectsEffectSourceLookup
void * EnemyController__get_ActiveStatusEffectsEffectSourceLookup
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffectsEffectSourceLookup;
}
//@@ 07af7dcc VampireSurvivors.Objects.Characters.EnemyController$$get_AppliedStatusEffectStatModifications
void * EnemyController__get_AppliedStatusEffectStatModifications
                 (EnemyController *self,void *a1)
{
  return self->AppliedStatusEffectStatModifications;
}
//@@ 07af7dd4 VampireSurvivors.Objects.Characters.EnemyController$$get_StatusEffectVfxTarget
UnityEngine_Transform *
EnemyController__get_StatusEffectVfxTarget
          (EnemyController *self,void *a1)
{
  return self->_cachedTransform;
}
//@@ 07af7df8 VampireSurvivors.Objects.Characters.EnemyController$$get_StatusEffectResistances
void * EnemyController__get_StatusEffectResistances
                 (EnemyController *self,void *a1)
{
  return self->StatusEffectResistances;
}
//@@ 07af7e00 VampireSurvivors.Objects.Characters.EnemyController$$TestStatusEffectResistance
bool EnemyController__TestStatusEffectResistance
               (EnemyController *self,
               StatusEffect *statusEffect,void *a2)
{
  bool bVar1;
  uint uVar2;
  int key;
  GameManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  float fVar3;
  float fStack_24;
  fStack_24 = 0.0;
  if (statusEffect != NULL) {
    (*statusEffect->klass->vt_get_EffectType)(statusEffect,statusEffect->klass->mi_get_EffectType);
    if (self->IsProjectile != false) {
      uVar2 = (*statusEffect->klass->vt_get_EffectType)
                        (statusEffect,statusEffect->klass->mi_get_EffectType);
      if (0x11 < uVar2) {
        return true;
      }
      if ((1 << (ulong)(uVar2 & 0x1f) & 0x26000U) == 0) {
        return true;
      }
    }
    self_01 = self->StatusEffectResistances;
    key = (*statusEffect->klass->vt_get_EffectType)
                    (statusEffect,statusEffect->klass->mi_get_EffectType);
    if (self_01 != NULL) {
      bVar1 = Dictionary_Int32Enum__float___TryGetValue
                        (self_01,key,&fStack_24,
                         _MI_Dictionary_StatusEffectType__float__TryGetValue__);
      if (bVar1) {
        if (1.0 <= fStack_24) {
          return true;
        }
        if (fStack_24 != 0.0) {
          self_00 = GM_TypeInfo->statics->Core;
          if (self_00 != NULL) {
            fVar3 = GameManager__GetChanceFromArray(self_00,NULL);
            return fVar3 < fStack_24;
          }
          goto LAB_07af7f30;
        }
      }
      return false;
    }
  }
LAB_07af7f30:
  throw_null();
}
//@@ 07af7f34 VampireSurvivors.Objects.Characters.EnemyController$$TestStatusEffectResistance
bool EnemyController__TestStatusEffectResistance
               (EnemyController *self,int effectType,void *a2)
{
  bool bVar1;
  GameManager *self_00;
  float fVar2;
  float fStack_24;
  fStack_24 = 0.0;
  if (self->IsProjectile != false) {
    if (0x11 < (uint)effectType) {
      return true;
    }
    if ((1 << (ulong)(effectType & 0x1f) & 0x26000U) == 0) {
      return true;
    }
  }
  if (self->StatusEffectResistances != NULL) {
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->StatusEffectResistances,effectType,&fStack_24,
                       _MI_Dictionary_StatusEffectType__float__TryGetValue__);
    if (bVar1) {
      if (1.0 <= fStack_24) {
        return true;
      }
      if (fStack_24 != 0.0) {
        self_00 = GM_TypeInfo->statics->Core;
        if (self_00 != NULL) {
          fVar2 = GameManager__GetChanceFromArray(self_00,NULL);
          return fVar2 < fStack_24;
        }
        goto LAB_07af8028;
      }
    }
    return false;
  }
LAB_07af8028:
  throw_null();
}
//@@ 07af804c VampireSurvivors.Objects.Characters.EnemyController$$ApplyStatModificationsFromStatuses
void EnemyController__ApplyStatModificationsFromStatuses
               (EnemyController *self,void *statMods,void *a2)
{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (statMods != NULL) {
    List_object___GetEnumerator(statMods,_MI_List_StatusEffectStatModification__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      (*self->klass->vt_ApplyStatModificationFromStatus)
                (self,uStack_38,self->klass->mi_ApplyStatModificationFromStatus);
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    return;
  }
  throw_null();
}
//@@ 07af8188 VampireSurvivors.Objects.Characters.EnemyController$$ApplyStatModificationFromStatus
void EnemyController__ApplyStatModificationFromStatus
               (EnemyController *self,
               StatusEffectStatModification *statMod,void *a2)
{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  StatusEffectStatModification *extraout_x1;
  StatusEffectStatModification *a2_00;
  void *a2_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_24;
  a2_00 = statMod;
  if ((bRam00000000086518d9 & 1) == 0) {
    bRam00000000086518d9 = 1;
    a2_00 = extraout_x1;
  }
  fStack_24 = 0.0;
  if (statMod == NULL)
  goto LAB_07af84cc;
  switch(statMod->ParameterType) {
  case 0:
  case 6:
  case 7:
    break;
  case 1:
    self->AttackPowerModifier = self->AttackPowerModifier + statMod->Value;
    break;
  case 2:
    fVar5 = self->_maxHPModifier;
    fVar6 = self->_maxHp;
    fVar4 = fVar5 + statMod->Value;
    self->_maxHPModifier = fVar4;
    fVar4 = fVar4 * (fVar6 / fVar5);
    self->_maxHp = fVar4;
    if (0.0 < self->_hp) {
      fVar6 = (fVar4 + self->_hp) - fVar6;
      if ((fVar6 <= fVar4) && (fVar4 = fVar6, fVar6 <= 0.0)) {
        fVar4 = 1.0;
      }
      self->_hp = fVar4;
    }
    break;
  case 3:
    fVar4 = statMod->Value;
    if (fVar4 <= self->_currentMaxPosStatusSpeedModifier) {
      if (fVar4 < self->_currentMaxNegStatusSpeedModifier) {
        func_0x07af84d0(fVar4,self,0);
      }
    }
    else {
      EnemyController__set_SpeedModifier
                (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,a2_00);
      self->_currentMaxPosStatusSpeedModifier = fVar4;
      EnemyController__set_SpeedModifier(self,fVar4 + self->_speedModifier,a2_01);
    }
    break;
  case 4:
    self->ProjectileSpeedModifier = self->ProjectileSpeedModifier + statMod->Value;
    break;
  case 5:
    self->AttackCooldownModifier = self->AttackCooldownModifier + statMod->Value;
    break;
  case 8:
    iVar2 = EnemyController__GetAppliedStatModificationCount(self,8,a2);
    if (iVar2 == 0) {
      func_0x07af2014(self,0,1);
    }
    break;
  case 9:
    iVar2 = EnemyController__GetAppliedStatModificationCount(self,9,a2);
    if (iVar2 == 0) {
      func_0x07af2880(self);
    }
    break;
  case 10:
    self->IsDefanged = true;
    break;
  case 0xb:
    func_0x07af2c50(self);
    break;
  case 0xc:
    fVar4 = statMod->Value;
    fVar5 = self->_maxWeaknessFromStatuses;
    if (fVar5 < fVar4) {
      self->_maxWeaknessFromStatuses = fVar4;
      self->_damageWeakness = fVar4 + (self->_damageWeakness - fVar5);
    }
    break;
  case 0xd:
    if (self->DamageTypeResistances == NULL)
    goto LAB_07af84cc;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,1,&fStack_24,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    if (bVar1) {
      if (1.0 <= fStack_24) break;
      self_00 = self->DamageTypeResistances;
      if (self_00 == NULL) goto LAB_07af84cc;
      fVar4 = (float)func_0x05302fe8(self_00,1,_MI_Dictionary_DamageType__float__get_Item__);
      fVar4 = fVar4 + statMod->Value;
    }
    else {
      self_00 = self->DamageTypeResistances;
      if (self_00 == NULL) goto LAB_07af84cc;
      fVar4 = statMod->Value;
    }
    Dictionary_Int32Enum__float___set_Item
              (self_00,1,fVar4,_MI_Dictionary_DamageType__float__set_Item__);
    break;
  case 0xe:
    self->DamageBlockChance = self->DamageBlockChance + statMod->Value;
    break;
  default:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Unknown_StatusEffectParameterType_,NULL);
    return;
  }
  if (self->AppliedStatusEffectStatModifications != NULL) {
    uVar3 = func_0x057c9cb4(self->AppliedStatusEffectStatModifications,statMod,
                            _MI_HashSet_StatusEffectStatModification__Add__);
    if ((uVar3 & 1) == 0) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      func_0x06a78d1c(_STR__Failed_to_add_StatMod_to_AppliedStatusE,0);
    }
    return;
  }
LAB_07af84cc:
  throw_null();
}
//@@ 07af8670 VampireSurvivors.Objects.Characters.EnemyController$$RemoveStatModificationsFromStatuses
void EnemyController__RemoveStatModificationsFromStatuses
               (EnemyController *self,void *statMods,void *a2)
{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (statMods != NULL) {
    List_object___GetEnumerator(statMods,_MI_List_StatusEffectStatModification__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      (*self->klass->vt_RemoveStatModificationFromStatus)
                (self,uStack_38,self->klass->mi_RemoveStatModificationFromStatus);
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    return;
  }
  throw_null();
}
//@@ 07af87ac VampireSurvivors.Objects.Characters.EnemyController$$RemoveStatModificationFromStatus
void EnemyController__RemoveStatModificationFromStatus
               (EnemyController *self,
               StatusEffectStatModification *statMod,void *a2)
{
  bool bVar1;
  bool positive;
  bool bVar2;
  int iVar3;
  long lVar4;
  void *a1;
  void *pvVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_34;
  fStack_34 = 0.0;
  if (self->AppliedStatusEffectStatModifications == NULL) goto LAB_07af8bd8;
  pvVar5 = _MI_HashSet_StatusEffectStatModification__Contains__;
  bVar2 = HashSet_object___Contains
                    (self->AppliedStatusEffectStatModifications,statMod,
                     _MI_HashSet_StatusEffectStatModification__Contains__);
  if (!bVar2) goto LAB_07af8b7c;
  if (statMod == NULL)
  goto LAB_07af8bd8;
  bVar1 = false;
  positive = false;
  bVar2 = false;
  switch(statMod->ParameterType) {
  case 0:
  case 6:
  case 7:
    break;
  case 1:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->AttackPowerModifier = self->AttackPowerModifier - statMod->Value;
    break;
  case 2:
    fVar6 = self->_maxHPModifier;
    fVar8 = self->_maxHp;
    fVar7 = fVar6 - statMod->Value;
    self->_maxHPModifier = fVar7;
    fVar7 = fVar7 * (fVar8 / fVar6);
    self->_maxHp = fVar7;
    if (self->_hp <= 0.0) goto LAB_07af8b7c;
    fVar8 = (fVar7 + self->_hp) - fVar8;
    if ((fVar8 <= fVar7) && (fVar7 = fVar8, fVar8 <= 0.0)) {
      fVar7 = 1.0;
    }
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->_hp = fVar7;
    break;
  case 3:
    if (self->_currentMaxPosStatusSpeedModifier <= statMod->Value) {
      bVar1 = false;
      bVar2 = false;
      positive = true;
    }
    else {
      if (self->_currentMaxNegStatusSpeedModifier < statMod->Value) goto LAB_07af8b7c;
      positive = false;
      bVar2 = false;
      bVar1 = true;
    }
    break;
  case 4:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->ProjectileSpeedModifier = self->ProjectileSpeedModifier - statMod->Value;
    break;
  case 5:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->AttackCooldownModifier = self->AttackCooldownModifier - statMod->Value;
    break;
  case 8:
    iVar3 = EnemyController__GetAppliedStatModificationCount(self,8,pvVar5);
    if (iVar3 == 1) {
      func_0x07af25e0(self,0);
    }
    goto LAB_07af8b7c;
  case 9:
    iVar3 = EnemyController__GetAppliedStatModificationCount(self,9,pvVar5);
    if (iVar3 == 1) {
      func_0x07af2994(self);
    }
    goto LAB_07af8b7c;
  case 10:
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    lVar4 = func_0x06eaa6dc(self,0xe,0,0);
    if (lVar4 != 0) goto LAB_07af8b7c;
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->IsDefanged = false;
    break;
  case 0xb:
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    lVar4 = func_0x06eaa6dc(self,0xb,0,0);
    if (lVar4 == 0) {
      func_0x07af2c98(self);
    }
    goto LAB_07af8b7c;
  case 0xc:
    if (statMod->Value < self->_maxWeaknessFromStatuses) goto LAB_07af8b7c;
    bVar1 = false;
    positive = false;
    bVar2 = true;
    break;
  case 0xd:
    if (self->DamageTypeResistances == NULL)
    goto LAB_07af8bd8;
    bVar2 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,1,&fStack_34,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    if (bVar2) {
      if (fStack_34 < 1.0) {
        self_00 = self->DamageTypeResistances;
        if (self_00 == NULL)
        goto LAB_07af8bd8;
        fVar7 = (float)func_0x05302fe8(self_00,1,_MI_Dictionary_DamageType__float__get_Item__);
        Dictionary_Int32Enum__float___set_Item
                  (self_00,1,fVar7 - statMod->Value,_MI_Dictionary_DamageType__float__set_Item__);
      }
    }
    else {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(_STR__Tried_to_remove_non_existent_Fire_Resis,NULL);
    }
LAB_07af8b7c:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    break;
  case 0xe:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->DamageBlockChance = self->DamageBlockChance - statMod->Value;
    break;
  default:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Unknown_StatusEffectParameterType_,NULL);
    return;
  }
  if (self->AppliedStatusEffectStatModifications != NULL) {
    pvVar5 = _MI_HashSet_StatusEffectStatModification__Remove__;
    HashSet_object___Remove
              (self->AppliedStatusEffectStatModifications,statMod,
               _MI_HashSet_StatusEffectStatModification__Remove__);
    if (bVar2) {
      EnemyController__RecalculateWeakness(self,a1);
    }
    if (bVar1 || positive) {
      EnemyController__RecalculateMoveSpeedStatMod(self,positive,pvVar5);
    }
    return;
  }
LAB_07af8bd8:
  throw_null();
}
//@@ 07af8d4c VampireSurvivors.Objects.Characters.EnemyController$$RecalculateMoveSpeedStatMod
void EnemyController__RecalculateMoveSpeedStatMod
               (EnemyController *self,bool positive,void *a2)
{
  bool bVar1;
  void *pvVar2;
  void *a2_00;
  void *extraout_x1;
  void *a2_01;
  void *extraout_x1_00;
  float fVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  pvVar2 = self->AppliedStatusEffectStatModifications;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (positive) {
    if (pvVar2 != NULL) {
      HashSet_object___GetEnumerator
                (pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__);
      fVar3 = 0.0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_48,
                                _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
        if (lStack_38 == 0) {
          throw_null();
        }
        if ((*(int *)(lStack_38 + 0x10) == 3) && (fVar3 < *(float *)(lStack_38 + 0x14))) {
          fVar3 = *(float *)(lStack_38 + 0x14);
        }
      }
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      EnemyController__set_SpeedModifier
                (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,a2_00);
      self->_currentMaxPosStatusSpeedModifier = fVar3;
      pvVar2 = extraout_x1;
LAB_07af8edc:
      EnemyController__set_SpeedModifier(self,fVar3 + self->_speedModifier,pvVar2);
      return;
    }
  }
  else if (pvVar2 != NULL) {
    HashSet_object___GetEnumerator(pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__)
    ;
    fVar3 = 0.0;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      if (lStack_38 == 0) {
        throw_null();
      }
      if ((*(int *)(lStack_38 + 0x10) == 3) && (*(float *)(lStack_38 + 0x14) < fVar3)) {
        fVar3 = *(float *)(lStack_38 + 0x14);
      }
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    EnemyController__set_SpeedModifier
              (self,self->_speedModifier - self->_currentMaxNegStatusSpeedModifier,a2_01);
    self->_currentMaxNegStatusSpeedModifier = fVar3;
    pvVar2 = extraout_x1_00;
    goto LAB_07af8edc;
  }
  throw_null();
}
//@@ 07af852c VampireSurvivors.Objects.Characters.EnemyController$$GetAppliedStatModificationCount
int EnemyController__GetAppliedStatModificationCount
              (EnemyController *self,int type,void *a2)
{
  bool bVar1;
  int iVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->AppliedStatusEffectStatModifications == NULL) {
    throw_null();
  }
  HashSet_object___GetEnumerator
            (self->AppliedStatusEffectStatModifications,
             _MI_HashSet_StatusEffectStatModification__GetEnumerator__);
  iVar2 = 0;
  while( true ) {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      return iVar2;
    }
    if (lStack_38 == 0) break;
    if (*(int *)(lStack_38 + 0x10) == type) {
      iVar2 = iVar2 + 1;
    }
  }
  throw_null();
}
//@@ 07aef754 VampireSurvivors.Objects.Characters.EnemyController$$ResetStatusEffectResistances
void EnemyController__ResetStatusEffectResistances
               (EnemyController *self,void *a1)
{
  System_RuntimeTypeHandle handle;
  undefined8 uVar1;
  undefined8 uVar2;
  System_Type *enumType;
  System_Array *pSVar3;
  Array_int *pAVar4;
  long lVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  ulong uVar6;
  Array_int **ppAVar7;
  ulong uVar8;
  if ((bRam00000000086518df & 1) == 0) {
    bRam00000000086518df = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_StatusEffectType_var;
  if (EnemyController_TypeInfo->statics->_allStatusEffectTypes != NULL)
  goto LAB_07aef8a4;
  enumType = Type__GetTypeFromHandle(handle,NULL);
  pSVar3 = Enum__GetValues(enumType,NULL);
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    if (pSVar3 != NULL) goto LAB_07aef838;
LAB_07aef888:
    lVar5 = 0;
    ppAVar7 = &EnemyController_TypeInfo->statics->_allStatusEffectTypes;
    *ppAVar7 = NULL;
  }
  else {
    if (pSVar3 == NULL) goto LAB_07aef888;
LAB_07aef838:
    uVar1 = _StatusEffectType___TypeInfo;
    pAVar4 = (Array_int *)func_0x03688228(pSVar3,_StatusEffectType___TypeInfo);
    uVar2 = _StatusEffectType___TypeInfo;
    if (pAVar4 == NULL) {
      throw_cast(pSVar3,uVar1);
    }
    ppAVar7 = &EnemyController_TypeInfo->statics->_allStatusEffectTypes;
    *ppAVar7 = pAVar4;
    lVar5 = func_0x03688228(pSVar3,uVar2);
    if (lVar5 == 0) {
      throw_cast(pSVar3,uVar2);
    }
  }
  a1 = extraout_x1_01;
LAB_07aef8a4:
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  pAVar4 = EnemyController_TypeInfo->statics->_allStatusEffectTypes;
  if (pAVar4 == NULL) {
LAB_07aef920:
    throw_null();
  }
  if (0 < (int)*(ulong *)&pAVar4->length) {
    uVar8 = 0;
    uVar6 = *(ulong *)&pAVar4->length & 0xffffffff;
    do {
      if (uVar6 <= uVar8) {
        throw_range();
      }
      if (self->StatusEffectResistances ==
          NULL) goto LAB_07aef920;
      Dictionary_Int32Enum__float___set_Item
                (self->StatusEffectResistances,pAVar4->items[uVar8],0.0,
                 _MI_Dictionary_StatusEffectType__float__set_Item__);
      uVar6 = (ulong)(uint)pAVar4->length;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)pAVar4->length);
  }
  return;
}
//@@ 07aef940 VampireSurvivors.Objects.Characters.EnemyController$$ApplyDefaultStatusEffectResistances
void EnemyController__ApplyDefaultStatusEffectResistances
               (EnemyController *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if ((self->_currentEnemyData != NULL) &&
     (self->StatusEffectResistances != NULL))
  {
    Dictionary_Int32Enum__float___set_Item
              (self->StatusEffectResistances,0x11,*(float *)(self->_currentEnemyData + 0x9c),
               _MI_Dictionary_StatusEffectType__float__set_Item__);
    if ((self->_currentEnemyData != NULL) &&
       (self->StatusEffectResistances != NULL)
       ) {
      Dictionary_Int32Enum__float___set_Item
                (self->StatusEffectResistances,0xe,*(float *)(self->_currentEnemyData + 0xc4),
                 _MI_Dictionary_StatusEffectType__float__set_Item__);
      if ((self->_currentEnemyData != NULL) &&
         (self_00 = *(System_Collections_Generic_Dictionary_TKey__TValue_ **)
                     (self->_currentEnemyData + 0xd0),
         self_00 != NULL)) {
        Dictionary_Int32Enum__float___GetEnumerator
                  (self_00,_MI_Dictionary_StatusEffectType__float__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_Int32Enum__float___MoveNext
                            ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum__float___Dispose
                      ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__Dispose__);
            return;
          }
          if (self->StatusEffectResistances ==
              NULL) break;
          Dictionary_Int32Enum__float___set_Item
                    (self->StatusEffectResistances,(int)uStack_40,uStack_40._4_4_,
                     _MI_Dictionary_StatusEffectType__float__set_Item__);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
