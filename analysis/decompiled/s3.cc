//@@ 07208c54 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_ForcePauseCooldown

bool EnemyBossAbility__get_ForcePauseCooldown
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return self->ForcePauseCooldown;
}


//@@ 07208c5c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$set_ForcePauseCooldown

void EnemyBossAbility__set_ForcePauseCooldown
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,bool value,void *a2)

{
  self->ForcePauseCooldown = value;
  return;
}


//@@ 07208c64 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_ForceAbilityActive

bool EnemyBossAbility__get_ForceAbilityActive
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return self->ForceAbilityActive;
}


//@@ 07208c6c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$set_ForceAbilityActive

void EnemyBossAbility__set_ForceAbilityActive
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,bool value,void *a2)

{
  self->ForceAbilityActive = value;
  return;
}


//@@ 07208c74 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_AbilityCooldownRemaining

float EnemyBossAbility__get_AbilityCooldownRemaining
                (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return self->AbilityCooldownRemaining;
}


//@@ 07208c7c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$set_AbilityCooldownRemaining

void EnemyBossAbility__set_AbilityCooldownRemaining
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,float value,void *a2)

{
  self->AbilityCooldownRemaining = value;
  return;
}


//@@ 07208c84 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get__enemyOwner

Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *
EnemyBossAbility__get__enemyOwner(Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return self->_enemyOwner;
}


//@@ 07208c8c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$set__enemyOwner

void EnemyBossAbility__set__enemyOwner
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,
               Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *value,void *a2)

{
  self->_enemyOwner = value;
  write_barrier();
  return;
}


//@@ 07208c94 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_CollidesWithPlayerProjectiles

bool EnemyBossAbility__get_CollidesWithPlayerProjectiles
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return self->CollidesWithPlayerProjectiles;
}


//@@ 07208c9c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$set_CollidesWithPlayerProjectiles

void EnemyBossAbility__set_CollidesWithPlayerProjectiles
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,bool value,void *a2)

{
  self->CollidesWithPlayerProjectiles = value;
  return;
}


//@@ 07208ca4 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_abilityVariableCooldown

float EnemyBossAbility__get_abilityVariableCooldown
                (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  if (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
    return self->_currentAbilityCooldownDefault * self->_enemyOwner->AttackCooldownModifier;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07208cc4 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_AbilityVariableCooldown

float EnemyBossAbility__get_AbilityVariableCooldown
                (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  if (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
    return self->_currentAbilityCooldownDefault * self->_enemyOwner->AttackCooldownModifier;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07208cec Wilson.Objects.EnemyWeapons.EnemyBossAbility$$set_IsAbilityInProgress

void EnemyBossAbility__set_IsAbilityInProgress
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,bool value,void *a2)

{
  self->_cdWaitAbilityInProgress = value;
  return;
}


//@@ 07208cf4 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_ForceDeactivated

bool EnemyBossAbility__get_ForceDeactivated
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return self->ForceDeactivated;
}


//@@ 07208cfc Wilson.Objects.EnemyWeapons.EnemyBossAbility$$set_ForceDeactivated

void EnemyBossAbility__set_ForceDeactivated
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,bool value,void *a2)

{
  self->ForceDeactivated = value;
  return;
}


//@@ 07208d04 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$get_ProjectilePoolCapacity

int EnemyBossAbility__get_ProjectilePoolCapacity
              (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return 0x32;
}


//@@ 07208d0c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$Initialise

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBossAbility__Initialise(Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  int iVar3;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWVar4;
  Wilson_Objects_Pools_EnemyAbilityProjectilePool *pWVar5;
  ArcadePhysicsCallback *pAVar6;
  Collider *pCVar7;
  System_Type *pSVar8;
  System_String *pSVar9;
  ulong uVar10;
  TilemapSetCollider *self_00;
  void *in_x4;
  PhaserScene *pPVar11;
  ArcadePhysics *pAVar12;
  VampireSurvivors_Framework_PhysicsManager *pVVar13;
  ArcadePhysics_static *pAVar14;
  VampireSurvivors_Framework_GameManager *pVVar15;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *pWVar16;
  Wilson_Objects_Pools_EnemyAbilityProjectilePool **ppWVar17;
  VampireSurvivors_Objects_Stage *pVVar18;
  Factory *pFVar19;
  List_PhaserTilemap *self_01;
  PhysicsGroup *pPVar20;
  World *world;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  PhaserTilemap *pPStack_68;
  
  if ((bRam000000000864caca & 1) == 0) {
    init_metadata(&ArcadePhysicsCallback_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyInvulnerableExtremisBoss___);
    init_metadata(&EnemyAbilityProjectilePool_TypeInfo);
    init_metadata(&MI_Enumerator_PhaserTilemap__Dispose__);
    init_metadata(&MI_Enumerator_PhaserTilemap__MoveNext__);
    init_metadata(&MI_Enumerator_PhaserTilemap__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_PhaserTilemap__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&TilemapSetCollider_TypeInfo);
    init_metadata(&STR___EnemyBullets_Enemy__);
    init_metadata(&STR___Projectiles_Tilemap_);
    init_metadata(&STR___Player_EnemyBullets_);
    init_metadata(&STR___PlayerProjectile_EnemyBullets_);
    bRam000000000864caca = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  pPStack_68 = (PhaserTilemap *)0x0;
  if (self->_isInitialised == false) {
    self->_isInitialised = true;
    pWVar4 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,
                        _MI_GetComponent_EnemyInvulnerableExtremisBoss___);
    self->_enemyOwner = pWVar4;
    write_barrier(&self->_enemyOwner,pWVar4);
    pUVar1 = Object_TypeInfo;
    pWVar16 = self->_projectilePrefab;
    self->_currentAbilityCooldownDefault = self->abilityBaseInterval;
    iVar3 = *(int *)&pUVar1->field_0xe4;
    self->AbilityCooldownRemaining = self->abilityStartDelay;
    if (iVar3 == 0) {
      rt_class_init();
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)pWVar16,(void *)0x0);
    if (bVar2) {
      pWVar16 = self->_projectilePrefab;
      iVar3 = (*self->klass->vt_get_ProjectilePoolCapacity)
                        (self,self->klass->mi_get_ProjectilePoolCapacity);
      bVar2 = self->_poolRecycleAtCapacity;
      pWVar5 = (Wilson_Objects_Pools_EnemyAbilityProjectilePool *)
               object_new(EnemyAbilityProjectilePool_TypeInfo);
      EnemyAbilityProjectilePool___ctor(pWVar5,pWVar16,iVar3,bVar2,in_x4);
      ppWVar17 = &self->_projectilePool;
      *ppWVar17 = pWVar5;
      write_barrier(ppWVar17,pWVar5);
      if (self->_hasCollision != false) {
        if (cRam000000000862ed14 == '\0') {
          init_metadata(&ArcadePhysics_TypeInfo);
          cRam000000000862ed14 = '\x01';
        }
        pPVar11 = ArcadePhysics_TypeInfo->statics->s_scene;
        if ((pPVar11 != (PhaserScene *)0x0) &&
           (pAVar12 = pPVar11->physics, pAVar12 != (ArcadePhysics *)0x0)) {
          pFVar19 = (Factory *)pAVar12->add;
          if (cRam0000000008647718 == '\0') {
            init_metadata(&PhysicsManager_TypeInfo);
            cRam0000000008647718 = '\x01';
          }
          pVVar13 = PhysicsManager_TypeInfo->statics->_sInstance;
          if (pVVar13 != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
            pPVar20 = pVVar13->_playerGroup;
            pWVar5 = self->_projectilePool;
            pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar6,self,(int)self->klass->mi_OnPlayerOverlapsEnemyBullet,(void *)0x0);
            if (pFVar19 != (Factory *)0x0) {
              pCVar7 = Factory__overlap(pFVar19,pPVar20,pWVar5,pAVar6,(ArcadePhysicsCallback *)0x0,
                                        (CallbackContext *)0x0,(void *)0x0);
              pSVar8 = Object__GetType(self,(void *)0x0);
              if (pSVar8 != (System_Type *)0x0) {
                pSVar9 = (System_String *)
                         (*pSVar8->klass->vt_get_Name)(pSVar8,pSVar8->klass->mi_get_Name);
                pSVar9 = String__Concat(pSVar9,_STR___Player_EnemyBullets_,(void *)0x0);
                if (pCVar7 != (Collider *)0x0) {
                  Collider__setName(pCVar7,pSVar9,(void *)0x0);
                  if (self->CollidesWithPlayerProjectiles != false) {
                    if (cRam000000000862ed14 == '\0') {
                      init_metadata(&ArcadePhysics_TypeInfo);
                      cRam000000000862ed14 = '\x01';
                    }
                    pPVar11 = ArcadePhysics_TypeInfo->statics->s_scene;
                    if ((pPVar11 == (PhaserScene *)0x0) ||
                       (pAVar12 = pPVar11->physics, pAVar12 == (ArcadePhysics *)0x0))
                    goto LAB_0720948c;
                    pFVar19 = (Factory *)pAVar12->add;
                    if (cRam0000000008647718 == '\0') {
                      init_metadata(&PhysicsManager_TypeInfo);
                      cRam0000000008647718 = '\x01';
                    }
                    pVVar13 = PhysicsManager_TypeInfo->statics->_sInstance;
                    if (pVVar13 == (VampireSurvivors_Framework_PhysicsManager *)0x0)
                    goto LAB_0720948c;
                    pPVar20 = pVVar13->_bulletGroup;
                    pWVar5 = self->_projectilePool;
                    pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
                    ArcadePhysicsCallback___ctor
                              (pAVar6,self,
                               (int)self->klass->mi_OnPlayerProjectileOverlapsEnemyBullet,
                               (void *)0x0);
                    if (pFVar19 == (Factory *)0x0) goto LAB_0720948c;
                    pCVar7 = Factory__overlap(pFVar19,pPVar20,pWVar5,pAVar6,
                                              (ArcadePhysicsCallback *)0x0,(CallbackContext *)0x0,
                                              (void *)0x0);
                    pSVar8 = Object__GetType(self,(void *)0x0);
                    if (pSVar8 == (System_Type *)0x0) goto LAB_0720948c;
                    pSVar9 = (System_String *)
                             (*pSVar8->klass->vt_get_Name)(pSVar8,pSVar8->klass->mi_get_Name);
                    pSVar9 = String__Concat(pSVar9,_STR___PlayerProjectile_EnemyBullets_,(void *)0x0
                                           );
                    if (pCVar7 == (Collider *)0x0) goto LAB_0720948c;
                    Collider__setName(pCVar7,pSVar9,(void *)0x0);
                  }
                  if (self->friendlyFire != false) {
                    if (cRam000000000862ed14 == '\0') {
                      init_metadata(&ArcadePhysics_TypeInfo);
                      cRam000000000862ed14 = '\x01';
                    }
                    pPVar11 = ArcadePhysics_TypeInfo->statics->s_scene;
                    if (((pPVar11 == (PhaserScene *)0x0) ||
                        (pAVar12 = pPVar11->physics, pAVar12 == (ArcadePhysics *)0x0)) ||
                       (pVVar15 = GM_TypeInfo->statics->Core,
                       pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0)) goto LAB_0720948c;
                    pFVar19 = (Factory *)pAVar12->add;
                    pWVar5 = *ppWVar17;
                    pPVar20 = pVVar15->Enemies;
                    pAVar6 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
                    ArcadePhysicsCallback___ctor
                              (pAVar6,self,(int)self->klass->mi_OnEnemyBulletOverlapsEnemy,
                               (void *)0x0);
                    if (pFVar19 == (Factory *)0x0) goto LAB_0720948c;
                    pCVar7 = Factory__overlap(pFVar19,pWVar5,pPVar20,pAVar6,
                                              (ArcadePhysicsCallback *)0x0,(CallbackContext *)0x0,
                                              (void *)0x0);
                    pSVar8 = Object__GetType(self,(void *)0x0);
                    if (pSVar8 == (System_Type *)0x0) goto LAB_0720948c;
                    pSVar9 = (System_String *)
                             (*pSVar8->klass->vt_get_Name)(pSVar8,pSVar8->klass->mi_get_Name);
                    pSVar9 = String__Concat(pSVar9,_STR___EnemyBullets_Enemy__,(void *)0x0);
                    if (pCVar7 == (Collider *)0x0) goto LAB_0720948c;
                    Collider__setName(pCVar7,pSVar9,(void *)0x0);
                  }
                  pWVar16 = self->_projectilePrefab;
                  if (pWVar16 !=
                      (Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)0x0) {
                    uVar10 = (*pWVar16->klass->vt_ShouldHitWalls)
                                       (pWVar16,pWVar16->klass->mi_ShouldHitWalls);
                    if ((uVar10 & 1) == 0) {
                      return;
                    }
                    pVVar15 = GM_TypeInfo->statics->Core;
                    if (pVVar15 != (VampireSurvivors_Framework_GameManager *)0x0) {
                      pVVar18 = pVVar15->_stage;
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      bVar2 = Object__op_Inequality
                                        ((UnityEngine_Object *)pVVar18,(UnityEngine_Object *)0x0,
                                         (void *)0x0);
                      if (!bVar2) {
                        return;
                      }
                      pVVar15 = GM_TypeInfo->statics->Core;
                      if ((pVVar15 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                         (pVVar18 = pVVar15->_stage,
                         pVVar18 != (VampireSurvivors_Objects_Stage *)0x0)) {
                        if (pVVar18->_hasTileSet == false) {
                          return;
                        }
                        if (pVVar18->_tilingTileset != (VampireSurvivors_Objects_TilingTileset *)0x0
                           ) {
                          self_01 = pVVar18->_tilingTileset->_phaserTilemaps;
                          if (cRam000000000862ed14 == '\0') {
                            init_metadata(&ArcadePhysics_TypeInfo);
                            cRam000000000862ed14 = '\x01';
                          }
                          pAVar14 = ArcadePhysics_TypeInfo->statics;
                          if ((pAVar14->s_scene != (PhaserScene *)0x0) &&
                             (pAVar14->s_scene->physics != (ArcadePhysics *)0x0)) {
                            if (cRam00000000086360fc == '\0') {
                              init_metadata(&ArcadePhysics_TypeInfo);
                              cRam00000000086360fc = '\x01';
                              pAVar14 = ArcadePhysics_TypeInfo->statics;
                            }
                            world = pAVar14->s_world;
                            pWVar5 = self->_projectilePool;
                            pAVar6 = (ArcadePhysicsCallback *)
                                     object_new(ArcadePhysicsCallback_TypeInfo);
                            ArcadePhysicsCallback___ctor
                                      (pAVar6,self,(int)self->klass->mi_OnBulletOverlapsWall,
                                       (void *)0x0);
                            self_00 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
                            TilemapSetCollider___ctor
                                      (self_00,world,false,pWVar5,(void *)0x0,pAVar6,
                                       (ArcadePhysicsCallback *)0x0,(CallbackContext *)0x0,
                                       (void *)0x0);
                            pSVar8 = Object__GetType(self,(void *)0x0);
                            if (pSVar8 != (System_Type *)0x0) {
                              pSVar9 = (System_String *)
                                       (*pSVar8->klass->vt_get_Name)
                                                 (pSVar8,pSVar8->klass->mi_get_Name);
                              pSVar9 = String__Concat(pSVar9,_STR___Projectiles_Tilemap_,(void *)0x0
                                                     );
                              if ((self_00 != (TilemapSetCollider *)0x0) &&
                                 (Collider__setName((Collider *)self_00,pSVar9,(void *)0x0),
                                 self_01 != (List_PhaserTilemap *)0x0)) {
                                List_object___GetEnumerator
                                          (self_01,_MI_List_PhaserTilemap__GetEnumerator__);
                                uStack_88 = 0;
                                puStack_80 = &uStack_78;
                                while (bVar2 = Enumerator_object___MoveNext
                                                         ((int)&uStack_78,
                                                          _MI_Enumerator_PhaserTilemap__MoveNext__),
                                      bVar2) {
                                  if (pPStack_68 == (PhaserTilemap *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    throw_null();
                                  }
                                  TilemapSetCollider__AddTilemap
                                            (self_00,pPStack_68->_parentSetID,pPStack_68,(void *)0x0
                                            );
                                }
                                func_0x0367d350(&uStack_88);
                                if (cRam000000000862ed14 == '\0') {
                                  init_metadata(&ArcadePhysics_TypeInfo);
                                  cRam000000000862ed14 = '\x01';
                                }
                                pAVar14 = ArcadePhysics_TypeInfo->statics;
                                if ((pAVar14->s_scene != (PhaserScene *)0x0) &&
                                   (pAVar14->s_scene->physics != (ArcadePhysics *)0x0)) {
                                  if (cRam00000000086360fc == '\0') {
                                    init_metadata(&ArcadePhysics_TypeInfo);
                                    cRam00000000086360fc = '\x01';
                                    pAVar14 = ArcadePhysics_TypeInfo->statics;
                                  }
                                  if (pAVar14->s_world != (World *)0x0) {
                                    World__addColliderDirect
                                              (pAVar14->s_world,(Collider *)self_00,(void *)0x0);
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
        }
LAB_0720948c:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
    }
  }
  return;
}


//@@ 072094a8 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnUpdate

/* WARNING: Removing unreachable block (ram,0x072094ec) */

void EnemyBossAbility__OnUpdate(Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  uVar1 = (*self->klass->vt_IsAbilityActive)(self,self->klass->mi_IsAbilityActive);
  if ((uVar1 & 1) == 0) {
    if (self->_abilityWasActiveLastFrame != false) {
      (*self->klass->vt_OnAbilityDisabled)(self,self->klass->mi_OnAbilityDisabled);
    }
    self->_abilityWasActiveLastFrame = false;
    return;
  }
  self->_abilityWasActiveLastFrame = true;
  if (((self->allowMultipleInstances != false) || (self->_cdWaitAbilityInProgress == false)) &&
     (self->ForcePauseCooldown == false)) {
    if (self->_enemyOwner == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (0.0 < self->_currentAbilityCooldownDefault * self->_enemyOwner->AttackCooldownModifier) {
      fVar3 = self->AbilityCooldownRemaining;
      fVar2 = PauseSystem__get_DeltaTimeMillis((void *)0x0);
      self->AbilityCooldownRemaining = fVar3 - fVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0720957c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_AbilityActiveOnUpdate)(self,self->klass->mi_AbilityActiveOnUpdate);
  return;
}


//@@ 07209584 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$IsAbilityActive

bool EnemyBossAbility__IsAbilityActive(Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWVar1;
  
  if (self->ForceDeactivated == false) {
    pWVar1 = self->_enemyOwner;
    if (pWVar1 == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (((pWVar1->IsEncounterActive != false) &&
        ((self->abilityActiveOnStart != false || (self->ForceAbilityActive != false)))) &&
       ((self->requireKillable == false || (pWVar1->canBeKilled != false)))) {
      if (self->requireInvulnerable != false) {
        return pWVar1->canBeKilled == false;
      }
      return true;
    }
  }
  return false;
}


//@@ 072095ec Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnAbilityDisabled

void EnemyBossAbility__OnAbilityDisabled
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  return;
}


//@@ 07209600 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$EncounterProgressionHealthChanged

/* WARNING: Removing unreachable block (ram,0x072098f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBossAbility__EncounterProgressionHealthChanged
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,float previousHpPercentage,
               float newHpPercentage,void *a3)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  void *extraout_x1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  Wilson_Data_BossEncounters_EnemyBossAbilityThresholds *pWVar8;
  float fVar9;
  
  if ((bRam000000000864cacb & 1) == 0) {
    init_metadata(&IDisposable_TypeInfo);
    init_metadata(&IEnumerable_EnemyBossAbilityGenericStats__TypeInfo);
    init_metadata(&IEnumerator_EnemyBossAbilityGenericStats__TypeInfo);
    init_metadata(&IEnumerator_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864cacb = 1;
    a3 = extraout_x1;
  }
  pWVar8 = self->progressionThresholds;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a3);
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pWVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  pWVar8 = self->progressionThresholds;
  if ((pWVar8 == (Wilson_Data_BossEncounters_EnemyBossAbilityThresholds *)0x0) ||
     (plVar3 = (long *)(*pWVar8->klass->vt_GetStats)(pWVar8,pWVar8->klass->mi_GetStats),
     plVar3 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  lVar5 = *plVar3;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _IEnumerable_EnemyBossAbilityGenericStats__TypeInfo) {
        puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_07209714;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)
           func_0x036c1bd8(plVar3,_IEnumerable_EnemyBossAbilityGenericStats__TypeInfo,0);
LAB_07209714:
  plVar3 = (long *)(*(code *)*puVar4)(plVar3,puVar4[1]);
  do {
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    lVar5 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
          puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_07209790;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_07209790:
    uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if ((uVar6 & 1) == 0) {
LAB_07209858:
      if (plVar3 == (long *)0x0) {
        return;
      }
      lVar5 = *plVar3;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 == 0) goto LAB_072098a0;
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      break;
    }
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    lVar5 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IEnumerator_EnemyBossAbilityGenericStats__TypeInfo) {
          puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_072097f4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)
             func_0x036c1bd8(plVar3,_IEnumerator_EnemyBossAbilityGenericStats__TypeInfo,0);
LAB_072097f4:
    lVar5 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (*(float *)(lVar5 + 0x10) < newHpPercentage) goto LAB_07209858;
    if (*(float *)(lVar5 + 0x10) <= previousHpPercentage) {
      fVar9 = *(float *)(lVar5 + 0x18);
      cVar1 = *(char *)(lVar5 + 0x1c);
      self->abilityActiveOnStart = *(bool *)(lVar5 + 0x14);
      self->_currentAbilityCooldownDefault = fVar9;
      if (cVar1 != '\0') {
        self->AbilityCooldownRemaining = 0.0;
      }
      (*self->klass->vt_ApplyChildProgressionStats)
                (self,lVar5,self->klass->mi_ApplyChildProgressionStats);
    }
  } while( true );
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_072098bc;
    }
  }
LAB_072098a0:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_072098bc:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}


//@@ 0720994c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$ApplyBaseProgressionStats

void EnemyBossAbility__ApplyBaseProgressionStats
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *entry,void *a2)

{
  bool bVar1;
  float fVar2;
  
  if (entry != (Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *)0x0) {
    fVar2 = entry->abilityInterval;
    bVar1 = entry->fireImmediately;
    self->abilityActiveOnStart = entry->abilityActive;
    self->_currentAbilityCooldownDefault = fVar2;
    if (bVar1 != false) {
      self->AbilityCooldownRemaining = 0.0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07209978 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$Fire

void EnemyBossAbility__Fire
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,Unity_Mathematics_float2 position
               ,int index,void *a3)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *x;
  void *a6;
  ArcadeTransform *pAVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector3 UVar8;
  
  if ((bRam000000000864cacc & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864cacc = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    a6 = (void *)0x0;
    self_01 = GameManager__GetClosestPlayer(self_00,position,1,3.4028235e+38,true,false,(void *)0x0)
    ;
    if ((self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
       (self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0),
       self_02 != (UnityEngine_Transform *)0x0)) {
      UVar8 = Transform__get_position(self_02,(void *)0x0);
      UVar7 = float2__op_Implicit(UVar8._0_8_,(void *)0x0);
      if (self_01->body != (BaseBody *)0x0) {
        pAVar2 = self_01->body->_transform;
        if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_07209b58;
        (pAVar2->position).x = UVar7.x;
        (pAVar2->position).y = UVar7.y;
      }
      if (cRam00000000086360fd == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam00000000086360fd = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      if (self->_projectilePool != (Wilson_Objects_Pools_EnemyAbilityProjectilePool *)0x0) {
        fVar3 = UVar7.x - position.x;
        fVar4 = UVar7.y - position.y;
        fVar5 = fVar3 * fVar3 + fVar4 * fVar4;
        fVar6 = 1.0 / SQRT(fVar5);
        fVar4 = fVar4 * fVar6;
        fVar3 = fVar3 * fVar6;
        if (fVar5 <= 1.1754944e-38) {
          fVar4 = 0.0;
          fVar3 = 0.0;
        }
        UVar7.y = fVar4;
        UVar7.x = fVar3;
        x = EnemyAbilityProjectilePool__SpawnAt
                      (self->_projectilePool,position,UVar7,self,index,
                       (VampireSurvivors_Objects_Characters_CharacterController *)0x0,a6);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0)
        ;
        if (!bVar1) {
          return;
        }
        if (x != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)0x0) {
          if (x->body == (BaseBody *)0x0) {
            return;
          }
          pAVar2 = x->body->_transform;
          if (pAVar2 != (ArcadeTransform *)0x0) {
            ArcadeTransform__ForceFullReupdate(pAVar2,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_07209b58:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07209b5c Wilson.Objects.EnemyWeapons.EnemyBossAbility$$Fire

void EnemyBossAbility__Fire
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,int bulletType,
               Unity_Mathematics_float2 position,void *a3)

{
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  ArcadeTransform *pAVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  
  if ((bRam000000000864cacd & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864cacd = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_01 = GameManager__GetClosestPlayer
                           (self_00,position,1,3.4028235e+38,true,false,(void *)0x0),
      self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
     (self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0),
     self_02 != (UnityEngine_Transform *)0x0)) {
    UVar9 = Transform__get_position(self_02,(void *)0x0);
    UVar6 = float2__op_Implicit(UVar9._0_8_,(void *)0x0);
    if (self_01->body != (BaseBody *)0x0) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == (ArcadeTransform *)0x0) goto LAB_07209d00;
      (pAVar1->position).x = UVar6.x;
      (pAVar1->position).y = UVar6.y;
    }
    if (cRam00000000086360fd == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam00000000086360fd = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar2 = UVar6.y - position.y;
    fVar3 = UVar6.x - position.x;
    fVar4 = fVar3 * fVar3 + fVar2 * fVar2;
    fVar5 = 1.0 / SQRT(fVar4);
    fVar3 = fVar3 * fVar5;
    fVar2 = fVar2 * fVar5;
    if (fVar4 <= 1.1754944e-38) {
      fVar3 = 0.0;
      fVar2 = 0.0;
    }
    UVar7 = float2__op_Implicit(position,(void *)0x0);
    UVar6.y = fVar2;
    UVar6.x = fVar3;
    UVar8 = float2__op_Implicit(UVar6,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x07209cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_FireEnemyAsBullet)
              (UVar7.x,UVar7.y,UVar8.x,UVar8.y,0x3f800000,0x3f800000,self,bulletType,
               self->klass->mi_FireEnemyAsBullet);
    return;
  }
LAB_07209d00:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07209d04 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$FireEnemyAsBullet

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyBossAbility__FireEnemyAsBullet
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,int bulletType,
               UnityEngine_Vector2 spawnPos,UnityEngine_Vector2 direction,float scale,
               float speedModifier,void *a6)

{
  VampireSurvivors_Objects_Stage *self_00;
  VampireSurvivors_Objects_Characters_EnemyController *self_01;
  VampireSurvivors_Framework_GameManager *pVVar1;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 newDirection;
  
  if ((bRam000000000864cace & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_SetScale_EnemyController___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&MI_SpawnEnemy_EnemyController___);
    bRam000000000864cace = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar1->_stage, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self_01 = Stage__SpawnEnemy_object_
                          (self_00,bulletType,spawnPos,_MI_SpawnEnemy_EnemyController___),
     self_01 != (VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
    newDirection.z = 0.0;
    newDirection._0_8_ = direction;
    EnemyController__SetCurrentDirection(self_01,newDirection,(void *)0x0);
    fVar3 = ArcadeSprite__get_scale((ArcadeSprite *)self_01,(void *)0x0);
    if (cRam000000000862edd9 == '\0') {
      init_metadata(&Mathf_TypeInfo);
      cRam000000000862edd9 = '\x01';
    }
    fVar4 = ABS(fVar3);
    if (ABS(fVar3) <= ABS(scale)) {
      fVar4 = ABS(scale);
    }
    fVar6 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
    fVar5 = fVar4 * 1e-06;
    if (fVar4 * 1e-06 <= fVar6) {
      fVar5 = fVar6;
    }
    if (fVar5 <= ABS(scale - fVar3)) {
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetScale_object_(self_01,scale,_MI_SetScale_EnemyController___);
    }
    pWVar2 = self->_enemyOwner;
    self_01->ProjectileSpeedModifier = speedModifier;
    if (pWVar2 != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
      EnemyController__ApplyBonusPostInitStatMods
                (self_01,pWVar2->_maxHPModifier + -1.0,pWVar2->ProjectileSpeedModifier + -1.0,
                 pWVar2->AttackPowerModifier + -1.0,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07209ed4 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnPlayerOverlapsEnemyBullet

bool EnemyBossAbility__OnPlayerOverlapsEnemyBullet
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = context;
  auVar2._0_8_ = self;
  if ((bRam000000000864cacf & 1) == 0) {
    init_metadata(&CharacterController_TypeInfo);
    auVar2 = init_metadata(&EnemyAbilityProjectile_TypeInfo);
    bRam000000000864cacf = 1;
  }
  if (second != (void *)0x0) {
    if (*(byte *)(*(long *)second + 0x130) < (byte)EnemyAbilityProjectile_TypeInfo->field_0x130) {
      second = (long *)0x0;
    }
    else if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c **)
              (*(long *)(*(long *)second + 200) +
               (ulong)(byte)EnemyAbilityProjectile_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyAbilityProjectile_TypeInfo) {
      second = (long *)0x0;
    }
  }
  if (first != (void *)0x0) {
    if (*(byte *)(*(long *)first + 0x130) < (byte)CharacterController_TypeInfo->field_0x130) {
      first = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
    }
    else if (*(VampireSurvivors_Objects_Characters_CharacterController_c **)
              (*(long *)(*(long *)first + 200) +
               (ulong)(byte)CharacterController_TypeInfo->field_0x130 * 8 + -8) !=
             CharacterController_TypeInfo) {
      first = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
    }
  }
  if (second != (long *)0x0) {
    if (*(char *)((long)second + 100) == '\0') {
      if (first == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_07209fdc;
      bVar1 = CharacterController__get_IsFollower(first,(void *)0x0);
      if (bVar1) {
        return false;
      }
    }
    (**(code **)(*(long *)second + 0x368))(second,first,*(undefined8 *)(*(long *)second + 0x370));
    return false;
  }
LAB_07209fdc:
                    /* WARNING: Subroutine does not return */
  throw_null(auVar2._0_8_,auVar2._8_8_);
}


//@@ 07209fe0 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnEnemyBulletOverlapsEnemy

bool EnemyBossAbility__OnEnemyBulletOverlapsEnemy
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)

{
  bool bVar1;
  CallbackContext *extraout_x1;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *y;
  
  if ((bRam000000000864cad0 & 1) == 0) {
    init_metadata(&EnemyAbilityProjectile_TypeInfo);
    init_metadata(&EnemyController_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864cad0 = 1;
    context = extraout_x1;
  }
  if (first != (void *)0x0) {
    if (*(byte *)(*(long *)first + 0x130) < (byte)EnemyAbilityProjectile_TypeInfo->field_0x130) {
      first = (long *)0x0;
    }
    else if (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c **)
              (*(long *)(*(long *)first + 200) +
               (ulong)(byte)EnemyAbilityProjectile_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyAbilityProjectile_TypeInfo) {
      first = (long *)0x0;
    }
  }
  if (second != (void *)0x0) {
    if (*(byte *)(*(long *)second + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
      second = (UnityEngine_Object *)0x0;
    }
    else if (*(VampireSurvivors_Objects_Characters_EnemyController_c **)
              (*(long *)(*(long *)second + 200) +
               (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyController_TypeInfo) {
      second = (UnityEngine_Object *)0x0;
    }
  }
  y = self->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,context);
  }
  bVar1 = Object__op_Equality(second,(UnityEngine_Object *)y,(void *)0x0);
  if (!bVar1) {
    if (first == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    (**(code **)(*(long *)first + 0x378))(first,second,*(undefined8 *)(*(long *)first + 0x380));
  }
  return false;
}


//@@ 0720a114 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnBulletOverlapsWall

bool EnemyBossAbility__OnBulletOverlapsWall
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,CallbackContext *context,
               void *bullet,void *tile,void *a4)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = context;
  auVar2._0_8_ = self;
  if ((bRam000000000864cad1 & 1) == 0) {
    init_metadata(&EnemyAbilityProjectile_TypeInfo);
    auVar2 = init_metadata(&PhaserTile_TypeInfo);
    bRam000000000864cad1 = 1;
  }
  if (bullet != (void *)0x0) {
    lVar1 = *(long *)bullet;
    if (((byte)EnemyAbilityProjectile_TypeInfo->field_0x130 <= *(byte *)(lVar1 + 0x130)) &&
       (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c **)
         (*(long *)(lVar1 + 200) + (ulong)(byte)EnemyAbilityProjectile_TypeInfo->field_0x130 * 8 +
         -8) == EnemyAbilityProjectile_TypeInfo)) {
      if (tile != (void *)0x0) {
        if ((*(byte *)(*(long *)tile + 0x130) < (byte)PhaserTile_TypeInfo->field_0x130) ||
           (*(PhaserTile_c **)
             (*(long *)(*(long *)tile + 200) + (ulong)(byte)PhaserTile_TypeInfo->field_0x130 * 8 +
             -8) != PhaserTile_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          throw_cast(tile);
        }
      }
      (**(code **)(lVar1 + 0x398))(bullet,tile,*(undefined8 *)(lVar1 + 0x3a0));
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar2._0_8_,auVar2._8_8_);
}


//@@ 0720a1f0 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnPlayerProjectileOverlapsEnemyBullet

bool EnemyBossAbility__OnPlayerProjectileOverlapsEnemyBullet
               (Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)

{
  long lVar1;
  
  if ((bRam000000000864cad2 & 1) == 0) {
    init_metadata(&EnemyAbilityProjectile_TypeInfo);
    self = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)init_metadata(&Projectile_TypeInfo);
    bRam000000000864cad2 = 1;
  }
  if (first != (void *)0x0) {
    if ((byte)Projectile_TypeInfo->field_0x130 <= *(byte *)(*(long *)first + 0x130)) {
      if (*(VampireSurvivors_Objects_Projectiles_Projectile_c **)
           (*(long *)(*(long *)first + 200) + (ulong)(byte)Projectile_TypeInfo->field_0x130 * 8 + -8
           ) != Projectile_TypeInfo) {
        first = (void *)0x0;
      }
      goto joined_r0x0720a254;
    }
  }
  first = (void *)0x0;
joined_r0x0720a254:
  if (second != (void *)0x0) {
    lVar1 = *(long *)second;
    if (((byte)EnemyAbilityProjectile_TypeInfo->field_0x130 <= *(byte *)(lVar1 + 0x130)) &&
       (*(Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c **)
         (*(long *)(lVar1 + 200) + (ulong)(byte)EnemyAbilityProjectile_TypeInfo->field_0x130 * 8 +
         -8) == EnemyAbilityProjectile_TypeInfo)) {
      (**(code **)(lVar1 + 0x388))(second,first,*(undefined8 *)(lVar1 + 0x390));
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 0720b51c Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility.<>c__DisplayClass6_0$$<Fire>b__0

void __c__DisplayClass6_0___Fire_b__0(void *self,void *a1)

{
  if (*(Wilson_Objects_EnemyWeapons_BulletHellAbility **)((long)self + 0x10) !=
      (Wilson_Objects_EnemyWeapons_BulletHellAbility *)0x0) {
    BulletHellAbility__Fire
              (*(Wilson_Objects_EnemyWeapons_BulletHellAbility **)((long)self + 0x10),
               *(Unity_Mathematics_float2 *)((long)self + 0x18),*(int *)((long)self + 0x20),
               (void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720ad7c Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility$$Initialise

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionBulletHellAbility__Initialise
               (Wilson_Objects_EnemyWeapons_MortarionBulletHellAbility *self,void *a1)

{
  byte bVar1;
  undefined8 uVar2;
  Wilson_Objects_Enemies_EnemyMortarion_c *pWVar3;
  System_Delegate *pSVar4;
  void *pvVar5;
  long lVar6;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar7;
  void **ppvVar8;
  System_Delegate *a;
  undefined8 uVar9;
  
  if ((bRam000000000864cad7 & 1) == 0) {
    init_metadata(&Action_bool__TypeInfo);
    init_metadata(&EnemyMortarion_TypeInfo);
    init_metadata(&MI_OnAbilityFiringStateChanged__);
    bRam000000000864cad7 = 1;
  }
  BulletHellAbility__Initialise((Wilson_Objects_EnemyWeapons_BulletHellAbility *)self,(void *)0x0);
  pWVar3 = EnemyMortarion_TypeInfo;
  pWVar7 = (Wilson_Objects_Enemies_EnemyMortarion *)self->_enemyOwner;
  if (pWVar7 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    self->_trueOwner = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
  }
  else {
    bVar1 = EnemyMortarion_TypeInfo->field_0x130;
    if (((byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar7->klass)->
               field_0x130 < bVar1) ||
       (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
         (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar7->klass)->
                    field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyMortarion_TypeInfo)) {
LAB_0720aee8:
                    /* WARNING: Subroutine does not return */
      throw_cast(pWVar7,pWVar3);
    }
    self->_trueOwner = pWVar7;
    if (((byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar7->klass)->
               field_0x130 < bVar1) ||
       (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
         (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar7->klass)->
                    field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3)) goto LAB_0720aee8;
  }
  write_barrier(&self->_trueOwner);
  ppvVar8 = &self->AbilityFiringStateChanged;
  a = *ppvVar8;
  pSVar4 = (System_Delegate *)object_new(_Action_bool__TypeInfo);
  Action_bool____ctor(pSVar4,self,(int)_MI_OnAbilityFiringStateChanged__,(void *)0x0);
  pSVar4 = Delegate__Combine(a,pSVar4,(void *)0x0);
  uVar9 = _Action_bool__TypeInfo;
  if (pSVar4 == (System_Delegate *)0x0) {
    lVar6 = 0;
    *ppvVar8 = (void *)0x0;
LAB_0720aed4:
    write_barrier(ppvVar8,lVar6);
    return;
  }
  pvVar5 = (void *)func_0x03688228(pSVar4,_Action_bool__TypeInfo);
  uVar2 = _Action_bool__TypeInfo;
  if (pvVar5 != (void *)0x0) {
    *ppvVar8 = pvVar5;
    lVar6 = func_0x03688228(pSVar4,uVar2);
    uVar9 = uVar2;
    if (lVar6 != 0) goto LAB_0720aed4;
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar4,uVar9);
}


//@@ 0720aef4 Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionBulletHellAbility__Fire
               (Wilson_Objects_EnemyWeapons_MortarionBulletHellAbility *self,
               Unity_Mathematics_float2 position,int index,void *a3)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  void *self_00;
  VampireSurvivors_Framework_GameManager *self_01;
  PhaserScene *pPVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  UnityEngine_Transform *self_02;
  DG_Tweening_TweenCallback *self_03;
  DG_Tweening_Tween *pDVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  
  if ((bRam000000000864cad8 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Path__PathOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Path__PathOptions____);
    init_metadata(&MI___c__DisplayClass6_0__Fire_b__0__);
    init_metadata(&__c__DisplayClass6_0_TypeInfo);
    init_metadata(&Vector3___TypeInfo);
    bRam000000000864cad8 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass6_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    pVVar1 = GM_TypeInfo;
    *(float *)((long)self_00 + 0x18) = position.x;
    *(float *)((long)self_00 + 0x1c) = position.y;
    *(int *)((long)self_00 + 0x20) = index;
    self_01 = pVVar1->statics->Core;
    if (((self_01 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar2 = GameManager__get_scene(self_01,(void *)0x0), pPVar2 != (PhaserScene *)0x0)) &&
       (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) {
      UVar11 = VectorUtils__ToVector3
                         (*(Unity_Mathematics_float2 *)(pPVar2->_renderer + 0x34),(void *)0x0);
      if ((self->_trueOwner != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) &&
         (pUVar3 = Component__get_transform((UnityEngine_Component *)self->_trueOwner,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        UVar12 = Transform__get_position(pUVar3,(void *)0x0);
        if (cRam000000000862f4d2 == '\0') {
          init_metadata(&Math_TypeInfo);
          cRam000000000862f4d2 = '\x01';
        }
        fVar8 = UVar11.x - UVar12.x;
        fVar9 = UVar11.y - UVar12.y;
        fVar10 = UVar11.z - UVar12.z;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        fVar7 = SQRT(fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9);
        if (fVar7 <= 1e-05) {
          if (cRam000000000862ed10 == '\0') {
            init_metadata(&Vector3_TypeInfo);
            cRam000000000862ed10 = '\x01';
          }
          pfVar6 = *(float **)(_Vector3_TypeInfo + 0xb8);
          fVar8 = *pfVar6;
          fVar9 = pfVar6[1];
          fVar10 = pfVar6[2];
        }
        else {
          fVar8 = fVar8 / fVar7;
          fVar9 = fVar9 / fVar7;
          fVar10 = fVar10 / fVar7;
        }
        fVar7 = self->leewayFromCenter;
        if (self->_positioningTween != (DG_Tweening_Tween *)0x0) {
          TweenExtensions__Kill(self->_positioningTween,false,(void *)0x0);
        }
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        pvVar4 = (void *)func_0x03688194(_Vector3___TypeInfo,2);
        self_02 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (self_02 != (UnityEngine_Transform *)0x0) {
          UVar12 = Transform__get_position(self_02,(void *)0x0);
          if (pvVar4 != (void *)0x0) {
            if (*(int *)((long)pvVar4 + 0x18) != 0) {
              *(float *)((long)pvVar4 + 0x20) = UVar12.x;
              *(float *)((long)pvVar4 + 0x24) = UVar12.y;
              *(float *)((long)pvVar4 + 0x28) = UVar12.z;
              if (*(int *)((long)pvVar4 + 0x18) != 1) {
                *(float *)((long)pvVar4 + 0x2c) = UVar11.x - fVar8 * fVar7;
                *(float *)((long)pvVar4 + 0x30) = UVar11.y - fVar9 * fVar7;
                *(float *)((long)pvVar4 + 0x34) = UVar11.z - fVar10 * fVar7;
                uStack_98 = 0;
                uStack_90 = 0;
                uStack_88 = 0;
                pvVar4 = ShortcutExtensions__DOPath
                                   (pUVar3,pvVar4,self->timeToChargeToCenterInSec,0,1,10,
                                    (Nullable_int)&uStack_98,(void *)0x0);
                pvVar4 = TweenSettingsExtensions__SetEase_object_
                                   (pvVar4,self->chargeSpeedCurve,
                                    _MI_SetEase_TweenerCore_Vector3__Path__PathOptions____);
                self_03 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (self_03,self_00,(int)_MI___c__DisplayClass6_0__Fire_b__0__,(void *)0x0);
                pDVar5 = TweenSettingsExtensions__OnComplete_object_
                                   (pvVar4,self_03,
                                    _MI_OnComplete_TweenerCore_Vector3__Path__PathOptions____);
                self->_positioningTween = pDVar5;
                write_barrier(&self->_positioningTween,pDVar5);
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720b34c Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility$$OnAbilityFiringStateChanged

void MortarionBulletHellAbility__OnAbilityFiringStateChanged
               (Wilson_Objects_EnemyWeapons_MortarionBulletHellAbility *self,bool abilityFired,
               void *a2)

{
  Wilson_Objects_Enemies_EnemyMortarion *pWVar1;
  void *pvVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  pWVar1 = self->_trueOwner;
  if (abilityFired) {
    if (pWVar1 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
      EnemyMortarion__PauseMovement(pWVar1,(void *)0x0);
      pWVar1 = self->_trueOwner;
      if (pWVar1 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
        pvVar2 = pWVar1->klass->mi_PauseAllAbilities;
        UNRECOVERED_JUMPTABLE = pWVar1->klass->vt_PauseAllAbilities;
LAB_0720b3a0:
                    /* WARNING: Could not recover jumptable at 0x0720b3a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(pWVar1,pvVar2);
        return;
      }
    }
  }
  else if (pWVar1 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    EnemyMortarion__ResumeMovement(pWVar1,(void *)0x0);
    pWVar1 = self->_trueOwner;
    if (pWVar1 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
      pvVar2 = pWVar1->klass->mi_ResumeAllAbilities;
      UNRECOVERED_JUMPTABLE = pWVar1->klass->vt_ResumeAllAbilities;
      goto LAB_0720b3a0;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720b3ac Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility$$Cleanup

void MortarionBulletHellAbility__Cleanup
               (Wilson_Objects_EnemyWeapons_MortarionBulletHellAbility *self,void *a1)

{
  if (self->_positioningTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_positioningTween,false,(void *)0x0);
    return;
  }
  return;
}


//@@ 0720b3c4 Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility$$OnAbilityDisabled

void MortarionBulletHellAbility__OnAbilityDisabled
               (Wilson_Objects_EnemyWeapons_MortarionBulletHellAbility *self,void *a1)

{
  BulletHellAbility__OnAbilityDisabled
            ((Wilson_Objects_EnemyWeapons_BulletHellAbility *)self,(void *)0x0);
  if (self->_positioningTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_positioningTween,false,(void *)0x0);
    return;
  }
  return;
}


//@@ 0720b514 Wilson.Objects.EnemyWeapons.MortarionBulletHellAbility$$<>n__0

void MortarionBulletHellAbility____n__0
               (Wilson_Objects_EnemyWeapons_MortarionBulletHellAbility *self,
               Unity_Mathematics_float2 position,int index,void *a3)

{
  BulletHellAbility__Fire
            ((Wilson_Objects_EnemyWeapons_BulletHellAbility *)self,position,index,(void *)0x0);
  return;
}


//@@ 0720b540 Wilson.Objects.EnemyWeapons.MortarionLanternAbility$$get_ProjectilePoolCapacity

int MortarionLanternAbility__get_ProjectilePoolCapacity
              (Wilson_Objects_EnemyWeapons_MortarionLanternAbility *self,void *a1)

{
  return 10;
}


//@@ 0720b548 Wilson.Objects.EnemyWeapons.MortarionLanternAbility$$Initialise

void MortarionLanternAbility__Initialise
               (Wilson_Objects_EnemyWeapons_MortarionLanternAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Enemies_EnemyMortarion_c *pWVar2;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar3;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar4;
  
  if ((bRam000000000864cadb & 1) == 0) {
    init_metadata(&EnemyMortarion_TypeInfo);
    bRam000000000864cadb = 1;
    a1 = extraout_x1;
  }
  self->CollidesWithPlayerProjectiles = true;
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,a1);
  pWVar2 = EnemyMortarion_TypeInfo;
  pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)self->_enemyOwner;
  if (pWVar3 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    self->_trueOwner = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
  }
  else {
    bVar1 = EnemyMortarion_TypeInfo->field_0x130;
    if ((byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar4 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    }
    else {
      pWVar4 = pWVar3;
      if (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
           (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                      field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyMortarion_TypeInfo) {
        pWVar4 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
      }
    }
    self->_trueOwner = pWVar4;
    if ((byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    }
    else if (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
              (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                         field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    }
  }
  write_barrier(&self->_trueOwner,pWVar3);
  return;
}


//@@ 0720b634 Wilson.Objects.EnemyWeapons.MortarionLanternAbility$$AbilityActiveOnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionLanternAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_MortarionLanternAbility *self,void *a1)

{
  int iVar1;
  bool bVar2;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self_00;
  UnityEngine_SpriteRenderer *self_01;
  UnityEngine_Transform *self_02;
  void *self_03;
  float fVar3;
  Unity_Mathematics_float2 UVar4;
  UnityEngine_Vector3 v;
  undefined8 uStack_18;
  
  if ((bRam000000000864cadc & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864cadc = 1;
  }
  self_00 = self->_enemyOwner;
  if (self_00 != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
    if (self_00->IsDead != false) {
      return;
    }
    if (self->_trueOwner != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
      if (0.0 < self->AbilityCooldownRemaining - self->_trueOwner->LanternFrequencyBonus) {
        return;
      }
      self_01 = ArcadeSprite__get_Rend((ArcadeSprite *)self_00,(void *)0x0);
      if ((self_01 != (UnityEngine_SpriteRenderer *)0x0) &&
         (self_02 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0),
         self_02 != (UnityEngine_Transform *)0x0)) {
        v = Transform__get_position(self_02,(void *)0x0);
        UVar4 = VectorUtils__ToFloat2(v,(void *)0x0);
        if (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
          bVar2 = ArcadeSprite__get_flipX((ArcadeSprite *)self->_enemyOwner,(void *)0x0);
          if (bVar2) {
            fVar3 = -(self->_projectileOffset).x;
          }
          else {
            fVar3 = (self->_projectileOffset).x;
          }
          (*self->klass->vt_Fire)
                    (UVar4.x + fVar3,UVar4.y + (self->_projectileOffset).y,self,0,
                     self->klass->mi_Fire);
          self_03 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_03,(void *)0x0);
          uStack_18 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
          if (self_03 != (void *)0x0) {
            *(undefined8 *)((long)self_03 + 0x14) = uStack_18;
            fVar3 = Random__get_value((void *)0x0);
            iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
            *(float *)((long)self_03 + 0x20) = fVar3 * -100.0;
            if (iVar1 == 0) {
              rt_class_init();
            }
            SoundManager__PlaySound
                      (0x153a,self_03,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                       (void *)0x0);
            if (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
              self->AbilityCooldownRemaining =
                   self->_currentAbilityCooldownDefault * self->_enemyOwner->AttackCooldownModifier;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720b7ec Wilson.Objects.EnemyWeapons.MortarionLanternAbility$$ApplyChildProgressionStats

void MortarionLanternAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_MortarionLanternAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0720b800 Wilson.Objects.EnemyWeapons.MortarionManreaperAbility$$Initialise

void MortarionManreaperAbility__Initialise
               (Wilson_Objects_EnemyWeapons_MortarionManreaperAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Stages_Background_TheWarp_c *pWVar2;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  Wilson_Objects_Stages_Background_TheWarp *pWVar5;
  Wilson_Objects_Stages_Background_TheWarp *pWVar6;
  
  if ((bRam000000000864cadd & 1) == 0) {
    init_metadata(&Background_TheWarp_TypeInfo);
    init_metadata(&GM_TypeInfo);
    bRam000000000864cadd = 1;
    a1 = extraout_x1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,a1);
  pWVar2 = Background_TheWarp_TypeInfo;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) {
    pWVar5 = (Wilson_Objects_Stages_Background_TheWarp *)pVVar4->_fancyBg;
    if (pWVar5 == (Wilson_Objects_Stages_Background_TheWarp *)0x0) {
      pWVar5 = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
      self->_fancyBg = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
    }
    else {
      bVar1 = Background_TheWarp_TypeInfo->field_0x130;
      if ((byte)((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar5->klass)->field_0x130
          < bVar1) {
        pWVar6 = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
      }
      else {
        pWVar6 = pWVar5;
        if (*(Wilson_Objects_Stages_Background_TheWarp_c **)
             (*(long *)&((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar5->klass)->
                        field_0xc8 + (ulong)bVar1 * 8 + -8) != Background_TheWarp_TypeInfo) {
          pWVar6 = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
        }
      }
      self->_fancyBg = pWVar6;
      if ((byte)((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar5->klass)->field_0x130
          < bVar1) {
        pWVar5 = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
      }
      else if (*(Wilson_Objects_Stages_Background_TheWarp_c **)
                (*(long *)&((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar5->klass)->
                           field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
        pWVar5 = (Wilson_Objects_Stages_Background_TheWarp *)0x0;
      }
    }
    write_barrier(&self->_fancyBg,pWVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720b914 Wilson.Objects.EnemyWeapons.MortarionManreaperAbility$$AbilityActiveOnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionManreaperAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_MortarionManreaperAbility *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  VampireSurvivors_Framework_NumberTypes_EggDouble *pVVar4;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Stage *pVVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar6;
  ArcadeTransform *pAVar7;
  VampireSurvivors_Objects_Characters_CharacterController **ppVVar8;
  float fVar9;
  double dVar10;
  Unity_Mathematics_float2 UVar11;
  UnityEngine_Vector3 UVar12;
  
  if ((bRam000000000864cade & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__get_Count__);
    init_metadata(&MI_List_CharacterController__get_Item__);
    bRam000000000864cade = 1;
  }
  if (self->_enemyOwner == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0)
  goto LAB_0720bbe8;
  if (self->_enemyOwner->IsDead != false) {
    return;
  }
  if (0.0 < self->AbilityCooldownRemaining) {
    return;
  }
  ppVVar8 = &self->_target;
  *ppVVar8 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  write_barrier(ppVVar8,0);
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_0720bbe8;
  pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0);
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar5 = pVVar2->_stage, pVVar5 == (VampireSurvivors_Objects_Stage *)0x0)) goto LAB_0720bbe8;
  if (pVVar5->_currentMinute < 0x19) {
    if (pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) goto LAB_0720bbe8;
    pVVar4 = (VampireSurvivors_Framework_NumberTypes_EggDouble *)
             (*pVVar3->klass->vt_PRevivals)(pVVar3,pVVar3->klass->mi_PRevivals);
    dVar10 = EggDouble__op_Implicit(pVVar4,(void *)0x0);
    if (1.0 <= dVar10) {
      if ((self->_fancyBg == (Wilson_Objects_Stages_Background_TheWarp *)0x0) ||
         (pLVar6 = self->_fancyBg->_cinematicFollowers,
         pLVar6 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_0720bbe8;
      if (0 < pLVar6->_size) {
        iVar1 = Random__Range(0,2,(void *)0x0);
        if (iVar1 != 0) {
          if ((self->_fancyBg == (Wilson_Objects_Stages_Background_TheWarp *)0x0) ||
             (pLVar6 = self->_fancyBg->_cinematicFollowers,
             pLVar6 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0))
          goto LAB_0720bbe8;
          iVar1 = Random__Range(0,pLVar6->_size,(void *)0x0);
          pVVar3 = List_object___get_Item(pLVar6,iVar1,_MI_List_CharacterController__get_Item__);
        }
        goto LAB_0720bb28;
      }
    }
    pVVar4 = (VampireSurvivors_Framework_NumberTypes_EggDouble *)
             (*pVVar3->klass->vt_PRevivals)(pVVar3,pVVar3->klass->mi_PRevivals);
    dVar10 = EggDouble__op_Implicit(pVVar4,(void *)0x0);
    if (1.0 <= dVar10) {
      if ((self->_fancyBg == (Wilson_Objects_Stages_Background_TheWarp *)0x0) ||
         (pLVar6 = self->_fancyBg->_cinematicFollowers,
         pLVar6 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_0720bbe8;
      if (pLVar6->_size == 0) goto LAB_0720bb28;
    }
    pVVar4 = (VampireSurvivors_Framework_NumberTypes_EggDouble *)
             (*pVVar3->klass->vt_PRevivals)(pVVar3,pVVar3->klass->mi_PRevivals);
    dVar10 = EggDouble__op_Implicit(pVVar4,(void *)0x0);
    if (dVar10 < 1.0) {
      if ((self->_fancyBg == (Wilson_Objects_Stages_Background_TheWarp *)0x0) ||
         (pLVar6 = self->_fancyBg->_cinematicFollowers,
         pLVar6 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_0720bbe8;
      if (0 < pLVar6->_size) {
        iVar1 = Random__Range(0,pLVar6->_size,(void *)0x0);
        pVVar3 = List_object___get_Item(pLVar6,iVar1,_MI_List_CharacterController__get_Item__);
        *ppVVar8 = pVVar3;
        goto LAB_0720bb34;
      }
    }
  }
  else {
LAB_0720bb28:
    *ppVVar8 = pVVar3;
LAB_0720bb34:
    write_barrier(ppVVar8,pVVar3);
    pVVar3 = *ppVVar8;
    if ((pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
       (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,(void *)0x0),
       self_00 == (UnityEngine_Transform *)0x0)) goto LAB_0720bbe8;
    UVar12 = Transform__get_position(self_00,(void *)0x0);
    UVar11 = float2__op_Implicit(UVar12._0_8_,(void *)0x0);
    if (pVVar3->body != (BaseBody *)0x0) {
      pAVar7 = pVVar3->body->_transform;
      if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_0720bbe8;
      pAVar7->position = UVar11;
    }
    (*self->klass->vt_Fire)(self,0,self->klass->mi_Fire);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar5 = pVVar2->_stage, pVVar5 == (VampireSurvivors_Objects_Stage *)0x0))
    goto LAB_0720bbe8;
    if (0x18 < pVVar5->_currentMinute) {
      fVar9 = 2000.0;
      goto LAB_0720bbd0;
    }
  }
  if (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
    fVar9 = self->_currentAbilityCooldownDefault * self->_enemyOwner->AttackCooldownModifier;
LAB_0720bbd0:
    self->AbilityCooldownRemaining = fVar9;
    return;
  }
LAB_0720bbe8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720bbec Wilson.Objects.EnemyWeapons.MortarionManreaperAbility$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionManreaperAbility__Fire
               (Wilson_Objects_EnemyWeapons_MortarionManreaperAbility *self,
               Unity_Mathematics_float2 position,int index,void *a3)

{
  int iVar1;
  bool bVar2;
  Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *x;
  ArcadeTransform *self_00;
  void *self_01;
  void *in_x4;
  float fVar3;
  undefined8 uStack_38;
  
  if ((bRam000000000864cadf & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&float2_TypeInfo);
    bRam000000000864cadf = 1;
  }
  if (self->_projectilePool != (Wilson_Objects_Pools_EnemyAbilityProjectilePool *)0x0) {
    x = EnemyAbilityProjectilePool__SpawnAt
                  (self->_projectilePool,position,
                   **(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),
                   (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,index,self->_target,in_x4);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (x == (Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)0x0)
      goto LAB_0720bd94;
      if (x->body != (BaseBody *)0x0) {
        self_00 = x->body->_transform;
        if (self_00 == (ArcadeTransform *)0x0) goto LAB_0720bd94;
        ArcadeTransform__ForceFullReupdate(self_00,(void *)0x0);
      }
    }
    self_01 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_01,(void *)0x0);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    if (self_01 != (void *)0x0) {
      *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
      fVar3 = Random__get_value((void *)0x0);
      iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
      *(float *)((long)self_01 + 0x20) = fVar3 * -100.0;
      if (iVar1 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound
                (0x1536,self_01,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                 (void *)0x0);
      return;
    }
  }
LAB_0720bd94:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720bd98 Wilson.Objects.EnemyWeapons.MortarionManreaperAbility$$ApplyChildProgressionStats

void MortarionManreaperAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_MortarionManreaperAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0720bdac Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_OrbitWidth

float MortarionRotwindAbility__get_OrbitWidth
                (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  return self->_orbitWidth;
}


//@@ 0720bdb4 Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_OrbitHeight

float MortarionRotwindAbility__get_OrbitHeight
                (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  return self->_orbitHeight;
}


//@@ 0720bdbc Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_OrbitXYSpeed

float MortarionRotwindAbility__get_OrbitXYSpeed
                (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  if (self->_mortarion != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    return self->_orbitXYSpeed * self->_mortarion->RotwindOrbitalSpeedMultiplier;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720bddc Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_OrbitZSpeed

float MortarionRotwindAbility__get_OrbitZSpeed
                (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  return self->_orbitZSpeed;
}


//@@ 0720bde4 Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_OrbitZAmplitude

float MortarionRotwindAbility__get_OrbitZAmplitude
                (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  return self->_orbitZAmplitude;
}


//@@ 0720bdec Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_DepthScaleMultiplier

float MortarionRotwindAbility__get_DepthScaleMultiplier
                (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  return self->_depthScaleMultiplier;
}


//@@ 0720bdf4 Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_DepthSortingMultiplier

int MortarionRotwindAbility__get_DepthSortingMultiplier
              (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  return self->_depthSortingMultiplier;
}


//@@ 0720bdfc Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$get_CloudCount

int MortarionRotwindAbility__get_CloudCount
              (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  return 7;
}


//@@ 0720be04 Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$Initialise

void MortarionRotwindAbility__Initialise
               (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Enemies_EnemyMortarion_c *pWVar2;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar3;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar4;
  
  if ((bRam000000000864cae0 & 1) == 0) {
    init_metadata(&EnemyMortarion_TypeInfo);
    bRam000000000864cae0 = 1;
    a1 = extraout_x1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,a1);
  pWVar2 = EnemyMortarion_TypeInfo;
  pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)self->_enemyOwner;
  if (pWVar3 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    self->_mortarion = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
  }
  else {
    bVar1 = EnemyMortarion_TypeInfo->field_0x130;
    if ((byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar4 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    }
    else {
      pWVar4 = pWVar3;
      if (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
           (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                      field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyMortarion_TypeInfo) {
        pWVar4 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
      }
    }
    self->_mortarion = pWVar4;
    if ((byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    }
    else if (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
              (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                         field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
    }
  }
  write_barrier(&self->_mortarion,pWVar3);
  return;
}


//@@ 0720bee8 Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$AbilityActiveOnUpdate

void MortarionRotwindAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,void *a1)

{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *self_01;
  int iVar1;
  float fVar2;
  Unity_Mathematics_float2 UVar3;
  UnityEngine_Vector3 v;
  
  if ((self->AbilityCooldownRemaining <= 0.0) && (self->_hasSpawnedClouds == false)) {
    iVar1 = 0;
    do {
      if (((self->_enemyOwner == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) ||
          (self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self->_enemyOwner,(void *)0x0),
          self_00 == (UnityEngine_SpriteRenderer *)0x0)) ||
         (self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
         self_01 == (UnityEngine_Transform *)0x0)) goto LAB_0720bf8c;
      v = Transform__get_position(self_01,(void *)0x0);
      UVar3 = VectorUtils__ToFloat2(v,(void *)0x0);
      (*self->klass->vt_Fire)(UVar3.x,UVar3.y,self,iVar1,self->klass->mi_Fire);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 7);
    if (self->_enemyOwner == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
LAB_0720bf8c:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    fVar2 = self->_enemyOwner->AttackCooldownModifier;
    self->_hasSpawnedClouds = true;
    self->AbilityCooldownRemaining = self->_currentAbilityCooldownDefault * fVar2;
  }
  return;
}


//@@ 0720bf90 Wilson.Objects.EnemyWeapons.MortarionRotwindAbility$$ApplyChildProgressionStats

void MortarionRotwindAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0720bfc4 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$get_Duration

float MortarionSilenceAbility__get_Duration
                (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  if (self->_trueOwner != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    return self->_duration - self->_trueOwner->SilenceSpeedBonus;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720bfe4 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$InitialiseTrail

void MortarionSilenceAbility__InitialiseTrail
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWVar1;
  
  pWVar1 = self->_enemyOwner;
  if ((pWVar1 != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
     (pWVar1->_SpriteTrail != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
    SpriteTrail__Initialise
              (pWVar1->_SpriteTrail,pWVar1->_EnemyRenderer,self->_trailGhostCount,self->_trailTint,
               self->_trailDefaultAlpha,self->_trailDefaultAlpha / (float)self->_trailGhostCount,
               true,(void *)0x0);
    self->_isTrailVisible = false;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720c030 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$UninitialiseTrail

void MortarionSilenceAbility__UninitialiseTrail
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Graphics_SpriteTrail *pVVar2;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *x;
  
  if ((bRam000000000864cae1 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864cae1 = 1;
  }
  (*self->klass->vt_HideTrail)(self,self->klass->mi_HideTrail);
  x = self->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
     (pVVar2 = self->_enemyOwner->_SpriteTrail,
     pVVar2 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
    SpriteTrail__Reset(pVVar2,(void *)0x0);
    if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
       (pVVar2 = self->_enemyOwner->_SpriteTrail,
       pVVar2 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)pVVar2,false,(void *)0x0);
      if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
         (pVVar2 = self->_enemyOwner->_SpriteTrail,
         pVVar2 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
        pVVar2->_AutoUpdateDepth = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720c0f8 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$ShowTrail

void MortarionSilenceAbility__ShowTrail
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  VampireSurvivors_Graphics_SpriteTrail *pVVar1;
  
  if (self->_isTrailVisible != false) {
    return;
  }
  if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
     (pVVar1 = self->_enemyOwner->_SpriteTrail,
     pVVar1 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
    SpriteTrail__Reset(pVVar1,(void *)0x0);
    if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
       (pVVar1 = self->_enemyOwner->_SpriteTrail,
       pVVar1 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
      Behaviour__set_enabled((UnityEngine_Behaviour *)pVVar1,true,(void *)0x0);
      if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
         (pVVar1 = self->_enemyOwner->_SpriteTrail,
         pVVar1 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
        SpriteTrail__setVisible(pVVar1,true,0.0,(void *)0x0);
        if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) &&
           (pVVar1 = self->_enemyOwner->_SpriteTrail,
           pVVar1 != (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
          SpriteTrail__UpdateDepth(pVVar1,(void *)0x0);
          self->_isTrailVisible = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720c188 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$HideTrail

void MortarionSilenceAbility__HideTrail
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  VampireSurvivors_Graphics_SpriteTrail *self_00;
  
  if (self->_isTrailVisible != false) {
    if ((self->_enemyOwner == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) ||
       (self_00 = self->_enemyOwner->_SpriteTrail,
       self_00 == (VampireSurvivors_Graphics_SpriteTrail *)0x0)) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    SpriteTrail__setVisible(self_00,false,0.5,(void *)0x0);
    self->_isTrailVisible = false;
  }
  return;
}


//@@ 0720c1c8 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$Initialise

void MortarionSilenceAbility__Initialise
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  byte bVar1;
  Wilson_Objects_Enemies_EnemyMortarion_c *pWVar2;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar3;
  
  if ((bRam000000000864cae2 & 1) == 0) {
    init_metadata(&EnemyMortarion_TypeInfo);
    bRam000000000864cae2 = 1;
    a1 = extraout_x1;
  }
  EnemyBossAbility__Initialise((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,a1);
  pWVar2 = EnemyMortarion_TypeInfo;
  pWVar3 = (Wilson_Objects_Enemies_EnemyMortarion *)self->_enemyOwner;
  if (pWVar3 != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
    bVar1 = EnemyMortarion_TypeInfo->field_0x130;
    if ((bVar1 <= (byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                        field_0x130) &&
       (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
         (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                    field_0xc8 + (ulong)bVar1 * 8 + -8) == EnemyMortarion_TypeInfo)) {
      self->_trueOwner = pWVar3;
      if ((bVar1 <= (byte)((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)
                          ->field_0x130) &&
         (*(Wilson_Objects_Enemies_EnemyMortarion_c **)
           (*(long *)&((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                      field_0xc8 + (ulong)bVar1 * 8 + -8) == pWVar2)) goto LAB_0720c278;
    }
                    /* WARNING: Subroutine does not return */
    throw_cast(pWVar3,pWVar2);
  }
  self->_trueOwner = (Wilson_Objects_Enemies_EnemyMortarion *)0x0;
LAB_0720c278:
  write_barrier();
                    /* WARNING: Could not recover jumptable at 0x0720c294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_InitialiseTrail)(self,self->klass->mi_InitialiseTrail);
  return;
}


//@@ 0720c354 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$AbilityActiveOnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionSilenceAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  Wilson_Objects_Enemies_EnemyMortarion *pWVar4;
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar5;
  System_Action *self_01;
  void *pvVar6;
  void *extraout_x1;
  void *a1_00;
  ArcadeTransform *pAVar7;
  BaseBody *pBVar8;
  code *pcVar9;
  VampireSurvivors_Framework_GameManager *self_02;
  VampireSurvivors_Objects_Characters_CharacterController **ppVVar10;
  Wilson_Objects_WarningZone **ppWVar11;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  Unity_Mathematics_float2 UVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 UVar24;
  undefined8 uStack_28;
  
  if ((bRam000000000864cae3 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_OnWarningZoneCompleted__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864cae3 = 1;
    a1 = extraout_x1;
  }
  pWVar12 = self->_enemyOwner;
  if (pWVar12 == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) goto LAB_0720ca04;
  if (pWVar12->IsDead != false) {
    MortarionSilenceAbility__Cleanup(self,a1);
    return;
  }
  if (self->AbilityCooldownRemaining <= 0.0) {
    if (self->_cdWaitAbilityInProgress == false) {
      self_02 = GM_TypeInfo->statics->Core;
      pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar12,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_0720ca04;
      UVar23 = Transform__get_position(pUVar2,(void *)0x0);
      UVar22 = float2__op_Implicit(UVar23._0_8_,(void *)0x0);
      if (pWVar12->body != (BaseBody *)0x0) {
        pAVar7 = pWVar12->body->_transform;
        if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_0720ca04;
        pAVar7->position = UVar22;
      }
      if (self_02 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_0720ca04;
      pVVar3 = GameManager__GetClosestPlayer(self_02,UVar22,1,3.4028235e+38,true,false,(void *)0x0);
      ppVVar10 = &self->_targetPlayer;
      *ppVVar10 = pVVar3;
      write_barrier(ppVVar10,pVVar3);
      pVVar3 = *ppVVar10;
      if ((pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,(void *)0x0),
         pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_0720ca04;
      UVar23 = Transform__get_position(pUVar2,(void *)0x0);
      UVar22 = float2__op_Implicit(UVar23._0_8_,(void *)0x0);
      if (pVVar3->body != (BaseBody *)0x0) {
        pAVar7 = pVVar3->body->_transform;
        if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_0720ca04;
        pAVar7->position = UVar22;
      }
      UVar23 = VectorUtils__ToVector3(UVar22,(void *)0x0);
      pWVar12 = self->_enemyOwner;
      if ((pWVar12 == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) ||
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar12,(void *)0x0),
         pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_0720ca04;
      UVar24 = Transform__get_position(pUVar2,(void *)0x0);
      UVar22 = float2__op_Implicit(UVar24._0_8_,(void *)0x0);
      if (pWVar12->body != (BaseBody *)0x0) {
        pAVar7 = pWVar12->body->_transform;
        if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_0720ca04;
        pAVar7->position = UVar22;
      }
      UVar24 = VectorUtils__ToVector3(UVar22,(void *)0x0);
      if (cRam000000000862f4d0 == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam000000000862f4d0 = '\x01';
      }
      fVar21 = UVar23.x - UVar24.x;
      fVar20 = UVar23.y - UVar24.y;
      fVar19 = UVar23.z - UVar24.z;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar19 = SQRT(fVar19 * fVar19 + fVar21 * fVar21 + fVar20 * fVar20);
      if (self->_range < fVar19) {
        return;
      }
      self->_duration = fVar19 * self->_durationPerUnit;
      if (self->_trueOwner == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_0720ca04;
      EnemyMortarion__PauseMovement(self->_trueOwner,(void *)0x0);
      pWVar4 = self->_trueOwner;
      if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_0720ca04;
      (*pWVar4->klass->vt_PauseAllAbilities)(pWVar4,pWVar4->klass->mi_PauseAllAbilities);
      self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
      pVVar3 = *ppVVar10;
      if ((pVVar3 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,(void *)0x0),
         pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_0720ca04;
      UVar23 = Transform__get_position(pUVar2,(void *)0x0);
      UVar22 = float2__op_Implicit(UVar23._0_8_,(void *)0x0);
      if (pVVar3->body != (BaseBody *)0x0) {
        pAVar7 = pVVar3->body->_transform;
        if (pAVar7 == (ArcadeTransform *)0x0) goto LAB_0720ca04;
        pAVar7->position = UVar22;
      }
      UVar23 = VectorUtils__ToVector3(UVar22,(void *)0x0);
      if (cRam000000000862ed0e == '\0') {
        init_metadata(&Quaternion_TypeInfo);
        cRam000000000862ed0e = '\x01';
      }
      if (self_00 == (QFSW_MOP2_ObjectPool *)0x0) goto LAB_0720ca04;
      pWVar5 = ObjectPool__GetObjectComponent_object_
                         (self_00,UVar23,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      ppWVar11 = &self->_warningZone;
      *ppWVar11 = pWVar5;
      write_barrier(ppWVar11,pWVar5);
      pWVar5 = *ppWVar11;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI_OnWarningZoneCompleted__,(void *)0x0);
      if (pWVar5 == (Wilson_Objects_WarningZone *)0x0) goto LAB_0720ca04;
      WarningZone__add_OnWarningCompleted(pWVar5,self_01,(void *)0x0);
      if (*ppWVar11 == (Wilson_Objects_WarningZone *)0x0) goto LAB_0720ca04;
      WarningZone__PlayCircleWarning(*ppWVar11,0x78,1000.0,2,true,true,true,true,-1.0,(void *)0x0);
      if ((self->_enemyOwner == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) ||
         (pBVar8 = self->_enemyOwner->body, pBVar8 == (BaseBody *)0x0)) goto LAB_0720ca04;
      pBVar8->_enable = false;
      MortarionSilenceAbility__UpdatePositionsForAttack(self,a1_00);
      self->_tInProgress = 0.0;
      self->_cdWaitAbilityInProgress = true;
    }
    if ((self->_hasWarningZoneCompleted != false) && (self->_isRepositioning == false)) {
      (*self->klass->vt_ShowTrail)(self,self->klass->mi_ShowTrail);
      fVar20 = self->_tInProgress;
      fVar19 = Time__get_deltaTime((void *)0x0);
      fVar20 = fVar20 + fVar19;
      self->_tInProgress = fVar20;
      if (self->_trueOwner != (Wilson_Objects_Enemies_EnemyMortarion *)0x0) {
        fVar19 = self->_duration;
        fVar21 = self->_trueOwner->SilenceSpeedBonus;
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          fVar20 = fVar20 / (fVar19 - fVar21);
          fVar19 = 1.0;
          if (fVar20 <= 1.0) {
            fVar19 = fVar20;
          }
          fVar21 = 0.0;
          if (0.0 <= fVar20) {
            fVar21 = fVar19;
          }
          fVar20 = (self->_endPos).x;
          fVar14 = (self->_startPos).x;
          fVar13 = (self->_endPos).y;
          fVar15 = (self->_startPos).y;
          fVar16 = (self->_midPos).x;
          fVar17 = (self->_midPos).y;
          fVar19 = 1.0 - fVar21;
          fVar18 = fVar21 * (fVar19 + fVar19);
          UVar23.x = fVar20 * fVar21 * fVar21 +
                     fVar14 * fVar19 * fVar19 +
                     (fVar16 + fVar16 + (fVar20 + fVar14) * -0.5) * fVar18;
          UVar23.y = fVar13 * fVar21 * fVar21 +
                     fVar15 * fVar19 * fVar19 +
                     (fVar17 + fVar17 + (fVar13 + fVar15) * -0.5) * fVar18;
          UVar23.z = 0.0;
          Transform__set_position(pUVar2,UVar23,(void *)0x0);
          pWVar4 = self->_trueOwner;
          if (self->_hasMadeSound == false) {
            if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_0720ca04;
            if ((self->_duration - pWVar4->SilenceSpeedBonus) * 0.25 <= self->_tInProgress) {
              self->_hasMadeSound = true;
              pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar6,(void *)0x0);
              uStack_28 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
              if (pvVar6 == (void *)0x0) goto LAB_0720ca04;
              *(undefined8 *)((long)pvVar6 + 0x14) = uStack_28;
              fVar19 = Random__get_value((void *)0x0);
              iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
              *(float *)((long)pvVar6 + 0x20) = fVar19 * -100.0;
              if (iVar1 == 0) {
                rt_class_init();
              }
              SoundManager__PlaySound
                        (0x1537,pvVar6,200.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                         (void *)0x0);
              pWVar4 = self->_trueOwner;
            }
          }
          if (self->_hasSlashed == false) {
            if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_0720ca04;
            if ((self->_duration - pWVar4->SilenceSpeedBonus) * 0.5 <= self->_tInProgress) {
              if (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0)
              {
                func_0x06f8b8c4(self->_enemyOwner,0);
                (*self->klass->vt_Fire)(self,0,self->klass->mi_Fire);
                self->_hasSlashed = true;
                return;
              }
              goto LAB_0720ca04;
            }
          }
          else if (pWVar4 == (Wilson_Objects_Enemies_EnemyMortarion *)0x0) goto LAB_0720ca04;
          if (self->_tInProgress <= self->_duration - pWVar4->SilenceSpeedBonus) {
            return;
          }
          if (self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
            self->AbilityCooldownRemaining =
                 self->_currentAbilityCooldownDefault * self->_enemyOwner->AttackCooldownModifier;
            EnemyMortarion__ResumeMovement(pWVar4,(void *)0x0);
            pWVar12 = self->_enemyOwner;
            if (pWVar12 != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
              (*pWVar12->klass->vt_ResumeAllAbilities)
                        (pWVar12,pWVar12->klass->mi_ResumeAllAbilities);
              if ((self->_enemyOwner != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0)
                 && (pBVar8 = self->_enemyOwner->body, pBVar8 != (BaseBody *)0x0)) {
                self->_tInProgress = 0.0;
                pBVar8->_enable = true;
                self->_hasSlashed = false;
                self->_hasMadeSound = false;
                self->_hasWarningZoneCompleted = false;
                pcVar9 = self->klass->vt_HideTrail;
                pvVar6 = self->klass->mi_HideTrail;
                self->_cdWaitAbilityInProgress = false;
                (*pcVar9)(self,pvVar6);
                return;
              }
            }
          }
        }
      }
LAB_0720ca04:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 0720ca08 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$UpdatePositionsForAttack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionSilenceAbility__UpdatePositionsForAttack
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar4;
  ArcadeTransform *pAVar5;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar6;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self_01;
  float fVar7;
  float fVar8;
  double dVar9;
  UnityEngine_Vector2 UVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar14;
  undefined8 uVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  Unity_Mathematics_float2 UVar18;
  Unity_Mathematics_float2 UVar19;
  Unity_Mathematics_float2 v;
  Unity_Mathematics_float2 v_00;
  Unity_Mathematics_float2 v_01;
  UnityEngine_Vector3 UVar21;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector2 UVar20;
  
  if ((bRam000000000864cae4 & 1) == 0) {
    init_metadata(&MI__UpdatePositionsForAttack_b__30_0__);
    init_metadata(&MI__UpdatePositionsForAttack_b__30_1__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864cae4 = 1;
  }
  pVVar6 = self->_targetPlayer;
  if ((pVVar6 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,(void *)0x0),
     pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_0720d088;
  UVar21 = Transform__get_position(pUVar2,(void *)0x0);
  UVar18 = float2__op_Implicit(UVar21._0_8_,(void *)0x0);
  if (pVVar6->body != (BaseBody *)0x0) {
    pAVar5 = pVVar6->body->_transform;
    if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0720d088;
    (pAVar5->position).x = UVar18.x;
    (pAVar5->position).y = UVar18.y;
  }
  self_01 = self->_enemyOwner;
  if ((self_01 == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) ||
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0),
     pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_0720d088;
  UVar21 = Transform__get_position(pUVar2,(void *)0x0);
  UVar19 = float2__op_Implicit(UVar21._0_8_,(void *)0x0);
  if (self_01->body != (BaseBody *)0x0) {
    pAVar5 = self_01->body->_transform;
    if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0720d088;
    (pAVar5->position).x = UVar19.x;
    (pAVar5->position).y = UVar19.y;
  }
  v.x = UVar18.x - UVar19.x;
  v.y = UVar18.y - UVar19.y;
  UVar20 = float2__op_Implicit(v,(void *)0x0);
  fVar11 = UVar20.y;
  fVar8 = UVar20.x;
  if (cRam000000000862f645 == '\0') {
    init_metadata(&Vector2_TypeInfo);
    cRam000000000862f645 = '\x01';
  }
  fVar16 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
  fVar17 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x2c);
  if (cRam000000000862f2a5 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f2a5 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar15 = 0.0;
  fVar7 = SQRT((fVar8 * fVar8 + fVar11 * fVar11) * (fVar16 * fVar16 + fVar17 * fVar17));
  if (1e-15 <= fVar7) {
    fVar7 = (fVar8 * fVar16 + fVar11 * fVar17) / fVar7;
    fVar16 = 1.0;
    if (fVar7 <= 1.0) {
      fVar16 = fVar7;
    }
    fVar17 = -1.0;
    if (-1.0 <= fVar7) {
      fVar17 = fVar16;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    dVar9 = (double)func_0x07bc5d00((double)fVar17);
    fVar15 = (float)dVar9 * 57.29578;
  }
  iVar1 = Random__Range(0,2,(void *)0x0);
  uVar14 = 0;
  fVar16 = 1.0;
  if (iVar1 != 0) {
    fVar16 = -1.0;
  }
  uVar12 = 0;
  if (((80.0 < fVar15) && (fVar15 < 100.0)) || ((-100.0 < fVar15 && (fVar15 < -80.0)))) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_0720d088;
    UVar21 = Transform__get_position(pUVar2,(void *)0x0);
    if (cRam000000000862f645 == '\0') {
      init_metadata(UVar21.x,CONCAT44(uVar12,UVar21.y),CONCAT44(uVar14,UVar21.z),&Vector2_TypeInfo);
      cRam000000000862f645 = '\x01';
    }
    pVVar6 = self->_targetPlayer;
    uVar13 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
    UVar10.x = UVar21.x + (float)uVar13 * fVar16;
    UVar10.y = UVar21.y + (float)((ulong)uVar13 >> 0x20) * fVar16;
    self->_startPos = UVar10;
    if ((pVVar6 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
       (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,(void *)0x0),
       pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_0720d088;
    UVar21 = Transform__get_position(pUVar2,(void *)0x0);
    UVar18 = float2__op_Implicit(UVar21._0_8_,(void *)0x0);
    if (pVVar6->body != (BaseBody *)0x0) {
      pAVar5 = pVVar6->body->_transform;
      if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0720d088;
      (pAVar5->position).x = UVar18.x;
      (pAVar5->position).y = UVar18.y;
    }
    UVar19 = VectorUtils__ToFloat2(self->_startPos,(void *)0x0);
    v_00.x = UVar18.x - UVar19.x;
    v_00.y = UVar18.y - UVar19.y;
    UVar20 = float2__op_Implicit(v_00,(void *)0x0);
    fVar11 = UVar20.y;
    fVar8 = UVar20.x;
    if (self->_repositionTween != (DG_Tweening_Tween *)0x0) {
      TweenExtensions__Kill(self->_repositionTween,false,(void *)0x0);
    }
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    endValue.z = 0.0;
    endValue.x = (self->_startPos).x;
    endValue.y = (self->_startPos).y;
    pvVar3 = ShortcutExtensions__DOMove(pUVar2,endValue,1.0,false,(void *)0x0);
    pvVar3 = TweenSettingsExtensions__SetEase_object_
                       (pvVar3,6,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    iVar1 = (int)_MI__UpdatePositionsForAttack_b__30_0__;
LAB_0720cdac:
    TweenCallback___ctor(self_00,self,iVar1,(void *)0x0);
    pDVar4 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar3,self_00,
                        _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    pDVar4 = TweenExtensions__SetGameId(pDVar4,(void *)0x0);
    self->_repositionTween = pDVar4;
    write_barrier(&self->_repositionTween,pDVar4);
    self->_isRepositioning = true;
  }
  else {
    if (((-10.0 < fVar15) && (fVar15 < 10.0)) || ((170.0 < fVar15 && (fVar15 < 190.0)))) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_0720d088;
      UVar21 = Transform__get_position(pUVar2,(void *)0x0);
      if (cRam000000000862ed8f == '\0') {
        init_metadata(UVar21.x,CONCAT44(uVar12,UVar21.y),CONCAT44(uVar14,UVar21.z),&Vector2_TypeInfo
                     );
        cRam000000000862ed8f = '\x01';
      }
      pVVar6 = self->_targetPlayer;
      uVar13 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
      UVar20.x = UVar21.x + (float)uVar13 * fVar16;
      UVar20.y = UVar21.y + (float)((ulong)uVar13 >> 0x20) * fVar16;
      self->_startPos = UVar20;
      if ((pVVar6 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,(void *)0x0),
         pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_0720d088;
      UVar21 = Transform__get_position(pUVar2,(void *)0x0);
      UVar18 = float2__op_Implicit(UVar21._0_8_,(void *)0x0);
      if (pVVar6->body != (BaseBody *)0x0) {
        pAVar5 = pVVar6->body->_transform;
        if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0720d088;
        (pAVar5->position).x = UVar18.x;
        (pAVar5->position).y = UVar18.y;
      }
      UVar19 = VectorUtils__ToFloat2(self->_startPos,(void *)0x0);
      v_01.x = UVar18.x - UVar19.x;
      v_01.y = UVar18.y - UVar19.y;
      UVar20 = float2__op_Implicit(v_01,(void *)0x0);
      fVar11 = UVar20.y;
      fVar8 = UVar20.x;
      if (self->_repositionTween != (DG_Tweening_Tween *)0x0) {
        TweenExtensions__Kill(self->_repositionTween,false,(void *)0x0);
      }
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      UVar21.z = 0.0;
      UVar21.x = (self->_startPos).x;
      UVar21.y = (self->_startPos).y;
      pvVar3 = ShortcutExtensions__DOMove(pUVar2,UVar21,1.0,false,(void *)0x0);
      pvVar3 = TweenSettingsExtensions__SetEase_object_
                         (pvVar3,6,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      iVar1 = (int)_MI__UpdatePositionsForAttack_b__30_1__;
      goto LAB_0720cdac;
    }
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_0720d088;
    UVar21 = Transform__get_position(pUVar2,(void *)0x0);
    (self->_startPos).x = UVar21.x;
    (self->_startPos).y = UVar21.y;
  }
  pVVar6 = self->_targetPlayer;
  if ((pVVar6 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
     (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar21 = Transform__get_position(pUVar2,(void *)0x0);
    UVar18 = float2__op_Implicit(UVar21._0_8_,(void *)0x0);
    if (pVVar6->body != (BaseBody *)0x0) {
      pAVar5 = pVVar6->body->_transform;
      if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0720d088;
      (pAVar5->position).x = UVar18.x;
      (pAVar5->position).y = UVar18.y;
    }
    UVar20 = float2__op_Implicit(UVar18,(void *)0x0);
    pVVar6 = self->_targetPlayer;
    (self->_midPos).x = UVar20.x;
    (self->_midPos).y = UVar20.y;
    if (ABS(fVar11) <= ABS(fVar8)) {
      if ((pVVar6 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        UVar21 = Transform__get_position(pUVar2,(void *)0x0);
        UVar18 = float2__op_Implicit(UVar21._0_8_,(void *)0x0);
        if (pVVar6->body != (BaseBody *)0x0) {
          pAVar5 = pVVar6->body->_transform;
          if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0720d088;
          (pAVar5->position).x = UVar18.x;
          (pAVar5->position).y = UVar18.y;
        }
        fVar8 = fVar8 + UVar18.x;
        fVar11 = UVar18.y - fVar11;
        goto LAB_0720cecc;
      }
    }
    else if ((pVVar6 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
            (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar6,(void *)0x0),
            pUVar2 != (UnityEngine_Transform *)0x0)) {
      UVar21 = Transform__get_position(pUVar2,(void *)0x0);
      UVar18 = float2__op_Implicit(UVar21._0_8_,(void *)0x0);
      if (pVVar6->body != (BaseBody *)0x0) {
        pAVar5 = pVVar6->body->_transform;
        if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_0720d088;
        (pAVar5->position).x = UVar18.x;
        (pAVar5->position).y = UVar18.y;
      }
      fVar8 = UVar18.x - fVar8;
      fVar11 = fVar11 + UVar18.y;
LAB_0720cecc:
      UVar18.y = fVar11;
      UVar18.x = fVar8;
      UVar20 = float2__op_Implicit(UVar18,(void *)0x0);
      (self->_endPos).x = UVar20.x;
      (self->_endPos).y = UVar20.y;
      return;
    }
  }
LAB_0720d088:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0720d08c Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$QuadraticBezierCurveAdjusted

UnityEngine_Vector2
MortarionSilenceAbility__QuadraticBezierCurveAdjusted
          (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,float t,
          UnityEngine_Vector2 startPos,UnityEngine_Vector2 midPos,UnityEngine_Vector2 endPos,
          void *a5)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  
  fVar1 = 1.0 - t;
  fVar2 = (fVar1 + fVar1) * t;
  UVar3.x = endPos.x * t * t +
            startPos.x * fVar1 * fVar1 +
            (midPos.x + midPos.x + (startPos.x + endPos.x) * -0.5) * fVar2;
  UVar3.y = endPos.y * t * t +
            startPos.y * fVar1 * fVar1 +
            (midPos.y + midPos.y + (startPos.y + endPos.y) * -0.5) * fVar2;
  return UVar3;
}


//@@ 0720d0e0 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$OnWarningZoneCompleted

void MortarionSilenceAbility__OnWarningZoneCompleted
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  void *extraout_x1;
  void *a2;
  Wilson_Objects_WarningZone *x;
  
  if ((bRam000000000864cae5 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864cae5 = 1;
    a1 = extraout_x1;
  }
  pUVar1 = Object_TypeInfo;
  x = self->_warningZone;
  self->_hasWarningZoneCompleted = true;
  if (*(int *)&pUVar1->field_0xe4 == 0) {
    rt_class_init(pUVar1,a1);
  }
  a2 = (void *)0x0;
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    MortarionSilenceAbility__ClearWarningZone(self,false,a2);
    return;
  }
  return;
}


//@@ 0720d164 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$ClearWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionSilenceAbility__ClearWarningZone
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,bool callRelease,void *a2)

{
  bool bVar1;
  System_Action *self_00;
  Wilson_Objects_WarningZone **ppWVar2;
  Wilson_Objects_WarningZone *pWVar3;
  
  if ((bRam000000000864cae6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningZoneCompleted__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864cae6 = 1;
  }
  ppWVar2 = &self->_warningZone;
  pWVar3 = *ppWVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pWVar3 = self->_warningZone;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnWarningZoneCompleted__,(void *)0x0);
    if (pWVar3 == (Wilson_Objects_WarningZone *)0x0) goto LAB_0720d258;
    WarningZone__remove_OnWarningCompleted(pWVar3,self_00,(void *)0x0);
  }
  if (callRelease) {
    if (*ppWVar2 == (Wilson_Objects_WarningZone *)0x0) {
LAB_0720d258:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    WarningZone__Cleanup(*ppWVar2,(void *)0x0);
  }
  *ppWVar2 = (Wilson_Objects_WarningZone *)0x0;
  write_barrier(ppWVar2,0);
  return;
}


//@@ 0720d25c Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$ApplyChildProgressionStats

void MortarionSilenceAbility__ApplyChildProgressionStats
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,
               Wilson_Data_BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)

{
  return;
}


//@@ 0720c2a8 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$Cleanup

void MortarionSilenceAbility__Cleanup
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  bool bVar1;
  DG_Tweening_Tween *t;
  void *a2;
  Wilson_Objects_WarningZone *x;
  
  if ((bRam000000000864cae7 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864cae7 = 1;
  }
  t = self->_repositionTween;
  if (t != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(t,false,(void *)0x0);
  }
  self->_repositionTween = (DG_Tweening_Tween *)0x0;
  write_barrier(&self->_repositionTween,0);
  x = self->_warningZone;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a2 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    MortarionSilenceAbility__ClearWarningZone(self,true,a2);
  }
                    /* WARNING: Could not recover jumptable at 0x0720c350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_UninitialiseTrail)(self,self->klass->mi_UninitialiseTrail);
  return;
}


//@@ 0720d260 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$OnAbilityDisabled

void MortarionSilenceAbility__OnAbilityDisabled
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  MortarionSilenceAbility__Cleanup(self,a1);
  return;
}


//@@ 0720d300 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$<UpdatePositionsForAttack>b__30_0

void MortarionSilenceAbility___UpdatePositionsForAttack_b__30_0
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  self->_isRepositioning = false;
  return;
}


//@@ 0720d308 Wilson.Objects.EnemyWeapons.MortarionSilenceAbility$$<UpdatePositionsForAttack>b__30_1

void MortarionSilenceAbility___UpdatePositionsForAttack_b__30_1
               (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *self,void *a1)

{
  self->_isRepositioning = false;
  return;
}


//@@ 07387560 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionLanternProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionLanternProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionLanternProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               Wilson_Objects_Pools_EnemyAbilityProjectilePool *pool,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a6)

{
  UnityEngine_SpriteRenderer *pUVar1;
  UnityEngine_Sprite *pUVar2;
  UnityEngine_Sprite *self_00;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  BaseBody *pBVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  Unity_Mathematics_float2 UVar9;
  UnityEngine_Rect UVar10;
  UnityEngine_Rect UVar11;
  UnityEngine_Rect UVar12;
  undefined8 uStack_78;
  undefined8 uStack_70;
  Nullable_float NStack_68;
  
  fVar7 = direction.y;
  fVar5 = direction.x;
  fVar6 = fVar5;
  fVar8 = fVar7;
  if ((bRam000000000864e275 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__InitProjectile_b__7_0__);
    fVar6 = (float)init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864e275 = 1;
  }
  UVar9.y = fVar8;
  UVar9.x = fVar6;
  EnemyAbilityProjectile__InitProjectile
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,UVar9
             ,pool,ability,target,a6);
  self->_ability = ability;
  write_barrier(&self->_ability,ability);
  self->_speed = 1.0;
  self->Damage = self->_damage;
  ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,(void *)0x0);
  ArcadeSprite__setDepth((ArcadeSprite *)self,1000,(void *)0x0);
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
     (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0), pUVar2 != (UnityEngine_Sprite *)0x0))
  {
    UVar10 = Sprite__get_textureRect(pUVar2,(void *)0x0);
    pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
    if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
       (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0), pUVar2 != (UnityEngine_Sprite *)0x0
       )) {
      UVar11 = Sprite__get_textureRect(pUVar2,(void *)0x0);
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if (pUVar1 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0);
        pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
        if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
           (self_00 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
           self_00 != (UnityEngine_Sprite *)0x0)) {
          UVar12 = Sprite__get_textureRect(self_00,(void *)0x0);
          UVar9 = float2__op_Implicit(UVar12._8_8_,(void *)0x0);
          ArcadeSprite__setFrameIncludingOriginalSize((ArcadeSprite *)self,pUVar2,UVar9,(void *)0x0)
          ;
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_68,0.5,_MI_Nullable_float___ctor__);
          ArcadeSprite__setOrigin((ArcadeSprite *)self,0.7,NStack_68,(void *)0x0);
          pBVar4 = self->body;
          uStack_70 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_70,UVar10.m_Width * 0.7 + -8.0,
                     _MI_Nullable_float___ctor__);
          uStack_78 = 0;
          Nullable_float____ctor
                    ((Nullable_float)&uStack_78,UVar11.m_Height * 0.5 + -8.0,
                     _MI_Nullable_float___ctor__);
          if (pBVar4 != (BaseBody *)0x0) {
            (*pBVar4->klass->vt_setCircle)
                      (0x41000000,pBVar4,uStack_70,uStack_78,0,pBVar4->klass->mi_setCircle);
            pBVar4 = self->body;
            if (pBVar4 != (BaseBody *)0x0) {
              fVar6 = self->_speed * 1.6500001 * self->speedModifier;
              (pBVar4->_velocity).x = fVar5 * fVar6;
              (pBVar4->_velocity).y = fVar7 * fVar6;
              fVar6 = (float)func_0x07bc5d20(fVar7,fVar5);
              ArcadeSprite__set_angle((ArcadeSprite *)self,fVar6 * 57.29578,(void *)0x0);
              pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
              if (pUVar1 != (UnityEngine_SpriteRenderer *)0x0) {
                SpriteRenderer__set_flipX(pUVar1,true,(void *)0x0);
                if (self->_weapon != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
                  fVar6 = EnemyBossAbility__get_AbilityVariableCooldown(self->_weapon,(void *)0x0);
                  self_01 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_01,self,(int)_MI__InitProjectile_b__7_0__,(void *)0x0);
                  pVVar3 = TimerHelper__RegisterMillis
                                     (fVar6,self_01,(void *)0x0,false,false,
                                      (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                  self->_despawnTimer = pVVar3;
                  write_barrier(&self->_despawnTimer,pVVar3);
                  fVar6 = self->_projectileHp;
                  (self->_direction).x = fVar5;
                  (self->_direction).y = fVar7;
                  self->_hp = fVar6;
                  self->_maxHp = fVar6;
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


//@@ 07387888 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionLanternProjectile$$OnUpdate

void MortarionLanternProjectile__OnUpdate
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionLanternProjectile *self,
               void *a1)

{
  Unity_Mathematics_float2 UVar1;
  void *a1_00;
  float fVar2;
  
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  if (self->body != (BaseBody *)0x0) {
    fVar2 = self->_speed * 1.6500001 * self->speedModifier;
    UVar1.y = (self->_direction).y * fVar2;
    UVar1.x = (self->_direction).x * fVar2;
    self->body->_velocity = UVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073878d8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionLanternProjectile$$OnHitPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionLanternProjectile__OnHitPlayer
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionLanternProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  bool bVar1;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *effectSource;
  float fVar2;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam000000000864e276 & 1) == 0) {
    init_metadata(&MI_HashSet_IDamageable__Add__);
    init_metadata(&PoisonedStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e276 = 1;
  }
  if (player != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    bVar1 = CharacterController__get_IsProxyFollower(player,(void *)0x0);
    if ((!bVar1) &&
       (bVar1 = CharacterController__get_IsCinematicFollower(player,(void *)0x0), !bVar1)) {
      if (self->_objectsHit == (void *)0x0) goto LAB_07387a54;
      bVar1 = HashSet_object___Add(self->_objectsHit,player,_MI_HashSet_IDamageable__Add__);
      if (bVar1) {
        CharacterController__GetDamaged
                  (player,self->Damage,1,1.0,0,true,self->DamageType,(void *)0x0);
        if (self->_despawnOnHit != false) {
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        }
        if (self->_ability == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_07387a54;
        duration = self->_poisonDuration;
        fVar2 = self->_poisonDamagePerSecond;
        effectSource = self->_ability->_enemyOwner;
        if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        PoisonedStatusEffect__MakeData
                  ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,duration,
                   fVar2 * duration * 0.001,-0.2,(VampireSurvivors_Objects_Weapons_Weapon *)0x0,
                   (void *)0x0);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (player,effectSource,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,
                   (void *)0x0,false,(void *)0x0);
      }
    }
    return;
  }
LAB_07387a54:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07387a58 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionLanternProjectile$$Despawn

void MortarionLanternProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionLanternProjectile *self,
               void *a1)

{
  VampireSurvivors_Framework_TimerSystem_Timer *self_00;
  void *a1_00;
  
  self_00 = self->_despawnTimer;
  if (self_00 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self_00,(void *)0x0);
  }
  self->_despawnTimer = (VampireSurvivors_Framework_TimerSystem_Timer *)0x0;
  write_barrier(&self->_despawnTimer,0);
  EnemyAbilityProjectile__Despawn
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}


//@@ 07387aa8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionLanternProjectile$$<InitProjectile>b__7_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionLanternProjectile___InitProjectile_b__7_0
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionLanternProjectile *self,
               void *a1)

{
  UnityEngine_SpriteRenderer *target;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  
  if ((bRam000000000864e277 & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    bRam000000000864e277 = 1;
  }
  target = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  t = DOTweenModuleSprite__DOFade(target,0.0,0.5,(void *)0x0);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  if (self != (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionLanternProjectile *)0x0) {
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,(void *)0x0);
    TweenSettingsExtensions__OnComplete_object_
              (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07387b5c Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionManreaperProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionManreaperProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionManreaperProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               Wilson_Objects_Pools_EnemyAbilityProjectilePool *pool,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a6)

{
  void *key;
  bool bVar1;
  void *self_00;
  UnityEngine_Sprite *sprite;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *target_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  System_Action *self_01;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 direction_00;
  long lStack_38;
  
  fVar6 = direction.y;
  uVar5 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e278 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&MI_Slash__);
    uVar5 = init_metadata(&STR__slash_);
    bRam000000000864e278 = 1;
  }
  direction_00.x = (float)uVar5;
  direction_00.y = fVar6;
  EnemyAbilityProjectile__InitProjectile
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = false;
    ArcadeSprite__setDepth((ArcadeSprite *)self,0x7c6,(void *)0x0);
    if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      BaseSpriteAnimation__Stop
                ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,(void *)0x0
                );
      key = _STR__slash_;
      pVVar4 = self->_spriteAnimation;
      if (pVVar4 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
        if (cRam0000000008647435 == '\0') {
          init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
          cRam0000000008647435 = '\x01';
        }
        self_00 = pVVar4->_animations;
        lStack_38 = 0;
        if ((((self_00 != (void *)0x0) &&
             (bVar1 = Dictionary_object__object___TryGetValue
                                (self_00,key,&lStack_38,
                                 _MI_Dictionary_string__FrameAnimationData__TryGetValue__), bVar1))
            && (lStack_38 != 0)) && (*(void **)(lStack_38 + 0x18) != (void *)0x0)) {
          sprite = List_object___get_Item
                             (*(void **)(lStack_38 + 0x18),0,_MI_List_Sprite__get_Item__);
          ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,(void *)0x0);
          ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
          pDVar2 = self->_scaleTween;
          if (pDVar2 != (DG_Tweening_Tween *)0x0) {
            TweenExtensions__Kill(pDVar2,false,(void *)0x0);
          }
          target_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          pDVar2 = ShortcutExtensions__DOScale(target_00,1.0,self->_scaleDuration,(void *)0x0);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
          self->_scaleTween = pDVar2;
          write_barrier(&self->_scaleTween,pDVar2);
          pVVar3 = self->_slashTimer;
          if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
            Timer__Cancel(pVVar3,(void *)0x0);
          }
          fVar6 = self->_scaleDuration;
          fVar7 = self->_slashDelay;
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_Slash__,(void *)0x0);
          pVVar3 = TimerHelper__RegisterSecs
                             (fVar6 + fVar7,self_01,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_slashTimer = pVVar3;
          write_barrier(&self->_slashTimer,pVVar3);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07387d90 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionManreaperProjectile$$Slash

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionManreaperProjectile__Slash
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionManreaperProjectile *self,
               void *a1)

{
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  System_Action *pSVar2;
  void *extraout_x1;
  VampireSurvivors_Objects_Characters_CharacterController *object;
  float duration;
  
  if ((bRam000000000864e279 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Kill__);
    init_metadata(&STR__slash_);
    bRam000000000864e279 = 1;
    a1 = extraout_x1;
  }
  if (self->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    BaseSpriteAnimation__Play
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,_STR__slash_,
               (void *)0x0);
    pVVar1 = self->_killTimer;
    if (pVVar1 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(pVVar1,(void *)0x0);
    }
    duration = self->_killDelay;
    object = self->_target;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,object,(int)_MI_Kill__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterSecs
                       (duration,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_killTimer = pVVar1;
    write_barrier(&self->_killTimer,pVVar1);
    pVVar1 = self->_despawnTimer;
    if (pVVar1 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(pVVar1,(void *)0x0);
    }
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)self->klass->mi_Despawn,(void *)0x0);
    pVVar1 = TimerHelper__RegisterSecs
                       (2.0,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_despawnTimer = pVVar1;
    write_barrier(&self->_despawnTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 07387ef0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionManreaperProjectile$$OnUpdate

void MortarionManreaperProjectile__OnUpdate
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionManreaperProjectile *self,
               void *a1)

{
  UnityEngine_Transform *self_00;
  void *a1_00;
  ArcadeTransform *pAVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Unity_Mathematics_float2 UVar2;
  UnityEngine_Vector3 UVar3;
  
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  self_01 = self->_target;
  if ((self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,(void *)0x0),
     self_00 != (UnityEngine_Transform *)0x0)) {
    UVar3 = Transform__get_position(self_00,(void *)0x0);
    UVar2 = float2__op_Implicit(UVar3._0_8_,(void *)0x0);
    if (self_01->body != (BaseBody *)0x0) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == (ArcadeTransform *)0x0) goto LAB_07387f68;
      pAVar1->position = UVar2;
    }
    func_0x06ec0df0(UVar2.x + (self->_targetFollowOffset).x,UVar2.y + (self->_targetFollowOffset).y,
                    self,0);
    return;
  }
LAB_07387f68:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07387f6c Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionManreaperProjectile$$Despawn

void MortarionManreaperProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionManreaperProjectile *self,
               void *a1)

{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  
  if (self->_scaleTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_scaleTween,false,(void *)0x0);
    a1 = extraout_x1;
  }
  if (self->_slashTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_slashTimer,(void *)0x0);
    a1 = extraout_x1_00;
  }
  if (self->_killTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_killTimer,(void *)0x0);
    a1 = extraout_x1_01;
  }
  if (self->_despawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_despawnTimer,(void *)0x0);
    a1 = extraout_x1_02;
  }
  EnemyAbilityProjectile__Despawn
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}


//@@ 07387fdc Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionRotwindProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               Wilson_Objects_Pools_EnemyAbilityProjectilePool *pool,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a6)

{
  byte bVar1;
  undefined8 uVar2;
  System_Action_c *pSVar3;
  Wilson_Objects_EnemyWeapons_MortarionRotwindAbility_c *pWVar4;
  VampireSurvivors_Framework_SoundManager_c *pVVar5;
  int iVar6;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar7;
  void *pvVar8;
  void *pvVar9;
  DG_Tweening_Tween *pDVar10;
  Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *pWVar11;
  BaseBody *pBVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  Unity_Mathematics_float2 direction_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar14 = (ulong)direction >> 0x20;
  uVar13 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e27a & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MortarionRotwindAbility_TypeInfo);
    init_metadata(&MI__InitProjectile_b__14_0__);
    init_metadata(&MI__InitProjectile_b__14_1__);
    init_metadata(&MI__InitProjectile_b__14_2__);
    init_metadata(&MI__InitProjectile_b__14_3__);
    init_metadata(&MI__InitProjectile_b__14_4__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    uVar13 = init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e27a = 1;
  }
  direction_00.x = (float)uVar13;
  direction_00.y = (float)uVar14;
  EnemyAbilityProjectile__InitProjectile
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  if (ability != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    self->_enemyOwner = (VampireSurvivors_Objects_Characters_EnemyController *)ability->_enemyOwner;
    write_barrier();
    pWVar4 = MortarionRotwindAbility_TypeInfo;
    bVar1 = MortarionRotwindAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      pWVar11 = (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0;
    }
    else {
      pWVar11 = (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)ability;
      if (*(Wilson_Objects_EnemyWeapons_MortarionRotwindAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          MortarionRotwindAbility_TypeInfo) {
        pWVar11 = (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0;
      }
    }
    self->_ability = pWVar11;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
    else if (*(Wilson_Objects_EnemyWeapons_MortarionRotwindAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar4) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
    write_barrier(&self->_ability,ability);
    pBVar12 = self->body;
    uStack_58 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_58,0.0,_MI_Nullable_float___ctor__);
    uStack_60 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_60,0.0,_MI_Nullable_float___ctor__);
    if (pBVar12 != (BaseBody *)0x0) {
      (*pBVar12->klass->vt_setCircle)
                (0x41a00000,pBVar12,uStack_58,uStack_60,0,pBVar12->klass->mi_setCircle);
      pSVar3 = Action_TypeInfo;
      fVar15 = self->_poisonDuration;
      self->_despawnOnHit = false;
      self->Damage = self->_damage;
      self_00 = (System_Action *)object_new(pSVar3);
      Action___ctor(self_00,self,(int)_MI__InitProjectile_b__14_0__,(void *)0x0);
      pVVar7 = TimerHelper__RegisterMillis
                         (fVar15,self_00,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_clearObjectsHitTimer = pVVar7;
      write_barrier(&self->_clearObjectsHitTimer,pVVar7);
      if (self->_ability != (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0) {
        iVar6 = MortarionRotwindAbility__get_CloudCount(self->_ability,(void *)0x0);
        uVar2 = _DOGetter_float__TypeInfo;
        fVar15 = (6.2831855 / (float)iVar6) * (float)index;
        self->_startAngleXY = fVar15;
        self->_angleXY = fVar15;
        pvVar8 = (void *)object_new(uVar2);
        DOGetter_float____ctor(pvVar8,self,(int)_MI__InitProjectile_b__14_1__,(void *)0x0);
        pvVar9 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor(pvVar9,self,(int)_MI__InitProjectile_b__14_2__,(void *)0x0);
        if (self->_ability != (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0) {
          fVar15 = self->_ability->_orbitWidth;
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          pDVar10 = DOTween__To(pvVar8,pvVar9,fVar15,1.0,(void *)0x0);
          TweenExtensions__SetGameId(pDVar10,(void *)0x0);
          pvVar8 = (void *)object_new(_DOGetter_float__TypeInfo);
          DOGetter_float____ctor(pvVar8,self,(int)_MI__InitProjectile_b__14_3__,(void *)0x0);
          pvVar9 = (void *)object_new(_DOSetter_float__TypeInfo);
          DOSetter_float____ctor(pvVar9,self,(int)_MI__InitProjectile_b__14_4__,(void *)0x0);
          if (self->_ability != (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0) {
            pDVar10 = DOTween__To(pvVar8,pvVar9,self->_ability->_orbitHeight,1.0,(void *)0x0);
            TweenExtensions__SetGameId(pDVar10,(void *)0x0);
            pvVar9 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(pvVar9,(void *)0x0);
            pvVar8 = _MI_Nullable_float___ctor__;
            if (pvVar9 != (void *)0x0) {
              *(undefined4 *)((long)pvVar9 + 0x1c) = 0x3f800000;
              uStack_68 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_68,1.0,pvVar8);
              pVVar5 = SoundManager_TypeInfo;
              *(undefined8 *)((long)pvVar9 + 0x14) = uStack_68;
              if (*(int *)&pVVar5->field_0xe4 == 0) {
                rt_class_init();
              }
              SoundManager__PlaySound
                        (0x1541,pvVar9,500.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                         (void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0738840c Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionRotwindProjectile__OnUpdate
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               void *a1)

{
  undefined1 auVar1 [12];
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *pUVar2;
  void *t;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar3;
  void *a1_00;
  void *a2;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWVar4;
  Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *pWVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 point;
  float fStack_58;
  float fStack_54;
  
  if ((bRam000000000864e27b & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e27b = 1;
  }
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  if (((self->_enemyOwner != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) &&
      (self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self->_enemyOwner,(void *)0x0),
      self_00 != (UnityEngine_SpriteRenderer *)0x0)) &&
     (pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar12 = Transform__get_position(pUVar2,(void *)0x0);
    if (self->_ability != (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0) {
      fVar9 = self->_angleXY;
      fVar6 = MortarionRotwindAbility__get_OrbitXYSpeed(self->_ability,(void *)0x0);
      fVar7 = Time__get_deltaTime((void *)0x0);
      self->_angleXY = fVar9 + fVar6 * fVar7;
      func_0x07bc5c80(&fStack_54,&fStack_58);
      fVar7 = self->_orbitWidth;
      fVar6 = self->_orbitHeight;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        fVar7 = fVar7 * fStack_58;
        fVar6 = fStack_54 * fVar6;
        fVar9 = UVar12.z + 0.0;
        UVar13.y = UVar12.y + fVar6;
        UVar13.x = UVar12.x + fVar7;
        UVar13.z = fVar9;
        Transform__set_position(pUVar2,UVar13,(void *)0x0);
        if (self->_ability != (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0) {
          fVar10 = self->_zTime;
          fVar11 = self->_ability->_orbitZSpeed;
          fVar8 = Time__get_deltaTime((void *)0x0);
          pWVar5 = self->_ability;
          self->_zTime = fVar10 + fVar11 * fVar8;
          if (pWVar5 != (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0) {
            fVar8 = (float)func_0x07bc5d60();
            fVar8 = fVar8 * pWVar5->_orbitZAmplitude;
            self->_angleZ = fVar8;
            auVar1._4_8_ = 0;
            auVar1._0_4_ = fVar8 * 0.017453292;
            rotation = Quaternion__Internal_FromEulerRad
                                 ((UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
            point.y = fVar6;
            point.x = fVar7;
            point.z = 0.0;
            UVar13 = Quaternion__op_Multiply(rotation,point,(void *)0x0);
            pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              value.y = UVar12.y + UVar13.y;
              value.x = UVar12.x + UVar13.x;
              value.z = fVar9;
              Transform__set_position(pUVar2,value,(void *)0x0);
              MortarionRotwindProjectile__ApplyFakeDepth(self,fVar6,a2);
              if ((self->_weapon != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) &&
                 (pWVar4 = self->_weapon->_enemyOwner,
                 pWVar4 != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0)) {
                if ((pWVar4->IsDead != false) && (self->_isDespawning == false)) {
                  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                  t = ShortcutExtensions__DOScale(pUVar2,0.0,1.0,(void *)0x0);
                  self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor(self_01,self,(int)self->klass->mi_Despawn,(void *)0x0);
                  pDVar3 = TweenSettingsExtensions__OnComplete_object_
                                     (t,self_01,
                                      _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                     );
                  pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
                  self->_scaleTween = pDVar3;
                  write_barrier(&self->_scaleTween,pDVar3);
                  self->_isDespawning = true;
                }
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


//@@ 07388678 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$ApplyFakeDepth

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionRotwindProjectile__ApplyFakeDepth
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               float y,void *a2)

{
  int iVar1;
  UnityEngine_Transform *self_00;
  long lVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  double dStack_38;
  
  if (self->_ability == (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0) {
LAB_0738880c:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  fVar6 = self->_ability->_depthScaleMultiplier;
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (cRam000000000862eddc == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862eddc = '\x01';
  }
  if (self_00 == (UnityEngine_Transform *)0x0) goto LAB_0738880c;
  fVar6 = fVar6 * y + 1.0;
  lVar2 = *(long *)(_Vector3_TypeInfo + 0xb8);
  value.z = fVar6 * *(float *)(lVar2 + 0x14);
  value.y = fVar6 * *(float *)(lVar2 + 0x10);
  value.x = fVar6 * *(float *)(lVar2 + 0xc);
  Transform__set_localScale(self_00,value,(void *)0x0);
  if (self->_enemyOwner == (VampireSurvivors_Objects_Characters_EnemyController *)0x0)
  goto LAB_0738880c;
  iVar1 = ArcadeSprite__get_depth((ArcadeSprite *)self->_enemyOwner,(void *)0x0);
  if (self->_ability == (Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *)0x0)
  goto LAB_0738880c;
  iVar3 = self->_ability->_depthSortingMultiplier;
  if (cRam000000000862f722 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f722 = '\x01';
  }
  fVar6 = (float)iVar3 * y + (float)iVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  dVar5 = (double)fVar6;
  dVar4 = (double)func_0x07bc5ce0(dVar5,&dStack_38);
  if (0.0 <= fVar6) {
    if (dVar4 != 0.5) {
      dStack_38 = (double)(long)(dVar5 + 0.5);
      goto LAB_073887d8;
    }
    dVar4 = 1.0;
  }
  else {
    if (dVar4 != -0.5) {
      dStack_38 = (double)(long)(dVar5 + -0.5);
      goto LAB_073887d8;
    }
    dVar4 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar4;
  }
LAB_073887d8:
  iVar1 = -0x80000000;
  if (dStack_38 != INFINITY) {
    iVar1 = (int)dStack_38;
  }
  ArcadeSprite__setDepth((ArcadeSprite *)self,iVar1,(void *)0x0);
  return;
}


//@@ 07388810 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$OnHitPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionRotwindProjectile__OnHitPlayer
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  bool bVar1;
  Wilson_Objects_EnemyWeapons_MortarionRotwindAbility *effectSource;
  float fVar2;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam000000000864e27c & 1) == 0) {
    init_metadata(&MI_HashSet_IDamageable__Add__);
    init_metadata(&PoisonedStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e27c = 1;
  }
  if (player != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    bVar1 = CharacterController__get_IsProxyFollower(player,(void *)0x0);
    if ((!bVar1) &&
       (bVar1 = CharacterController__get_IsCinematicFollower(player,(void *)0x0), !bVar1)) {
      if (self->_objectsHit == (void *)0x0) goto LAB_07388984;
      bVar1 = HashSet_object___Add(self->_objectsHit,player,_MI_HashSet_IDamageable__Add__);
      if (bVar1) {
        CharacterController__GetDamaged
                  (player,self->Damage,1,1.0,0,true,self->DamageType,(void *)0x0);
        if (self->_despawnOnHit != false) {
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        }
        duration = self->_poisonDuration;
        fVar2 = self->_poisonDamagePerSecond;
        effectSource = self->_ability;
        if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        PoisonedStatusEffect__MakeData
                  ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,duration,
                   fVar2 * duration * 0.001,-0.2,(VampireSurvivors_Objects_Weapons_Weapon *)0x0,
                   (void *)0x0);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (player,effectSource,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,
                   (void *)0x0,false,(void *)0x0);
      }
    }
    return;
  }
LAB_07388984:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07388988 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$Despawn

void MortarionRotwindProjectile__Despawn
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               void *a1)

{
  DG_Tweening_Tween *t;
  void *extraout_x1;
  void *extraout_x1_00;
  
  if (self->_clearObjectsHitTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_clearObjectsHitTimer,(void *)0x0);
    a1 = extraout_x1;
  }
  t = self->_scaleTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
    a1 = extraout_x1_00;
  }
  EnemyAbilityProjectile__Despawn
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}


//@@ 073889e0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$<InitProjectile>b__14_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionRotwindProjectile___InitProjectile_b__14_0
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864e27d & 1) == 0) {
    init_metadata(&MI_HashSet_IDamageable__Clear__);
    bRam000000000864e27d = 1;
    a1 = extraout_x1;
  }
  if (self->_objectsHit != (void *)0x0) {
    HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 07388a30 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$<InitProjectile>b__14_1

float MortarionRotwindProjectile___InitProjectile_b__14_1
                (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
                void *a1)

{
  return self->_orbitWidth;
}


//@@ 07388a38 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$<InitProjectile>b__14_2

void MortarionRotwindProjectile___InitProjectile_b__14_2
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               float x,void *a2)

{
  self->_orbitWidth = x;
  return;
}


//@@ 07388a40 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$<InitProjectile>b__14_3

float MortarionRotwindProjectile___InitProjectile_b__14_3
                (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
                void *a1)

{
  return self->_orbitHeight;
}


//@@ 07388a48 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionRotwindProjectile$$<InitProjectile>b__14_4

void MortarionRotwindProjectile___InitProjectile_b__14_4
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionRotwindProjectile *self,
               float x,void *a2)

{
  self->_orbitHeight = x;
  return;
}


//@@ 07388a50 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionSilenceProjectile$$InitProjectile

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionSilenceProjectile__InitProjectile
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionSilenceProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               Wilson_Objects_Pools_EnemyAbilityProjectilePool *pool,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,
               VampireSurvivors_Objects_Characters_CharacterController *target,void *a6)

{
  byte bVar1;
  Wilson_Objects_EnemyWeapons_MortarionSilenceAbility_c *pWVar2;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *pWVar4;
  float fVar5;
  float fVar6;
  Unity_Mathematics_float2 direction_00;
  
  fVar6 = direction.y;
  fVar5 = direction.x;
  if ((bRam000000000864e27e & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MortarionSilenceAbility_TypeInfo);
    fVar5 = (float)init_metadata(&STR__slash_);
    bRam000000000864e27e = 1;
  }
  direction_00.y = fVar6;
  direction_00.x = fVar5;
  EnemyAbilityProjectile__InitProjectile
            ((Wilson_Objects_EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  pWVar2 = MortarionSilenceAbility_TypeInfo;
  if (ability == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    self->_ability = (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *)0x0;
  }
  else {
    bVar1 = MortarionSilenceAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      pWVar4 = (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *)0x0;
    }
    else {
      pWVar4 = (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *)ability;
      if (*(Wilson_Objects_EnemyWeapons_MortarionSilenceAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          MortarionSilenceAbility_TypeInfo) {
        pWVar4 = (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *)0x0;
      }
    }
    self->_ability = pWVar4;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
    else if (*(Wilson_Objects_EnemyWeapons_MortarionSilenceAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      ability = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0;
    }
  }
  write_barrier(&self->_ability,ability);
  self->Damage = self->_damage;
  ArcadeSprite__setDepth((ArcadeSprite *)self,0x7c6,(void *)0x0);
  if (self->_spriteAnimation == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  BaseSpriteAnimation__Play
            ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_spriteAnimation,_STR__slash_,
             (void *)0x0);
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)self->klass->mi_Despawn,(void *)0x0);
  pVVar3 = TimerHelper__RegisterSecs
                     (1.0,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_despawnTimer = pVVar3;
  write_barrier(&self->_despawnTimer,pVVar3);
  self->_despawnOnHit = false;
  return;
}


//@@ 07388bf8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.MortarionSilenceProjectile$$OnHitPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MortarionSilenceProjectile__OnHitPlayer
               (Wilson_Objects_EnemyWeapons_EnemyProjectiles_MortarionSilenceProjectile *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  bool bVar1;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *effectSource;
  float fVar2;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam000000000864e27f & 1) == 0) {
    init_metadata(&MI_HashSet_IDamageable__Add__);
    init_metadata(&PoisonedStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e27f = 1;
  }
  if (player != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    bVar1 = CharacterController__get_IsProxyFollower(player,(void *)0x0);
    if ((!bVar1) &&
       (bVar1 = CharacterController__get_IsCinematicFollower(player,(void *)0x0), !bVar1)) {
      if (self->_objectsHit == (void *)0x0) goto LAB_07388d74;
      bVar1 = HashSet_object___Add(self->_objectsHit,player,_MI_HashSet_IDamageable__Add__);
      if (bVar1) {
        CharacterController__GetDamaged
                  (player,self->Damage,1,1.0,0,true,self->DamageType,(void *)0x0);
        if (self->_despawnOnHit != false) {
          (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        }
        if (self->_ability == (Wilson_Objects_EnemyWeapons_MortarionSilenceAbility *)0x0)
        goto LAB_07388d74;
        duration = self->_poisonDuration;
        fVar2 = self->_poisonDamagePerSecond;
        effectSource = self->_ability->_enemyOwner;
        if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        PoisonedStatusEffect__MakeData
                  ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,duration,
                   fVar2 * duration * 0.001,-0.2,(VampireSurvivors_Objects_Weapons_Weapon *)0x0,
                   (void *)0x0);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (player,effectSource,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,
                   (void *)0x0,false,(void *)0x0);
      }
    }
    return;
  }
LAB_07388d74:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d09f8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_HpBarPizzaSegments

void * EnemyInvulnerableExtremisBoss__get_HpBarPizzaSegments
                 (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->hpBarPizzaSegments;
}


//@@ 073d0a08 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$set_IsEncounterActive

void EnemyInvulnerableExtremisBoss__set_IsEncounterActive
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,bool value,void *a2)

{
  self->IsEncounterActive = value;
  return;
}


//@@ 073d0a10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_CanBeKilled

bool EnemyInvulnerableExtremisBoss__get_CanBeKilled
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->canBeKilled;
}


//@@ 073d0a18 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_IntroSequenceFinished

bool EnemyInvulnerableExtremisBoss__get_IntroSequenceFinished
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->_introCameraSequenceFinished;
}


//@@ 073d0a20 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_BossAbilities

void * EnemyInvulnerableExtremisBoss__get_BossAbilities
                 (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->BossAbilities;
}


//@@ 073d0a28 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$set_BossAbilities

void EnemyInvulnerableExtremisBoss__set_BossAbilities
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *value,void *a2)

{
  self->BossAbilities = value;
  write_barrier(&self->BossAbilities);
  return;
}


//@@ 073d0a38 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_RunIntroOnInit

bool EnemyInvulnerableExtremisBoss__get_RunIntroOnInit
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return true;
}


//@@ 073d0a40 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_ForceUnlockHealthBarState

bool EnemyInvulnerableExtremisBoss__get_ForceUnlockHealthBarState
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return false;
}


//@@ 073d0a48 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_ShowBlockedDamageEffectsWhileUnkillable

bool EnemyInvulnerableExtremisBoss__get_ShowBlockedDamageEffectsWhileUnkillable
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return true;
}


//@@ 073d0a50 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_PerformanceMode

bool EnemyInvulnerableExtremisBoss__get_PerformanceMode
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return false;
}


//@@ 073cdfb0 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__InitEnemy
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,int enemyType,void *a2)

{
  int iVar1;
  uint uVar2;
  VampireSurvivors_Framework_GM_c *pVVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  VampireSurvivors_Data_PlayerOptionsData *pVVar7;
  List_int *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *pUVar8;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar9;
  void *arg0;
  System_String *pSVar10;
  ulong uVar11;
  Array_int *pAVar12;
  VampireSurvivors_Framework_GM_static *pVVar13;
  VampireSurvivors_App_Objects_StageModifiers *pVVar14;
  VampireSurvivors_Framework_GameManager *pVVar15;
  VampireSurvivors_Objects_Stage *pVVar16;
  Zenject_SignalBus *self_02;
  Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_03;
  uint uVar17;
  float fVar18;
  int aiStack_6c [3];
  undefined4 uStack_60;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWStack_58;
  void *pvStack_50;
  Nullable_float NStack_48;
  
  if ((bRam000000000864e4e6 & 1) == 0) {
    init_metadata(&MI_GetComponents_EnemyBossAbility___);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyType__Add__);
    init_metadata(&MI_List_EnemyType__Contains__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    init_metadata(&MI_Fire_GameplaySignals_FinalBossSpawnedSignal___);
    init_metadata(&STR__BossAbilities___Failed_to_acquire_Enemy);
    init_metadata(&STR__BossAbilities___Acquired__0__EnemyBossA);
    init_metadata(&STR__BossAbilities___Initialising__);
    bRam000000000864e4e6 = 1;
  }
  pvStack_50 = (void *)0x0;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  pWStack_58 = (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0;
  uStack_60 = 0;
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
      (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
      pVVar7 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
     (pVVar7->ExtremisBossesEncountered == (List_int *)0x0)) goto LAB_073ce444;
  bVar5 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar7->ExtremisBossesEncountered,
                     enemyType,_MI_List_EnemyType__Contains__);
  if (!bVar5) {
    if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
        (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
        lVar4 = _MI_List_EnemyType__Add__, pVVar7 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)
        ) || (self_00 = pVVar7->ExtremisBossesEncountered, self_00 == (List_int *)0x0))
    goto LAB_073ce444;
    pAVar12 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar12 == (Array_int *)0x0) goto LAB_073ce444;
    uVar2 = self_00->_size;
    if (uVar2 < (uint)pAVar12->length) {
      self_00->_size = uVar2 + 1;
      pAVar12->items[(int)uVar2] = enemyType;
    }
    else {
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_00,enemyType,
                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
    }
  }
  self->_minDistanceToPursueTarget = 0.1;
  pVVar13 = GM_TypeInfo->statics;
  pVVar15 = pVVar13->Core;
  if ((pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar16 = pVVar15->_stage, pVVar16 == (VampireSurvivors_Objects_Stage *)0x0))
  goto LAB_073ce444;
  pVVar16->StopSpawningBosses = true;
  if (pVVar16->StageMods == (VampireSurvivors_App_Objects_StageModifiers *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  NStack_48 = pVVar16->StageMods->TimeLimit;
  if (((ulong)NStack_48 & 0xff) == 0) {
    fVar18 = 1800.0;
  }
  else {
    pVVar15 = pVVar13->Core;
    if (pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pVVar16 = pVVar15->_stage;
    if (pVVar16 == (VampireSurvivors_Objects_Stage *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pVVar14 = pVVar16->StageMods;
    if (pVVar14 == (VampireSurvivors_App_Objects_StageModifiers *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    NStack_48 = pVVar14->TimeLimit;
    fVar18 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  }
  pVVar15 = GM_TypeInfo->statics->Core;
  self->_killAbilityTimeThreshold = fVar18 + self->unkillableTimeLimitSeconds;
  if ((pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_01 = GameManager__get_Player(pVVar15,(void *)0x0),
     self_01 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) goto LAB_073ce444;
  pUVar8 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0);
  self->_targetTransform = pUVar8;
  write_barrier();
  bVar6 = (*self->klass->vt_ValidateKillableCriteria)(self,self->klass->mi_ValidateKillableCriteria)
  ;
  pVVar3 = GM_TypeInfo;
  self->canBeKilled = (bool)(bVar6 & 1);
  pVVar15 = pVVar3->statics->Core;
  if (pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_073ce444;
  self_02 = self->_signalBus;
  pvStack_50 = (void *)0x0;
  pVVar15->HasDiedInExtremisPhaseOne = (bool)((bVar6 ^ 0xff) & 1);
  pWStack_58 = self;
  write_barrier(&pWStack_58,self);
  pvStack_50 = (void *)CONCAT71(pvStack_50._1_7_,self->canBeKilled);
  if (self_02 == (Zenject_SignalBus *)0x0) goto LAB_073ce444;
  SignalBus__Fire_GameplaySignals_FinalBossSpawnedSignal_(self_02,(int)pWStack_58,pvStack_50);
  pAVar9 = Component__GetComponents_object_
                     ((UnityEngine_Component *)self,_MI_GetComponents_EnemyBossAbility___);
  self->BossAbilities = pAVar9;
  write_barrier(&self->BossAbilities,pAVar9);
  if (self->BossAbilities == (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
LAB_073ce2f4:
    pSVar10 = Object__get_name((UnityEngine_Object *)self,(void *)0x0);
    pSVar10 = String__Concat(_STR__BossAbilities___Failed_to_acquire_Enemy,pSVar10,(void *)0x0);
  }
  else {
    iVar1 = self->BossAbilities->length;
    if (iVar1 < 1) goto LAB_073ce2f4;
    aiStack_6c[0] = iVar1;
    arg0 = (void *)func_0x0368822c(uRam0000000008653270,aiStack_6c);
    pSVar10 = Object__get_name((UnityEngine_Object *)self,(void *)0x0);
    pSVar10 = String__Format(_STR__BossAbilities___Acquired__0__EnemyBossA,arg0,pSVar10,(void *)0x0)
    ;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo);
  }
  Debug__Log(pSVar10,(void *)0x0);
  pAVar9 = self->BossAbilities;
  if (pAVar9 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar2 = pAVar9->length;
    if (0 < (int)uVar2) {
      uVar17 = 0;
      do {
        if (uVar2 <= uVar17) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        self_03 = pAVar9->items[(int)uVar17];
        if (self_03 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073ce444;
        pSVar10 = Object__get_name((UnityEngine_Object *)self_03,(void *)0x0);
        pSVar10 = String__Concat(_STR__BossAbilities___Initialising__,pSVar10,(void *)0x0);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Debug_TypeInfo);
        }
        Debug__Log(pSVar10,(void *)0x0);
        (*self_03->klass->vt_Initialise)(self_03,self_03->klass->mi_Initialise);
        uVar2 = pAVar9->length;
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)uVar2);
    }
    self->IsEncounterActive = false;
    if (self->body != (BaseBody *)0x0) {
      self->body->_pushable = false;
      self->IsCullable = false;
      (*self->klass->vt_SetupCustomCollision)(self,self->klass->mi_SetupCustomCollision);
      uVar11 = (*self->klass->vt_get_RunIntroOnInit)(self,self->klass->mi_get_RunIntroOnInit);
      if ((uVar11 & 1) != 0) {
        (*self->klass->vt_StartIntroSequence)(self,self->klass->mi_StartIntroSequence);
      }
      return;
    }
  }
LAB_073ce444:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0a58 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SetupCustomCollision

void EnemyInvulnerableExtremisBoss__SetupCustomCollision
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  Group *pGVar2;
  
  if ((bRam000000000864e4e7 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e4e7 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar1,(void *)0x0),
     pGVar2 != (Group *)0x0)) {
    Group__remove(pGVar2,(PhaserGameObject *)self,(void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pGVar2 = (Group *)GameManager__get_EnemyGroupPassThroughWalls(pVVar1,(void *)0x0),
       pGVar2 != (Group *)0x0)) {
      Group__remove(pGVar2,(PhaserGameObject *)self,(void *)0x0);
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar1,(void *)0x0),
         pGVar2 != (Group *)0x0)) {
        Group__add(pGVar2,(PhaserGameObject *)self,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0b10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CleanupCustomCollision

void EnemyInvulnerableExtremisBoss__CleanupCustomCollision
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  Group *self_01;
  
  if ((bRam000000000864e4e8 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e4e8 = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(self_00,(void *)0x0),
     self_01 != (Group *)0x0)) {
    Group__remove(self_01,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0b78 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$StartIntroSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__StartIntroSequence
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_Transform *targetTransform;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  float duration;
  undefined8 uStack_98;
  undefined8 uStack_90;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_70;
  Nullable_float NStack_58;
  
  if ((bRam000000000864e4e9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnIntroCameraBossFocus__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4e9 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  self->_introSequenceStarted = true;
  pVStack_70 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  self->_defaultContactDamage = self->DealsContactDamage;
  self->DealsContactDamage = false;
  (*self->klass->vt_SetIntroSpawnPos)(self,self->klass->mi_SetIntroSpawnPos);
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    GameManager__SetAllPlayersWeaponsActive(pVVar2,false,(void *)0x0);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = pVVar2->_mainCharacters,
       self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      pVStack_70 = pVStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_70;
        if (!bVar1) break;
        if (pVStack_70 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Behaviour__set_enabled((UnityEngine_Behaviour *)pVStack_70,false,(void *)0x0);
        if (self_00->_spriteAnimation == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        BaseSpriteAnimation__Pause
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_00->_spriteAnimation,
                   (void *)0x0);
        NStack_58.hasValue = false;
        NStack_58._1_3_ = 0;
        NStack_58.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_58,0.0,_MI_Nullable_float___ctor__);
        ArcadeSprite__setVelocity((ArcadeSprite *)self_00,0.0,NStack_58,(void *)0x0);
        CharacterController__SetPermanentInvulnerability(self_00,true,(void *)0x0);
        ArcadeSprite__setFlipX
                  ((ArcadeSprite *)self_00,self->_spawningFromRight == false,(void *)0x0);
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pCVar3 = ProCamera2D__get_Instance((void *)0x0);
      if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
        ProCamera2D__RemoveAllCameraTargets
                  (pCVar3,self->_introCameraTransitionBossDurationMs * 0.001,(void *)0x0);
        pCVar3 = ProCamera2D__get_Instance((void *)0x0);
        targetTransform = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
          ProCamera2D__AddCameraTarget
                    (pCVar3,targetTransform,1.0,1.0,
                     self->_introCameraTransitionBossDurationMs * 0.001,(UnityEngine_Vector2)0x0,
                     (void *)0x0);
          if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
            Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
          }
          duration = self->_introPreDialogueSequenceDurationMs;
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI_OnIntroCameraBossFocus__,(void *)0x0);
          pVVar4 = TimerHelper__RegisterMillis
                             (duration,self_02,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_introCameraFocusTimer = pVVar4;
          write_barrier(&self->_introCameraFocusTimer,pVVar4);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__FadeMusic(0.3,350.0,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0f28 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CanEnemyTeleport

bool EnemyInvulnerableExtremisBoss__CanEnemyTeleport
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  if (self->_introSequenceStarted != false) {
    return self->_introCameraSequenceFinished != false;
  }
  return false;
}


//@@ 073d0f48 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SetIntroSpawnPos

void EnemyInvulnerableExtremisBoss__SetIntroSpawnPos
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  bool bVar1;
  PhaserScene *pPVar2;
  void *in_x2;
  PhaserScene_Renderer *pPVar3;
  UnityEngine_Transform *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 v;
  Unity_Mathematics_float2 v_00;
  Unity_Mathematics_float2 v_01;
  Unity_Mathematics_float2 v_02;
  Unity_Mathematics_float2 v_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar8;
  
  if (((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
      (pPVar2 = GameManager__get_scene(self->_gameManager,(void *)0x0), pPVar2 == (PhaserScene *)0x0
      )) || (pPVar3 = pPVar2->_renderer, pPVar3 == (PhaserScene_Renderer *)0x0)) goto LAB_073d10a4;
  fVar4 = *(float *)(pPVar3 + 0x10);
  fVar7 = *(float *)(pPVar3 + 0x34);
  fVar5 = *(float *)(pPVar3 + 0x38);
  fVar6 = fVar7 + fVar4 * 0.5 + self->_extraSpawnOffscreenOffsetPx * 0.01;
  v.y = fVar5;
  v.x = fVar6;
  UVar8 = float2__op_Implicit(v,(void *)0x0);
  bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                    (self,UVar8,true,self->_safeBoundsCheckDistancePx,in_x2);
  if (!bVar1) {
    v_00.y = fVar5;
    v_00.x = fVar6;
    UVar8 = float2__op_Implicit(v_00,(void *)0x0);
    bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                      (self,UVar8,false,self->_safeBoundsCheckDistancePx * 0.5,in_x2);
    if (!bVar1) {
      fVar7 = fVar7 - (fVar4 * 0.5 + self->_extraSpawnOffscreenOffsetPx * 0.01);
      v_01.y = fVar5;
      v_01.x = fVar7;
      UVar8 = float2__op_Implicit(v_01,(void *)0x0);
      bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                        (self,UVar8,true,self->_safeBoundsCheckDistancePx,in_x2);
      if (!bVar1) {
        v_02.y = fVar5;
        v_02.x = fVar7;
        UVar8 = float2__op_Implicit(v_02,(void *)0x0);
        bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                          (self,UVar8,false,self->_safeBoundsCheckDistancePx * 0.5,in_x2);
        if (!bVar1) goto LAB_073d1058;
      }
      self->_spawningFromRight = false;
      fVar6 = fVar7;
    }
  }
LAB_073d1058:
  self_00 = self->_cachedTransform;
  v_03.y = fVar5;
  v_03.x = fVar6;
  value = VectorUtils__ToVector3(v_03,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    Transform__set_position(self_00,value,(void *)0x0);
    func_0x06ec0df0(fVar6,fVar5,self,0);
    return;
  }
LAB_073d10a4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d10a8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$IsSpawnPosSafeEnough

bool EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,UnityEngine_Vector2 pos,
               bool checkCenter,float increment,void *a4)

{
  float fVar1;
  UnityEngine_Vector2 spawnPoint;
  UnityEngine_Vector2 spawnPoint_00;
  bool bVar2;
  VampireSurvivors_Objects_Stage *self_00;
  float fVar3;
  UnityEngine_Vector2 spawnPoint_01;
  UnityEngine_Vector2 spawnPoint_02;
  
  spawnPoint_01.y = pos.y;
  if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = self->_gameManager->_stage, self_00 == (VampireSurvivors_Objects_Stage *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (self_00->_hasTileSet != false) {
    fVar1 = pos.x;
    if ((!checkCenter) ||
       (bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,pos,(void *)0x0), !bVar2)) {
      fVar3 = increment * 0.01;
      spawnPoint_01.x = fVar1 - fVar3;
      bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_01,(void *)0x0);
      if ((!bVar2) &&
         ((spawnPoint.y = spawnPoint_01.y + fVar3, spawnPoint.x = fVar1,
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint,(void *)0x0), !bVar2 &&
          (spawnPoint_00.y = spawnPoint_01.y - fVar3, spawnPoint_00.x = fVar1,
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_00,(void *)0x0), !bVar2)))) {
        spawnPoint_02.x = fVar1 + fVar3;
        spawnPoint_02.y = spawnPoint_01.y;
        bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_02,(void *)0x0);
        return bVar2;
      }
    }
  }
  return true;
}


//@@ 073d1180 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetIntroEndTargetPos

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector3
EnemyInvulnerableExtremisBoss__GetIntroEndTargetPos
          (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar6 = Transform__get_position(self->_targetTransform,(void *)0x0);
    if (self->_spawningFromRight == false) {
      if (cRam000000000862f7cd == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862f7cd = '\x01';
      }
      lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
      pfVar1 = (float *)(lVar3 + 0x30);
      pfVar2 = (float *)(lVar3 + 0x34);
      pfVar4 = (float *)(lVar3 + 0x38);
    }
    else {
      if (cRam000000000862ed0f == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed0f = '\x01';
      }
      lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
      pfVar1 = (float *)(lVar3 + 0x3c);
      pfVar2 = (float *)(lVar3 + 0x40);
      pfVar4 = (float *)(lVar3 + 0x44);
    }
    fVar5 = self->_introEndPositionOffsetFromPlayerPx * 0.01;
    UVar7.x = UVar6.x + *pfVar1 * fVar5;
    UVar7.y = UVar6.y + *pfVar2 * fVar5;
    UVar7.z = UVar6.z + *pfVar4 * fVar5;
    return UVar7;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1280 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnIntroCameraBossFocus

void EnemyInvulnerableExtremisBoss__OnIntroCameraBossFocus
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  if (self->hasBasicDialogue != false) {
    EnemyInvulnerableExtremisBoss__ShowBossDialogue(self,a1);
    return;
  }
  EnemyInvulnerableExtremisBoss__IntroFocusPlayer(self,a1);
  return;
}


//@@ 073d1290 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ShowBossDialogue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__ShowBossDialogue
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  int sfxType;
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  UnityEngine_Sprite *sprite;
  ulong uVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  System_String *newValue;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  VampireSurvivors_Data_Characters_CharacterData *self_02;
  System_Enum SStack_80;
  undefined8 uStack_78;
  int iStack_70;
  System_Enum SStack_68;
  undefined8 uStack_60;
  int iStack_58;
  
  if ((bRam000000000864e4ea & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_IntroFocusPlayer__);
    init_metadata(&EnemyType_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&LocalizationManager_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&PopupManager_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR___button_);
    init_metadata(&STR___0_);
    init_metadata(&STR__dialogue_boss_);
    init_metadata(&STR__dialogue___);
    init_metadata(&STR__Invulnerable_);
    init_metadata(&STR___description_);
    bRam000000000864e4ea = 1;
    a1 = extraout_x1;
  }
  pSVar5 = self->dialogueSpriteFrame;
  pSVar6 = self->dialogueSpriteTexture;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SpriteManager_TypeInfo,a1);
  }
  sprite = SpriteManager__GetSprite(pSVar5,pSVar6,true,(void *)0x0);
  SStack_68.klass = _EnemyType_TypeInfo;
  iStack_58 = self->_enemyType;
  uStack_60 = 0xffffffffffffffff;
  pSVar5 = Enum__ToString(&SStack_68,(void *)0x0);
  pSVar5 = String__Concat(_STR__dialogue___,pSVar5,_STR___description_,(void *)0x0);
  SStack_80.klass = _EnemyType_TypeInfo;
  iStack_70 = self->_enemyType;
  uStack_78 = 0xffffffffffffffff;
  pSVar6 = Enum__ToString(&SStack_80,(void *)0x0);
  pSVar6 = String__Concat(_STR__dialogue___,pSVar6,_STR___button_,(void *)0x0);
  uVar2 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                    (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
  if ((uVar2 & 1) == 0) {
    pSVar5 = String__Concat(pSVar5,_STR__Invulnerable_,(void *)0x0);
    pSVar6 = String__Concat(pSVar6,_STR__Invulnerable_,(void *)0x0);
  }
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pSVar5 = LocalizationManager__GetTranslation
                     (pSVar5,true,0,true,false,(UnityEngine_GameObject *)0x0,(System_String *)0x0,
                      true,(void *)0x0);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar3 = GameManager__get_Player(pVVar4,(void *)0x0),
      pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
     (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0))
  {
    self_02 = pVVar3->_currentCharacterData;
    pVVar3 = GameManager__get_Player(pVVar4,(void *)0x0);
    if (((pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
        (self_02 != (VampireSurvivors_Data_Characters_CharacterData *)0x0)) &&
       (newValue = CharacterData__GetFullName(self_02,pVVar3->_characterType,false,true,(void *)0x0)
       , pSVar5 != (System_String *)0x0)) {
      pSVar5 = String__Replace(pSVar5,_STR___0_,newValue,(void *)0x0);
      pSVar6 = LocalizationManager__GetTranslation
                         (pSVar6,true,0,true,false,(UnityEngine_GameObject *)0x0,
                          (System_String *)0x0,true,(void *)0x0);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_IntroFocusPlayer__,(void *)0x0);
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      PopupManager__CreateDialoguePopup
                (_STR__dialogue_boss_,sprite,pSVar5,pSVar6,self_00,(void *)0x0);
      sfxType = self->bossDialogueSFX;
      if (sfxType != 0) {
        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_01,(void *)0x0);
        SStack_68.klass = (System_Enum_c *)0x0;
        Nullable_float____ctor((Nullable_float)&SStack_68,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (self_01 == (void *)0x0) goto LAB_073d16a4;
        *(System_Enum_c **)((long)self_01 + 0x14) = SStack_68.klass;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__PlaySound
                  (sfxType,self_01,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                   (void *)0x0);
      }
      return;
    }
  }
LAB_073d16a4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d16a8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$IntroFocusPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__IntroFocusPlayer
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  char cVar1;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_Transform *targetTransform;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  VampireSurvivors_Data_PlayerOptionsData *pVVar5;
  void *self_03;
  VampireSurvivors_Framework_SoundManager_c *pVVar6;
  SoundManager_SoundConfig *pSVar7;
  long lVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_04;
  float fVar9;
  long lStack_38;
  
  if ((bRam000000000864e4eb & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Dictionary_BgmType__MusicData__TryGetValue__);
    init_metadata(&MI_OnIntroCameraPlayerFocus__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4eb = 1;
  }
  lStack_38 = 0;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_01 = GameManager__get_Player(self_00,(void *)0x0);
    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      rt_class_init(ProCamera2D_TypeInfo);
    }
    pCVar3 = ProCamera2D__get_Instance((void *)0x0);
    if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
      ProCamera2D__RemoveAllCameraTargets
                (pCVar3,self->_introCameraTransitionPlayerDurationMs * 0.001,(void *)0x0);
      pCVar3 = ProCamera2D__get_Instance((void *)0x0);
      if ((self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
         (targetTransform = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0),
         pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0)) {
        ProCamera2D__AddCameraTarget
                  (pCVar3,targetTransform,1.0,1.0,
                   self->_introCameraTransitionPlayerDurationMs * 0.001,(UnityEngine_Vector2)0x0,
                   (void *)0x0);
        if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
        }
        fVar9 = self->_introCameraTransitionPlayerDurationMs;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_OnIntroCameraPlayerFocus__,(void *)0x0);
        pVVar4 = TimerHelper__RegisterMillis
                           (fVar9,self_02,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0
                            ,(void *)0x0);
        self->_introCameraFocusTimer = pVVar4;
        write_barrier(&self->_introCameraFocusTimer,pVVar4);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        fVar9 = SoundManager__get_NormalMusicVolume((void *)0x0);
        SoundManager__FadeMusic(fVar9,350.0,(void *)0x0);
        if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
           (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
           pVVar5 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
          if (pVVar5->SelectedBGMMod != 0) {
            return;
          }
          if (self->_dataManager != (VampireSurvivors_Data_DataManager *)0x0) {
            self_04 = self->_dataManager->AllMusicData;
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            if (cRam00000000086474b1 == '\0') {
              init_metadata(&SoundManager_TypeInfo);
              cRam00000000086474b1 = '\x01';
            }
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            if (self_04 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
              bVar2 = Dictionary_Int32Enum__object___TryGetValue
                                (self_04,SoundManager_TypeInfo->statics->CurrentBgm,&lStack_38,
                                 _MI_Dictionary_BgmType__MusicData__TryGetValue__);
              if (!bVar2) {
                return;
              }
              self_03 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_03,(void *)0x0);
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              if (cRam0000000008647963 == '\0') {
                init_metadata(&SoundManager_TypeInfo);
                cRam0000000008647963 = '\x01';
              }
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              cVar1 = cRam0000000008647963;
              pVVar6 = SoundManager_TypeInfo;
              pSVar7 = SoundManager_TypeInfo->statics->CurrentMusicSoundConfig;
              if ((pSVar7 != (SoundManager_SoundConfig *)0x0) && (self_03 != (void *)0x0)) {
                *(bool *)((long)self_03 + 0x10) = pSVar7->Mute;
                if (cVar1 == '\0') {
                  init_metadata(&SoundManager_TypeInfo);
                  cRam0000000008647963 = '\x01';
                  pVVar6 = SoundManager_TypeInfo;
                }
                if (*(int *)&pVVar6->field_0xe4 == 0) {
                  rt_class_init();
                  pVVar6 = SoundManager_TypeInfo;
                }
                pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                if (((pSVar7 != (SoundManager_SoundConfig *)0x0) &&
                    (*(Nullable_float *)((long)self_03 + 0x14) = pSVar7->Volume, lStack_38 != 0)) &&
                   (lVar8 = *(long *)(lStack_38 + 0x68), lVar8 != 0)) {
                  *(undefined4 *)((long)self_03 + 0x1c) = *(undefined4 *)(lVar8 + 0x10);
                  cVar1 = cRam0000000008647963;
                  *(float *)((long)self_03 + 0x20) = (float)*(int *)(lVar8 + 0x14);
                  if (cVar1 == '\0') {
                    init_metadata(&SoundManager_TypeInfo);
                    cRam0000000008647963 = '\x01';
                    pVVar6 = SoundManager_TypeInfo;
                  }
                  if (*(int *)&pVVar6->field_0xe4 == 0) {
                    rt_class_init();
                    pVVar6 = SoundManager_TypeInfo;
                  }
                  cVar1 = cRam0000000008647963;
                  pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                  if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                    *(float *)((long)self_03 + 0x24) = pSVar7->Seek;
                    if (cVar1 == '\0') {
                      init_metadata(&SoundManager_TypeInfo);
                      cRam0000000008647963 = '\x01';
                      pVVar6 = SoundManager_TypeInfo;
                    }
                    if (*(int *)&pVVar6->field_0xe4 == 0) {
                      rt_class_init();
                      pVVar6 = SoundManager_TypeInfo;
                    }
                    cVar1 = cRam0000000008647963;
                    pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                    if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                      *(bool *)((long)self_03 + 0x28) = pSVar7->Loop;
                      if (cVar1 == '\0') {
                        init_metadata(&SoundManager_TypeInfo);
                        cRam0000000008647963 = '\x01';
                        pVVar6 = SoundManager_TypeInfo;
                      }
                      if (*(int *)&pVVar6->field_0xe4 == 0) {
                        rt_class_init();
                        pVVar6 = SoundManager_TypeInfo;
                      }
                      cVar1 = cRam0000000008647963;
                      pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                      if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                        *(float *)((long)self_03 + 0x2c) = pSVar7->Delay;
                        if (cVar1 == '\0') {
                          init_metadata(&SoundManager_TypeInfo);
                          cRam0000000008647963 = '\x01';
                          pVVar6 = SoundManager_TypeInfo;
                        }
                        if (*(int *)&pVVar6->field_0xe4 == 0) {
                          rt_class_init();
                          pVVar6 = SoundManager_TypeInfo;
                        }
                        pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                        if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                          *(float *)((long)self_03 + 0x30) = pSVar7->Pan;
                          SoundManager__UpdateCurrentMusicWithConfig(self_03,(void *)0x0);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1b0c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnIntroCameraPlayerFocus

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnIntroCameraPlayerFocus
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  VampireSurvivors_Graphics_SpriteAnimation *self_02;
  System_Action *self_03;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  float fVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_48;
  
  if ((bRam000000000864e4ec & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__OnIntroCameraPlayerFocus_b__61_0__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e4ec = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
    GameManager__SetAllPlayersWeaponsActive(pVVar3,true,(void *)0x0);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = pVVar3->_mainCharacters,
       self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_48;
        if (!bVar2) break;
        if (pVStack_48 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Behaviour__set_enabled((UnityEngine_Behaviour *)pVStack_48,true,(void *)0x0);
        self_02 = self_00->_spriteAnimation;
        if (self_02 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        BaseSpriteAnimation__Resume
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_02,(void *)0x0);
        CharacterController__SetPermanentInvulnerability(self_00,false,(void *)0x0);
      }
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
      if (self != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
        lVar1 = 0x3f0;
        if (self->canBeKilled != false) {
          lVar1 = 0x3f4;
        }
        self->_defaultSpeed = *(float *)((long)&self->klass + lVar1);
        fVar5 = EnemyController__get_ModifiedSpeed
                          ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
        self->Speed = fVar5;
        if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
        }
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self,(int)_MI__OnIntroCameraPlayerFocus_b__61_0__,(void *)0x0);
        pVVar4 = TimerHelper__RegisterMillis
                           (1000.0,self_03,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                            0,(void *)0x0);
        self->_introCameraFocusTimer = pVVar4;
        write_barrier(&self->_introCameraFocusTimer,pVVar4);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1d74 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ValidateKillableCriteria

bool EnemyInvulnerableExtremisBoss__ValidateKillableCriteria
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->IsEncounterActive;
}


//@@ 073d1d7c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ValidatePlayerLoadoutCriteria

bool EnemyInvulnerableExtremisBoss__ValidatePlayerLoadoutCriteria
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return false;
}


//@@ 073d1d84 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnBecomeKillableAfterInit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnBecomeKillableAfterInit
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  uint uVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  Zenject_SignalBus *self_00;
  long lVar5;
  float fVar6;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWStack_28;
  
  if ((bRam000000000864e4ed & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_GameplaySignals_FinalBossCanBeKilledSignal___);
    bRam000000000864e4ed = 1;
  }
  pWStack_28 = (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0;
  self->_defaultSpeed = self->DamageableMoveSpeed;
  fVar6 = EnemyController__get_ModifiedSpeed
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pVVar1 = GM_TypeInfo;
  self->Speed = fVar6;
  pVVar3 = pVVar1->statics->Core;
  if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pAVar4 = self->BossAbilities;
    pVVar3->HasDiedInExtremisPhaseOne = false;
    if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      uVar2 = pAVar4->length;
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if (uVar2 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          if (pAVar4->items[lVar5] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
          goto LAB_073d1e8c;
          fVar6 = self->_hp / self->_maxHp;
          EnemyBossAbility__EncounterProgressionHealthChanged
                    (pAVar4->items[lVar5],fVar6,fVar6,(void *)0x0);
          uVar2 = pAVar4->length;
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar2);
      }
      self_00 = self->_signalBus;
      pWStack_28 = self;
      write_barrier(&pWStack_28,self);
      if (self_00 != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_GameplaySignals_FinalBossCanBeKilledSignal_
                  (self_00,(int)pWStack_28,_MI_Fire_GameplaySignals_FinalBossCanBeKilledSignal___);
        return;
      }
    }
  }
LAB_073d1e8c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1e94 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetDamaged

void EnemyInvulnerableExtremisBoss__GetDamaged
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  ulong uVar1;
  
  uVar1 = (*self->klass->vt_get_ShowBlockedDamageEffectsWhileUnkillable)
                    (self,self->klass->mi_get_ShowBlockedDamageEffectsWhileUnkillable);
  if (((uVar1 & 1) != 0) && (self->canBeKilled == false)) {
    if (self->IsEncounterActive != false) {
      (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
    }
    self->lastDamageTaken = 0.0;
    return;
  }
  EnemyController__GetDamaged
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,value,showHitVfx,damageKb,
             weaponType,hasKb,damageType,(void *)0x0);
  return;
}


//@@ 073d1f44 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnDamageBlocked

void EnemyInvulnerableExtremisBoss__OnDamageBlocked
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  UnityEngine_Vector2 pos;
  
  if ((bRam000000000864e4ee & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e4ee = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  pos = EnemyController__get_CurrentPos
                  ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    GameManager__ShowHitVfxAt(self_00,pos,9,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x073d1fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_PlayBlockedSfx)(self,self->klass->mi_PlayBlockedSfx);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1fc4 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnGetDamaged

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnGetDamaged
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,int showHitVfx,bool hasKb
               ,void *a3)

{
  void *a2;
  
  a2 = (void *)(ulong)hasKb;
  if ((bRam000000000864e4ef & 1) == 0) {
    init_metadata(&MI_Fire_GameplaySignals_FinalBossHPChangedSignal___);
    bRam000000000864e4ef = 1;
  }
  EnemyController__OnGetDamaged
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,showHitVfx,hasKb,
             (void *)0x0);
  if (self->_signalBus != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_GameplaySignals_FinalBossHPChangedSignal_
              (self->_signalBus,(int)_MI_Fire_GameplaySignals_FinalBossHPChangedSignal___,a2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ce838 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnUpdate
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  ulong uVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000864e4f0 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e4f0 = 1;
  }
  uStack_40 = 0;
  uStack_48 = 0;
  lStack_38 = 0;
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  if (((self->_startedKillAbility == false) && (self->IsEncounterActive != false)) &&
     (uVar3 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                        (self,self->klass->mi_ValidatePlayerLoadoutCriteria), (uVar3 & 1) == 0)) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_073ce9e4;
    if (self->_killAbilityTimeThreshold <= pVVar4->SurvivedSeconds) {
      (*self->klass->vt_KillAbilityAttack)(self,self->klass->mi_KillAbilityAttack);
    }
  }
  pVVar1 = GM_TypeInfo;
  self->_allPlayersDead = true;
  pVVar4 = pVVar1->statics->Core;
  if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar4->_characters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
        if ((self->_allPlayersDead != false) || (self->IsDead != false)) {
          ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
        }
        return;
      }
      if (lStack_38 == 0) break;
      self->_allPlayersDead = self->_allPlayersDead != false && *(char *)(lStack_38 + 0x341) != '\0'
      ;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_073ce9e4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2040 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayBlockedSfx

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__PlayBlockedSfx
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  float fVar1;
  Nullable_float NStack_28;
  
  if ((bRam000000000864e4f1 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4f1 = 1;
  }
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  fVar1 = Random__get_value((void *)0x0);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  SoundManager__PlaySoundNonAlloc
            (0x1b5c,150.0,2,0.0,NStack_28,1.0,fVar1 * 10.0,false,0.0,(Nullable_int)0x0,
             (UnityEngine_Transform *)0x0,(void *)0x0);
  return;
}


//@@ 073d2108 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$EnableEncounter

void EnemyInvulnerableExtremisBoss__EnableEncounter
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  uint uVar1;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar2;
  long lVar3;
  float previousHpPercentage;
  
  pAVar2 = self->BossAbilities;
  self->IsEncounterActive = true;
  if (pAVar2 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar1 = pAVar2->length;
    if (0 < (int)uVar1) {
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        if (pAVar2->items[lVar3] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073d2184;
        previousHpPercentage = self->_hp / self->_maxHp;
        EnemyBossAbility__EncounterProgressionHealthChanged
                  (pAVar2->items[lVar3],previousHpPercentage,previousHpPercentage,(void *)0x0);
        uVar1 = pAVar2->length;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
    return;
  }
LAB_073d2184:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ced34 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CalculateVelocity

void EnemyInvulnerableExtremisBoss__CalculateVelocity
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,float directionScalar,
               void *a2)

{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  float in_s1;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector3 UVar3;
  
  if ((bRam000000000864e4f2 & 1) == 0) {
    init_metadata(&GameManager_TypeInfo);
    bRam000000000864e4f2 = 1;
  }
  if ((self->_introSequenceStarted != false) && (self->_introCameraSequenceFinished == false)) {
    self->_defaultSpeed = self->ImmuneMoveSpeed;
    fVar1 = EnemyController__get_ModifiedSpeed
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    self->Speed = fVar1;
    fVar1 = (float)(*self->klass->vt_GetIntroEndTargetPos)
                             (self,self->klass->mi_GetIntroEndTargetPos);
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar3 = Transform__get_position(self_00,(void *)0x0);
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init(UVar3.x,UVar3.y,UVar3.z);
      }
      fVar2 = GameManager__get_EnemySpeed((void *)0x0);
      fVar2 = (fVar2 * self->Speed) / 100.0;
      velocity.x = (fVar1 - UVar3.x) * fVar2;
      velocity.y = (in_s1 - UVar3.y) * fVar2;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073ceef0 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$KillAbilityAttack

void EnemyInvulnerableExtremisBoss__KillAbilityAttack
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_00;
  UnityEngine_Transform *targetTransform;
  VampireSurvivors_Framework_GameManager *self_01;
  
  if ((bRam000000000864e4f3 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4f3 = 1;
  }
  self->_startedKillAbility = true;
  self->DealsContactDamage = false;
  EnemyController__ResumeFromTimeStop
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyController__ResumeFromSlow
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  self_00 = ProCamera2D__get_Instance((void *)0x0);
  targetTransform = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
    ProCamera2D__AddCameraTarget
              (self_00,targetTransform,0.5,0.5,0.5,(UnityEngine_Vector2)0x0,(void *)0x0);
    self_01 = GM_TypeInfo->statics->Core;
    if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__SetAllPlayersWeaponsActive(self_01,false,(void *)0x0);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__FadeMusic(0.0,1000.0,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d218c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$DealDamage

void EnemyInvulnerableExtremisBoss__DealDamage
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,float damage,void *a2)

{
  uint uVar1;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (self->canBeKilled != false) {
    fVar6 = self->_hp;
    fVar7 = self->_maxHp;
    EnemyController__DealDamage
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,damage,(void *)0x0);
    pAVar2 = self->BossAbilities;
    if (pAVar2 == (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
LAB_073d2220:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    uVar1 = pAVar2->length;
    if (0 < (int)uVar1) {
      fVar4 = self->_hp;
      fVar5 = self->_maxHp;
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        if (pAVar2->items[lVar3] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073d2220;
        EnemyBossAbility__EncounterProgressionHealthChanged
                  (pAVar2->items[lVar3],fVar6 / fVar7,fVar4 / fVar5,(void *)0x0);
        uVar1 = pAVar2->length;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
  }
  return;
}


//@@ 073cf398 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__Die
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Wilson_Objects_EnemyWeapons_EnemyBossAbility *pWVar3;
  VampireSurvivors_Framework_GameManager *self_01;
  void *a1_00;
  void *a1_01;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  long lVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_38;
  
  if ((bRam000000000864e4f4 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e4f4 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (self->IsDead != false) {
    return;
  }
  if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = self->_gameManager->_characters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__), bVar2
          ) {
      if (pVStack_38 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      CharacterController__SetPermanentInvulnerability(pVStack_38,true,(void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    pAVar4 = self->BossAbilities;
    if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      uVar1 = pAVar4->length;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        do {
          if (uVar1 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          pWVar3 = pAVar4->items[lVar5];
          if (pWVar3 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073cf520;
          (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
          uVar1 = pAVar4->length;
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar1);
      }
      EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      EnemyInvulnerableExtremisBoss__EndRun(self,a1_00);
      self_01 = GM_TypeInfo->statics->Core;
      if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__SetAllPlayersWeaponsActive(self_01,false,(void *)0x0);
        EnemyInvulnerableExtremisBoss__PlayDeathSequence(self,a1_01);
        return;
      }
    }
  }
LAB_073cf520:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2228 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$EndRun

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__EndRun
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  VampireSurvivors_App_Objects_StageModifiers *pVVar5;
  float fVar6;
  undefined1 auVar7 [16];
  Nullable_float NStack_28;
  
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e4f5 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    auVar7 = init_metadata(&MI_Nullable_float__get_Value__);
    bRam000000000864e4f5 = 1;
  }
  uVar2 = auVar7._8_8_;
  uVar1 = auVar7._0_8_;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar1,uVar2);
  }
  pVVar4 = pVVar3->_stage;
  if (pVVar4 == (VampireSurvivors_Objects_Stage *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar1,uVar2);
  }
  pVVar5 = pVVar4->StageMods;
  if (pVVar5 != (VampireSurvivors_App_Objects_StageModifiers *)0x0) {
    NStack_28 = pVVar5->TimeLimit;
    if (((ulong)NStack_28 & 0xff) == 0) {
      fVar6 = 1800.0;
    }
    else {
      fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
      if (pVVar3->SurvivedSeconds < fVar6 + 60.0) {
        pVVar3->SurvivedSeconds = fVar6 + 60.0;
      }
      if (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__RemoveTickerTimer(self->_gameManager,(void *)0x0);
        if (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) {
          GameManager__SummonStageEndEvent(self->_gameManager,false,(void *)0x0);
          pVVar3 = GM_TypeInfo->statics->Core;
          if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) {
            Stage__CancelSpawnTimer(pVVar4,(void *)0x0);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar1,uVar2);
}


//@@ 073d242c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayDeathSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__PlayDeathSequence
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  int length;
  bool bVar1;
  List_void *self_00;
  System_String *spriteName;
  UnityEngine_Sprite *pUVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_SpriteRenderer *self_02;
  UnityEngine_Transform *targetTransform;
  System_Action *self_03;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  void *a1_00;
  List_VampireSurvivors_CameraTarget *self_04;
  System_String *textureName;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 targetOffset;
  UnityEngine_Rect UVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000864e4f6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__PlayDeathSequence_b__76_0__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_List_CameraTarget__AddRange__);
    init_metadata(&MI_List_CameraTarget__Clear__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_string__get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    bRam000000000864e4f6 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    BaseSpriteAnimation__Pause
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,(void *)0x0);
    if ((self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) &&
       (self_00 = self->_currentEnemyData->frameNames, self_00 != (List_void *)0x0)) {
      spriteName = List_object___get_Item(self_00,0,_MI_List_string__get_Item__);
      if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
        textureName = self->_currentEnemyData->textureName;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        if (cRam00000000086474b0 == '\0') {
          init_metadata(&SpriteManager_TypeInfo);
          cRam00000000086474b0 = '\x01';
        }
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pUVar2 = SpriteManager__GetSprite(spriteName,textureName,false,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar2,(void *)0x0);
        }
        if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (self_01 = self->_gameManager->_characters,
           self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
          List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
          lStack_70 = lStack_88;
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          while( true ) {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
            if (!bVar1) break;
            if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            *(undefined1 *)(lStack_70 + 0x419) = 1;
          }
          Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__)
          ;
          self_04 = self->_previousCamTargets;
          if (self_04 != (List_VampireSurvivors_CameraTarget *)0x0) {
            length = self_04->_size;
            self_04->_size = 0;
            self_04->_version = self_04->_version + 1;
            if (0 < length) {
              Array__Clear((System_Array *)self_04->_items,0,length,(void *)0x0);
              self_04 = self->_previousCamTargets;
            }
            if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pCVar3 = ProCamera2D__get_Instance((void *)0x0);
            if ((pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) &&
               (self_04 != (List_VampireSurvivors_CameraTarget *)0x0)) {
              List_object___AddRange
                        (self_04,pCVar3->CameraTargets,_MI_List_CameraTarget__AddRange__);
              pCVar3 = ProCamera2D__get_Instance((void *)0x0);
              if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                ProCamera2D__RemoveAllCameraTargets(pCVar3,0.5,(void *)0x0);
                self_02 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
                if ((self_02 != (UnityEngine_SpriteRenderer *)0x0) &&
                   (pUVar2 = SpriteRenderer__get_sprite(self_02,(void *)0x0),
                   pUVar2 != (UnityEngine_Sprite *)0x0)) {
                  UVar8 = Sprite__get_textureRect(pUVar2,(void *)0x0);
                  if (cRam000000000862ed8f == '\0') {
                    init_metadata(UVar8.m_XMin,UVar8.m_YMin,UVar8.m_Width,&Vector2_TypeInfo);
                    cRam000000000862ed8f = '\x01';
                  }
                  fVar6 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
                  fVar7 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
                  pCVar3 = ProCamera2D__get_Instance((void *)0x0);
                  targetTransform =
                       Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                  if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                    fVar5 = UVar8.m_Height * 0.005;
                    targetOffset.y = fVar5 * fVar7;
                    targetOffset.x = fVar5 * fVar6;
                    ProCamera2D__AddCameraTarget
                              (pCVar3,targetTransform,1.0,1.0,0.5,targetOffset,(void *)0x0);
                    EnemyInvulnerableExtremisBoss__DoScreenShake(self,a1_00);
                    self_03 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_03,self,(int)_MI__PlayDeathSequence_b__76_0__,(void *)0x0);
                    pVVar4 = TimerHelper__RegisterSecs
                                       (2.0,self_03,(void *)0x0,false,false,
                                        (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                    self->_deathAnimationTimer = pVVar4;
                    write_barrier(&self->_deathAnimationTimer,pVVar4);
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


//@@ 073d2874 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$DoScreenShake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__DoScreenShake
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar5;
  undefined8 uVar6;
  VampireSurvivors_Framework_GameManager *pVVar7;
  long lVar8;
  undefined8 *puVar9;
  DG_Tweening_TweenCallback *pDVar10;
  void *pvVar11;
  Nullable_float NStack_38;
  
  if ((bRam000000000864e4f7 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    init_metadata(&MI___c__DoScreenShake_b__77_0__);
    init_metadata(&MI___c__DoScreenShake_b__77_1__);
    init_metadata(&__c_TypeInfo);
    bRam000000000864e4f7 = 1;
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar7->_playerOptions, self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
     && (pVVar2 = PlayerOptions__get_Config(self_00,(void *)0x0),
        pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,(void *)0x0);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar7 = GM_TypeInfo->statics->Core;
    if (((pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar4 = GameManager__get_scene(pVVar7,(void *)0x0), pPVar4 != (PhaserScene *)0x0)) &&
       ((pPVar4->cameras != (PhaserScene_CameraSet *)0x0 &&
        ((lVar8 = *(long *)(pPVar4->cameras + 0x10), lVar8 != 0 && (pAVar3 != (Array_void *)0x0)))))
       ) {
      pvVar11 = *(void **)(lVar8 + 0x20);
      if ((pvVar11 != (void *)0x0) &&
         (lVar8 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar8 == 0)) {
        uVar6 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
        throw_exc(uVar6,0);
      }
      if (pAVar3->length == 0) {
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      pAVar3->items[0] = pvVar11;
      write_barrier(pAVar3->items,pvVar11);
      if (self_01 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
        self_01->targets = pAVar3;
        write_barrier(&self_01->targets,pAVar3);
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
        lVar8 = ___c_TypeInfo;
        self_01->x = NStack_38;
        self_01->duration = 40.0;
        iVar1 = *(int *)(lVar8 + 0xe4);
        self_01->yoyo = true;
        self_01->repeat = -1;
        if (iVar1 == 0) {
          rt_class_init();
          lVar8 = ___c_TypeInfo;
        }
        puVar9 = *(undefined8 **)(lVar8 + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[1];
        if (pDVar10 == (DG_Tweening_TweenCallback *)0x0) {
          if (*(int *)(lVar8 + 0xe4) == 0) {
            rt_class_init();
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__77_0__,(void *)0x0);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar9 = pDVar10;
          write_barrier(puVar9,pDVar10);
        }
        self_01->onStart = pDVar10;
        write_barrier(&self_01->onStart,pDVar10);
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          rt_class_init();
        }
        puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[2];
        if (pDVar10 == (DG_Tweening_TweenCallback *)0x0) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            rt_class_init();
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__77_1__,(void *)0x0);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
          *puVar9 = pDVar10;
          write_barrier(puVar9,pDVar10);
        }
        self_01->onComplete = pDVar10;
        write_barrier(&self_01->onComplete,pDVar10);
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pVVar5 = Tweens__Add(self_01,(void *)0x0);
        if (self != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
          self->_shakeTween = pVVar5;
          write_barrier(&self->_shakeTween,pVVar5);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2ba4 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayDeathSfx

void EnemyInvulnerableExtremisBoss__PlayDeathSfx
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return;
}


//@@ 073d2ba8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SpawnKillReward

void EnemyInvulnerableExtremisBoss__SpawnKillReward
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  int iVar1;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector3 UVar2;
  float fStack_48;
  float fStack_44;
  
  if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = Transform__get_position(self->_cachedTransform,(void *)0x0);
    iVar1 = 0;
    while (self_00 = self->_gameManager, self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
      func_0x07bc5c80((float)iVar1 * 1.2566371,&fStack_44,&fStack_48);
      pos.y = UVar2.y + fStack_48 * 0.6;
      pos.x = UVar2.x + fStack_44 * 0.6;
      GameManager__MakeStagePickup(self_00,pos,5,0,0.0,0,true,(void *)0x0);
      iVar1 = iVar1 + 1;
      if (iVar1 == 5) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cf270 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$Despawn

void EnemyInvulnerableExtremisBoss__Despawn
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  (*self->klass->vt_CleanupCustomCollision)(self,self->klass->mi_CleanupCustomCollision);
  if (self->_deathAnimationTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_deathAnimationTimer,(void *)0x0);
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d2c64 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PauseAllAbilities

void EnemyInvulnerableExtremisBoss__PauseAllAbilities
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  uint uVar2;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar3;
  uint uVar4;
  
  pAVar3 = self->BossAbilities;
  if (pAVar3 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar2 = pAVar3->length;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
        if (uVar2 == uVar4) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        lVar1 = (long)(int)uVar4;
        if (pAVar3->items[lVar1] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073d2cb4;
        uVar4 = uVar4 + 1;
        pAVar3->items[lVar1]->ForcePauseCooldown = true;
      } while ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) != uVar4);
    }
    return;
  }
LAB_073d2cb4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2cbc Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ResumeAllAbilities

void EnemyInvulnerableExtremisBoss__ResumeAllAbilities
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  uint uVar2;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar3;
  uint uVar4;
  
  pAVar3 = self->BossAbilities;
  if (pAVar3 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar2 = pAVar3->length;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
        if (uVar2 == uVar4) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        lVar1 = (long)(int)uVar4;
        if (pAVar3->items[lVar1] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073d2d08;
        uVar4 = uVar4 + 1;
        pAVar3->items[lVar1]->ForcePauseCooldown = false;
      } while ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) != uVar4);
    }
    return;
  }
LAB_073d2d08:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2d10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetRequiredWeaponTypes

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * EnemyInvulnerableExtremisBoss__GetRequiredWeaponTypes
                 (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864e4f8 & 1) == 0) {
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    bRam000000000864e4f8 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  return self_00;
}


//@@ 073d2d78 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<OnIntroCameraPlayerFocus>b__61_0

void EnemyInvulnerableExtremisBoss___OnIntroCameraPlayerFocus_b__61_0
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  self->_introCameraSequenceFinished = true;
  pvVar1 = self->klass->mi_EnableEncounter;
  UNRECOVERED_JUMPTABLE = self->klass->vt_EnableEncounter;
  self->DealsContactDamage = self->_defaultContactDamage;
                    /* WARNING: Could not recover jumptable at 0x073d2d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}


//@@ 073d2d98 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<PlayDeathSequence>b__76_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss___PlayDeathSequence_b__76_0
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Graphics_FrameAnimationData *self_00;
  System_String *key;
  bool bVar1;
  void *self_01;
  UnityEngine_Object *x;
  System_Action *self_02;
  VampireSurvivors_Objects_Stage *pVVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  int iVar4;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar5;
  VampireSurvivors_Graphics_FrameAnimationData *pVStack_38;
  
  if ((bRam000000000864e4fa & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__PlayDeathSequence_b__76_1__);
    init_metadata(&MI_List_EnemyController__get_Count__);
    init_metadata(&MI_List_EnemyController__get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__die_);
    bRam000000000864e4fa = 1;
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  EnemyController__HideOutline
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  key = _STR__die_;
  pVVar5 = self->_SpriteAnimation;
  if (pVVar5 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    if (cRam0000000008647435 == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam0000000008647435 = '\x01';
    }
    self_01 = pVVar5->_animations;
    pVStack_38 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (self_01 != (void *)0x0) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      self_00 = pVStack_38;
      if (!bVar1) {
        self_00 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
      }
      if (((self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) &&
          (BaseSpriteAnimation__set_IsPaused
                     ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,false,
                      (void *)0x0), self_00 != (VampireSurvivors_Graphics_FrameAnimationData *)0x0))
         && (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
        iVar4 = self_00->_fps;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 1;
        }
        BaseSpriteAnimation__Play
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,
                   _STR__die_,iVar4 >> 1,(void *)0x0);
        (*self->klass->vt_PlayDeathSfx)(self,self->klass->mi_PlayDeathSfx);
        if (((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pVVar2 = self->_gameManager->_stage, pVVar2 != (VampireSurvivors_Objects_Stage *)0x0))
           && (pLVar3 = pVVar2->_spawnedEnemies,
              pLVar3 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
          iVar4 = pLVar3->_size;
          if (-1 < iVar4 + -1) {
            do {
              if (((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
                  (pVVar2 = self->_gameManager->_stage,
                  pVVar2 == (VampireSurvivors_Objects_Stage *)0x0)) ||
                 (pLVar3 = pVVar2->_spawnedEnemies,
                 pLVar3 == (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0))
              goto LAB_073d2fd4;
              iVar4 = iVar4 + -1;
              x = List_object___get_Item(pLVar3,iVar4,_MI_List_EnemyController__get_Item__);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                rt_class_init(Object_TypeInfo);
              }
              bVar1 = Object__op_Equality(x,(UnityEngine_Object *)self,(void *)0x0);
              if (!bVar1) {
                if (x == (UnityEngine_Object *)0x0) goto LAB_073d2fd4;
                (**(code **)&x->klass[3].field_0xf0)(x,*(undefined8 *)&x->klass[3].field_0xf8);
              }
            } while (0 < iVar4);
          }
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI__PlayDeathSequence_b__76_1__,(void *)0x0);
          FrameAnimationData__AddCompletionCallback(self_00,self_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_073d2fd4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2fd8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<PlayDeathSequence>b__76_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss___PlayDeathSequence_b__76_1
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  bool bVar2;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  UnityEngine_Object *x;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam000000000864e4fb & 1) == 0) {
    init_metadata(&MI_Enumerator_CameraTarget__Dispose__);
    init_metadata(&MI_Enumerator_CameraTarget__MoveNext__);
    init_metadata(&MI_Enumerator_CameraTarget__get_Current__);
    init_metadata(&MI_List_CameraTarget__GetEnumerator__);
    init_metadata(&MI_List_CameraTarget__get_Count__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    bRam000000000864e4fb = 1;
    a1 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if ((self->_previousCamTargets != (List_VampireSurvivors_CameraTarget *)0x0) &&
     (0 < self->_previousCamTargets->_size)) {
    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pCVar3 = ProCamera2D__get_Instance((void *)0x0);
    if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
      ProCamera2D__RemoveAllCameraTargets(pCVar3,0.5,(void *)0x0);
      if (self->_previousCamTargets != (List_VampireSurvivors_CameraTarget *)0x0) {
        List_object___GetEnumerator
                  (self->_previousCamTargets,_MI_List_CameraTarget__GetEnumerator__);
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        lStack_50 = lStack_68;
        while( true ) {
          bVar2 = Enumerator_object___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_CameraTarget__MoveNext__);
          lVar1 = lStack_50;
          if (!bVar2) break;
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          x = *(UnityEngine_Object **)(lStack_50 + 0x10);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar2 = Object__op_Equality(x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar2) {
            if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pCVar3 = ProCamera2D__get_Instance((void *)0x0);
            if (pCVar3 == (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            ProCamera2D__AddCameraTarget
                      (pCVar3,*(UnityEngine_Transform **)(lVar1 + 0x10),1.0,1.0,0.5,
                       (UnityEngine_Vector2)0x0,(void *)0x0);
          }
        }
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CameraTarget__Dispose__);
        a1 = extraout_x1_00;
        goto LAB_073d317c;
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_073d317c:
  EnemyInvulnerableExtremisBoss__SpawnKillReward(self,a1);
  return;
}


//@@ 073d9008 Wilson.Objects.Enemies.EnemyMortarion$$GetOuterBoxPush

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
EnemyMortarion__GetOuterBoxPush(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  float fVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  float fVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  float fVar4;
  
  if (self->cam != (UnityEngine_Camera *)0x0) {
    fVar2 = Camera__get_orthographicSize(self->cam,(void *)0x0);
    if (self->cam != (UnityEngine_Camera *)0x0) {
      fVar3 = Camera__get_aspect(self->cam,(void *)0x0);
      if ((self->cam != (UnityEngine_Camera *)0x0) &&
         (self_00 = Component__get_transform((UnityEngine_Component *)self->cam,(void *)0x0),
         self_00 != (UnityEngine_Transform *)0x0)) {
        UVar9 = Transform__get_position(self_00,(void *)0x0);
        if (self->body != (BaseBody *)0x0) {
          fVar6 = self->_camBoundsPadding;
          fVar7 = fVar6 + (UVar9.x - fVar2 * fVar3);
          UVar8 = float2__op_Implicit(self->body->_center,(void *)0x0);
          fVar4 = UVar8.y;
          fVar1 = UVar8.x;
          if (cRam000000000862ef70 == '\0') {
            init_metadata(&Vector2_TypeInfo);
            cRam000000000862ef70 = '\x01';
          }
          fVar5 = fVar6 + (UVar9.y - fVar2);
          if ((fVar1 < fVar7) || (fVar7 = (fVar2 * fVar3 + UVar9.x) - fVar6, fVar7 < fVar1)) {
            fVar3 = (fVar7 - fVar1) * self->_pushStrength;
          }
          else {
            fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
          }
          if ((fVar4 < fVar5) || (fVar5 = (fVar2 + UVar9.y) - fVar6, fVar5 < fVar4)) {
            fVar2 = (fVar5 - fVar4) * self->_pushStrength;
          }
          else {
            fVar2 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          UVar8.y = fVar2;
          UVar8.x = fVar3;
          return UVar8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dafcc Wilson.Objects.Enemies.EnemyMortarion$$DeathSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMortarion__DeathSequence(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  undefined1 auVar1 [12];
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Transform *p;
  UnityEngine_Sprite *self_01;
  void *pvVar3;
  DG_Tweening_TweenCallback *pDVar4;
  DG_Tweening_Tween *tween;
  float fVar5;
  float fVar6;
  undefined8 uVar10;
  float fVar11;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Color UVar9;
  UnityEngine_Bounds UStack_88;
  
  if ((bRam000000000864e545 & 1) == 0) {
    init_metadata(&MI__DeathSequence_b__135_0__);
    init_metadata(&MI__DeathSequence_b__135_1__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_OnStepComplete_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&STR__VFX_Square_);
    init_metadata(&STR__WS_VFX_);
    bRam000000000864e545 = 1;
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  self_00 = Camera__get_main((void *)0x0);
  if ((self_00 != (UnityEngine_Camera *)0x0) &&
     (pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar7 = Transform__get_position(pUVar2,(void *)0x0);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UVar8 = Transform__get_position(pUVar2,(void *)0x0);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init(UVar8.x,UVar8.y,UVar8.z);
      }
      spriteRenderer =
           RenderingExtensions__AddSprite
                     ((UnityEngine_MonoBehaviour *)self,UVar7.x,UVar8.y,
                      (UnityEngine_Vector2)0x3f0000003f000000,_STR__WS_VFX_,_STR__VFX_Square_,
                      (void *)0x0);
      if (spriteRenderer != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)spriteRenderer,(void *)0x0);
        p = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          Transform__SetParent(pUVar2,p,(void *)0x0);
          RenderingExtensions__SetDepth(spriteRenderer,0x7c7,(void *)0x0);
          UVar9 = SpriteRenderer__get_color(spriteRenderer,(void *)0x0);
          auVar1 = UVar9._0_12_;
          UVar9.a = 0.0;
          UVar9.r = (float)auVar1._0_4_;
          uVar10._4_4_ = (float)auVar1._4_4_;
          register0x00005040 = (float)auVar1._8_4_;
          SpriteRenderer__set_color(spriteRenderer,UVar9,(void *)0x0);
          fVar5 = Camera__get_orthographicSize(self_00,(void *)0x0);
          fVar6 = Camera__get_aspect(self_00,(void *)0x0);
          self_01 = SpriteRenderer__get_sprite(spriteRenderer,(void *)0x0);
          pUVar2 = Component__get_transform((UnityEngine_Component *)spriteRenderer,(void *)0x0);
          if (self_01 != (UnityEngine_Sprite *)0x0) {
            Sprite__get_bounds(&UStack_88,self_01,(void *)0x0);
            Sprite__get_bounds(&UStack_88,self_01,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UVar7.y = (fVar5 + fVar5) / (UStack_88.m_Extents.y + UStack_88.m_Extents.y);
              UVar7.x = ((fVar5 + fVar5) * fVar6) / (UStack_88.m_Extents.x + UStack_88.m_Extents.x);
              UVar7.z = 1.0;
              Transform__set_localScale(pUVar2,UVar7,(void *)0x0);
              pvVar3 = DOTweenModuleSprite__DOFade(spriteRenderer,1.0,1.0,(void *)0x0);
              pvVar3 = TweenSettingsExtensions__SetLoops_object_
                                 (pvVar3,2,1,_MI_SetLoops_TweenerCore_Color__Color__ColorOptions____
                                 );
              pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar4,self,(int)_MI__DeathSequence_b__135_0__,(void *)0x0);
              pvVar3 = TweenSettingsExtensions__OnStepComplete_object_
                                 (pvVar3,pDVar4,
                                  _MI_OnStepComplete_TweenerCore_Color__Color__ColorOptions____);
              pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar4,self,(int)_MI__DeathSequence_b__135_1__,(void *)0x0);
              tween = TweenSettingsExtensions__OnComplete_object_
                                (pvVar3,pDVar4,
                                 _MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
              TweenExtensions__SetGameId(tween,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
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


