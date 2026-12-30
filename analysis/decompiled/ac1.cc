//@@ 0745b738 Wilson.Data.AchievementManager_40K$$CheckAchievements
void AchievementManager_40K__CheckAchievements
               (AchievementManager_40K *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *a1_07;
  void *a1_08;
  void *a1_09;
  void *a1_10;
  void *a1_11;
  void *a1_12;
  void *a1_13;
  void *a1_14;
  GameManager *pVVar1;
  self->AM = achievementManager;
  self->CC = currentCharacter;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self->_playerOptions = pVVar1->_playerOptions;
    AchievementManager_40K__CheckAchievements_AstropathicRelays(self,a1);
    AchievementManager_40K__CheckAchievements_Merchants(self,a1_00);
    AchievementManager_40K__CheckAchievements_Items(self,a1_01);
    AchievementManager_40K__CheckAchievements_DefeatingEnemies(self,a1_02);
    AchievementManager_40K__CheckAchievements_EncounteringEntities(self,a1_03);
    AchievementManager_40K__CheckAchievements_EvolvingWeapons(self,a1_04);
    AchievementManager_40K__CheckAchievements_Followers(self,a1_05);
    AchievementManager_40K__CheckAchievements_Damage(self,a1_06);
    AchievementManager_40K__CheckAchievements_CharacterLevels(self,a1_07);
    AchievementManager_40K__CheckAchievements_WeaponLevels(self,a1_08);
    AchievementManager_40K__CheckAchievements_Rescues(self,a1_09);
    AchievementManager_40K__CheckAchievements_Surviving(self,a1_10);
    AchievementManager_40K__CheckAchievements_Health(self,a1_11);
    AchievementManager_40K__CheckAchievements_Misc(self,a1_12);
    AchievementManager_40K__CheckAchievements_StageCompletion(self,a1_13);
    AchievementManager_40K__CheckAchievements_ArcanaRelated(self,a1_14);
    return;
  }
  throw_null();
}
//@@ 0745b848 Wilson.Data.AchievementManager_40K$$CheckAchievements_AstropathicRelays
void AchievementManager_40K__CheckAchievements_AstropathicRelays
               (AchievementManager_40K *self,void *a1)
{
  int item;
  bool bVar1;
  PlayerOptionsData *pVVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1409,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745bb04;
      AchievementManager__Unlock(self->AM,0x7d1,NULL);
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->CollectedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x140d,
                         _MI_List_ItemType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745bb04;
        AchievementManager__Unlock(self->AM,0x7d3,NULL);
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->CollectedItems != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1405,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745bb04;
          AchievementManager__Unlock(self->AM,0x7d4,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar2 != NULL)) &&
           (pVVar2->CollectedItems != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1410,
                             _MI_List_ItemType__Contains__);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745bb04;
            AchievementManager__Unlock(self->AM,0x7d5,NULL);
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar2 != NULL)) &&
             (pVVar2->CollectedItems != NULL)) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1407,
                               _MI_List_ItemType__Contains__);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745bb04;
              AchievementManager__Unlock(self->AM,0x7d6,NULL);
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar2 != NULL)) &&
               (pVVar2->CollectedItems != NULL)) {
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x140f
                                 ,_MI_List_ItemType__Contains__);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745bb04;
                AchievementManager__Unlock(self->AM,0x7d7,NULL);
              }
              if (self->_daedalosusRelays != NULL) {
                List_Int32Enum___GetEnumerator
                          ((System_Collections_Generic_List_T_ *)self->_daedalosusRelays,
                           _MI_List_ItemType__GetEnumerator__);
                uStack_40 = uStack_58;
                uStack_48 = uStack_60;
                uStack_50 = uStack_68;
                while (bVar1 = Enumerator_Int32Enum___MoveNext
                                         ((int)&uStack_50,_MI_Enumerator_ItemType__MoveNext__),
                      bVar1) {
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  item = (int)uStack_40;
                  pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if (pVVar2 == NULL) {
                    throw_null();
                  }
                  if (pVVar2->CollectedItems == NULL) {
                    throw_null();
                  }
                  bVar1 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,
                                     item,_MI_List_ItemType__Contains__);
                  if (!bVar1) {
                    Enumerator_Int32Enum___Dispose
                              ((int)&uStack_50,_MI_Enumerator_ItemType__Dispose__);
                    return;
                  }
                }
                Enumerator_Int32Enum___Dispose((int)&uStack_50,_MI_Enumerator_ItemType__Dispose__);
                if (self->AM != NULL) {
                  AchievementManager__Unlock(self->AM,2000,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0745bb04:
  throw_null();
}
//@@ 0745bb78 Wilson.Data.AchievementManager_40K$$CheckAchievements_Merchants
void AchievementManager_40K__CheckAchievements_Merchants
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  VampireSurvivors_Achievements_AchievementManager *self_00;
  CharacterController *currentCharacter;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1399,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745bcf4;
      AchievementManager__Unlock(self->AM,0x836,NULL);
    }
    self_00 = self->AM;
    if (self_00 != NULL) {
      currentCharacter = self->CC;
      iVar2 = AchievementManager__MinsToSecs(self_00,0x19,NULL);
      bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                        (self_00,currentCharacter,(float)iVar2,0x138e,0x1395,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745bcf4;
        AchievementManager__Unlock(self->AM,0x837,NULL);
        if (self->AM == NULL) goto LAB_0745bcf4;
        AchievementManager__Unlock(self->AM,0x838,NULL);
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 != NULL)) &&
         (pVVar3->CollectedItems != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x139a,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745bcf4;
          AchievementManager__Unlock(self->AM,0x839,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 != NULL)) &&
           (pVVar3->CollectedItems != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1401,
                             _MI_List_ItemType__Contains__);
          if (!bVar1) {
            return;
          }
          if (self->AM != NULL) {
            AchievementManager__Unlock(self->AM,0x83c,NULL);
            return;
          }
        }
      }
    }
  }
LAB_0745bcf4:
  throw_null();
}
//@@ 0745bcf8 Wilson.Data.AchievementManager_40K$$CheckAchievements_Items
void AchievementManager_40K__CheckAchievements_Items
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->CollectedWeapons != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedWeapons,0x1b70,
                       _MI_List_WeaponType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745c1a4;
      AchievementManager__Unlock(self->AM,0x898,NULL);
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->CollectedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1400,
                         _MI_List_ItemType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745c1a4;
        AchievementManager__Unlock(self->AM,0x899,NULL);
      }
      if (self->AM != NULL) {
        iVar2 = AchievementManager__GetPickUpCount(self->AM,0x13fd,NULL);
        if (4 < iVar2) {
          if (self->AM == NULL)
          goto LAB_0745c1a4;
          AchievementManager__Unlock(self->AM,0x89a,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 != NULL)) &&
           (pVVar3->CollectedItems != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1403,
                             _MI_List_ItemType__Contains__);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745c1a4;
            AchievementManager__Unlock(self->AM,0x89b,NULL);
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar3 != NULL)) &&
             (pVVar3->CollectedItems != NULL)) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x141b,
                               _MI_List_ItemType__Contains__);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745c1a4;
              AchievementManager__Unlock(self->AM,0x89c,NULL);
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar3 != NULL)) &&
               (pVVar3->CollectedWeapons != NULL)) {
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar3->CollectedWeapons,
                                 0x13ab,_MI_List_WeaponType__Contains__);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745c1a4;
                AchievementManager__Unlock(self->AM,0x89d,NULL);
              }
              if (self->AM != NULL) {
                iVar2 = AchievementManager__GetKillCount(self->AM,0x13d2,NULL);
                if (0 < iVar2) {
                  if (self->AM == NULL)
                  goto LAB_0745c1a4;
                  AchievementManager__Unlock(self->AM,0x89f,NULL);
                }
                if (self->AM != NULL) {
                  iVar2 = AchievementManager__GetPickUpCount(self->AM,0x13fb,NULL);
                  if (4 < iVar2) {
                    if (self->AM == NULL)
                    goto LAB_0745c1a4;
                    AchievementManager__Unlock(self->AM,0x8a2,NULL);
                  }
                  if (((self->_playerOptions != NULL) &&
                      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                      pVVar3 != NULL)) &&
                     (pVVar3->CollectedItems != NULL)) {
                    bVar1 = List_Int32Enum___Contains
                                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,
                                       0x141a,_MI_List_ItemType__Contains__);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745c1a4;
                      AchievementManager__Unlock(self->AM,0x8a3,NULL);
                    }
                    if (((self->_playerOptions != NULL) &&
                        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                        pVVar3 != NULL)) &&
                       (pVVar3->CollectedItems != NULL)) {
                      bVar1 = List_Int32Enum___Contains
                                        ((System_Collections_Generic_List_T_ *)
                                         pVVar3->CollectedItems,0x1414,_MI_List_ItemType__Contains__
                                        );
                      if (bVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745c1a4;
                        AchievementManager__Unlock(self->AM,0x8a4,NULL);
                      }
                      if (self->AM != NULL) {
                        iVar2 = AchievementManager__GetPickUpCount(self->AM,0x1412,NULL);
                        if (4 < iVar2) {
                          if (self->AM == NULL)
                          goto LAB_0745c1a4;
                          AchievementManager__Unlock(self->AM,0x8a5,NULL);
                        }
                        if (((self->_playerOptions != NULL)
                            && (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL)
                               , pVVar3 != NULL)) &&
                           (pVVar3->CollectedItems != NULL)) {
                          bVar1 = List_Int32Enum___Contains
                                            ((System_Collections_Generic_List_T_ *)
                                             pVVar3->CollectedItems,0x141d,
                                             _MI_List_ItemType__Contains__);
                          if (bVar1) {
                            if (self->AM == NULL)
                            goto LAB_0745c1a4;
                            AchievementManager__Unlock(self->AM,0x8a6,NULL);
                          }
                          if (self->AM != NULL) {
                            iVar2 = AchievementManager__GetPickUpCount(self->AM,10,NULL);
                            if (2 < iVar2) {
                              if (self->AM ==
                                  NULL)
                              goto LAB_0745c1a4;
                              AchievementManager__Unlock(self->AM,0x8a7,NULL);
                            }
                            if (self->AM != NULL)
                            {
                              iVar2 = AchievementManager__GetPickUpCount
                                                (self->AM,0x13f0,NULL);
                              if (99 < iVar2) {
                                if (self->AM ==
                                    NULL)
                                goto LAB_0745c1a4;
                                AchievementManager__Unlock(self->AM,0x8a8,NULL);
                              }
                              if (((self->_playerOptions !=
                                    NULL) &&
                                  (pVVar3 = PlayerOptions__get_Config
                                                      (self->_playerOptions,NULL),
                                  pVVar3 != NULL)) &&
                                 (pVVar3->CollectedItems != NULL)) {
                                bVar1 = List_Int32Enum___Contains
                                                  ((System_Collections_Generic_List_T_ *)
                                                   pVVar3->CollectedItems,0x1404,
                                                   _MI_List_ItemType__Contains__);
                                if (bVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_0745c1a4;
                                  AchievementManager__Unlock(self->AM,0x8a9,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  iVar2 = AchievementManager__GetPickUpCount
                                                    (self->AM,0x13fe,NULL);
                                  if (4 < iVar2) {
                                    if (self->AM ==
                                        NULL)
                                    goto LAB_0745c1a4;
                                    AchievementManager__Unlock(self->AM,0x8ab,NULL);
                                  }
                                  if (((self->_playerOptions !=
                                        NULL) &&
                                      (pVVar3 = PlayerOptions__get_Config
                                                          (self->_playerOptions,NULL),
                                      pVVar3 != NULL)) &&
                                     (pVVar3->CollectedItems != NULL)) {
                                    bVar1 = List_Int32Enum___Contains
                                                      ((System_Collections_Generic_List_T_ *)
                                                       pVVar3->CollectedItems,0x141c,
                                                       _MI_List_ItemType__Contains__);
                                    if (bVar1) {
                                      if (self->AM ==
                                          NULL)
                                      goto LAB_0745c1a4;
                                      AchievementManager__Unlock(self->AM,0x8b1,NULL);
                                    }
                                    if (((self->_playerOptions !=
                                          NULL) &&
                                        (pVVar3 = PlayerOptions__get_Config
                                                            (self->_playerOptions,NULL),
                                        pVVar3 != NULL))
                                       && (pVVar3->CollectedItems != NULL)) {
                                      bVar1 = List_Int32Enum___Contains
                                                        ((System_Collections_Generic_List_T_ *)
                                                         pVVar3->CollectedItems,0x141e,
                                                         _MI_List_ItemType__Contains__);
                                      if (bVar1) {
                                        if (self->AM ==
                                            NULL)
                                        goto LAB_0745c1a4;
                                        AchievementManager__Unlock(self->AM,0x8b2,NULL);
                                      }
                                      if (((self->_playerOptions !=
                                            NULL) &&
                                          (pVVar3 = PlayerOptions__get_Config
                                                              (self->_playerOptions,NULL),
                                          pVVar3 != NULL))
                                         && (pVVar3->CollectedWeapons != NULL)) {
                                        bVar1 = List_Int32Enum___Contains
                                                          ((System_Collections_Generic_List_T_ *)
                                                           pVVar3->CollectedWeapons,0x1b6f,
                                                           _MI_List_WeaponType__Contains__);
                                        if (!bVar1) {
                                          return;
                                        }
                                        if (self->AM !=
                                            NULL)
                                        {
                                          AchievementManager__Unlock(self->AM,0xa29,NULL);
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
            }
          }
        }
      }
    }
  }
LAB_0745c1a4:
  throw_null();
}
//@@ 0745c1a8 Wilson.Data.AchievementManager_40K$$CheckAchievements_DefeatingEnemies
void AchievementManager_40K__CheckAchievements_DefeatingEnemies
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->RunBossesTypes == NULL)) goto LAB_0745c784;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1395,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745c784;
    AchievementManager__Unlock(self->AM,0x8fc,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->RunBossesTypes == NULL)) goto LAB_0745c784;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1395,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_0745c784;
    if (pVVar3->SelectedStage == 0x138a) {
      if (self->AM == NULL) goto LAB_0745c784;
      AchievementManager__Unlock(self->AM,0x8fd,NULL);
    }
  }
  if (self->AM == NULL) goto LAB_0745c784;
  iVar2 = AchievementManager__GetKillCount(self->AM,NULL);
  if (9999 < iVar2) {
    if (self->AM == NULL) goto LAB_0745c784;
    AchievementManager__Unlock(self->AM,0x8fe,NULL);
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_0745c784;
  if (99999 < pVVar3->RunEnemies) {
    if (self->CC == NULL)
    goto LAB_0745c784;
    if (self->CC->_characterType == 0x13a2) {
      if (self->AM == NULL) goto LAB_0745c784;
      AchievementManager__Unlock(self->AM,0x900,NULL);
    }
  }
  if (self->AM == NULL) goto LAB_0745c784;
  iVar2 = AchievementManager__GetKillCount(self->AM,0x1397,NULL);
  if (iVar2 < 1) {
    if (self->AM == NULL) goto LAB_0745c784;
    iVar2 = AchievementManager__GetKillCount(self->AM,0x13ca,NULL);
    if (0 < iVar2) goto LAB_0745c358;
    if (self->AM == NULL) goto LAB_0745c784;
    iVar2 = AchievementManager__GetKillCount(self->AM,0x1459,NULL);
    if (0 < iVar2) goto LAB_0745c358;
  }
  else {
LAB_0745c358:
    if (self->AM == NULL) goto LAB_0745c784;
    AchievementManager__Unlock(self->AM,0x901,NULL);
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    if (pVVar3->SelectedPurity != false) {
      if (self->AM == NULL) goto LAB_0745c784;
      AchievementManager__CheckAchievement_DefeatEnemies_InRun
                (self->AM,0x902,1,(Nullable_int)0x0,true,self->_extremisBosses,NULL);
    }
    if (self->AM != NULL) {
      iVar2 = AchievementManager__GetKillCount(self->AM,0x1397,NULL);
      if (0 < iVar2) {
        if (self->AM == NULL) goto LAB_0745c784;
        iVar2 = AchievementManager__GetKillCount(self->AM,0x13ca,NULL);
        if (0 < iVar2) {
          if (self->AM == NULL)
          goto LAB_0745c784;
          iVar2 = AchievementManager__GetKillCount(self->AM,0x1459,NULL);
          if (0 < iVar2) {
            if (self->AM == NULL)
            goto LAB_0745c784;
            AchievementManager__Unlock(self->AM,0x903,NULL);
          }
        }
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 != NULL)) &&
         (pVVar3->RunBossesTypes != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1458,
                           _MI_List_EnemyType__Contains__);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745c784;
          AchievementManager__Unlock(self->AM,0x914,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 != NULL)) &&
           (pVVar3->RunBossesTypes != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x13ca,
                             _MI_List_EnemyType__Contains__);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745c784;
            AchievementManager__Unlock(self->AM,0x905,NULL);
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar3 != NULL)) &&
             (pVVar3->RunBossesTypes != NULL)) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1459,
                               _MI_List_EnemyType__Contains__);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745c784;
              AchievementManager__Unlock(self->AM,0x906,NULL);
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar3 != NULL)) &&
               (pVVar3->RunBossesTypes != NULL)) {
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x13cf
                                 ,_MI_List_EnemyType__Contains__);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745c784;
                AchievementManager__Unlock(self->AM,0x907,NULL);
              }
              if (((self->_playerOptions != NULL) &&
                  (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                  pVVar3 != NULL)) &&
                 (pVVar3->RunBossesTypes != NULL)) {
                bVar1 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,
                                   0x13cf,_MI_List_EnemyType__Contains__);
                if (bVar1) {
                  if ((self->_playerOptions == NULL) ||
                     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                     pVVar3 == NULL)) goto LAB_0745c784;
                  if (pVVar3->SelectedStage == 0x138c) {
                    if (self->AM == NULL)
                    goto LAB_0745c784;
                    AchievementManager__Unlock(self->AM,0x908,NULL);
                  }
                }
                if (((self->_playerOptions != NULL) &&
                    (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                    pVVar3 != NULL)) &&
                   (pVVar3->RunBossesTypes != NULL)) {
                  bVar1 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,
                                     0x138c,_MI_List_EnemyType__Contains__);
                  if (bVar1) {
                    if ((self->_playerOptions == NULL) ||
                       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                       pVVar3 == NULL)) goto LAB_0745c784;
                    if (pVVar3->SelectedStage == 0x138d) {
                      if (self->AM == NULL)
                      goto LAB_0745c784;
                      AchievementManager__Unlock(self->AM,0x909,NULL);
                    }
                  }
                  if (((self->_playerOptions != NULL) &&
                      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                      pVVar3 != NULL)) &&
                     (pVVar3->RunBossesTypes != NULL)) {
                    bVar1 = List_Int32Enum___Contains
                                      ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,
                                       0x1397,_MI_List_EnemyType__Contains__);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745c784;
                      AchievementManager__Unlock(self->AM,0x90b,NULL);
                    }
                    if (self->AM != NULL) {
                      iVar2 = AchievementManager__GetRunKillCount(self->AM,0x1454,true,NULL);
                      if (999 < iVar2) {
                        if (self->AM == NULL)
                        goto LAB_0745c784;
                        AchievementManager__Unlock(self->AM,0x90c,NULL);
                      }
                      if (((self->_playerOptions != NULL)
                          && (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                             pVVar3 != NULL)) &&
                         (pVVar3->RunBossesTypes != NULL)) {
                        bVar1 = List_Int32Enum___Contains
                                          ((System_Collections_Generic_List_T_ *)
                                           pVVar3->RunBossesTypes,0x145e,
                                           _MI_List_EnemyType__Contains__);
                        if (bVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745c784;
                          AchievementManager__Unlock(self->AM,0x90e,NULL);
                          if ((self->_playerOptions == NULL
                              ) || (pVVar3 = PlayerOptions__get_Config
                                                       (self->_playerOptions,NULL),
                                   pVVar3 == NULL))
                          goto LAB_0745c784;
                          if (pVVar3->SelectedStage == 0x138b) {
                            if (self->AM == NULL)
                            goto LAB_0745c784;
                            AchievementManager__Unlock(self->AM,0x90f,NULL);
                          }
                        }
                        if ((self->_playerOptions != NULL)
                           && (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                              pVVar3 != NULL)) {
                          if (999 < pVVar3->VulnerableEnemiesKilledWithSaintCelestineCount) {
                            if (self->AM == NULL)
                            goto LAB_0745c784;
                            AchievementManager__Unlock(self->AM,0x910,NULL);
                          }
                          if (self->AM != NULL) {
                            AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                      (self->AM,0x911,100,0x10,0x6d,NULL);
                            if (self->AM != NULL)
                            {
                              AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                        (self->AM,0x912,100000,0xe,NULL);
                              if (self->AM !=
                                  NULL) {
                                AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                          (self->AM,0x913,100000,0x10,NULL);
                                if (self->AM !=
                                    NULL) {
                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                            (self->AM,0x835,100000,0xf,NULL);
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
    }
  }
LAB_0745c784:
  throw_null();
}
//@@ 0745c788 Wilson.Data.AchievementManager_40K$$CheckAchievements_EncounteringEntities
void AchievementManager_40K__CheckAchievements_EncounteringEntities
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (self_00 = pVVar2->ExtremisBossesEncountered, self_00 != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_00,0x1397,
                       _MI_List_EnemyType__Contains__);
    if (((bVar1) &&
        (bVar1 = List_Int32Enum___Contains
                           ((System_Collections_Generic_List_T_ *)self_00,0x13ca,
                            _MI_List_EnemyType__Contains__), bVar1)) &&
       (bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,0x1459,
                           _MI_List_EnemyType__Contains__), bVar1)) {
      if (self->AM == NULL) goto LAB_0745c86c;
      AchievementManager__Unlock(self->AM,0x960,NULL);
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      if (pVVar2->HasSeenMerchant == false) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0x961,NULL);
        return;
      }
    }
  }
LAB_0745c86c:
  throw_null();
}
//@@ 0745c870 Wilson.Data.AchievementManager_40K$$CheckAchievements_EvolvingWeapons
void AchievementManager_40K__CheckAchievements_EvolvingWeapons
               (AchievementManager_40K *self,void *a1)
{
  int iVar1;
  if (self->AM != NULL) {
    iVar1 = AchievementManager__GetPlayerWeaponLevel(self->AM,self->CC,0x13be,true,true,NULL)
    ;
    if (-1 < iVar1) {
      if (self->AM == NULL) goto LAB_0745cd1c;
      AchievementManager__Unlock(self->AM,0x9c4,NULL);
    }
    if (self->AM != NULL) {
      iVar1 = AchievementManager__GetPlayerWeaponLevel
                        (self->AM,self->CC,0x13d3,true,true,NULL);
      if (-1 < iVar1) {
        if (self->AM == NULL) goto LAB_0745cd1c;
        AchievementManager__Unlock(self->AM,0x9c5,NULL);
      }
      if (self->AM != NULL) {
        iVar1 = AchievementManager__GetPlayerWeaponLevel
                          (self->AM,self->CC,0x138e,true,true,NULL);
        if (-1 < iVar1) {
          if (self->AM == NULL)
          goto LAB_0745cd1c;
          AchievementManager__Unlock(self->AM,0x9c6,NULL);
        }
        if (self->AM != NULL) {
          iVar1 = AchievementManager__GetPlayerWeaponLevel
                            (self->AM,self->CC,0x138f,true,true,NULL);
          if (-1 < iVar1) {
            if (self->AM == NULL)
            goto LAB_0745cd1c;
            AchievementManager__Unlock(self->AM,0x9c7,NULL);
          }
          if (self->AM != NULL) {
            iVar1 = AchievementManager__GetPlayerWeaponLevel
                              (self->AM,self->CC,0x13d4,true,true,NULL);
            if (-1 < iVar1) {
              if (self->AM == NULL)
              goto LAB_0745cd1c;
              AchievementManager__Unlock(self->AM,0x9c8,NULL);
            }
            if (self->AM != NULL) {
              iVar1 = AchievementManager__GetPlayerWeaponLevel
                                (self->AM,self->CC,0x13d6,true,true,NULL);
              if (-1 < iVar1) {
                if (self->AM == NULL)
                goto LAB_0745cd1c;
                AchievementManager__Unlock(self->AM,0x9c9,NULL);
              }
              if (self->AM != NULL) {
                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                  (self->AM,self->CC,0x1b6d,true,true,NULL);
                if (-1 < iVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745cd1c;
                  AchievementManager__Unlock(self->AM,0x9ca,NULL);
                }
                if (self->AM != NULL) {
                  iVar1 = AchievementManager__GetPlayerWeaponLevel
                                    (self->AM,self->CC,0x13cb,true,true,NULL);
                  if (-1 < iVar1) {
                    if (self->AM == NULL)
                    goto LAB_0745cd1c;
                    AchievementManager__Unlock(self->AM,0x9cb,NULL);
                  }
                  if (self->AM != NULL) {
                    iVar1 = AchievementManager__GetPlayerWeaponLevel
                                      (self->AM,self->CC,0x13c3,true,true,NULL);
                    if (-1 < iVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745cd1c;
                      AchievementManager__Unlock(self->AM,0x9cc,NULL);
                    }
                    if (self->AM != NULL) {
                      iVar1 = AchievementManager__GetPlayerWeaponLevel
                                        (self->AM,self->CC,0x13ce,true,true,NULL);
                      if (-1 < iVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745cd1c;
                        AchievementManager__Unlock(self->AM,0x9cd,NULL);
                      }
                      if (self->AM != NULL) {
                        iVar1 = AchievementManager__GetPlayerWeaponLevel
                                          (self->AM,self->CC,0x13a2,true,true,NULL);
                        if (-1 < iVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745cd1c;
                          AchievementManager__Unlock(self->AM,0x9ce,NULL);
                        }
                        if (self->AM != NULL) {
                          iVar1 = AchievementManager__GetPlayerWeaponLevel
                                            (self->AM,self->CC,0x13d8,true,true,NULL);
                          if (-1 < iVar1) {
                            if (self->AM == NULL)
                            goto LAB_0745cd1c;
                            AchievementManager__Unlock(self->AM,0x9cf,NULL);
                          }
                          if (self->AM != NULL) {
                            iVar1 = AchievementManager__GetPlayerWeaponLevel
                                              (self->AM,self->CC,0x1b69,true,true,NULL);
                            if (-1 < iVar1) {
                              if (self->AM ==
                                  NULL)
                              goto LAB_0745cd1c;
                              AchievementManager__Unlock(self->AM,0x9d0,NULL);
                            }
                            if (self->AM != NULL)
                            {
                              iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                (self->AM,self->CC,0x13bb,true,true,NULL);
                              if (-1 < iVar1) {
                                if (self->AM ==
                                    NULL)
                                goto LAB_0745cd1c;
                                AchievementManager__Unlock(self->AM,0x9d1,NULL);
                              }
                              if (self->AM !=
                                  NULL) {
                                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                  (self->AM,self->CC,0x139f,true,true,NULL);
                                if (-1 < iVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_0745cd1c;
                                  AchievementManager__Unlock(self->AM,0x9d2,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                    (self->AM,self->CC,0x1399,true,true,NULL)
                                  ;
                                  if (-1 < iVar1) {
                                    if (self->AM ==
                                        NULL)
                                    goto LAB_0745cd1c;
                                    AchievementManager__Unlock(self->AM,0x9d3,NULL);
                                  }
                                  if (self->AM !=
                                      NULL) {
                                    iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                      (self->AM,self->CC,0x13c8,true,true,
                                                       NULL);
                                    if (-1 < iVar1) {
                                      if (self->AM ==
                                          NULL)
                                      goto LAB_0745cd1c;
                                      AchievementManager__Unlock(self->AM,0x9d4,NULL);
                                    }
                                    if (self->AM !=
                                        NULL) {
                                      iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                        (self->AM,self->CC,0x13dd,true,true,
                                                         NULL);
                                      if (-1 < iVar1) {
                                        if (self->AM ==
                                            NULL)
                                        goto LAB_0745cd1c;
                                        AchievementManager__Unlock(self->AM,0x9d5,NULL);
                                      }
                                      if (self->AM !=
                                          NULL) {
                                        iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                          (self->AM,self->CC,0x139c,true,true,
                                                           NULL);
                                        if (-1 < iVar1) {
                                          if (self->AM ==
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) goto LAB_0745cd1c;
                                          AchievementManager__Unlock(self->AM,0x9d6,NULL);
                                        }
                                        if (self->AM !=
                                            NULL)
                                        {
                                          iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                            (self->AM,self->CC,0x13de,true,true,
                                                             NULL);
                                          if (-1 < iVar1) {
                                            if (self->AM ==
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) goto LAB_0745cd1c;
                                            AchievementManager__Unlock(self->AM,0x9d7,NULL);
                                          }
                                          if (self->AM !=
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) {
                                            iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                              (self->AM,self->CC,0x13e0,true,true,
                                                               NULL);
                                            if (iVar1 < 0) {
                                              return;
                                            }
                                            if (self->AM !=
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                              AchievementManager__Unlock(self->AM,0x9d8,NULL)
                                              ;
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0745cd1c:
  throw_null();
}
//@@ 0745cd20 Wilson.Data.AchievementManager_40K$$CheckAchievements_Followers
void AchievementManager_40K__CheckAchievements_Followers
               (AchievementManager_40K *self,void *a1)
{
  int iVar1;
  GameManager *self_00;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    iVar1 = GameManager__GetFollowerCount
                      (self_00,true,true,true,NULL,NULL,NULL);
    if (iVar1 < 5) {
      if (iVar1 < 2) {
        return;
      }
    }
    else {
      if (self->AM == NULL) goto LAB_0745cdcc;
      AchievementManager__Unlock(self->AM,0xa2a,NULL);
    }
    if (self->AM != NULL) {
      AchievementManager__Unlock(self->AM,0xa2b,NULL);
      return;
    }
  }
LAB_0745cdcc:
  throw_null();
}
//@@ 0745cdd0 Wilson.Data.AchievementManager_40K$$CheckAchievements_Damage
void AchievementManager_40K__CheckAchievements_Damage
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  Equipment *pVVar3;
  CharacterController *pVVar4;
  if ((self->_playerOptions == NULL) ||
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 == NULL)) goto LAB_0745d050;
  if (99 < pVVar2->BurningStatusEffectToDeathGuardEnemiesCount) {
    if (self->AM == NULL) goto LAB_0745d050;
    AchievementManager__Unlock(self->AM,0xa8c,NULL);
  }
  pVVar4 = self->CC;
  if (pVVar4 == NULL) goto LAB_0745d050;
  if (pVVar4->_characterType == 0x139e) {
    if (self->AM == NULL) goto LAB_0745d050;
    pVVar3 = AchievementManager__GetPlayerEquipment(self->AM,pVVar4,0x13c5,false,true,NULL);
    if (pVVar3 == NULL) {
LAB_0745cea4:
      pVVar3 = NULL;
    }
    else {
      if ((byte)pVVar3->klass->field_0x130 < (byte)SpearOfTheFaithfulWeapon_TypeInfo->field_0x130)
      goto LAB_0745cea4;
      if (*(SpearOfTheFaithfulWeapon_c **)
           (*(long *)&pVVar3->klass->field_0xc8 +
            (ulong)(byte)SpearOfTheFaithfulWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          SpearOfTheFaithfulWeapon_TypeInfo) {
        pVVar3 = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,NULL,NULL);
    if (bVar1) {
      if (pVVar3 == NULL) goto LAB_0745d050;
      if (0x13 < *(int *)&pVVar3[4].m_CachedPtr.m_value) {
        if (self->AM == NULL) goto LAB_0745d050;
        AchievementManager__Unlock(self->AM,0xa8d,NULL);
      }
    }
  }
  pVVar4 = self->CC;
  if (pVVar4 == NULL) goto LAB_0745d050;
  if (pVVar4->_characterType == 0x1391) {
    if (self->AM == NULL) goto LAB_0745d050;
    pVVar3 = AchievementManager__GetPlayerEquipment(self->AM,pVVar4,0x13a9,false,true,NULL);
    if (pVVar3 == NULL) {
LAB_0745cf68:
      pVVar3 = NULL;
    }
    else {
      if ((byte)pVVar3->klass->field_0x130 < (byte)PaskSquishWeapon_TypeInfo->field_0x130)
      goto LAB_0745cf68;
      if (*(PaskSquishWeapon_c **)
           (*(long *)&pVVar3->klass->field_0xc8 +
            (ulong)(byte)PaskSquishWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          PaskSquishWeapon_TypeInfo) {
        pVVar3 = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,NULL,NULL);
    if (bVar1) {
      if (pVVar3 == NULL) goto LAB_0745d050;
      if (*(char *)((long)&pVVar3[4].klass + 4) != '\0') {
        if (self->AM == NULL) goto LAB_0745d050;
        AchievementManager__Unlock(self->AM,0xa8e,NULL);
      }
    }
  }
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLifetimeDamageInflicted(self->AM,10000.0,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745d050;
      AchievementManager__Unlock(self->AM,0xa8f,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckDamageInflictedByCharacterLifetime
                        (self->AM,0x1392,10000.0,NULL);
      if (!bVar1) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0xa90,NULL);
        return;
      }
    }
  }
LAB_0745d050:
  throw_null();
}
//@@ 0745d054 Wilson.Data.AchievementManager_40K$$CheckAchievements_CharacterLevels
void AchievementManager_40K__CheckAchievements_CharacterLevels
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,10,0,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745d318;
      AchievementManager__Unlock(self->AM,0xaf0,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,100,9,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745d318;
        AchievementManager__Unlock(self->AM,0xaf1,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckLevelReachedOnStage
                          (self->AM,self->CC,0x28,0x138b,0,true,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745d318;
          AchievementManager__Unlock(self->AM,0xaf9,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckLevelReachedOnStage
                            (self->AM,self->CC,0x14,0x138a,0,true,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745d318;
            AchievementManager__Unlock(self->AM,0xafa,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckLevelReachedOnStage
                              (self->AM,self->CC,0x3c,0x138f,0,true,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745d318;
              AchievementManager__Unlock(self->AM,0xafd,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckLevelReachedOnStage
                                (self->AM,self->CC,0x32,0x138c,0,true,NULL);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745d318;
                AchievementManager__Unlock(self->AM,0xafe,NULL);
              }
              if (self->AM != NULL) {
                bVar1 = AchievementManager__CheckLevelReached
                                  (self->AM,self->CC,0x50,0x1394,true,NULL);
                if (bVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745d318;
                  AchievementManager__Unlock(self->AM,0xb03,NULL);
                }
                if (self->AM != NULL) {
                  bVar1 = AchievementManager__CheckLevelReached
                                    (self->AM,self->CC,0x50,0x1399,true,NULL);
                  if (bVar1) {
                    if (self->AM == NULL)
                    goto LAB_0745d318;
                    AchievementManager__Unlock(self->AM,0xb04,NULL);
                  }
                  if (self->AM != NULL) {
                    bVar1 = AchievementManager__CheckLevelReached
                                      (self->AM,self->CC,0x50,0x1392,true,NULL);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745d318;
                      AchievementManager__Unlock(self->AM,0xb05,NULL);
                    }
                    if (self->AM != NULL) {
                      bVar1 = AchievementManager__CheckLevelReached
                                        (self->AM,self->CC,0x50,0x1391,true,NULL);
                      if (bVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745d318;
                        AchievementManager__Unlock(self->AM,0xb06,NULL);
                      }
                      if (self->AM != NULL) {
                        bVar1 = AchievementManager__CheckLevelReached
                                          (self->AM,self->CC,0x14,0x1398,true,NULL);
                        if (bVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745d318;
                          AchievementManager__Unlock(self->AM,0xb07,NULL);
                        }
                        if (self->AM != NULL) {
                          bVar1 = AchievementManager__CheckLevelReached
                                            (self->AM,self->CC,0x50,0x1389,true,NULL);
                          if (!bVar1) {
                            return;
                          }
                          if (self->AM != NULL) {
                            AchievementManager__Unlock(self->AM,0x83b,NULL);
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
LAB_0745d318:
  throw_null();
}
//@@ 0745d31c Wilson.Data.AchievementManager_40K$$CheckAchievements_WeaponLevels
void AchievementManager_40K__CheckAchievements_WeaponLevels
               (AchievementManager_40K *self,void *a1)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    if (pVVar2->SelectedStage == 0x138c) {
      if (self->AM == NULL) goto LAB_0745d584;
      iVar1 = AchievementManager__GetPlayerWeaponLevel
                        (self->AM,self->CC,0x1b59,true,true,NULL);
      if (4 < iVar1) {
        if (self->AM == NULL) goto LAB_0745d584;
        iVar1 = AchievementManager__GetPlayerWeaponLevel
                          (self->AM,self->CC,0x1b61,true,true,NULL);
        if (4 < iVar1) {
          if (self->AM == NULL)
          goto LAB_0745d584;
          AchievementManager__Unlock(self->AM,0xb54,NULL);
        }
      }
    }
    if (self->AM != NULL) {
      iVar1 = AchievementManager__GetPlayerWeaponLevel(self->AM,self->CC,5000,true,true,NULL)
      ;
      if (3 < iVar1) {
        if (self->AM == NULL) goto LAB_0745d584;
        AchievementManager__Unlock(self->AM,0xb55,NULL);
      }
      if (self->AM != NULL) {
        iVar1 = AchievementManager__GetPlayerWeaponLevel
                          (self->AM,self->CC,0x1b5d,true,true,NULL);
        if (4 < iVar1) {
          if (self->AM == NULL)
          goto LAB_0745d584;
          iVar1 = AchievementManager__GetPlayerWeaponLevel
                            (self->AM,self->CC,0x1b5c,true,true,NULL);
          if (4 < iVar1) {
            if (self->AM == NULL)
            goto LAB_0745d584;
            AchievementManager__Unlock(self->AM,0xb56,NULL);
          }
        }
        if (self->AM != NULL) {
          iVar1 = AchievementManager__GetPlayerWeaponLevel
                            (self->AM,self->CC,0x1b6a,true,true,NULL);
          if (5 < iVar1) {
            if (self->AM == NULL)
            goto LAB_0745d584;
            AchievementManager__Unlock(self->AM,0xb57,NULL);
          }
          if (self->AM != NULL) {
            iVar1 = AchievementManager__GetPlayerWeaponLevel
                              (self->AM,self->CC,0x138c,true,true,NULL);
            if (5 < iVar1) {
              if (self->AM == NULL)
              goto LAB_0745d584;
              AchievementManager__Unlock(self->AM,0xb58,NULL);
            }
            if (self->AM != NULL) {
              iVar1 = AchievementManager__GetPlayerWeaponLevel
                                (self->AM,self->CC,0x1397,true,true,NULL);
              if (7 < iVar1) {
                if (self->AM == NULL)
                goto LAB_0745d584;
                AchievementManager__Unlock(self->AM,0xb59,NULL);
              }
              if (self->AM != NULL) {
                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                  (self->AM,self->CC,0x1b6f,true,true,NULL);
                if (8 < iVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745d584;
                  AchievementManager__Unlock(self->AM,0xb5a,NULL);
                }
                if (self->AM != NULL) {
                  iVar1 = AchievementManager__GetPlayerWeaponLevel
                                    (self->AM,self->CC,0x1b5e,true,true,NULL);
                  if (iVar1 < 5) {
                    return;
                  }
                  if (self->AM != NULL) {
                    AchievementManager__Unlock(self->AM,0xb5b,NULL);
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
LAB_0745d584:
  throw_null();
}
//@@ 0745d588 Wilson.Data.AchievementManager_40K$$CheckAchievements_Rescues
void AchievementManager_40K__CheckAchievements_Rescues
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->OpenedCoffins == NULL)) goto LAB_0745d720;
  if (0 < pVVar2->OpenedCoffins->_size) {
    if (self->AM == NULL) goto LAB_0745d720;
    AchievementManager__Unlock(self->AM,3000,NULL);
    if (self->AM == NULL) goto LAB_0745d720;
    AchievementManager__Unlock(self->AM,0xbb9,NULL);
  }
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1396,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745d720;
      AchievementManager__Unlock(self->AM,0xbba,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x139c,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745d720;
        AchievementManager__Unlock(self->AM,0xbbb,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1390,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745d720;
          AchievementManager__Unlock(self->AM,0xbbc,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1393,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745d720;
            AchievementManager__Unlock(self->AM,0xbbd,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13a0,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745d720;
              AchievementManager__Unlock(self->AM,0xbbe,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x138b,NULL);
              if (!bVar1) {
                return;
              }
              if (self->AM != NULL) {
                AchievementManager__Unlock(self->AM,0xbbf,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0745d720:
  throw_null();
}
//@@ 0745d724 Wilson.Data.AchievementManager_40K$$CheckAchievements_Surviving
void AchievementManager_40K__CheckAchievements_Surviving
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *pVVar2;
  long lVar3;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckSurvivalTime(self->AM,self->CC,1200.0,0,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745dd5c;
      AchievementManager__Unlock(self->AM,0xc1c,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckSurvivalTime(self->AM,self->CC,600.0,0,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745dd5c;
        AchievementManager__Unlock(self->AM,0xc1d,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckSurvivalTime(self->AM,self->CC,60.0,0,true,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745dd5c;
          AchievementManager__Unlock(self->AM,0xc1e,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                            (self->AM,self->CC,900.0,0x138b,0x1399,true,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745dd5c;
            AchievementManager__Unlock(self->AM,0xc1f,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckSurvivalTime
                              (self->AM,self->CC,300.0,0x138a,true,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745dd5c;
              AchievementManager__Unlock(self->AM,0xc20,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckSurvivalTime
                                (self->AM,self->CC,600.0,0x138f,true,NULL);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745dd5c;
                AchievementManager__Unlock(self->AM,0xc21,NULL);
              }
              if (self->AM != NULL) {
                bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                  (self->AM,self->CC,900.0,0x138c,0x1396,true,NULL);
                if (bVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745dd5c;
                  AchievementManager__Unlock(self->AM,0xc22,NULL);
                }
                if (self->AM != NULL) {
                  bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                    (self->AM,self->CC,60.0,0x138b,0,true,NULL);
                  if (bVar1) {
                    if (self->AM == NULL)
                    goto LAB_0745dd5c;
                    AchievementManager__Unlock(self->AM,0xc23,NULL);
                  }
                  if (self->AM != NULL) {
                    bVar1 = AchievementManager__CheckSurvivalTime
                                      (self->AM,self->CC,900.0,0x139c,true,NULL);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745dd5c;
                      AchievementManager__Unlock(self->AM,0xc25,NULL);
                    }
                    if (self->AM != NULL) {
                      bVar1 = AchievementManager__CheckSurvivalTime
                                        (self->AM,self->CC,900.0,0x1390,true,NULL);
                      if (bVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745dd5c;
                        AchievementManager__Unlock(self->AM,0xc26,NULL);
                      }
                      if (self->AM != NULL) {
                        bVar1 = AchievementManager__CheckSurvivalTime
                                          (self->AM,self->CC,900.0,0x13a1,true,NULL);
                        if (bVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745dd5c;
                          AchievementManager__Unlock(self->AM,0xc27,NULL);
                        }
                        if (self->AM != NULL) {
                          bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                            (self->AM,self->CC,60.0,0x138c,0,true,NULL);
                          if (bVar1) {
                            if (self->AM == NULL)
                            goto LAB_0745dd5c;
                            AchievementManager__Unlock(self->AM,0xc28,NULL);
                          }
                          if (self->AM != NULL) {
                            bVar1 = AchievementManager__CheckSurvivalTime
                                              (self->AM,self->CC,300.0,0x1394,true,NULL);
                            if (bVar1) {
                              if (self->AM ==
                                  NULL)
                              goto LAB_0745dd5c;
                              AchievementManager__Unlock(self->AM,0xc29,NULL);
                            }
                            if (self->AM != NULL)
                            {
                              bVar1 = AchievementManager__CheckSurvivalTime
                                                (self->AM,self->CC,600.0,0x1392,true,NULL);
                              if (bVar1) {
                                if (self->AM ==
                                    NULL)
                                goto LAB_0745dd5c;
                                AchievementManager__Unlock(self->AM,0xc2a,NULL);
                              }
                              if (self->AM !=
                                  NULL) {
                                bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                                  (self->AM,self->CC,60.0,0x138b,0,true,NULL)
                                ;
                                if (bVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_0745dd5c;
                                  AchievementManager__Unlock(self->AM,0xc2b,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  bVar1 = AchievementManager__CheckSurvivalTime
                                                    (self->AM,self->CC,300.0,0,true,NULL);
                                  if (bVar1) {
                                    if (((self->CC ==
                                          (CharacterController *
                                          )0x0) ||
                                        (pVVar2 = self->CC->_weaponsManager,
                                        pVVar2 == (CharacterWeaponsManager
                                                   *)0x0)) ||
                                       (lVar3 = *(long *)(pVVar2 + 0x28), lVar3 == 0))
                                    goto LAB_0745dd5c;
                                    if (*(int *)(lVar3 + 0x18) == 1) {
                                      if (self->AM ==
                                          NULL)
                                      goto LAB_0745dd5c;
                                      AchievementManager__Unlock(self->AM,0xc2c,NULL);
                                    }
                                  }
                                  if (self->AM !=
                                      NULL) {
                                    bVar1 = AchievementManager__CheckSurvivalTime
                                                      (self->AM,self->CC,600.0,0,true,NULL);
                                    if (bVar1) {
                                      if (((self->CC ==
                                            (CharacterController
                                             *)0x0) ||
                                          (pVVar2 = self->CC->_weaponsManager,
                                          pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                         (lVar3 = *(long *)(pVVar2 + 0x28), lVar3 == 0))
                                      goto LAB_0745dd5c;
                                      if (*(int *)(lVar3 + 0x18) == 1) {
                                        if (self->AM ==
                                            NULL)
                                        goto LAB_0745dd5c;
                                        AchievementManager__Unlock(self->AM,0xc2d,NULL);
                                      }
                                    }
                                    if (self->AM !=
                                        NULL) {
                                      bVar1 = AchievementManager__CheckSurvivalTime
                                                        (self->AM,self->CC,900.0,0,true,NULL)
                                      ;
                                      if (bVar1) {
                                        if (((self->CC ==
                                              (CharacterController
                                               *)0x0) ||
                                            (pVVar2 = self->CC->_weaponsManager,
                                            pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                           (lVar3 = *(long *)(pVVar2 + 0x28), lVar3 == 0))
                                        goto LAB_0745dd5c;
                                        if (*(int *)(lVar3 + 0x18) == 1) {
                                          if (self->AM ==
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) goto LAB_0745dd5c;
                                          AchievementManager__Unlock(self->AM,0xc2e,NULL);
                                        }
                                      }
                                      if (self->AM !=
                                          NULL) {
                                        bVar1 = AchievementManager__CheckSurvivalTime
                                                          (self->AM,self->CC,1200.0,0,true,
                                                           NULL);
                                        if (bVar1) {
                                          if (((self->CC ==
                                                (CharacterController
                                                 *)0x0) ||
                                              (pVVar2 = self->CC->_weaponsManager,
                                              pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                             (lVar3 = *(long *)(pVVar2 + 0x28), lVar3 == 0))
                                          goto LAB_0745dd5c;
                                          if (*(int *)(lVar3 + 0x18) == 1) {
                                            if (self->AM ==
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) goto LAB_0745dd5c;
                                            AchievementManager__Unlock(self->AM,0xc2f,NULL);
                                          }
                                        }
                                        if (self->AM !=
                                            NULL)
                                        {
                                          bVar1 = AchievementManager__CheckSurvivalTime
                                                            (self->AM,self->CC,1500.0,0,true,
                                                             NULL);
                                          if (bVar1) {
                                            if (((self->CC ==
                                                  (
                                                  CharacterController
                                                  *)0x0) ||
                                                (pVVar2 = self->CC->_weaponsManager,
                                                pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                               (lVar3 = *(long *)(pVVar2 + 0x28), lVar3 == 0))
                                            goto LAB_0745dd5c;
                                            if (*(int *)(lVar3 + 0x18) == 1) {
                                              if (self->AM ==
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) goto LAB_0745dd5c;
                                              AchievementManager__Unlock(self->AM,0xc30,NULL)
                                              ;
                                            }
                                          }
                                          if (self->AM !=
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) {
                                            bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                                              (self->AM,self->CC,900.0,0x138e,0,true
                                                               ,NULL);
                                            if (bVar1) {
                                              if (self->AM ==
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) goto LAB_0745dd5c;
                                              AchievementManager__Unlock(self->AM,0xc31,NULL)
                                              ;
                                            }
                                            if (self->AM !=
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                              bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                                                (self->AM,self->CC,900.0,0x1389,0,
                                                                 true,NULL);
                                              if (!bVar1) {
                                                return;
                                              }
                                              if (self->AM !=
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) {
                                                AchievementManager__Unlock
                                                          (self->AM,0x83a,NULL);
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0745dd5c:
  throw_null();
}
//@@ 0745dd60 Wilson.Data.AchievementManager_40K$$CheckAchievements_Health
void AchievementManager_40K__CheckAchievements_Health
               (AchievementManager_40K *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_BackgroundManager *pVVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    if (250.0 <= pVVar1->LifetimeDamage) {
      if (self->AM == NULL) goto LAB_0745dea4;
      AchievementManager__Unlock(self->AM,0xc80,NULL);
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
      pVVar4 = pVVar3->_fancyBg;
      if (pVVar4 != NULL) {
        if (((((byte)Background_ImperialShipyard_TypeInfo->field_0x130 <=
               *(byte *)(*(long *)pVVar4 + 0x130)) &&
             (*(Stages_Background_ImperialShipyard_c **)
               (*(long *)(*(long *)pVVar4 + 200) +
                (ulong)(byte)Background_ImperialShipyard_TypeInfo->field_0x130 * 8 + -8) ==
              Background_ImperialShipyard_TypeInfo)) &&
            (pVVar4[0xc1] == (Stages_BackgroundManager)0x0)) &&
           (pVVar4[0xc2] != (Stages_BackgroundManager)0x0)) {
          if (self->AM == NULL)
          goto LAB_0745dea4;
          AchievementManager__Unlock(self->AM,0xc81,NULL);
        }
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar1 != NULL)) {
        if (pVVar1->LifetimeHealHyper < 1000.0) {
          return;
        }
        if (self->AM != NULL) {
          AchievementManager__Unlock(self->AM,0xc82,NULL);
          return;
        }
      }
    }
  }
LAB_0745dea4:
  throw_null();
}
//@@ 0745dea8 Wilson.Data.AchievementManager_40K$$CheckAchievements_Misc
void AchievementManager_40K__CheckAchievements_Misc
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedHypers != NULL)) {
    if (0 < pVVar2->UnlockedHypers->_size) {
      if (self->AM == NULL) goto LAB_0745df64;
      AchievementManager__Unlock(self->AM,0xce4,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckCollectedWeapons
                        (self->AM,self->_standardEvolutionsAndUnions,NULL);
      if (!bVar1) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0xce5,NULL);
        if (self->AM != NULL) {
          AchievementManager__Unlock(self->AM,0xce7,NULL);
          return;
        }
      }
    }
  }
LAB_0745df64:
  throw_null();
}
//@@ 0745df68 Wilson.Data.AchievementManager_40K$$CheckAchievements_StageCompletion
void AchievementManager_40K__CheckAchievements_StageCompletion
               (AchievementManager_40K *self,void *a1)
{
  if (self->AM != NULL) {
    AchievementManager__CheckAchievement_StageCompletion(self->AM,0xd48,0x138a,self->CC,NULL)
    ;
    if (self->AM != NULL) {
      AchievementManager__CheckAchievement_StageCompletion
                (self->AM,0xd49,0x138b,self->CC,NULL);
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_StageCompletion
                  (self->AM,0xd4a,0x138c,self->CC,NULL);
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_StageCompletion
                    (self->AM,0xd4b,0x138f,self->CC,NULL);
          if (self->AM != NULL) {
            AchievementManager__CheckAchievement_StageCompletion
                      (self->AM,0xd4c,0x138d,self->CC,NULL);
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_StageCompletion
                        (self->AM,0xd4d,0x1389,self->CC,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0745e020 Wilson.Data.AchievementManager_40K$$CheckAchievements_ArcanaRelated
void AchievementManager_40K__CheckAchievements_ArcanaRelated
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedItems == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x13fa,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return;
  }
  if (self->AM == NULL) goto LAB_0745e38c;
  AchievementManager__Unlock(self->AM,0x8a1,NULL);
  if ((self->_playerOptions == NULL) ||
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 == NULL)) goto LAB_0745e38c;
  if (1000.0 <= pVVar2->RunCoins) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x89e,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedItems == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x13fa,
                     _MI_List_ItemType__Contains__);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x8a0,NULL);
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 == NULL)) goto LAB_0745e38c;
  if (0x2693 < pVVar2->RunEnemies) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x8ff,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x1458,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x904,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x1395,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
LAB_0745e220:
    if (self->CC == NULL)
    goto LAB_0745e38c;
    if (self->CC->_level < 0x15) {
      if (self->AM == NULL) goto LAB_0745e38c;
      AchievementManager__Unlock(self->AM,0x90a,NULL);
    }
  }
  else {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x13cf,
                       _MI_List_EnemyType__Contains__);
    if (bVar1) goto LAB_0745e220;
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x145e,
                       _MI_List_EnemyType__Contains__);
    if (bVar1) goto LAB_0745e220;
  }
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,0x32,0x138a,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745e38c;
      AchievementManager__Unlock(self->AM,0xaf5,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,0x32,0x139e,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745e38c;
        AchievementManager__Unlock(self->AM,0xaf6,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckLevelReached
                          (self->AM,self->CC,0x32,0x1391,true,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745e38c;
          AchievementManager__Unlock(self->AM,0xaf7,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckLevelReached
                            (self->AM,self->CC,0x32,5000,true,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745e38c;
            AchievementManager__Unlock(self->AM,0xafc,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckLevelReached
                              (self->AM,self->CC,0x32,0x138b,true,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745e38c;
              AchievementManager__Unlock(self->AM,0xb02,NULL);
            }
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_Arcanas_All(self->AM,0x8b3,1,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_0745e38c:
  throw_null();
}
//@@ 0745e390 Wilson.Data.AchievementManager_40K$$CheckSecrets
void AchievementManager_40K__CheckSecrets
               (AchievementManager_40K *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  uint uVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_List_T_ *pSVar4;
  GameManager *pVVar5;
  void *pvVar6;
  long lVar7;
  VampireSurvivors_Achievements_AchievementManager **ppVVar8;
  PlayerOptions **ppVVar9;
  VampireSurvivors_Achievements_AchievementManager *pVVar10;
  ppVVar8 = &self->AM;
  *ppVVar8 = achievementManager;
  self->CC = currentCharacter;
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != NULL) {
    ppVVar9 = &self->_playerOptions;
    *ppVVar9 = pVVar5->_playerOptions;
    if (((*ppVVar9 != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(*ppVVar9,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->UnlockedCharacters != NULL)) {
      bVar2 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->UnlockedCharacters,0x139f,
                         _MI_List_CharacterType__Contains__);
      if (bVar2) {
        if (*ppVVar8 == NULL) goto LAB_0745e7dc;
        AchievementManager__UnlockSecret(*ppVVar8,5000,NULL);
      }
      if (*ppVVar8 != NULL) {
        bVar2 = AchievementManager__CheckAllItemsCollected
                          (*ppVVar8,self->_daedalosusRelays,NULL);
        if (bVar2) {
          if (*ppVVar8 == NULL)
          goto LAB_0745e7dc;
          AchievementManager__UnlockSecret(*ppVVar8,0x138a,NULL);
        }
        if (*ppVVar8 != NULL) {
          bVar2 = AchievementManager__CheckUnlockedCharacters
                            (*ppVVar8,self->_standardCharacters,NULL);
          if (bVar2) {
            if (*ppVVar8 == NULL)
            goto LAB_0745e7dc;
            AchievementManager__UnlockSecret(*ppVVar8,0x1389,NULL);
          }
          if (*ppVVar8 != NULL) {
            bVar2 = AchievementManager__CheckStageComplete(*ppVVar8,NULL);
            if (bVar2) {
              pVVar10 = *ppVVar8;
              pSVar4 = (System_Collections_Generic_List_T_ *)
                       object_new(_List_CharacterType__TypeInfo);
              List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
              lVar7 = _MI_List_CharacterType__Add__;
              if (pSVar4 == NULL) goto LAB_0745e7dc;
              pvVar6 = pSVar4[2]._syncRoot;
              *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                   *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
              if (pvVar6 == NULL) goto LAB_0745e7dc;
              uVar1 = *(uint *)&pSVar4[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x1399;
                *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          (pSVar4,0x1399,
                           *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                lVar7 = _MI_List_CharacterType__Add__;
                pvVar6 = pSVar4[2]._syncRoot;
                *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                if (pvVar6 == NULL) goto LAB_0745e7dc;
              }
              uVar1 = *(uint *)&pSVar4[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x139c;
              }
              else {
                List_Int32Enum___AddWithResize
                          (pSVar4,0x139c,
                           *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
              }
              if (pVVar10 == NULL)
              goto LAB_0745e7dc;
              bVar2 = AchievementManager__CheckRetinue(pVVar10,pSVar4,NULL);
              if (bVar2) {
                if (*ppVVar8 == NULL)
                goto LAB_0745e7dc;
                AchievementManager__UnlockSecret(*ppVVar8,0x138b,NULL);
              }
            }
            if (((*ppVVar9 != NULL) &&
                (pVVar3 = PlayerOptions__get_Config(*ppVVar9,NULL),
                pVVar3 != NULL)) &&
               (pVVar3->RunBossesTypes != NULL)) {
              bVar2 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1458
                                 ,_MI_List_EnemyType__Contains__);
              if (bVar2) {
                if ((*ppVVar9 == NULL) ||
                   (pVVar3 = PlayerOptions__get_Config(*ppVVar9,NULL),
                   pVVar3 == NULL)) goto LAB_0745e7dc;
                if (pVVar3->SelectedStage == 0x1390) {
                  if (*ppVVar8 == NULL)
                  goto LAB_0745e7dc;
                  AchievementManager__UnlockSecret(*ppVVar8,0x138c,NULL);
                }
              }
              if (*ppVVar8 != NULL) {
                bVar2 = AchievementManager__CheckStageComplete(*ppVVar8,NULL);
                if (!bVar2) {
                  return;
                }
                pVVar10 = *ppVVar8;
                pSVar4 = (System_Collections_Generic_List_T_ *)
                         object_new(_List_CharacterType__TypeInfo);
                List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
                lVar7 = _MI_List_CharacterType__Add__;
                if (pSVar4 != NULL) {
                  pvVar6 = pSVar4[2]._syncRoot;
                  *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                  if (pvVar6 != NULL) {
                    uVar1 = *(uint *)&pSVar4[3]._syncRoot;
                    if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                      *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                      *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x13a0;
                      *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                           *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                    }
                    else {
                      List_Int32Enum___AddWithResize
                                (pSVar4,0x13a0,
                                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                      lVar7 = _MI_List_CharacterType__Add__;
                      pvVar6 = pSVar4[2]._syncRoot;
                      *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                           *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                      if (pvVar6 == NULL) goto LAB_0745e7dc;
                    }
                    uVar1 = *(uint *)&pSVar4[3]._syncRoot;
                    if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                      *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                      *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x139a;
                    }
                    else {
                      List_Int32Enum___AddWithResize
                                (pSVar4,0x139a,
                                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                    }
                    if (pVVar10 != NULL) {
                      bVar2 = AchievementManager__CheckRetinue(pVVar10,pSVar4,NULL);
                      if (!bVar2) {
                        return;
                      }
                      if (*ppVVar8 != NULL) {
                        AchievementManager__UnlockSecret(*ppVVar8,0x138d,NULL);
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
LAB_0745e7dc:
  throw_null();
}
//@@ 0745e7e0 Wilson.Data.AchievementManager_40K$$.ctor
void AchievementManager_40K___ctor(AchievementManager_40K *self,void *a1)
{
  uint uVar1;
  List_int *pLVar2;
  void *extraout_x1;
  Array_int *pAVar3;
  long lVar4;
  if ((bRam000000000864e9c0 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__87183B3A72305832ED39F06A5433968E6B0D100340A2837487D667D3FE99B536
                 );
    bRam000000000864e9c0 = 1;
    a1 = extraout_x1;
  }
  pLVar2 = (List_int *)object_new(_List_ItemType__TypeInfo,a1);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_ItemType___ctor__);
  lVar4 = _MI_List_ItemType__Add__;
  if (pLVar2 != NULL) {
    pAVar3 = pLVar2->_items;
    pLVar2->_version = pLVar2->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = pLVar2->_size;
      if (uVar1 < (uint)pAVar3->length) {
        pLVar2->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 0x1405;
        pLVar2->_version = pLVar2->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar2,0x1405,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_ItemType__Add__;
        pAVar3 = pLVar2->_items;
        pLVar2->_version = pLVar2->_version + 1;
        if (pAVar3 == NULL) goto LAB_0745f918;
      }
      uVar1 = pLVar2->_size;
      if (uVar1 < (uint)pAVar3->length) {
        pLVar2->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 0x1407;
        pLVar2->_version = pLVar2->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar2,0x1407,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_ItemType__Add__;
        pAVar3 = pLVar2->_items;
        pLVar2->_version = pLVar2->_version + 1;
        if (pAVar3 == NULL) goto LAB_0745f918;
      }
      uVar1 = pLVar2->_size;
      if (uVar1 < (uint)pAVar3->length) {
        pLVar2->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 0x1409;
        pLVar2->_version = pLVar2->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar2,0x1409,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_ItemType__Add__;
        pAVar3 = pLVar2->_items;
        pLVar2->_version = pLVar2->_version + 1;
        if (pAVar3 == NULL) goto LAB_0745f918;
      }
      uVar1 = pLVar2->_size;
      if (uVar1 < (uint)pAVar3->length) {
        pLVar2->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 0x140d;
        pLVar2->_version = pLVar2->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar2,0x140d,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_ItemType__Add__;
        pAVar3 = pLVar2->_items;
        pLVar2->_version = pLVar2->_version + 1;
        if (pAVar3 == NULL) goto LAB_0745f918;
      }
      uVar1 = pLVar2->_size;
      if (uVar1 < (uint)pAVar3->length) {
        pLVar2->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 0x140f;
        pLVar2->_version = pLVar2->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar2,0x140f,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_ItemType__Add__;
        pAVar3 = pLVar2->_items;
        pLVar2->_version = pLVar2->_version + 1;
        if (pAVar3 == NULL) goto LAB_0745f918;
      }
      uVar1 = pLVar2->_size;
      if (uVar1 < (uint)pAVar3->length) {
        pLVar2->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = 0x1410;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar2,0x1410,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      self->_daedalosusRelays = pLVar2;
      pLVar2 = (List_int *)object_new(_List_CharacterType__TypeInfo);
      List_Int32Enum____ctor
                ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_CharacterType___ctor__);
      lVar4 = _MI_List_CharacterType__Add__;
      if (pLVar2 != NULL) {
        pAVar3 = pLVar2->_items;
        pLVar2->_version = pLVar2->_version + 1;
        if (pAVar3 != NULL) {
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 5000;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,5000,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1389;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1389,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x138a;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x138a,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x138b;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x138b,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x138c;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x138c,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x138f;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x138f,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1390;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1390,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1391;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1391,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1392;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1392,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1393;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1393,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1394;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1394,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1396;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1396,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1398;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1398,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x1399;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x1399,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x139b;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x139b,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x139c;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x139c,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x139e;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x139e,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x13a0;
            pLVar2->_version = pLVar2->_version + 1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x13a0,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            lVar4 = _MI_List_CharacterType__Add__;
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 == NULL) goto LAB_0745f918;
          }
          uVar1 = pLVar2->_size;
          if (uVar1 < (uint)pAVar3->length) {
            pLVar2->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = 0x13a1;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar2,0x13a1,
                       *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
          self->_standardCharacters = pLVar2;
          pLVar2 = (List_int *)object_new(_List_WeaponType__TypeInfo);
          List_Int32Enum____ctor
                    ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_WeaponType___ctor__);
          lVar4 = _MI_List_WeaponType__Add__;
          if (pLVar2 != NULL) {
            pAVar3 = pLVar2->_items;
            pLVar2->_version = pLVar2->_version + 1;
            if (pAVar3 != NULL) {
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x138e;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x138e,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x138f;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x138f,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x1399;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x1399,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x139c;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x139c,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x139f;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x139f,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13a2;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13a2,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13be;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13be,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13c3;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13c3,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13c8;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13c8,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13d4;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13d4,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13d6;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13d6,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13d8;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13d8,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x13dd;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x13dd,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x1b69;
                pLVar2->_version = pLVar2->_version + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x1b69,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                lVar4 = _MI_List_WeaponType__Add__;
                pAVar3 = pLVar2->_items;
                pLVar2->_version = pLVar2->_version + 1;
                if (pAVar3 == NULL) goto LAB_0745f918;
              }
              uVar1 = pLVar2->_size;
              if (uVar1 < (uint)pAVar3->length) {
                pLVar2->_size = uVar1 + 1;
                pAVar3->items[(int)uVar1] = 0x1b6d;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x1b6d,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              self->_standardEvolutionsAndUnions = pLVar2;
              pAVar3 = (Array_int *)func_0x03688194(_EnemyType___TypeInfo,3);
              RuntimeHelpers__InitializeArray
                        ((System_Array *)pAVar3,
                         (System_RuntimeFieldHandle)
                         _Field__PrivateImplementationDetails__87183B3A72305832ED39F06A5433968E6B0D100340A2837487D667D3FE99B536
                         ,NULL);
              self->_extremisBosses = pAVar3;
              Object___ctor(self,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_0745f918:
  throw_null();
}
//@@ 07462ea0 Wilson.Data.AchievementManager_WS$$Setup
void AchievementManager_WS__Setup
               (AchievementManager_WS *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,
               DataManager *dataManager,
               PlayerOptions *playerOptions,void *a5)
{
  self->AM = achievementManager;
  self->CC = currentCharacter;
  self->_dataManager = dataManager;
  self->_playerOptions = playerOptions;
  return;
}
//@@ 07462f04 Wilson.Data.AchievementManager_WS$$CheckAchievements
void AchievementManager_WS__CheckAchievements
               (AchievementManager_WS *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,
               DataManager *dataManager,void *a4)
{
  void *in_x5;
  GameManager *pVVar1;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    AchievementManager_WS__Setup
              (self,currentCharacter,achievementManager,dataManager,pVVar1->_playerOptions,in_x5);
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
    }
    AchievementManager_WS__CheckAllAchievementsForSilo
              (self,SiloManager_TypeInfo->statics->CurrentSilo,achievementManager);
    return;
  }
  throw_null();
}
//@@ 07463444 Wilson.Data.AchievementManager_WS$$CheckSecrets
void AchievementManager_WS__CheckSecrets
               (AchievementManager_WS *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  int iVar1;
  AchievementManager_40K *pWVar2;
  AchievementManager_AOS *pWVar3;
  AchievementManager_40K **ppWVar4;
  AchievementManager_AOS **ppWVar5;
  VampireSurvivors_Achievements_AchievementManager **ppVVar6;
  CharacterController **ppVVar7;
  ppVVar6 = &self->AM;
  *ppVVar6 = achievementManager;
  ppVVar7 = &self->CC;
  *ppVVar7 = currentCharacter;
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar1 != 2) {
    if (iVar1 != 1) {
      return;
    }
    ppWVar4 = &self->_achievementManager_40K;
    pWVar2 = *ppWVar4;
    if (pWVar2 == NULL) {
      pWVar2 = (AchievementManager_40K *)object_new(AchievementManager_40K_TypeInfo);
      AchievementManager_40K___ctor(pWVar2,NULL);
      *ppWVar4 = pWVar2;
      pWVar2 = *ppWVar4;
      if (pWVar2 == NULL) {
LAB_074635b4:
        throw_null();
      }
    }
    AchievementManager_40K__CheckSecrets(pWVar2,*ppVVar7,*ppVVar6,NULL);
    return;
  }
  ppWVar5 = &self->_achievementManager_AOS;
  pWVar3 = *ppWVar5;
  if (pWVar3 == NULL) {
    pWVar3 = (AchievementManager_AOS *)object_new(AchievementManager_AOS_TypeInfo);
    AchievementManager_AOS___ctor(pWVar3,NULL);
    *ppWVar5 = pWVar3;
    pWVar3 = *ppWVar5;
    if (pWVar3 == NULL) goto LAB_074635b4;
  }
  AchievementManager_AOS__CheckSecrets(pWVar3,*ppVVar7,*ppVVar6,NULL);
  return;
}
//@@ 07462fc4 Wilson.Data.AchievementManager_WS$$CheckAllAchievementsForSilo
void AchievementManager_WS__CheckAllAchievementsForSilo
               (AchievementManager_WS *self,int siloType,void *a2)
{
  int t;
  void *pvVar1;
  System_Func_T__TResult_ *pSVar2;
  long *plVar3;
  AchievementProgress *pWVar4;
  VampireSurvivors_Achievements_AchievementData *achievement;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  void *pvVar9;
  pvVar1 = (void *)object_new(___c__DisplayClass11_0_TypeInfo);
  Object___ctor(pvVar1,NULL);
  if (pvVar1 != NULL) {
    *(undefined8 *)((long)pvVar1 + 0x18) = self;
    *(int *)((long)pvVar1 + 0x10) = siloType;
    if (self->_dataManager != NULL) {
      pvVar9 = self->_dataManager->AllAchievements;
      pSVar2 = (System_Func_T__TResult_ *)
               object_new(_Func_KeyValuePair_AchievementType__AchievementData___bool__TypeInfo);
      Func_KeyValuePair_Int32Enum__object___bool____ctor
                (pSVar2,pvVar1,(int)_MI___c__DisplayClass11_0__CheckAllAchievementsForSilo_b__0__,
                 NULL);
      pvVar1 = Enumerable__Where_KeyValuePair_Int32Enum__object__
                         (pvVar9,pSVar2,_MI_Where_KeyValuePair_AchievementType__AchievementData____)
      ;
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar2 = (System_Func_T__TResult_ *)puVar6[1];
      if (pSVar2 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar9 = (void *)*puVar6;
        pSVar2 = (System_Func_T__TResult_ *)
                 object_new(_Func_KeyValuePair_AchievementType__AchievementData___int__TypeInfo);
        Func_KeyValuePair_Int32Enum__object___int____ctor
                  (pSVar2,pvVar9,(int)_MI___c__CheckAllAchievementsForSilo_b__11_1__,NULL);
        puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar6 = pSVar2;
      }
      pvVar9 = _MI_OrderBy_KeyValuePair_AchievementType__AchievementData___int___;
      plVar3 = Enumerable__OrderBy_KeyValuePair_Int32Enum__object___int_
                         (pvVar1,pSVar2,
                          _MI_OrderBy_KeyValuePair_AchievementType__AchievementData___int___);
      if (plVar3 != NULL) {
        lVar5 = *plVar3;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) ==
                _IEnumerable_KeyValuePair_AchievementType__AchievementData___TypeInfo) {
              puVar6 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_07463224;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        pvVar9 = NULL;
        puVar6 = (undefined8 *)func_0x036c1bd8(plVar3);
LAB_07463224:
        plVar3 = (long *)(*(code *)*puVar6)(plVar3,puVar6[1]);
        do {
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
                puVar6 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_074632a0;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          pvVar9 = NULL;
          puVar6 = (undefined8 *)func_0x036c1bd8(plVar3);
LAB_074632a0:
          uVar7 = (*(code *)*puVar6)(plVar3,puVar6[1]);
          if ((uVar7 & 1) == 0) {
            if (plVar3 == NULL) {
              return;
            }
            lVar5 = *plVar3;
            uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar7 == 0) goto LAB_07463394;
            piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            goto LAB_0746337c;
          }
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) ==
                  _IEnumerator_KeyValuePair_AchievementType__AchievementData___TypeInfo) {
                puVar6 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_07463304;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          pvVar9 = NULL;
          puVar6 = (undefined8 *)func_0x036c1bd8(plVar3);
LAB_07463304:
          t = (*(code *)*puVar6)(plVar3,puVar6[1]);
          pWVar4 = AchievementManager_WS__CheckRequirementsForAchievement(self,achievement,pvVar9);
          if ((pWVar4 != NULL) &&
             (pWVar4->RequiredAmount <= pWVar4->CurrentProgress)) {
            if (self->AM == NULL) {
              throw_null();
            }
            pvVar9 = NULL;
            AchievementManager__Unlock(self->AM,t,NULL);
          }
        } while( true );
      }
    }
  }
  throw_null();
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_0746337c:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar6 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_074633b0;
    }
  }
LAB_07463394:
  puVar6 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_074633b0:
  (*(code *)*puVar6)(plVar3,puVar6[1]);
  return;
}
//@@ 074635c0 Wilson.Data.AchievementManager_WS$$CheckRequirementsForAchievement
AchievementProgress *
AchievementManager_WS__CheckRequirementsForAchievement
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievement,void *a2)
{
  bool bVar1;
  List_int *self_00;
  AchievementProgress *pWVar2;
  void *arg0;
  System_String *message;
  PlayerOptionsData *pVVar3;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  undefined8 uStack_40;
  uStack_50 = 0;
  puStack_48 = NULL;
  uStack_40 = 0;
  if (achievement != NULL) {
    if (achievement->completionRequirements !=
        NULL) {
      self_00 = achievement->completionRequirements->preliminaryAchievements;
      if (self_00 == NULL) {
LAB_07463718:
        if (achievement->completionRequirements ==
            NULL) goto LAB_07463914;
        switch(achievement->completionRequirements->category) {
        case 0:
          pWVar2 = AchievementManager_WS__GetManualAchievementCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 1:
          pWVar2 = AchievementManager_WS__GetDamageInflictedCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 2:
          pWVar2 = AchievementManager_WS__GetDamageTakenCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 3:
          pWVar2 = AchievementManager_WS__GetDamageRetaliatedCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 4:
          pWVar2 = AchievementManager_WS__GetDamageNegatedCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 5:
          pWVar2 = AchievementManager_WS__GetDeathsCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 6:
          pWVar2 = AchievementManager_WS__GetEnemiesKilledCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 7:
          pWVar2 = AchievementManager_WS__GetStatusEffectCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 8:
          pWVar2 = AchievementManager_WS__GetHealedAmountCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 9:
          pWVar2 = AchievementManager_WS__GetOverHealedAmountCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 10:
          pWVar2 = AchievementManager_WS__GetPickupAmountCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0xb:
          pWVar2 = AchievementManager_WS__GetPaintPotCountCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0xc:
          pWVar2 = AchievementManager_WS__GetCollectionCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0xd:
          pWVar2 = AchievementManager_WS__GetRescuedCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0xe:
          pWVar2 = AchievementManager_WS__GetStageCompleteCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0xf:
          pWVar2 = AchievementManager_WS__GetTimeSurvivedCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0x10:
          pWVar2 = AchievementManager_WS__GetLevelReachedCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0x11:
          pWVar2 = AchievementManager_WS__GetWeaponRankReachedCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0x12:
          pWVar2 = AchievementManager_WS__GetFollowersCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0x13:
          pWVar2 = AchievementManager_WS__GetCurrencyCategoryProgress(self,achievement,a2);
          return pWVar2;
        case 0x14:
          pWVar2 = AchievementManager_WS__GetRequireAchievementCategoryProgress(self,achievement,a2)
          ;
          return pWVar2;
        case 0x15:
          pWVar2 = AchievementManager_WS__GetTradeAgreementCategoryProgress(self,achievement,a2);
          return pWVar2;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,achievement->Type);
        arg0 = (void *)func_0x0368822c(_AchievementType_TypeInfo,&uStack_68);
        message = String__Format(_STR__Manually_Checked_Achievement___0__,arg0,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogError(message,NULL);
      }
      else {
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)self_00,
                   _MI_List_AchievementType__GetEnumerator__);
        puStack_48 = puStack_60;
        uStack_50 = uStack_68;
        uStack_40 = uStack_58;
        uStack_68 = 0;
        puStack_60 = &uStack_50;
        do {
          bVar1 = Enumerator_Int32Enum___MoveNext
                            ((int)&uStack_50,_MI_Enumerator_AchievementType__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum___Dispose
                      ((int)&uStack_50,_MI_Enumerator_AchievementType__Dispose__);
            goto LAB_07463718;
          }
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar3 = self->_playerOptions->_mainGameConfig;
          if (pVVar3 == NULL) {
            throw_null();
          }
          a2 = _MI_ContainsItem_AchievementType___;
          bVar1 = LinqExtensions__ContainsItem_Int32Enum_
                            (pVVar3->Achievements,(int)uStack_40,_MI_ContainsItem_AchievementType___
                            );
        } while (bVar1);
        Enumerator_Int32Enum___Dispose((int)&uStack_50,_MI_Enumerator_AchievementType__Dispose__);
      }
    }
    return NULL;
  }
LAB_07463914:
  throw_null();
}
//@@ 0746397c Wilson.Data.AchievementManager_WS$$GetDamageInflictedCategoryProgress
AchievementProgress *
AchievementManager_WS__GetDamageInflictedCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  PlayerOptionsData *pVVar8;
  AchievementProgress *pWVar9;
  undefined8 extraout_x1;
  void *in_x3;
  undefined8 *puVar10;
  void *dictionary;
  PlayerOptions *pVVar11;
  CharacterController *pVVar12;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar13;
  float fVar14;
  int iVar15;
  undefined1 auVar16 [16];
  AchievementManager_WS *self_00;
  auVar16._8_8_ = achievementData;
  auVar16._0_8_ = (ulong)self;
  if ((bRam000000000864e9da & 1) == 0) {
    auVar16 = init_metadata(&Object_TypeInfo);
    bRam000000000864e9da = 1;
  }
  if ((achievementData == NULL) ||
     (pVVar13 = achievementData->completionRequirements,
     pVVar13 == NULL)) goto LAB_07463e94;
  if (pVVar13->stageType == NULL) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < pVVar13->stageType->_size;
  }
  if (pVVar13->characterType == NULL) {
    bVar2 = false;
  }
  else {
    bVar2 = 0 < pVVar13->characterType->_size;
  }
  if (pVVar13->weaponType == NULL) {
    bVar3 = false;
  }
  else {
    bVar3 = 0 < pVVar13->weaponType->_size;
  }
  if (pVVar13->damageType == NULL) {
    bVar4 = false;
  }
  else {
    bVar4 = 0 < pVVar13->damageType->_size;
  }
  if (pVVar13->lifetime == false) {
    pVVar12 = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2 = NULL;
    bVar5 = Object__op_Equality((UnityEngine_Object *)pVVar12,NULL,NULL)
    ;
    auVar16._1_7_ = 0;
    auVar16[0] = bVar5;
    auVar16._8_8_ = extraout_x1;
    if (!bVar5) goto LAB_07463b0c;
  }
  else {
LAB_07463b0c:
    self_00 = auVar16._0_8_;
    bVar5 = pVVar13->lifetime;
    if (!bVar1) {
      if (bVar2) {
        if (bVar5 == false) {
LAB_07463bb8:
          if ((self->CC == NULL) ||
             (pVVar13->characterType == NULL)) {
LAB_07463e94:
            throw_null();
          }
          uVar7 = self->CC->_characterType;
          a2 = _MI_List_CharacterType__get_Item__;
          uVar6 = List_Int32Enum___get_Item
                            ((System_Collections_Generic_List_T_ *)pVVar13->characterType,0,
                             _MI_List_CharacterType__get_Item__);
          self_00 = (AchievementManager_WS *)(ulong)uVar6;
          if (uVar7 == uVar6) {
LAB_07463be8:
            pWVar9 = AchievementManager_WS__GetDamageInflictedThisRunProgress
                               (self_00,self->CC,(float)pVVar13->damageInflicted,a2);
            return pWVar9;
          }
          goto LAB_07463c10;
        }
        if (((self->_playerOptions == NULL) ||
            (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar8 == NULL)) ||
           (pVVar13->characterType == NULL)) goto LAB_07463e94;
        dictionary = pVVar8->LifetimeDamageWithCharacter;
        iVar15 = List_Int32Enum___get_Item
                           ((System_Collections_Generic_List_T_ *)pVVar13->characterType,0,
                            _MI_List_CharacterType__get_Item__);
        puVar10 = (undefined8 *)&MI_GetValueOrDefault_CharacterType__float___;
      }
      else if (bVar3) {
        if (bVar5 == false) {
LAB_07463d60:
          if (pVVar13->weaponType != NULL) {
            pVVar12 = self->CC;
            uVar7 = List_Int32Enum___get_Item
                              ((System_Collections_Generic_List_T_ *)pVVar13->weaponType,0,
                               _MI_List_WeaponType__get_Item__);
            pWVar9 = AchievementManager_WS__GetDamageInflictedByWeaponThisRunProgress
                               ((AchievementManager_WS *)(ulong)uVar7,pVVar12,uVar7,
                                (float)pVVar13->damageInflicted,in_x3);
            return pWVar9;
          }
          goto LAB_07463e94;
        }
        if ((achievementData->silos != NULL) && (1 < achievementData->silos->_size)) {
          if (pVVar13->weaponType == NULL) goto LAB_07463e94;
          pVVar11 = self->_playerOptions;
          iVar15 = List_Int32Enum___get_Item
                             ((System_Collections_Generic_List_T_ *)pVVar13->weaponType,0,
                              _MI_List_WeaponType__get_Item__);
          if (pVVar11 == NULL) goto LAB_07463e94;
          fVar14 = PlayerOptions__GetLifetimeDamageWithWeaponCrossSilo(pVVar11,iVar15,NULL);
          goto LAB_07463d10;
        }
        if ((self->_playerOptions == NULL) ||
           ((pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar8 == NULL ||
            (pVVar13->weaponType == NULL)))) goto LAB_07463e94;
        dictionary = pVVar8->LifetimeDamageWithWeapon;
        iVar15 = List_Int32Enum___get_Item
                           ((System_Collections_Generic_List_T_ *)pVVar13->weaponType,0,
                            _MI_List_WeaponType__get_Item__);
        puVar10 = (undefined8 *)&MI_GetValueOrDefault_WeaponType__float___;
      }
      else {
        if (!bVar4) {
          if (bVar5 != false) {
            pWVar9 = AchievementManager_WS__GetDamageInflictedLifetimeProgress
                               (self,(float)pVVar13->damageInflicted,auVar16._8_8_);
            return pWVar9;
          }
          goto LAB_07463be8;
        }
        if (bVar5 == false) {
          if (pVVar13->damageType != NULL) {
            pVVar12 = self->CC;
            uVar7 = List_Int32Enum___get_Item
                              ((System_Collections_Generic_List_T_ *)pVVar13->damageType,0,
                               _MI_List_DamageType__get_Item__);
            pWVar9 = AchievementManager_WS__GetDamageInflictedByTypeThisRunProgress
                               ((AchievementManager_WS *)(ulong)uVar7,pVVar12,uVar7,
                                (float)pVVar13->damageInflicted,in_x3);
            return pWVar9;
          }
          goto LAB_07463e94;
        }
        if ((achievementData->silos != NULL) && (1 < achievementData->silos->_size)) {
          if (pVVar13->damageType != NULL) {
            pVVar11 = self->_playerOptions;
            iVar15 = List_Int32Enum___get_Item
                               ((System_Collections_Generic_List_T_ *)pVVar13->damageType,0,
                                _MI_List_DamageType__get_Item__);
            if (pVVar11 != NULL) {
              fVar14 = PlayerOptions__GetLifetimeDamageOfTypeCrossSilo(pVVar11,iVar15,NULL);
              goto LAB_07463d10;
            }
          }
          goto LAB_07463e94;
        }
        if ((self->_playerOptions == NULL) ||
           ((pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar8 == NULL ||
            (pVVar13->damageType == NULL)))) goto LAB_07463e94;
        dictionary = pVVar8->LifetimeDamageWithType;
        iVar15 = List_Int32Enum___get_Item
                           ((System_Collections_Generic_List_T_ *)pVVar13->damageType,0,
                            _MI_List_DamageType__get_Item__);
        puVar10 = (undefined8 *)&MI_GetValueOrDefault_DamageType__float___;
      }
      fVar14 = CollectionExtensions__GetValueOrDefault_Int32Enum__float_
                         (dictionary,iVar15,0.0,(void *)*puVar10);
LAB_07463d10:
      iVar15 = pVVar13->damageInflicted;
      pWVar9 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(pWVar9,NULL);
      pWVar9->CurrentProgress = fVar14;
      pWVar9->RequiredAmount = (float)iVar15;
      return pWVar9;
    }
    if (bVar5 != false) {
      iVar15 = pVVar13->value;
      goto LAB_07463c1c;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar8 == NULL)) ||
       (pVVar13->stageType == NULL)) goto LAB_07463e94;
    uVar7 = pVVar8->SelectedStage;
    a2 = _MI_List_StageType__get_Item__;
    uVar6 = List_Int32Enum___get_Item
                      ((System_Collections_Generic_List_T_ *)pVVar13->stageType,0,
                       _MI_List_StageType__get_Item__);
    self_00 = (AchievementManager_WS *)(ulong)uVar6;
    if (uVar7 == uVar6) {
      if (!bVar2) {
        if (!bVar3) goto LAB_07463be8;
        goto LAB_07463d60;
      }
      goto LAB_07463bb8;
    }
  }
LAB_07463c10:
  iVar15 = pVVar13->damageInflicted;
LAB_07463c1c:
  pWVar9 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
  Object___ctor(pWVar9,NULL);
  pWVar9->CurrentProgress = 0.0;
  pWVar9->RequiredAmount = (float)iVar15;
  return pWVar9;
}
//@@ 07463e98 Wilson.Data.AchievementManager_WS$$GetDamageTakenCategoryProgress
AchievementProgress *
AchievementManager_WS__GetDamageTakenCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar3;
  float fVar4;
  int iVar5;
  if ((achievementData != NULL) &&
     (pVVar3 = achievementData->completionRequirements,
     pVVar3 != NULL)) {
    if (pVVar3->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      fVar4 = 0.0;
      if ((bVar1) || (pVVar3->lifetime == false)) goto LAB_07463f44;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      fVar4 = pVVar2->LifetimeDamage;
LAB_07463f44:
      iVar5 = pVVar3->damageTaken;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_00,NULL);
      self_00->CurrentProgress = fVar4;
      self_00->RequiredAmount = (float)iVar5;
      return self_00;
    }
  }
  throw_null();
}
//@@ 07463f84 Wilson.Data.AchievementManager_WS$$GetDamageRetaliatedCategoryProgress
AchievementProgress *
AchievementManager_WS__GetDamageRetaliatedCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  int iVar2;
  AchievementProgress *pWVar3;
  VampireSurvivors_Achievements_AchievementData *extraout_x1;
  VampireSurvivors_Achievements_AchievementData *a2_00;
  VampireSurvivors_Achievements_AchievementData *extraout_x1_00;
  void *a3;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar4;
  bool bVar5;
  a2_00 = achievementData;
  if ((bRam000000000864e9dc & 1) == 0) {
    bRam000000000864e9dc = 1;
    a2_00 = extraout_x1;
  }
  if ((achievementData != NULL) &&
     (pVVar4 = achievementData->completionRequirements,
     pVVar4 != NULL)) {
    if (pVVar4->characterType == NULL) {
      bVar5 = true;
    }
    else {
      bVar5 = pVVar4->characterType->_size < 1;
    }
    if (pVVar4->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if ((bVar1) || (a2_00 = extraout_x1_00, pVVar4->lifetime == false)) {
        iVar2 = pVVar4->damageInflicted;
        pWVar3 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        Object___ctor(pWVar3,NULL);
        pWVar3->CurrentProgress = 0.0;
        pWVar3->RequiredAmount = (float)iVar2;
        return pWVar3;
      }
    }
    if (bVar5) {
      pWVar3 = AchievementManager_WS__GetDamageRetaliatedLifetimeProgress
                         (self,(float)pVVar4->damageInflicted,a2_00);
      return pWVar3;
    }
    if (pVVar4->characterType != NULL) {
      a3 = _MI_List_CharacterType__get_Item__;
      iVar2 = List_Int32Enum___get_Item
                        ((System_Collections_Generic_List_T_ *)pVVar4->characterType,0,
                         _MI_List_CharacterType__get_Item__);
      pWVar3 = AchievementManager_WS__GetDamageRetaliatedByCharacterLifetimeProgress
                         (self,iVar2,(float)pVVar4->damageInflicted,a3);
      return pWVar3;
    }
  }
  throw_null();
}
//@@ 074640f4 Wilson.Data.AchievementManager_WS$$GetDamageNegatedCategoryProgress
AchievementProgress *
AchievementManager_WS__GetDamageNegatedCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  int *piVar3;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar4;
  float fVar5;
  int iVar6;
  if ((achievementData != NULL) &&
     (pVVar4 = achievementData->completionRequirements,
     pVVar4 != NULL)) {
    if (pVVar4->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if ((bVar1) || (pVVar4->lifetime == false)) {
        fVar5 = 0.0;
        piVar3 = &pVVar4->damageInflicted;
        goto LAB_074641a8;
      }
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      fVar5 = pVVar2->LifetimeNegatedDamage;
      piVar3 = &pVVar4->damageNegated;
LAB_074641a8:
      iVar6 = *piVar3;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_00,NULL);
      self_00->CurrentProgress = fVar5;
      self_00->RequiredAmount = (float)iVar6;
      return self_00;
    }
  }
  throw_null();
}
//@@ 074641e8 Wilson.Data.AchievementManager_WS$$GetDeathsCategoryProgress
AchievementProgress *
AchievementManager_WS__GetDeathsCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  int iVar3;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar4;
  int iVar5;
  float fVar6;
  if ((achievementData != NULL) &&
     (pVVar4 = achievementData->completionRequirements,
     pVVar4 != NULL)) {
    if (pVVar4->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if ((bVar1) || (pVVar4->lifetime == false)) {
        iVar3 = pVVar4->value;
        self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        fVar6 = 0.0;
        goto LAB_074642c0;
      }
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      iVar3 = pVVar4->value;
      iVar5 = pVVar2->LifetimeDeaths;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      fVar6 = (float)iVar5;
LAB_074642c0:
      Object___ctor(self_00,NULL);
      self_00->CurrentProgress = fVar6;
      self_00->RequiredAmount = (float)iVar3;
      return self_00;
    }
  }
  throw_null();
}
//@@ 074642f0 Wilson.Data.AchievementManager_WS$$GetEnemiesKilledCategoryProgress
AchievementProgress *
AchievementManager_WS__GetEnemiesKilledCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  undefined1 requireAll;
  bool bVar8;
  bool bVar9;
  int iVar10;
  void *pvVar11;
  System_String *message;
  PlayerOptionsData *pVVar12;
  System_Func_T__TResult_ *self_00;
  void *self_01;
  AchievementProgress *pWVar13;
  PlayerOptions *self_02;
  long lVar14;
  System_Collections_Generic_List_T_ *pSVar15;
  undefined8 *puVar16;
  long *plVar17;
  VampireSurvivors_Achievements_AchievementManager *pVVar18;
  CharacterController *x;
  float requiredValue;
  int iVar19;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  pvVar11 = (void *)object_new(___c__DisplayClass18_0_TypeInfo);
  Object___ctor(pvVar11,NULL);
  if (pvVar11 == NULL) goto LAB_07464ea0;
  *(undefined8 *)((long)pvVar11 + 0x10) = self;
  if (achievementData == NULL) goto LAB_07464ea0;
  plVar17 = (long *)((long)pvVar11 + 0x18);
  *plVar17 = (long)achievementData->completionRequirements;
  lVar14 = *plVar17;
  if (lVar14 == 0) goto LAB_07464ea0;
  if (*(long *)(lVar14 + 0x40) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = 0 < *(int *)(*(long *)(lVar14 + 0x40) + 0x18);
  }
  if (*(long *)(lVar14 + 0x38) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < *(int *)(*(long *)(lVar14 + 0x38) + 0x18);
  }
  if (*(long *)(lVar14 + 0x50) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = 0 < *(int *)(*(long *)(lVar14 + 0x50) + 0x18);
  }
  if (*(long *)(lVar14 + 0x70) == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = 0 < *(int *)(*(long *)(lVar14 + 0x70) + 0x18);
  }
  if (*(long *)(lVar14 + 0x78) == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = 0 < *(int *)(*(long *)(lVar14 + 0x78) + 0x18);
  }
  if (*(long *)(lVar14 + 0x68) == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = 0 < *(int *)(*(long *)(lVar14 + 0x68) + 0x18);
  }
  if (*(char *)(lVar14 + 0x24) == '\0') {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar8 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar8) goto LAB_074646b0;
LAB_07464d14:
    lVar14 = *plVar17;
  }
  else {
LAB_074646b0:
    if (bVar9) {
      lVar14 = *plVar17;
      if (lVar14 == 0) goto LAB_07464ea0;
      if (*(char *)(lVar14 + 0x24) == '\0') {
        if ((((self->_playerOptions == NULL) ||
             (pVVar12 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar12 == NULL)) || (*plVar17 == 0)) ||
           (pSVar15 = *(System_Collections_Generic_List_T_ **)(*plVar17 + 0x40),
           pSVar15 == NULL)) goto LAB_07464ea0;
        iVar19 = pVVar12->SelectedStage;
        iVar10 = List_Int32Enum___get_Item(pSVar15,0,_MI_List_StageType__get_Item__);
        if (iVar19 == iVar10) {
          if (bVar1) {
            if (((self->CC == NULL) ||
                (*plVar17 == 0)) ||
               (pSVar15 = *(System_Collections_Generic_List_T_ **)(*plVar17 + 0x38),
               pSVar15 == NULL)) goto LAB_07464ea0;
            iVar19 = self->CC->_characterType;
            iVar10 = List_Int32Enum___get_Item(pSVar15,0,_MI_List_CharacterType__get_Item__);
            if (iVar19 != iVar10) goto LAB_07464d14;
          }
          if (bVar5) {
            lVar14 = *plVar17;
            if (lVar14 == 0) goto LAB_07464ea0;
            requireAll = *(undefined1 *)(lVar14 + 0x25);
            pSVar15 = *(System_Collections_Generic_List_T_ **)(lVar14 + 0x68);
            pVVar18 = self->AM;
            iVar19 = *(int *)(lVar14 + 0xb0);
            self_00 = (System_Func_T__TResult_ *)object_new(_Func_EnemyType__int__TypeInfo);
            puVar16 = (undefined8 *)&MI_GetRunKillCountIncludingVariants__;
            goto LAB_07464c28;
          }
          goto LAB_07464cc0;
        }
      }
      else {
        if (!(bool)(bVar2 | bVar1 | bVar5)) {
          if (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x40) ==
              NULL) goto LAB_07464ea0;
          List_Int32Enum___GetEnumerator
                    (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x40),
                     _MI_List_StageType__GetEnumerator__);
          iVar19 = 0;
          uStack_e0 = 0;
          puStack_d8 = &uStack_88;
          while (bVar9 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_88,_MI_Enumerator_StageType__MoveNext__), bVar9) {
            if (self->AM == NULL) {
              throw_null();
            }
            iVar10 = AchievementManager__GetStageKillCount(self->AM,(int)uStack_78,NULL);
            iVar19 = iVar10 + iVar19;
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_88,_MI_Enumerator_StageType__Dispose__);
          goto LAB_07464b0c;
        }
        uStack_e0 = CONCAT44(uStack_e0._4_4_,achievementData->Type);
        pvVar11 = (void *)func_0x0368822c(_AchievementType_TypeInfo,&uStack_e0);
        message = String__Format(_STR__Invalid_achievement_data_for___0___by_c,pvVar11,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogError(message,NULL);
      }
      goto LAB_07464d14;
    }
    if (bVar2) {
      lVar14 = *plVar17;
      if (lVar14 == 0) goto LAB_07464ea0;
      if (*(char *)(lVar14 + 0x24) == '\0') goto LAB_07464d1c;
      if ((achievementData->silos != NULL) && (1 < achievementData->silos->_size)) {
        if (self->_playerOptions != NULL) {
          iVar19 = PlayerOptions__GetLifetimeWeaponKillCountCrossSilo
                             (self->_playerOptions,*(void **)(lVar14 + 0x50),NULL);
          if (*plVar17 == 0) goto LAB_07464ea0;
          iVar10 = *(int *)(*plVar17 + 0xb0);
          pWVar13 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          goto LAB_07464b2c;
        }
        goto LAB_07464ea0;
      }
      if ((self->_playerOptions == NULL) ||
         ((pVVar12 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar12 == NULL ||
          (pVVar12->WeaponsKillCount == NULL))
         )) goto LAB_07464ea0;
      Dictionary_Int32Enum__int___GetEnumerator
                (pVVar12->WeaponsKillCount,_MI_Dictionary_WeaponType__int__GetEnumerator__);
      iVar19 = 0;
      uStack_e0 = 0;
      puStack_d8 = &uStack_b0;
      while (bVar9 = Enumerator_Int32Enum__int___MoveNext
                               ((int)&uStack_b0,_MI_Enumerator_WeaponType__int__MoveNext__), bVar9)
      {
        if (*plVar17 == 0) {
          throw_null();
        }
        pSVar15 = *(System_Collections_Generic_List_T_ **)(*plVar17 + 0x50);
        if (pSVar15 == NULL) {
          throw_null();
        }
        iVar10 = uStack_a0._4_4_;
        bVar9 = List_Int32Enum___Contains(pSVar15,(int)uStack_a0,_MI_List_WeaponType__Contains__);
        if (!bVar9) {
          iVar10 = 0;
        }
        iVar19 = iVar10 + iVar19;
      }
      Enumerator_Int32Enum__int___Dispose((int)&uStack_b0,_MI_Enumerator_WeaponType__int__Dispose__)
      ;
LAB_07464b0c:
      if (*plVar17 != 0) {
        iVar10 = *(int *)(*plVar17 + 0xb0);
        pWVar13 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
LAB_07464b2c:
        Object___ctor(pWVar13,NULL);
        pWVar13->CurrentProgress = (float)iVar19;
        pWVar13->RequiredAmount = (float)iVar10;
        return pWVar13;
      }
      goto LAB_07464ea0;
    }
    if (!bVar5) {
      if (bVar3) {
        if (bVar1) {
          lVar14 = *plVar17;
          if (lVar14 == 0) goto LAB_07464ea0;
          if (*(char *)(lVar14 + 0x24) != '\0') goto LAB_07464d1c;
          if ((self->CC == NULL) ||
             (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x38) ==
              NULL)) goto LAB_07464ea0;
          iVar19 = self->CC->_characterType;
          iVar10 = List_Int32Enum___get_Item
                             (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x38),0,
                              _MI_List_CharacterType__get_Item__);
          if (iVar19 != iVar10) goto LAB_07464d14;
        }
        if (bVar4) {
          self_01 = (void *)object_new(___c__DisplayClass18_1_TypeInfo);
          Object___ctor(self_01,NULL);
          if (self_01 != NULL) {
            plVar17 = (long *)((long)self_01 + 0x18);
            *plVar17 = (long)pvVar11;
            if (((*plVar17 == 0) || (lVar14 = *(long *)(*plVar17 + 0x18), lVar14 == 0)) ||
               (pSVar15 = *(System_Collections_Generic_List_T_ **)(lVar14 + 0x78),
               pSVar15 == NULL)) goto LAB_07464ea0;
            iVar19 = List_Int32Enum___get_Item(pSVar15,0,_MI_List_KeywordType__get_Item__);
            *(int *)((long)self_01 + 0x10) = iVar19;
            if ((*(long *)((long)self_01 + 0x18) == 0) ||
               (lVar14 = *(long *)(*(long *)((long)self_01 + 0x18) + 0x18), lVar14 == 0))
            goto LAB_07464ea0;
            cVar7 = *(char *)(lVar14 + 0x25);
            iVar19 = *(int *)(lVar14 + 0xb0);
            pSVar15 = *(System_Collections_Generic_List_T_ **)(lVar14 + 0x70);
            cVar6 = *(char *)(lVar14 + 0x24);
            self_00 = (System_Func_T__TResult_ *)object_new(_Func_FactionKeywordType__int__TypeInfo)
            ;
            puVar16 = (undefined8 *)
                      &MI___c__DisplayClass18_1__GetEnemiesKilledCategoryProgress_b__2__;
            if (cVar6 != '\0') {
              puVar16 = (undefined8 *)
                        &MI___c__DisplayClass18_1__GetEnemiesKilledCategoryProgress_b__1__;
            }
            Func_Int32Enum__int____ctor(self_00,self_01,(int)*puVar16,NULL);
            if (self == NULL) goto LAB_07464ea0;
            requireAll = cVar7 != '\0';
            requiredValue = (float)iVar19;
            pvVar11 = _MI_GetRequireAllResult_FactionKeywordType___;
            goto LAB_07464c5c;
          }
          goto LAB_07464ea0;
        }
        lVar14 = *plVar17;
        if (lVar14 == 0) goto LAB_07464ea0;
        requireAll = *(undefined1 *)(lVar14 + 0x25);
        pSVar15 = *(System_Collections_Generic_List_T_ **)(lVar14 + 0x70);
        cVar7 = *(char *)(lVar14 + 0x24);
        pVVar18 = self->AM;
        iVar19 = *(int *)(lVar14 + 0xb0);
        self_00 = (System_Func_T__TResult_ *)object_new(_Func_FactionKeywordType__int__TypeInfo);
        puVar16 = (undefined8 *)&MI_GetRunKillCount__;
        if (cVar7 != '\0') {
          puVar16 = (undefined8 *)&MI_GetKillCount__;
        }
        Func_Int32Enum__int____ctor(self_00,pVVar18,(int)*puVar16,NULL);
        requiredValue = (float)iVar19;
        puVar16 = (undefined8 *)&MI_GetRequireAllResult_FactionKeywordType___;
      }
      else {
        lVar14 = *plVar17;
        if (!bVar4) {
          if (!bVar1) {
            if (lVar14 == 0) goto LAB_07464ea0;
            self_02 = self->_playerOptions;
            if (*(char *)(lVar14 + 0x24) == '\0') {
              if (((self_02 == NULL) ||
                  (pVVar12 = PlayerOptions__get_Config(self_02,NULL),
                  pVVar12 == NULL)) ||
                 (pVVar12->RunKillCount ==
                  NULL)) goto LAB_07464ea0;
              Dictionary_Int32Enum__int___GetEnumerator
                        (pVVar12->RunKillCount,_MI_Dictionary_EnemyType__int__GetEnumerator__);
              iVar19 = 0;
              uStack_e0 = 0;
              puStack_d8 = &uStack_d0;
              while (bVar9 = Enumerator_Int32Enum__int___MoveNext
                                       ((int)&uStack_d0,_MI_Enumerator_EnemyType__int__MoveNext__),
                    bVar9) {
                iVar19 = iVar19 + uStack_c0._4_4_;
              }
              func_0x0367e438(&uStack_e0);
            }
            else {
              if (((self_02 == NULL) ||
                  (pVVar12 = PlayerOptions__get_Config(self_02,NULL),
                  pVVar12 == NULL)) ||
                 (pVVar12->KillCount == NULL))
              goto LAB_07464ea0;
              Dictionary_Int32Enum__int___GetEnumerator
                        (pVVar12->KillCount,_MI_Dictionary_EnemyType__int__GetEnumerator__);
              iVar19 = 0;
              uStack_e0 = 0;
              puStack_d8 = &uStack_d0;
              while (bVar9 = Enumerator_Int32Enum__int___MoveNext
                                       ((int)&uStack_d0,_MI_Enumerator_EnemyType__int__MoveNext__),
                    bVar9) {
                iVar19 = iVar19 + uStack_c0._4_4_;
              }
              func_0x0367e438(&uStack_e0);
            }
            goto LAB_07464b0c;
          }
          if (lVar14 == 0) goto LAB_07464ea0;
          if (*(char *)(lVar14 + 0x24) != '\0') goto LAB_07464d1c;
          if ((self->CC == NULL) ||
             (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x38) ==
              NULL)) goto LAB_07464ea0;
          iVar19 = self->CC->_characterType;
          iVar10 = List_Int32Enum___get_Item
                             (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x38),0,
                              _MI_List_CharacterType__get_Item__);
          if (iVar19 != iVar10) goto LAB_07464d14;
LAB_07464cc0:
          if (((self->_playerOptions != NULL) &&
              (pVVar12 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar12 != NULL)) && (*plVar17 != 0)) {
            iVar19 = pVVar12->RunEnemies;
            iVar10 = *(int *)(*plVar17 + 0xb0);
            pWVar13 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
            Object___ctor(pWVar13,NULL);
            pWVar13->CurrentProgress = (float)iVar19;
            pWVar13->RequiredAmount = (float)iVar10;
            return pWVar13;
          }
          goto LAB_07464ea0;
        }
        if (lVar14 == 0) goto LAB_07464ea0;
        requireAll = *(undefined1 *)(lVar14 + 0x25);
        pSVar15 = *(System_Collections_Generic_List_T_ **)(lVar14 + 0x78);
        cVar7 = *(char *)(lVar14 + 0x24);
        pVVar18 = self->AM;
        iVar19 = *(int *)(lVar14 + 0xb0);
        self_00 = (System_Func_T__TResult_ *)object_new(_Func_KeywordType__int__TypeInfo);
        puVar16 = (undefined8 *)&MI_GetRunKillCount__;
        if (cVar7 != '\0') {
          puVar16 = (undefined8 *)&MI_GetKillCount__;
        }
        Func_Int32Enum__int____ctor(self_00,pVVar18,(int)*puVar16,NULL);
        requiredValue = (float)iVar19;
        puVar16 = (undefined8 *)&MI_GetRequireAllResult_KeywordType___;
      }
LAB_07464c48:
      pvVar11 = (void *)*puVar16;
LAB_07464c5c:
      pWVar13 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                          (self,(bool)requireAll,requiredValue,pSVar15,self_00,pvVar11);
      return pWVar13;
    }
    lVar14 = *plVar17;
    if (!bVar1) {
LAB_07464968:
      if (lVar14 == 0) goto LAB_07464ea0;
      if (*(int *)(lVar14 + 0xb4) < 1) {
        requireAll = *(undefined1 *)(lVar14 + 0x25);
        pSVar15 = *(System_Collections_Generic_List_T_ **)(lVar14 + 0x68);
        cVar7 = *(char *)(lVar14 + 0x24);
        pVVar18 = self->AM;
        iVar19 = *(int *)(lVar14 + 0xb0);
        self_00 = (System_Func_T__TResult_ *)object_new(_Func_EnemyType__int__TypeInfo);
        puVar16 = (undefined8 *)&MI_GetRunKillCountIncludingVariants__;
        if (cVar7 != '\0') {
          puVar16 = (undefined8 *)&MI_GetKillCountIncludingVariants__;
        }
LAB_07464c28:
        Func_Int32Enum__int____ctor(self_00,pVVar18,(int)*puVar16,NULL);
        requiredValue = (float)iVar19;
      }
      else {
        if (*(char *)(lVar14 + 0x24) != '\0') goto LAB_07464d1c;
        requireAll = *(undefined1 *)(lVar14 + 0x25);
        pSVar15 = *(System_Collections_Generic_List_T_ **)(lVar14 + 0x68);
        self_00 = (System_Func_T__TResult_ *)object_new(_Func_EnemyType__int__TypeInfo);
        Func_Int32Enum__int____ctor
                  (self_00,pvVar11,
                   (int)_MI___c__DisplayClass18_0__GetEnemiesKilledCategoryProgress_b__0__,
                   NULL);
        requiredValue = 1.0;
      }
      puVar16 = (undefined8 *)&MI_GetRequireAllResult_EnemyType___;
      goto LAB_07464c48;
    }
    if (lVar14 == 0) goto LAB_07464ea0;
    if (*(char *)(lVar14 + 0x24) != '\0') goto LAB_07464d1c;
    if ((self->CC == NULL) ||
       (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x38) ==
        NULL)) goto LAB_07464ea0;
    iVar19 = self->CC->_characterType;
    iVar10 = List_Int32Enum___get_Item
                       (*(System_Collections_Generic_List_T_ **)(lVar14 + 0x38),0,
                        _MI_List_CharacterType__get_Item__);
    lVar14 = *plVar17;
    if (iVar19 == iVar10) goto LAB_07464968;
  }
  if (lVar14 != 0) {
LAB_07464d1c:
    iVar19 = *(int *)(lVar14 + 0xb0);
    pWVar13 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(pWVar13,NULL);
    pWVar13->CurrentProgress = 0.0;
    pWVar13->RequiredAmount = (float)iVar19;
    return pWVar13;
  }
LAB_07464ea0:
  throw_null();
}
//@@ 07464fe0 Wilson.Data.AchievementManager_WS$$GetStatusEffectCategoryProgress
AchievementProgress *
AchievementManager_WS__GetStatusEffectCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_Func_T__TResult_ *self_00;
  AchievementProgress *pWVar4;
  int iVar5;
  CharacterController *x;
  List_int *list;
  VampireSurvivors_Achievements_AchievementManager *object;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar6;
  int iVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if ((achievementData != NULL) &&
     (pVVar6 = achievementData->completionRequirements,
     pVVar6 != NULL)) {
    if (pVVar6->enemyStatusEffect == NULL) {
      bVar1 = true;
    }
    else {
      bVar1 = pVVar6->enemyStatusEffect->_size < 1;
    }
    if (pVVar6->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if ((bVar2) || (pVVar6->lifetime == false)) {
        iVar7 = pVVar6->value;
        pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        Object___ctor(pWVar4,NULL);
        pWVar4->CurrentProgress = 0.0;
        goto LAB_07465248;
      }
    }
    if (!bVar1) {
      bVar1 = pVVar6->requireAll;
      list = pVVar6->enemyStatusEffect;
      object = self->AM;
      iVar7 = pVVar6->value;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_StatusEffectType__int__TypeInfo);
      Func_Int32Enum__int____ctor(self_00,object,(int)_MI_GetStatusEffectCount__,NULL);
      pWVar4 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                         (self,bVar1,(float)iVar7,(System_Collections_Generic_List_T_ *)list,self_00
                          ,_MI_GetRequireAllResult_StatusEffectType___);
      return pWVar4;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->StatusEffectCount != NULL)) {
      Dictionary_Int32Enum__int___GetEnumerator
                (pVVar3->StatusEffectCount,_MI_Dictionary_StatusEffectType__int__GetEnumerator__);
      iVar5 = 0;
      while (bVar1 = Enumerator_Int32Enum__int___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_StatusEffectType__int__MoveNext__),
            bVar1) {
        iVar5 = iVar5 + uStack_50._4_4_;
      }
      Enumerator_Int32Enum__int___Dispose
                ((int)&uStack_60,_MI_Enumerator_StatusEffectType__int__Dispose__);
      iVar7 = pVVar6->value;
      pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(pWVar4,NULL);
      pWVar4->CurrentProgress = (float)iVar5;
LAB_07465248:
      pWVar4->RequiredAmount = (float)iVar7;
      return pWVar4;
    }
  }
  throw_null();
}
//@@ 074652c4 Wilson.Data.AchievementManager_WS$$GetHealedAmountCategoryProgress
AchievementProgress *
AchievementManager_WS__GetHealedAmountCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar3;
  float fVar4;
  int iVar5;
  if ((achievementData != NULL) &&
     (pVVar3 = achievementData->completionRequirements,
     pVVar3 != NULL)) {
    if (pVVar3->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      fVar4 = 0.0;
      if ((bVar1) || (pVVar3->lifetime == false)) goto LAB_07465370;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      fVar4 = pVVar2->LifetimeHeal;
LAB_07465370:
      iVar5 = pVVar3->playerHealing;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_00,NULL);
      self_00->CurrentProgress = fVar4;
      self_00->RequiredAmount = (float)iVar5;
      return self_00;
    }
  }
  throw_null();
}
//@@ 074653b0 Wilson.Data.AchievementManager_WS$$GetOverHealedAmountCategoryProgress
AchievementProgress *
AchievementManager_WS__GetOverHealedAmountCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar3;
  float fVar4;
  int iVar5;
  if ((achievementData != NULL) &&
     (pVVar3 = achievementData->completionRequirements,
     pVVar3 != NULL)) {
    if (pVVar3->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      fVar4 = 0.0;
      if ((bVar1) || (pVVar3->lifetime == false)) goto LAB_0746545c;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      fVar4 = pVVar2->LifetimeOverheal;
LAB_0746545c:
      iVar5 = pVVar3->playerHealing;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_00,NULL);
      self_00->CurrentProgress = fVar4;
      self_00->RequiredAmount = (float)iVar5;
      return self_00;
    }
  }
  throw_null();
}
//@@ 0746549c Wilson.Data.AchievementManager_WS$$GetPickupAmountCategoryProgress
AchievementProgress *
AchievementManager_WS__GetPickupAmountCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  AchievementProgress *pWVar2;
  int a2_00;
  List_int *list;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar3;
  VampireSurvivors_Achievements_AchievementManager *object;
  int iVar4;
  if ((achievementData == NULL) ||
     (pVVar3 = achievementData->completionRequirements,
     pVVar3 == NULL)) {
    throw_null();
  }
  if (pVVar3->lifetime == false) {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      iVar4 = pVVar3->value;
      pWVar2 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(pWVar2,NULL);
      pWVar2->CurrentProgress = 0.0;
      pWVar2->RequiredAmount = (float)iVar4;
      return pWVar2;
    }
    iVar4 = pVVar3->value;
    list = pVVar3->itemType;
    bVar1 = pVVar3->requireAll != false;
    if (pVVar3->lifetime == false) {
      object = self->AM;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_ItemType__int__TypeInfo);
      a2_00 = (int)_MI_GetRunPickUpCount__;
      goto LAB_0746555c;
    }
  }
  else {
    iVar4 = pVVar3->value;
    list = pVVar3->itemType;
    bVar1 = pVVar3->requireAll != false;
  }
  object = self->AM;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_ItemType__int__TypeInfo);
  a2_00 = (int)_MI_GetPickUpCount__;
LAB_0746555c:
  Func_Int32Enum__int____ctor(self_00,object,a2_00,NULL);
  pWVar2 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                     (self,bVar1,(float)iVar4,(System_Collections_Generic_List_T_ *)list,self_00,
                      _MI_GetRequireAllResult_ItemType___);
  return pWVar2;
}
//@@ 07465658 Wilson.Data.AchievementManager_WS$$GetCollectionCategoryProgress
AchievementProgress *
AchievementManager_WS__GetCollectionCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  AchievementProgress *pWVar2;
  undefined8 *puVar3;
  List_int *list;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar4;
  VampireSurvivors_Achievements_AchievementManager *pVVar5;
  if ((achievementData == NULL) ||
     (pVVar4 = achievementData->completionRequirements,
     pVVar4 == NULL)) {
    throw_null();
  }
  if (pVVar4->lifetime == false) {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2 = NULL;
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if ((bVar1) || (pVVar4->lifetime == false)) {
      pWVar2 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(pWVar2,NULL);
      pWVar2->CurrentProgress = 0.0;
      pWVar2->RequiredAmount = 1.0;
      return pWVar2;
    }
  }
  list = pVVar4->itemType;
  if (list == NULL) {
    list = pVVar4->weaponType;
    if (list == NULL) {
      list = pVVar4->paintPotType;
      if (list == NULL) {
        list = pVVar4->arcanaType;
        if (list == NULL) {
          pWVar2 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          AchievementProgress___ctor(pWVar2,false,a2);
          return pWVar2;
        }
        bVar1 = pVVar4->requireAll;
        pVVar5 = self->AM;
        self_00 = (System_Func_T__TResult_ *)object_new(_Func_ArcanaType__int__TypeInfo);
        Func_Int32Enum__int____ctor(self_00,pVVar5,(int)_MI_GetCollectedArcanaInt__,NULL);
        puVar3 = (undefined8 *)&MI_GetRequireAllResult_ArcanaType___;
      }
      else {
        bVar1 = pVVar4->requireAll;
        pVVar5 = self->AM;
        self_00 = (System_Func_T__TResult_ *)object_new(_Func_PaintPotType__int__TypeInfo);
        Func_Int32Enum__int____ctor(self_00,pVVar5,(int)_MI_GetCollectedPaintPotInt__,NULL);
        puVar3 = (undefined8 *)&MI_GetRequireAllResult_PaintPotType___;
      }
    }
    else {
      bVar1 = pVVar4->requireAll;
      pVVar5 = self->AM;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_WeaponType__int__TypeInfo);
      Func_Int32Enum__int____ctor(self_00,pVVar5,(int)_MI_GetCollectedWeaponCount__,NULL);
      puVar3 = (undefined8 *)&MI_GetRequireAllResult_WeaponType___;
    }
  }
  else {
    bVar1 = pVVar4->requireAll;
    pVVar5 = self->AM;
    self_00 = (System_Func_T__TResult_ *)object_new(_Func_ItemType__int__TypeInfo);
    Func_Int32Enum__int____ctor(self_00,pVVar5,(int)_MI_GetCollectedItemCount__,NULL);
    puVar3 = (undefined8 *)&MI_GetRequireAllResult_ItemType___;
  }
  pWVar2 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                     (self,bVar1,1.0,(System_Collections_Generic_List_T_ *)list,self_00,
                      (void *)*puVar3);
  return pWVar2;
}
//@@ 07465918 Wilson.Data.AchievementManager_WS$$GetRescuedCategoryProgress
AchievementProgress *
AchievementManager_WS__GetRescuedCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *pWVar3;
  System_Func_T__TResult_ *self_00;
  CharacterController *x;
  bool bVar4;
  List_int *list;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar5;
  int iVar6;
  int iVar7;
  if ((achievementData != NULL) &&
     (pVVar5 = achievementData->completionRequirements,
     pVVar5 != NULL)) {
    if (pVVar5->characterType == NULL) {
      bVar4 = true;
    }
    else {
      bVar4 = pVVar5->characterType->_size < 1;
    }
    if (pVVar5->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if ((bVar1) || (pVVar5->lifetime == false)) {
        iVar6 = pVVar5->value;
        pWVar3 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        Object___ctor(pWVar3,NULL);
        pWVar3->CurrentProgress = 0.0;
        pWVar3->RequiredAmount = (float)iVar6;
        return pWVar3;
      }
    }
    if (!bVar4) {
      bVar4 = pVVar5->requireAll;
      list = pVVar5->characterType;
      iVar6 = pVVar5->value;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_CharacterType__int__TypeInfo);
      Func_Int32Enum__int____ctor
                (self_00,self,(int)_MI__GetRescuedCategoryProgress_b__24_0__,NULL);
      pWVar3 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                         (self,bVar4,(float)iVar6,(System_Collections_Generic_List_T_ *)list,self_00
                          ,_MI_GetRequireAllResult_CharacterType___);
      return pWVar3;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->OpenedCoffins != NULL)) {
      iVar6 = pVVar2->OpenedCoffins->_size;
      iVar7 = pVVar5->value;
      pWVar3 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(pWVar3,NULL);
      pWVar3->CurrentProgress = (float)iVar6;
      pWVar3->RequiredAmount = (float)iVar7;
      return pWVar3;
    }
  }
  throw_null();
}
//@@ 07465afc Wilson.Data.AchievementManager_WS$$GetStageCompleteCategoryProgress
AchievementProgress *
AchievementManager_WS__GetStageCompleteCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  AchievementProgress *pWVar6;
  System_String *message;
  PlayerOptionsData *pVVar7;
  System_Func_T__TResult_ *self_00;
  long lVar8;
  long *plVar9;
  CharacterController *x;
  System_Collections_Generic_List_T_ *pSVar10;
  undefined8 uVar11;
  int iVar12;
  int iStack_44;
  pvVar5 = (void *)object_new(___c__DisplayClass25_0_TypeInfo);
  Object___ctor(pvVar5,NULL);
  if (pvVar5 == NULL) goto LAB_07465f30;
  *(undefined8 *)((long)pvVar5 + 0x10) = self;
  if (achievementData == NULL) goto LAB_07465f30;
  plVar9 = (long *)((long)pvVar5 + 0x18);
  *plVar9 = (long)achievementData->completionRequirements;
  lVar8 = *plVar9;
  if (lVar8 == 0) goto LAB_07465f30;
  bVar3 = false;
  if (*(long *)(lVar8 + 0x40) != 0) {
    bVar3 = 0 < *(int *)(*(long *)(lVar8 + 0x40) + 0x18);
  }
  if (*(long *)(lVar8 + 0x38) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < *(int *)(*(long *)(lVar8 + 0x38) + 0x18);
  }
  if (*(long *)(lVar8 + 0x88) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = 0 < *(int *)(*(long *)(lVar8 + 0x88) + 0x18);
  }
  if (!bVar3) {
    iStack_44 = achievementData->Type;
    pvVar5 = (void *)func_0x0368822c(_AchievementType_TypeInfo,&iStack_44);
    message = String__Format(_STR___0__has_no_valid_stage_set__,pvVar5,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(message,NULL);
    return NULL;
  }
  if (*(char *)(lVar8 + 0x24) == '\0') {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar3) {
      if (*plVar9 == 0) goto LAB_07465f30;
      if (*(char *)(*plVar9 + 0x24) == '\0') {
        if (self->AM == NULL) goto LAB_07465f30;
        bVar3 = AchievementManager__CheckStageComplete(self->AM,NULL);
        if (bVar3) {
          if ((((self->_playerOptions == NULL) ||
               (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
               pVVar7 == NULL)) || (*plVar9 == 0)) ||
             (pSVar10 = *(System_Collections_Generic_List_T_ **)(*plVar9 + 0x40),
             pSVar10 == NULL)) goto LAB_07465f30;
          iVar12 = pVVar7->SelectedStage;
          iVar4 = List_Int32Enum___get_Item(pSVar10,0,_MI_List_StageType__get_Item__);
          if (iVar12 == iVar4) goto LAB_07465cac;
        }
      }
      else {
LAB_07465cac:
        if (!bVar2) {
          if (bVar1) {
            lVar8 = *plVar9;
            if (lVar8 != 0) {
              if (*(char *)(lVar8 + 0x24) != '\0') {
                bVar3 = *(bool *)(lVar8 + 0x25);
                pSVar10 = *(System_Collections_Generic_List_T_ **)(lVar8 + 0x38);
                iVar12 = *(int *)(lVar8 + 0xbc);
                self_00 = (System_Func_T__TResult_ *)object_new(_Func_CharacterType__int__TypeInfo);
                Func_Int32Enum__int____ctor
                          (self_00,pvVar5,
                           (int)_MI___c__DisplayClass25_0__GetStageCompleteCategoryProgress_b__0__,
                           NULL);
                pWVar6 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                                   (self,bVar3,(float)iVar12,pSVar10,self_00,
                                    _MI_GetRequireAllResult_CharacterType___);
                return pWVar6;
              }
              if ((self->CC != NULL) &&
                 (*(System_Collections_Generic_List_T_ **)(lVar8 + 0x38) !=
                  NULL)) {
                iVar12 = self->CC->_characterType;
                pvVar5 = _MI_List_CharacterType__get_Item__;
                iVar4 = List_Int32Enum___get_Item
                                  (*(System_Collections_Generic_List_T_ **)(lVar8 + 0x38),0,
                                   _MI_List_CharacterType__get_Item__);
                pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo)
                ;
                bVar3 = iVar12 == iVar4;
LAB_07465f28:
                AchievementProgress___ctor(pWVar6,bVar3,pvVar5);
                return pWVar6;
              }
            }
            goto LAB_07465f30;
          }
          pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          Object___ctor(pWVar6,NULL);
          if (pWVar6 == NULL) goto LAB_07465f30;
          uVar11 = NEON_fmov(0x3f800000,4);
          goto LAB_07465e08;
        }
        if (*plVar9 == 0) goto LAB_07465f30;
        if (*(char *)(*plVar9 + 0x24) == '\0') {
          if (self->AM == NULL)
          goto LAB_07465f30;
          bVar3 = AchievementManager__CheckStageComplete(self->AM,NULL);
          if (bVar3) {
            if ((*plVar9 == 0) ||
               (self->AM == NULL))
            goto LAB_07465f30;
            pvVar5 = NULL;
            bVar3 = AchievementManager__CheckRetinue
                              (self->AM,*(void **)(*plVar9 + 0x88),NULL);
            if (bVar3) {
              pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
              bVar3 = true;
              goto LAB_07465f28;
            }
          }
        }
      }
    }
  }
  pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
  Object___ctor(pWVar6,NULL);
  if (pWVar6 == NULL) {
LAB_07465f30:
    throw_null();
  }
  uVar11 = 0x3f80000000000000;
LAB_07465e08:
  pWVar6->CurrentProgress = (float)(int)uVar11;
  pWVar6->RequiredAmount = (float)(int)((ulong)uVar11 >> 0x20);
  return pWVar6;
}
//@@ 07465f34 Wilson.Data.AchievementManager_WS$$GetTimeSurvivedCategoryProgress
AchievementProgress *
AchievementManager_WS__GetTimeSurvivedCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  AchievementProgress *self_00;
  PlayerOptionsData *pVVar5;
  CharacterWeaponsManager *pVVar6;
  undefined8 *puVar7;
  GameManager *pVVar8;
  void *source;
  CharacterController *x;
  void *self_01;
  void *object;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar9;
  float fVar10;
  int iVar11;
  if ((achievementData != NULL) &&
     (pVVar9 = achievementData->completionRequirements,
     pVVar9 != NULL)) {
    if (pVVar9->stageType == NULL) {
      bVar1 = false;
    }
    else {
      bVar1 = 0 < pVVar9->stageType->_size;
    }
    if (pVVar9->characterType == NULL) {
      bVar2 = false;
    }
    else {
      bVar2 = 0 < pVVar9->characterType->_size;
    }
    fVar10 = 0.0;
    if (pVVar9->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if ((!bVar3) && (pVVar9->lifetime == false)) {
        if (bVar1) {
          if (((self->_playerOptions == NULL) ||
              (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar5 == NULL)) ||
             (pVVar9->stageType == NULL)) goto LAB_07466208;
          iVar11 = pVVar5->SelectedStage;
          iVar4 = List_Int32Enum___get_Item
                            ((System_Collections_Generic_List_T_ *)pVVar9->stageType,0,
                             _MI_List_StageType__get_Item__);
          if (iVar11 != iVar4) goto LAB_0746606c;
        }
        if (bVar2) {
          if ((self->CC == NULL) ||
             (pVVar9->characterType == NULL)) goto LAB_07466208;
          iVar11 = self->CC->_characterType;
          iVar4 = List_Int32Enum___get_Item
                            ((System_Collections_Generic_List_T_ *)pVVar9->characterType,0,
                             _MI_List_CharacterType__get_Item__);
          if (iVar11 != iVar4) goto LAB_0746606c;
        }
        if (0 < pVVar9->weaponCount) {
          if ((self->CC == NULL) ||
             (pVVar6 = self->CC->_weaponsManager,
             pVVar6 == NULL)) goto LAB_07466208;
          source = *(void **)(pVVar6 + 0x28);
          puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          self_01 = (void *)puVar7[2];
          if (self_01 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            object = (void *)*puVar7;
            self_01 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
            Func_object__bool____ctor
                      (self_01,object,(int)_MI___c__GetTimeSurvivedCategoryProgress_b__26_0__,
                       NULL);
            puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
            *puVar7 = self_01;
          }
          iVar11 = Enumerable__Count_object_(source,self_01,_MI_Count_Equipment___);
          if (pVVar9->weaponCount < iVar11) goto LAB_0746606c;
        }
        pVVar8 = GM_TypeInfo->statics->Core;
        if (pVVar8 == NULL) goto LAB_07466208;
        fVar10 = pVVar8->SurvivedSeconds;
      }
    }
LAB_0746606c:
    iVar11 = pVVar9->value;
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(self_00,NULL);
    self_00->CurrentProgress = fVar10;
    self_00->RequiredAmount = (float)iVar11;
    return self_00;
  }
LAB_07466208:
  throw_null();
}
//@@ 0746620c Wilson.Data.AchievementManager_WS$$GetLevelReachedCategoryProgress
AchievementProgress *
AchievementManager_WS__GetLevelReachedCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  AchievementProgress *self_00;
  PlayerOptionsData *pVVar7;
  GameManager *pVVar8;
  CharacterController *x;
  KeywordManager *self_01;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar9;
  float fVar10;
  if ((achievementData == NULL) ||
     (pVVar9 = achievementData->completionRequirements,
     pVVar9 == NULL)) goto LAB_07466488;
  if (pVVar9->stageType == NULL) {
    bVar4 = false;
  }
  else {
    bVar4 = 0 < pVVar9->stageType->_size;
  }
  if (pVVar9->characterType == NULL) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < pVVar9->characterType->_size;
  }
  if (pVVar9->playerFactionType == NULL) {
    bVar2 = false;
  }
  else {
    bVar2 = 0 < pVVar9->playerFactionType->_size;
  }
  if (pVVar9->lifetime == false) {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if ((!bVar3) && (pVVar9->lifetime == false)) {
      if (bVar4) {
        if (((self->_playerOptions == NULL) ||
            (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar7 == NULL)) ||
           (pVVar9->stageType == NULL)) goto LAB_07466488;
        iVar6 = pVVar7->SelectedStage;
        iVar5 = List_Int32Enum___get_Item
                          ((System_Collections_Generic_List_T_ *)pVVar9->stageType,0,
                           _MI_List_StageType__get_Item__);
        if (iVar6 != iVar5) goto LAB_07466350;
      }
      if (bVar1) {
        if ((self->CC == NULL) ||
           (pVVar9->characterType == NULL)) goto LAB_07466488;
        iVar6 = self->CC->_characterType;
        iVar5 = List_Int32Enum___get_Item
                          ((System_Collections_Generic_List_T_ *)pVVar9->characterType,0,
                           _MI_List_CharacterType__get_Item__);
        if (iVar6 != iVar5) goto LAB_07466350;
      }
      if (bVar2) {
        pVVar8 = GM_TypeInfo->statics->Core;
        if ((pVVar8 == NULL) ||
           (pVVar9->playerFactionType == NULL)) goto LAB_07466488;
        self_01 = pVVar8->_keywordManager;
        iVar6 = List_Int32Enum___get_Item
                          ((System_Collections_Generic_List_T_ *)pVVar9->playerFactionType,0,
                           _MI_List_FactionKeywordType__get_Item__);
        if ((self->CC == NULL) ||
           (self_01 == NULL)) goto LAB_07466488;
        bVar4 = KeywordManager__DoesCharacterMatchKeyword
                          (self_01,iVar6,self->CC->_characterType,NULL);
        if (!bVar4) goto LAB_07466350;
      }
      if (self->CC == NULL) {
LAB_07466488:
        throw_null();
      }
      iVar6 = pVVar9->level;
      iVar5 = self->CC->_level;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      fVar10 = (float)iVar5;
      goto LAB_07466360;
    }
  }
LAB_07466350:
  iVar6 = pVVar9->level;
  self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
  fVar10 = 0.0;
LAB_07466360:
  Object___ctor(self_00,NULL);
  self_00->CurrentProgress = fVar10;
  self_00->RequiredAmount = (float)iVar6;
  return self_00;
}
//@@ 0746648c Wilson.Data.AchievementManager_WS$$GetWeaponRankReachedCategoryProgress
AchievementProgress *
AchievementManager_WS__GetWeaponRankReachedCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  AchievementProgress *pWVar6;
  void *arg0;
  System_String *message;
  PlayerOptionsData *pVVar7;
  System_Func_T__TResult_ *self_00;
  GameManager *pVVar8;
  CharacterController *x;
  KeywordManager *self_01;
  List_int *list;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar9;
  int iVar10;
  int iStack_44;
  if ((achievementData == NULL) ||
     (pVVar9 = achievementData->completionRequirements,
     pVVar9 == NULL)) goto LAB_0746683c;
  if (pVVar9->stageType == NULL) {
    bVar4 = false;
  }
  else {
    bVar4 = 0 < pVVar9->stageType->_size;
  }
  if (pVVar9->characterType == NULL) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < pVVar9->characterType->_size;
  }
  if (pVVar9->playerFactionType == NULL) {
    bVar2 = false;
  }
  else {
    bVar2 = 0 < pVVar9->playerFactionType->_size;
  }
  if ((pVVar9->weaponType == NULL) || (pVVar9->weaponType->_size < 1)) {
    iStack_44 = achievementData->Type;
    arg0 = (void *)func_0x0368822c(_AchievementType_TypeInfo,&iStack_44);
    message = String__Format(_STR___0__has_no_valid_weapon_set__,arg0,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(message,NULL);
    return NULL;
  }
  if (pVVar9->lifetime == false) {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if ((!bVar3) && (pVVar9->lifetime == false)) {
      if (bVar4) {
        if (((self->_playerOptions == NULL) ||
            (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar7 == NULL)) ||
           (pVVar9->stageType == NULL)) goto LAB_0746683c;
        iVar10 = pVVar7->SelectedStage;
        iVar5 = List_Int32Enum___get_Item
                          ((System_Collections_Generic_List_T_ *)pVVar9->stageType,0,
                           _MI_List_StageType__get_Item__);
        if (iVar10 != iVar5) goto LAB_07466634;
      }
      if (bVar1) {
        if ((self->CC == NULL) ||
           (pVVar9->characterType == NULL)) goto LAB_0746683c;
        iVar10 = self->CC->_characterType;
        iVar5 = List_Int32Enum___get_Item
                          ((System_Collections_Generic_List_T_ *)pVVar9->characterType,0,
                           _MI_List_CharacterType__get_Item__);
        if (iVar10 != iVar5) goto LAB_07466634;
      }
      if (bVar2) {
        pVVar8 = GM_TypeInfo->statics->Core;
        if ((pVVar8 != NULL) &&
           (pVVar9->playerFactionType != NULL)) {
          self_01 = pVVar8->_keywordManager;
          iVar10 = List_Int32Enum___get_Item
                             ((System_Collections_Generic_List_T_ *)pVVar9->playerFactionType,0,
                              _MI_List_FactionKeywordType__get_Item__);
          if ((self->CC != NULL) &&
             (self_01 != NULL)) {
            bVar4 = KeywordManager__DoesCharacterMatchKeyword
                              (self_01,iVar10,self->CC->_characterType,NULL);
            if (bVar4) goto LAB_07466634;
            goto LAB_074667c8;
          }
        }
LAB_0746683c:
        throw_null();
      }
LAB_074667c8:
      bVar4 = pVVar9->requireAll;
      list = pVVar9->weaponType;
      iVar10 = pVVar9->level;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_WeaponType__int__TypeInfo);
      Func_Int32Enum__int____ctor
                (self_00,self,(int)_MI__GetWeaponRankReachedCategoryProgress_b__28_0__,NULL);
      pWVar6 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                         (self,bVar4,(float)iVar10,(System_Collections_Generic_List_T_ *)list,
                          self_00,_MI_GetRequireAllResult_WeaponType___);
      return pWVar6;
    }
  }
LAB_07466634:
  iVar10 = pVVar9->level;
  pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
  Object___ctor(pWVar6,NULL);
  pWVar6->RequiredAmount = (float)iVar10;
  pWVar6->CurrentProgress = -1.0;
  return pWVar6;
}
//@@ 07466840 Wilson.Data.AchievementManager_WS$$GetFollowersCategoryProgress
AchievementProgress *
AchievementManager_WS__GetFollowersCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  int iVar2;
  GameManager *self_00;
  AchievementProgress *self_01;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar3;
  float fVar4;
  if ((achievementData != NULL) &&
     (pVVar3 = achievementData->completionRequirements,
     pVVar3 != NULL)) {
    fVar4 = 0.0;
    if (pVVar3->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if ((!bVar1) && (pVVar3->lifetime == false)) {
        self_00 = GM_TypeInfo->statics->Core;
        if (self_00 == NULL) goto LAB_07466950;
        iVar2 = GameManager__GetFollowerCount
                          (self_00,true,true,true,NULL,NULL,NULL);
        fVar4 = (float)iVar2;
      }
    }
    iVar2 = pVVar3->value;
    self_01 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(self_01,NULL);
    self_01->CurrentProgress = fVar4;
    self_01->RequiredAmount = (float)iVar2;
    return self_01;
  }
LAB_07466950:
  throw_null();
}
//@@ 07466954 Wilson.Data.AchievementManager_WS$$GetPaintPotCountCategoryProgress
AchievementProgress *
AchievementManager_WS__GetPaintPotCountCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  int iVar2;
  AchievementProgress *self_00;
  PlayerOptionsData *pVVar3;
  List_int *siloTypes;
  int iVar4;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar5;
  float fVar6;
  if ((achievementData != NULL) &&
     (pVVar5 = achievementData->completionRequirements,
     pVVar5 != NULL)) {
    if (pVVar5->lifetime == false) {
      x = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        iVar4 = pVVar5->value;
        self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        fVar6 = 0.0;
        goto LAB_07466a8c;
      }
    }
    siloTypes = pVVar5->siloType;
    if ((siloTypes == NULL) || (siloTypes->_size < 1)) {
      if ((self->_playerOptions == NULL) ||
         ((pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 == NULL ||
          (pVVar3->CollectedPaintPots == NULL)))) goto LAB_07466ab4;
      iVar4 = pVVar5->value;
      iVar2 = pVVar3->CollectedPaintPots->_size;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      fVar6 = (float)iVar2;
    }
    else {
      if (self->AM == NULL) goto LAB_07466ab4;
      iVar2 = AchievementManager__GetSiloCollectedPaintPotCount(self->AM,siloTypes,NULL);
      iVar4 = pVVar5->value;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      fVar6 = (float)iVar2;
    }
LAB_07466a8c:
    Object___ctor(self_00,NULL);
    self_00->CurrentProgress = fVar6;
    self_00->RequiredAmount = (float)iVar4;
    return self_00;
  }
LAB_07466ab4:
  throw_null();
}
//@@ 07466ab8 Wilson.Data.AchievementManager_WS$$GetCurrencyCategoryProgress
AchievementProgress *
AchievementManager_WS__GetCurrencyCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  float *pfVar3;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar4;
  float fVar5;
  int iVar6;
  if ((achievementData == NULL) ||
     (pVVar4 = achievementData->completionRequirements,
     pVVar4 == NULL)) goto LAB_07466bbc;
  if (pVVar4->lifetime == false) {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    fVar5 = 0.0;
    if (bVar1) goto LAB_07466b28;
    if (pVVar4->lifetime != false) goto LAB_07466b0c;
    if ((self->_playerOptions == NULL) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 == NULL)) goto LAB_07466bbc;
    pfVar3 = &pVVar2->RunCoins;
  }
  else {
LAB_07466b0c:
    if ((self->_playerOptions == NULL) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 == NULL)) {
LAB_07466bbc:
      throw_null();
    }
    pfVar3 = &pVVar2->LifetimeCoins;
  }
  fVar5 = *pfVar3;
LAB_07466b28:
  iVar6 = pVVar4->value;
  self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
  Object___ctor(self_00,NULL);
  self_00->CurrentProgress = fVar5;
  self_00->RequiredAmount = (float)iVar6;
  return self_00;
}
//@@ 07466bc0 Wilson.Data.AchievementManager_WS$$GetRequireAchievementCategoryProgress
AchievementProgress *
AchievementManager_WS__GetRequireAchievementCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  PlayerOptions *self_00;
  List_int *self_01;
  AchievementProgress *self_02;
  void *pvVar2;
  System_String *message;
  PlayerOptionsData *config;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar3;
  undefined8 uVar4;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if ((achievementData != NULL) &&
     (pVVar3 = achievementData->completionRequirements,
     pVVar3 != NULL)) {
    self_00 = self->_playerOptions;
    if (pVVar3->useMainGameConfig == false) {
      if (self_00 == NULL) goto LAB_07466e10;
      config = PlayerOptions__get_Config(self_00,NULL);
    }
    else {
      if (self_00 == NULL) goto LAB_07466e10;
      config = self_00->_mainGameConfig;
    }
    self_01 = pVVar3->achievements;
    if ((self_01 == NULL) || (self_01->_size == 0)) {
      uStack_58 = CONCAT44(uStack_58._4_4_,achievementData->Type);
      pvVar2 = (void *)func_0x0368822c(_AchievementType_TypeInfo,&uStack_58);
      message = String__Format(_STR___0__has_no_achievement_s__set__,pvVar2,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(message,NULL);
      self_02 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_02,NULL);
      if (self_02 == NULL) goto LAB_07466e10;
      uVar4 = 0x3f80000000000000;
LAB_07466df0:
      self_02->CurrentProgress = (float)(int)uVar4;
      self_02->RequiredAmount = (float)(int)((ulong)uVar4 >> 0x20);
    }
    else {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)self_01,
                 _MI_List_AchievementType__GetEnumerator__);
      uStack_58 = 0;
      puStack_50 = &uStack_48;
      do {
        bVar1 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_AchievementType__MoveNext__);
        if (!bVar1) {
          Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_AchievementType__Dispose__);
          self_02 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          Object___ctor(self_02,NULL);
          if (self_02 == NULL) goto LAB_07466e10;
          uVar4 = NEON_fmov(0x3f800000,4);
          goto LAB_07466df0;
        }
        if (self->AM == NULL) {
          throw_null();
        }
        bVar1 = AchievementManager__HasAlreadyUnlocked(self->AM,(int)uStack_38,config,NULL);
      } while (bVar1);
      self_02 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_02,NULL);
      pvVar2 = _MI_Enumerator_AchievementType__Dispose__;
      if (self_02 == NULL) {
        throw_null();
      }
      self_02->CurrentProgress = 0.0;
      self_02->RequiredAmount = 1.0;
      Enumerator_Int32Enum___Dispose((int)&uStack_48,pvVar2);
    }
    return self_02;
  }
LAB_07466e10:
  throw_null();
}
//@@ 07466e7c Wilson.Data.AchievementManager_WS$$GetTradeAgreementCategoryProgress
AchievementProgress *
AchievementManager_WS__GetTradeAgreementCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  void *self_00;
  System_Func_T__TResult_ *self_01;
  AchievementProgress *pWVar5;
  PlayerOptionsData *pVVar6;
  long lVar7;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  long *plVar8;
  CharacterController *x;
  System_Collections_Generic_List_T_ *pSVar9;
  int iVar10;
  long lStack_38;
  lStack_38 = 0;
  self_00 = (void *)object_new(___c__DisplayClass33_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) goto LAB_074671cc;
  *(undefined8 *)((long)self_00 + 0x10) = self;
  if (achievementData == NULL) goto LAB_074671cc;
  plVar8 = (long *)((long)self_00 + 0x18);
  *plVar8 = (long)achievementData->completionRequirements;
  lVar7 = *plVar8;
  if (lVar7 == 0) goto LAB_074671cc;
  if (*(long *)(lVar7 + 0x40) == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = 0 < *(int *)(*(long *)(lVar7 + 0x40) + 0x18);
  }
  if (*(long *)(lVar7 + 0x48) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < *(int *)(*(long *)(lVar7 + 0x48) + 0x18);
  }
  if (*(char *)(lVar7 + 0x24) == '\0') {
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar2) {
      lVar7 = *plVar8;
      if (lVar7 == 0) goto LAB_074671cc;
      goto LAB_07466ffc;
    }
  }
  else {
LAB_07466ffc:
    if (*(char *)(lVar7 + 0x24) != '\0') {
      if ((bool)(bVar3 & bVar1)) {
        bVar3 = *(bool *)(lVar7 + 0x25);
        pSVar9 = *(System_Collections_Generic_List_T_ **)(lVar7 + 0x40);
        self_01 = (System_Func_T__TResult_ *)object_new(_Func_StageType__int__TypeInfo);
        Func_Int32Enum__int____ctor
                  (self_01,self_00,
                   (int)_MI___c__DisplayClass33_0__GetTradeAgreementCategoryProgress_b__0__,
                   NULL);
        pWVar5 = AchievementManager_WS__GetRequireAllResult_Int32Enum_
                           (self,bVar3,1.0,pSVar9,self_01,_MI_GetRequireAllResult_StageType___);
        return pWVar5;
      }
      if ((bVar1) && (0 < *(int *)(lVar7 + 0xbc))) {
        if ((self->_playerOptions == NULL) ||
           (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar6 == NULL)) goto LAB_074671cc;
        self_02 = pVVar6->AOS_AllCollectedAgreements;
        if ((self_02 != NULL) &&
           (iVar4 = Dictionary_Int32Enum__object___get_Count
                              (self_02,_MI_Dictionary_ItemType__List_StageType___get_Count__),
           0 < iVar4)) {
          if ((*plVar8 == 0) ||
             (pSVar9 = *(System_Collections_Generic_List_T_ **)(*plVar8 + 0x48),
             pSVar9 == NULL)) goto LAB_074671cc;
          iVar4 = List_Int32Enum___get_Item(pSVar9,0,_MI_List_ItemType__get_Item__);
          bVar3 = Dictionary_Int32Enum__object___TryGetValue
                            (self_02,iVar4,&lStack_38,
                             _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
          if (bVar3) {
            if ((lStack_38 != 0) && (*plVar8 != 0)) {
              iVar4 = *(int *)(lStack_38 + 0x18);
              iVar10 = *(int *)(*plVar8 + 0xbc);
              pWVar5 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
              Object___ctor(pWVar5,NULL);
              pWVar5->CurrentProgress = (float)iVar4;
              pWVar5->RequiredAmount = (float)iVar10;
              return pWVar5;
            }
            goto LAB_074671cc;
          }
        }
        if (*plVar8 != 0) {
          iVar4 = *(int *)(*plVar8 + 0xbc);
          pWVar5 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          Object___ctor(pWVar5,NULL);
          pWVar5->CurrentProgress = 0.0;
          pWVar5->RequiredAmount = (float)iVar4;
          return pWVar5;
        }
        goto LAB_074671cc;
      }
    }
  }
  pWVar5 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
  Object___ctor(pWVar5,NULL);
  if (pWVar5 != NULL) {
    pWVar5->CurrentProgress = 0.0;
    pWVar5->RequiredAmount = 1.0;
    return pWVar5;
  }
LAB_074671cc:
  throw_null();
}
//@@ 074671d0 Wilson.Data.AchievementManager_WS$$GetManualAchievementCategoryProgress
AchievementProgress *
AchievementManager_WS__GetManualAchievementCategoryProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  int iVar1;
  AchievementProgress *pWVar2;
  void *arg0;
  System_String *message;
  int iStack_24;
  pWVar2 = AchievementManager_WS__GetCrossSiloManualAchievementProgress(self,achievementData,a2);
  if (pWVar2 != NULL) {
    return pWVar2;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar1 == 2) {
    pWVar2 = AchievementManager_WS__GetAoSManualAchievementProgress(self,achievementData,a2);
  }
  else {
    if (iVar1 != 1) goto LAB_074672a4;
    pWVar2 = AchievementManager_WS__Get40KManualAchievementProgress(self,achievementData,a2);
  }
  if (pWVar2 != NULL) {
    return pWVar2;
  }
LAB_074672a4:
  if (achievementData != NULL) {
    iStack_24 = achievementData->Type;
    arg0 = (void *)func_0x0368822c(_AchievementType_TypeInfo,&iStack_24);
    message = String__Format(_STR___0__has_no_custom_achievement_handling_,arg0,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(message,NULL);
    pWVar2 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(pWVar2,NULL);
    if (pWVar2 != NULL) {
      pWVar2->CurrentProgress = 0.0;
      pWVar2->RequiredAmount = 1.0;
      return pWVar2;
    }
  }
  throw_null();
}
//@@ 03b71ec4 Wilson.Data.AchievementManager_WS$$GetRequireAllResult<Int32Enum>
AchievementProgress *
AchievementManager_WS__GetRequireAllResult_Int32Enum_
          (AchievementManager_WS *self,bool requireAll,float requiredValue,
          System_Collections_Generic_List_T_ *list,void *getCountFunc,void *a5)
{
  bool bVar1;
  int iVar2;
  AchievementProgress *self_00;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  void *pvStack_58;
  pvStack_58 = a5;
  if ((*(long *)((long)a5 + 0x38) == 0) &&
     (self = (AchievementManager_WS *)init_metadata(&AchievementProgress_TypeInfo),
     *(long *)((long)a5 + 0x38) == 0)) {
    self = (AchievementManager_WS *)func_0x036c1900(a5);
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (list == NULL) {
    throw_null(self);
  }
  List_Int32Enum___GetEnumerator(list,*(void **)(*(long *)((long)a5 + 0x38) + 8));
  iVar4 = 0;
  iVar3 = -1;
  do {
    bVar1 = Enumerator_Int32Enum___MoveNext
                      ((int)&uStack_70,*(void **)(*(long *)((long)pvStack_58 + 0x38) + 0x40));
    if (!bVar1) {
      self_00 = NULL;
      iVar2 = 7;
      goto LAB_03b71fe4;
    }
    if (getCountFunc == NULL) {
      throw_null();
    }
    iVar2 = (**(code **)((long)getCountFunc + 0x18))
                      (*(undefined8 *)((long)getCountFunc + 0x40),uStack_60 & 0xffffffff,
                       *(undefined8 *)((long)getCountFunc + 0x28));
    fVar5 = (float)iVar2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
  } while ((((fVar5 < requiredValue) && (requireAll)) || (fVar5 < requiredValue)) ||
          (iVar4 = iVar4 + 1, requireAll));
  self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
  AchievementProgress___ctor(self_00,fVar5,requiredValue,NULL);
  iVar2 = 6;
LAB_03b71fe4:
  Enumerator_Int32Enum___Dispose
            ((int)&uStack_70,*(void **)(*(long *)((long)pvStack_58 + 0x38) + 0x48));
  if ((iVar2 == 7) || (iVar2 == 0)) {
    if (requireAll) {
      fVar5 = (float)*(int *)&list[3]._syncRoot;
      if (*(int *)&list[3]._syncRoot < 2) {
        fVar5 = requiredValue;
        iVar4 = iVar3;
      }
      iVar3 = iVar4;
      requiredValue = fVar5;
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    }
    else {
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    }
    AchievementProgress___ctor(self_00,(float)iVar3,requiredValue,NULL);
  }
  return self_00;
}
//@@ 03b720f8 Wilson.Data.AchievementManager_WS$$GetRequireAllResult<__Il2CppFullySharedGenericType>
AchievementProgress *
AchievementManager_WS__GetRequireAllResult___Il2CppFullySharedGenericType_
          (AchievementManager_WS *self,bool requireAll,float requiredValue,
          System_Collections_Generic_List_T_ *list,void *getCountFunc,void *a5)
{
  long lVar1;
  int iVar2;
  int iVar3;
  AchievementProgress *self_00;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  float current;
  long lStack_c0;
  void **ppvStack_b8;
  long *plStack_b0;
  long *plStack_a8;
  long lStack_a0;
  long lStack_98;
  void *pvStack_90;
  undefined8 *puStack_88;
  int iStack_7c;
  long lStack_78;
  lVar1 = tpidr_el0;
  lStack_78 = *(long *)(lVar1 + 0x28);
  lVar6 = *(long *)((long)a5 + 0x38);
  pvStack_90 = a5;
  if (lVar6 == 0) {
    lVar6 = *(long *)((long)a5 + 0x38);
    if (lVar6 == 0) {
      func_0x036c1900(a5);
      lVar6 = *(long *)((long)a5 + 0x38);
    }
  }
  uVar5 = *(uint *)(*(long *)(lVar6 + 0x10) + 0xfc);
  uVar13 = (ulong)uVar5;
  uVar9 = (ulong)*(uint *)(*(long *)(lVar6 + 0x28) + 0xfc);
  if ((*(ushort *)(*(long *)(lVar6 + 0x10) + 0x135) & 1) == 0) {
    lVar6 = get_generic_class();
    uVar5 = *(uint *)(lVar6 + 0xfc);
  }
  lStack_98 = (long)&lStack_c0 - ((ulong)(uVar5 + 0x10) + 0xf & 0x1fffffff0);
  uVar8 = uVar9 + 0xf & 0x1fffffff0;
  puVar10 = (undefined8 *)(lStack_98 - uVar8);
  puVar11 = (undefined8 *)((long)puVar10 - uVar8);
  uVar8 = uVar13 + 0xf & 0x1fffffff0;
  lVar6 = (long)puVar11 - uVar8;
  lStack_a0 = lVar6 - uVar8;
  func_0x07bc5cb0(lStack_a0,0,uVar13);
  if (list == NULL) {
    if (*(long *)(lVar1 + 0x28) == lStack_78) {
      throw_null();
    }
  }
  else {
    puVar4 = *(undefined8 **)(*(long *)((long)a5 + 0x38) + 8);
    lStack_c0 = lVar6;
    (*(code *)puVar4[2])(*puVar4,puVar4,list,&lStack_c0,lVar6);
    func_0x07bc5cf0(lStack_a0,lVar6,uVar13);
    ppvStack_b8 = &pvStack_90;
    iVar12 = 0;
    plStack_b0 = &lStack_98;
    lStack_c0 = 0;
    plStack_a8 = &lStack_a0;
    iVar3 = -1;
    do {
      uVar13 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x40))(lStack_a0);
      if ((uVar13 & 1) == 0) {
        self_00 = NULL;
        iVar2 = 7;
        goto LAB_03b7234c;
      }
      puVar4 = *(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x18);
      puStack_88 = puVar10;
      (*(code *)puVar4[2])(*puVar4,puVar4,lStack_a0,&puStack_88,puVar10);
      func_0x07bc5cf0(puVar11,puVar10,uVar9);
      if (getCountFunc == NULL) {
        if (*(long *)(lVar1 + 0x28) == lStack_78) {
          throw_null();
        }
        goto LAB_03b7252c;
      }
      puStack_88 = puVar11;
      if (-1 < *(int *)(*(long *)(*(long *)((long)pvStack_90 + 0x38) + 0x28) + 0x28)) {
        puStack_88 = (undefined8 *)*puVar11;
      }
      puVar4 = *(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x38);
      (*(code *)puVar4[2])(*puVar4,puVar4,getCountFunc,&puStack_88,&iStack_7c);
      current = (float)iStack_7c;
      if (iVar3 <= iStack_7c) {
        iVar3 = iStack_7c;
      }
    } while ((((current < requiredValue) && (requireAll)) || (current < requiredValue)) ||
            (iVar12 = iVar12 + 1, requireAll));
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    AchievementProgress___ctor(self_00,current,requiredValue,NULL);
    iVar2 = 6;
LAB_03b7234c:
    lVar7 = *(long *)((long)pvStack_90 + 0x38);
    lVar6 = *(long *)(lVar7 + 0x10);
    if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = get_generic_class();
      lVar7 = *(long *)((long)pvStack_90 + 0x38);
    }
    func_0x03688d24(lVar6,*(undefined8 *)(lVar7 + 0x48),*plStack_b0,*plStack_a8,0,0);
    if ((iVar2 == 7) || (iVar2 == 0)) {
      if (requireAll) {
        iVar2 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x50))(list);
        if (iVar2 < 2) {
          iVar12 = iVar3;
        }
        iVar3 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x50))(list);
        if (1 < iVar3) {
          iVar3 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x50))(list);
          requiredValue = (float)iVar3;
        }
        self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        iVar3 = iVar12;
      }
      else {
        self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      }
      AchievementProgress___ctor(self_00,(float)iVar3,requiredValue,NULL);
    }
    if (*(long *)(lVar1 + 0x28) == lStack_78) {
      return self_00;
    }
  }
LAB_03b7252c:
  stack_chk_fail();
}
//@@ 03b72534 Wilson.Data.AchievementManager_WS$$GetRequireAllResultCrossSilo<__Il2CppFullySharedGenericType>
AchievementProgress *
AchievementManager_WS__GetRequireAllResultCrossSilo___Il2CppFullySharedGenericType_
          (AchievementManager_WS *self,bool requireAll,float requiredValue,
          System_Collections_Generic_List_T_ *list,void *getCountFunc,void *a5)
{
  long lVar1;
  int iVar2;
  int iVar3;
  AchievementProgress *self_00;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  float current;
  long lStack_c0;
  void **ppvStack_b8;
  long *plStack_b0;
  long *plStack_a8;
  long lStack_a0;
  long lStack_98;
  void *pvStack_90;
  undefined8 *puStack_88;
  int iStack_7c;
  long lStack_78;
  lVar1 = tpidr_el0;
  lStack_78 = *(long *)(lVar1 + 0x28);
  lVar6 = *(long *)((long)a5 + 0x38);
  pvStack_90 = a5;
  if (lVar6 == 0) {
    lVar6 = *(long *)((long)a5 + 0x38);
    if (lVar6 == 0) {
      func_0x036c1900(a5);
      lVar6 = *(long *)((long)a5 + 0x38);
    }
  }
  uVar5 = *(uint *)(*(long *)(lVar6 + 0x10) + 0xfc);
  uVar13 = (ulong)uVar5;
  uVar9 = (ulong)*(uint *)(*(long *)(lVar6 + 0x28) + 0xfc);
  if ((*(ushort *)(*(long *)(lVar6 + 0x10) + 0x135) & 1) == 0) {
    lVar6 = get_generic_class();
    uVar5 = *(uint *)(lVar6 + 0xfc);
  }
  lStack_98 = (long)&lStack_c0 - ((ulong)(uVar5 + 0x10) + 0xf & 0x1fffffff0);
  uVar8 = uVar9 + 0xf & 0x1fffffff0;
  puVar10 = (undefined8 *)(lStack_98 - uVar8);
  puVar11 = (undefined8 *)((long)puVar10 - uVar8);
  uVar8 = uVar13 + 0xf & 0x1fffffff0;
  lVar6 = (long)puVar11 - uVar8;
  lStack_a0 = lVar6 - uVar8;
  func_0x07bc5cb0(lStack_a0,0,uVar13);
  if (list == NULL) {
    if (*(long *)(lVar1 + 0x28) == lStack_78) {
      throw_null();
    }
  }
  else {
    puVar4 = *(undefined8 **)(*(long *)((long)a5 + 0x38) + 8);
    lStack_c0 = lVar6;
    (*(code *)puVar4[2])(*puVar4,puVar4,list,&lStack_c0,lVar6);
    func_0x07bc5cf0(lStack_a0,lVar6,uVar13);
    ppvStack_b8 = &pvStack_90;
    iVar12 = 0;
    plStack_b0 = &lStack_98;
    lStack_c0 = 0;
    plStack_a8 = &lStack_a0;
    iVar3 = -1;
    do {
      uVar13 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x40))(lStack_a0);
      if ((uVar13 & 1) == 0) {
        self_00 = NULL;
        iVar2 = 7;
        goto LAB_03b72788;
      }
      puVar4 = *(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x18);
      puStack_88 = puVar10;
      (*(code *)puVar4[2])(*puVar4,puVar4,lStack_a0,&puStack_88,puVar10);
      func_0x07bc5cf0(puVar11,puVar10,uVar9);
      if (getCountFunc == NULL) {
        if (*(long *)(lVar1 + 0x28) == lStack_78) {
          throw_null();
        }
        goto LAB_03b72968;
      }
      puStack_88 = puVar11;
      if (-1 < *(int *)(*(long *)(*(long *)((long)pvStack_90 + 0x38) + 0x28) + 0x28)) {
        puStack_88 = (undefined8 *)*puVar11;
      }
      puVar4 = *(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x38);
      (*(code *)puVar4[2])(*puVar4,puVar4,getCountFunc,&puStack_88,&iStack_7c);
      current = (float)iStack_7c;
      if (iVar3 <= iStack_7c) {
        iVar3 = iStack_7c;
      }
    } while ((((current < requiredValue) && (requireAll)) || (current < requiredValue)) ||
            (iVar12 = iVar12 + 1, requireAll));
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    AchievementProgress___ctor(self_00,current,requiredValue,NULL);
    iVar2 = 6;
LAB_03b72788:
    lVar7 = *(long *)((long)pvStack_90 + 0x38);
    lVar6 = *(long *)(lVar7 + 0x10);
    if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = get_generic_class();
      lVar7 = *(long *)((long)pvStack_90 + 0x38);
    }
    func_0x03688d24(lVar6,*(undefined8 *)(lVar7 + 0x48),*plStack_b0,*plStack_a8,0,0);
    if ((iVar2 == 7) || (iVar2 == 0)) {
      if (requireAll) {
        iVar2 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x50))(list);
        if (iVar2 < 2) {
          iVar12 = iVar3;
        }
        iVar3 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x50))(list);
        if (1 < iVar3) {
          iVar3 = (*(code *)**(undefined8 **)(*(long *)((long)pvStack_90 + 0x38) + 0x50))(list);
          requiredValue = (float)iVar3;
        }
        self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        iVar3 = iVar12;
      }
      else {
        self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      }
      AchievementProgress___ctor(self_00,(float)iVar3,requiredValue,NULL);
    }
    if (*(long *)(lVar1 + 0x28) == lStack_78) {
      return self_00;
    }
  }
LAB_03b72968:
  stack_chk_fail();
}
//@@ 074679b8 Wilson.Data.AchievementManager_WS$$GetDamageInflictedLifetimeProgress
AchievementProgress *
AchievementManager_WS__GetDamageInflictedLifetimeProgress
          (AchievementManager_WS *self,float required,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  float fVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->LifetimeDamageWithWeapon != NULL
     )) {
    Dictionary_Int32Enum__float___GetEnumerator
              (pVVar2->LifetimeDamageWithWeapon,_MI_Dictionary_WeaponType__float__GetEnumerator__);
    fVar3 = 0.0;
    while (bVar1 = Enumerator_Int32Enum__float___MoveNext
                             ((int)&uStack_60,_MI_Enumerator_WeaponType__float__MoveNext__), bVar1)
    {
      fVar3 = fVar3 + uStack_50._4_4_;
    }
    Enumerator_Int32Enum__float___Dispose
              ((int)&uStack_60,_MI_Enumerator_WeaponType__float__Dispose__);
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(self_00,NULL);
    self_00->CurrentProgress = fVar3;
    self_00->RequiredAmount = required;
    return self_00;
  }
  throw_null();
}
//@@ 07467350 Wilson.Data.AchievementManager_WS$$GetDamageInflictedThisRunProgress
AchievementProgress *
AchievementManager_WS__GetDamageInflictedThisRunProgress
          (AchievementManager_WS *self,
          CharacterController *character,float requiredDamage,
          void *a3)
{
  bool bVar1;
  void *self_00;
  AchievementProgress *self_01;
  UnityEngine_Object *x;
  float fVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_Object *pUStack_58;
  if ((bRam000000000864e9f1 & 1) == 0) {
    self = (AchievementManager_WS *)init_metadata(&Weapon_TypeInfo);
    bRam000000000864e9f1 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  pUStack_58 = NULL;
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    self_00 = *(void **)(character->_weaponsManager + 0x28);
    self = NULL;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_Equipment__GetEnumerator__);
      fVar2 = 0.0;
      do {
        bVar1 = Enumerator_object___MoveNext((int)&uStack_68,_MI_Enumerator_Equipment__MoveNext__);
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_Equipment__Dispose__);
          self_01 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          Object___ctor(self_01,NULL);
          self_01->CurrentProgress = fVar2;
          self_01->RequiredAmount = requiredDamage;
          return self_01;
        }
        if (pUStack_58 == NULL) {
LAB_0746746c:
          x = NULL;
        }
        else {
          if ((byte)pUStack_58->klass->field_0x130 < (byte)Weapon_TypeInfo->field_0x130)
          goto LAB_0746746c;
          x = pUStack_58;
          if (*(Weapon_c **)
               (*(long *)&pUStack_58->klass->field_0xc8 +
                (ulong)(byte)Weapon_TypeInfo->field_0x130 * 8 + -8) != Weapon_TypeInfo) {
            x = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality(x,NULL,NULL);
        if (bVar1) {
          if (x == NULL) {
            throw_null();
          }
          fVar2 = fVar2 + *(float *)&x[0xc].field_0xc;
        }
      } while( true );
    }
  }
  throw_null(self);
}
//@@ 07467564 Wilson.Data.AchievementManager_WS$$GetDamageInflictedByWeaponThisRunProgress
AchievementProgress *
AchievementManager_WS__GetDamageInflictedByWeaponThisRunProgress
          (AchievementManager_WS *self,
          CharacterController *character,int weaponType,
          float requiredDamage,void *a4)
{
  bool bVar1;
  void *self_00;
  AchievementProgress *self_01;
  UnityEngine_Object *x;
  float fVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_Object *pUStack_58;
  if ((bRam000000000864e9f2 & 1) == 0) {
    self = (AchievementManager_WS *)init_metadata(&Weapon_TypeInfo);
    bRam000000000864e9f2 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  pUStack_58 = NULL;
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    self_00 = *(void **)(character->_weaponsManager + 0x28);
    self = NULL;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_Equipment__GetEnumerator__);
      do {
        do {
          bVar1 = Enumerator_object___MoveNext((int)&uStack_68,_MI_Enumerator_Equipment__MoveNext__)
          ;
          if (!bVar1) {
            fVar2 = 0.0;
            goto LAB_074676dc;
          }
          if (pUStack_58 == NULL) {
LAB_07467680:
            x = NULL;
          }
          else {
            if ((byte)pUStack_58->klass->field_0x130 < (byte)Weapon_TypeInfo->field_0x130)
            goto LAB_07467680;
            x = pUStack_58;
            if (*(Weapon_c **)
                 (*(long *)&pUStack_58->klass->field_0xc8 +
                  (ulong)(byte)Weapon_TypeInfo->field_0x130 * 8 + -8) != Weapon_TypeInfo) {
              x = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality(x,NULL,NULL);
        } while (bVar1);
        if (x == NULL) {
          throw_null();
        }
      } while (*(int *)&x[3].klass != weaponType);
      fVar2 = *(float *)&x[0xc].field_0xc;
LAB_074676dc:
      Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_Equipment__Dispose__);
      self_01 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_01,NULL);
      self_01->CurrentProgress = fVar2;
      self_01->RequiredAmount = requiredDamage;
      return self_01;
    }
  }
  throw_null(self);
}
//@@ 07467788 Wilson.Data.AchievementManager_WS$$GetDamageInflictedByTypeThisRunProgress
AchievementProgress *
AchievementManager_WS__GetDamageInflictedByTypeThisRunProgress
          (AchievementManager_WS *self,
          CharacterController *character,int damageType,
          float requiredDamage,void *a4)
{
  bool bVar1;
  int iVar2;
  void *self_00;
  AchievementProgress *self_01;
  Weapon *self_02;
  float fVar3;
  undefined8 uStack_68;
  undefined8 uStack_60;
  Weapon *pVStack_58;
  if ((bRam000000000864e9f3 & 1) == 0) {
    self = (AchievementManager_WS *)init_metadata(&Weapon_TypeInfo);
    bRam000000000864e9f3 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  pVStack_58 = NULL;
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    self_00 = *(void **)(character->_weaponsManager + 0x28);
    self = NULL;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_Equipment__GetEnumerator__);
      do {
        do {
          bVar1 = Enumerator_object___MoveNext((int)&uStack_68,_MI_Enumerator_Equipment__MoveNext__)
          ;
          if (!bVar1) {
            fVar3 = 0.0;
            goto LAB_07467908;
          }
          if (pVStack_58 == NULL) {
LAB_074678a4:
            self_02 = NULL;
          }
          else {
            if ((byte)pVStack_58->klass->field_0x130 < (byte)Weapon_TypeInfo->field_0x130)
            goto LAB_074678a4;
            self_02 = pVStack_58;
            if (*(Weapon_c **)
                 (*(long *)&pVStack_58->klass->field_0xc8 +
                  (ulong)(byte)Weapon_TypeInfo->field_0x130 * 8 + -8) != Weapon_TypeInfo) {
              self_02 = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)self_02,NULL,
                                      NULL);
        } while (bVar1);
        if (self_02 == NULL) {
          throw_null();
        }
        iVar2 = Weapon__get_DamageType(self_02,NULL);
      } while (iVar2 != damageType);
      fVar3 = self_02->StatsInflictedDamage;
LAB_07467908:
      Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_Equipment__Dispose__);
      self_01 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_01,NULL);
      self_01->CurrentProgress = fVar3;
      self_01->RequiredAmount = requiredDamage;
      return self_01;
    }
  }
  throw_null(self);
}
//@@ 07467c08 Wilson.Data.AchievementManager_WS$$GetDamageRetaliatedLifetimeProgress
AchievementProgress *
AchievementManager_WS__GetDamageRetaliatedLifetimeProgress
          (AchievementManager_WS *self,float requiredDamage,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  float fVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->LifetimeRetaliatoryDamageWithCharacter !=
      NULL)) {
    Dictionary_Int32Enum__float___GetEnumerator
              (pVVar2->LifetimeRetaliatoryDamageWithCharacter,
               _MI_Dictionary_CharacterType__float__GetEnumerator__);
    fVar3 = 0.0;
    while (bVar1 = Enumerator_Int32Enum__float___MoveNext
                             ((int)&uStack_60,_MI_Enumerator_CharacterType__float__MoveNext__),
          bVar1) {
      fVar3 = fVar3 + uStack_50._4_4_;
    }
    Enumerator_Int32Enum__float___Dispose
              ((int)&uStack_60,_MI_Enumerator_CharacterType__float__Dispose__);
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(self_00,NULL);
    self_00->CurrentProgress = fVar3;
    self_00->RequiredAmount = requiredDamage;
    return self_00;
  }
  throw_null();
}
//@@ 07467b3c Wilson.Data.AchievementManager_WS$$GetDamageRetaliatedByCharacterLifetimeProgress
AchievementProgress *
AchievementManager_WS__GetDamageRetaliatedByCharacterLifetimeProgress
          (AchievementManager_WS *self,int character,float requiredDamage,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  AchievementProgress *self_00;
  float fVar3;
  float fStack_34;
  fStack_34 = 0.0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->LifetimeRetaliatoryDamageWithCharacter !=
      NULL)) {
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (pVVar2->LifetimeRetaliatoryDamageWithCharacter,character,&fStack_34,
                       _MI_Dictionary_CharacterType__float__TryGetValue__);
    fVar3 = fStack_34;
    if (!bVar1) {
      fVar3 = 0.0;
    }
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(self_00,NULL);
    self_00->CurrentProgress = fVar3;
    self_00->RequiredAmount = requiredDamage;
    return self_00;
  }
  throw_null();
}
//@@ 074694a4 Wilson.Data.AchievementManager_WS$$GetHasDefeatedBossBelowPlayerLevel
int AchievementManager_WS__GetHasDefeatedBossBelowPlayerLevel
              (AchievementManager_WS *self,int enemyType,int level,void *a3)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  uStack_40 = 0;
  pvStack_38 = NULL;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->RunBossDefeatedByLevel != NULL))
  {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (pVVar3->RunBossDefeatedByLevel,enemyType,&pvStack_38,
                       _MI_Dictionary_EnemyType__SortedSet_int___TryGetValue__);
    if (bVar1) {
      if (pvStack_38 == NULL) goto LAB_0746963c;
      SortedSet_int___GetEnumerator(pvStack_38,_MI_SortedSet_int__GetEnumerator__);
      do {
        bVar1 = Enumerator_int___MoveNext((int)&uStack_60,_MI_Enumerator_int__MoveNext__);
        if (!bVar1) {
          iVar2 = 0;
          goto LAB_074695fc;
        }
        iVar2 = Enumerator_int___get_Current((int)&uStack_60,_MI_Enumerator_int__get_Current__);
      } while (level < iVar2);
      iVar2 = 1;
LAB_074695fc:
      Enumerator_int___Dispose((int)&uStack_60,_MI_Enumerator_int__Dispose__);
    }
    else {
      iVar2 = 0;
    }
    return iVar2;
  }
LAB_0746963c:
  throw_null();
}
//@@ 0746968c Wilson.Data.AchievementManager_WS$$GetHasCollectedTradeAgreement
int AchievementManager_WS__GetHasCollectedTradeAgreement
              (AchievementManager_WS *self,int agreementType,int stageType,void *a3)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  PlayerOptionsData *pVVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_List_T_ *pSStack_28;
  pSStack_28 = NULL;
  if ((self->_playerOptions != NULL) &&
     (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar4 != NULL)) {
    self_00 = pVVar4->AOS_AllCollectedAgreements;
    if ((self_00 == NULL) ||
       ((iVar2 = Dictionary_Int32Enum__object___get_Count
                           (self_00,_MI_Dictionary_ItemType__List_StageType___get_Count__),
        iVar2 < 1 ||
        (bVar1 = Dictionary_Int32Enum__object___TryGetValue
                           (self_00,agreementType,&pSStack_28,
                            _MI_Dictionary_ItemType__List_StageType___TryGetValue__), !bVar1)))) {
      uVar3 = 0;
    }
    else {
      if (pSStack_28 == NULL) goto LAB_07469770;
      bVar1 = List_Int32Enum___Contains(pSStack_28,stageType,_MI_List_StageType__Contains__);
      uVar3 = (uint)bVar1;
    }
    return uVar3;
  }
LAB_07469770:
  throw_null();
}
//@@ 074680a4 Wilson.Data.AchievementManager_WS$$Get40KManualAchievementProgress
AchievementProgress *
AchievementManager_WS__Get40KManualAchievementProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  uint uVar1;
  undefined1 achieved;
  bool bVar2;
  void *self_00;
  void *self_01;
  PlayerOptionsData *pVVar3;
  AchievementProgress *pWVar4;
  System_Func_T__TResult_ *pSVar5;
  Equipment *pVVar6;
  ulong uVar7;
  GameManager *pVVar8;
  Stage *pVVar9;
  Stages_BackgroundManager *pVVar10;
  long lVar11;
  List_int *pLVar12;
  CharacterController *pVVar13;
  long *plVar14;
  Array_int *pAVar15;
  ulong uVar16;
  float fVar17;
  int iVar18;
  int iVar19;
  ulong uStack_48;
  self_00 = (void *)object_new(___c__DisplayClass45_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if ((achievementData == NULL) ||
     (self_00 == NULL)) goto LAB_07468910;
  plVar14 = (long *)((long)self_00 + 0x10);
  *plVar14 = (long)achievementData->completionRequirements;
  self_01 = (void *)object_new(___c__DisplayClass45_1_TypeInfo);
  Object___ctor(self_01,NULL);
  uVar1 = achievementData->Type;
  if ((int)uVar1 < 0x961) {
    if ((int)uVar1 < 0x90e) {
      if (uVar1 != 0x902) {
        if (uVar1 != 0x90d) {
          return NULL;
        }
        if ((self->_dataManager != NULL) &&
           (self_01 != NULL)) {
          *(void **)((long)self_01 + 0x10) = self->_dataManager->AllItems;
          if ((self->_playerOptions != NULL) &&
             (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar3 != NULL)) {
            pLVar12 = pVVar3->CollectedItems;
            pSVar5 = (System_Func_T__TResult_ *)object_new(_Func_ItemType__bool__TypeInfo);
            Func_Int32Enum__bool____ctor
                      (pSVar5,self_01,
                       (int)_MI___c__DisplayClass45_1__Get40KManualAchievementProgress_b__0__,
                       NULL);
            iVar18 = Enumerable__Count_Int32Enum_(pLVar12,pSVar5,_MI_Count_ItemType___);
            if (*plVar14 != 0) {
              iVar19 = *(int *)(*plVar14 + 0xbc);
              goto LAB_074683f4;
            }
          }
        }
        goto LAB_07468910;
      }
      pVVar13 = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2 = NULL;
      bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar13,NULL,
                                  NULL);
      if (!bVar2) {
        if ((self->_playerOptions == NULL) ||
           (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar3 == NULL)) goto LAB_07468910;
        if (pVVar3->SelectedPurity != false) {
          pAVar15 = self->_40kExtremisBosses;
          if (pAVar15 == NULL) goto LAB_07468910;
          if (0 < (int)*(ulong *)&pAVar15->length) {
            uVar16 = 0;
            uVar7 = *(ulong *)&pAVar15->length & 0xffffffff;
            do {
              if (uVar7 <= uVar16) {
                throw_range();
              }
              if (self->AM == NULL)
              goto LAB_07468910;
              a2 = NULL;
              iVar18 = AchievementManager__GetRunKillCount
                                 (self->AM,pAVar15->items[uVar16],NULL);
              if (0 < iVar18) {
                pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo)
                ;
                achieved = true;
                goto LAB_074686c4;
              }
              uVar7 = (ulong)(uint)pAVar15->length;
              uVar16 = uVar16 + 1;
            } while ((long)uVar16 < (long)pAVar15->length);
          }
          pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          achieved = false;
          goto LAB_074686c4;
        }
      }
      goto LAB_0746881c;
    }
    if (uVar1 != 0x910) {
      if (uVar1 != 0x960) {
        return NULL;
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar3 != NULL)) {
        pLVar12 = pVVar3->ExtremisBossesEncountered;
        pSVar5 = (System_Func_T__TResult_ *)object_new(_Func_EnemyType__bool__TypeInfo);
        Func_Int32Enum__bool____ctor
                  (pSVar5,self_00,
                   (int)_MI___c__DisplayClass45_0__Get40KManualAchievementProgress_b__1__,
                   NULL);
        iVar18 = Enumerable__Count_Int32Enum_(pLVar12,pSVar5,_MI_Count_EnemyType___);
        if ((*(long *)((long)self_00 + 0x10) != 0) &&
           (lVar11 = *(long *)(*(long *)((long)self_00 + 0x10) + 0x68), lVar11 != 0)) {
          iVar19 = *(int *)(lVar11 + 0x18);
LAB_074683f4:
          pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
          Object___ctor(pWVar4,NULL);
          pWVar4->CurrentProgress = (float)iVar18;
          pWVar4->RequiredAmount = (float)iVar19;
          return pWVar4;
        }
      }
      goto LAB_07468910;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 == NULL)) || (*plVar14 == 0))
    goto LAB_07468910;
    iVar18 = pVVar3->VulnerableEnemiesKilledWithSaintCelestineCount;
    iVar19 = *(int *)(*plVar14 + 0xb0);
LAB_07468704:
    pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    fVar17 = (float)iVar18;
LAB_0746870c:
    Object___ctor(pWVar4,NULL);
    pWVar4->CurrentProgress = fVar17;
    pWVar4->RequiredAmount = (float)iVar19;
    return pWVar4;
  }
  if (0xa8e < uVar1) {
    if (0xc82 < (int)uVar1) {
      if (uVar1 == 0xc83) {
        if (((self->_playerOptions == NULL) ||
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 == NULL)) ||
           (lVar11 = *plVar14, lVar11 == 0)) goto LAB_07468910;
        iVar18 = pVVar3->HealthRestoredWithNartheciumCount;
LAB_074686f8:
        iVar19 = *(int *)(lVar11 + 0xbc);
      }
      else {
        if (uVar1 != 0xce4) {
          return NULL;
        }
        if (((self->_playerOptions == NULL) ||
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 == NULL)) ||
           ((pVVar3->UnlockedHypers == NULL || (*plVar14 == 0)))) goto LAB_07468910;
        iVar18 = pVVar3->UnlockedHypers->_size;
        iVar19 = *(int *)(*plVar14 + 0xbc);
      }
      goto LAB_07468704;
    }
    if (uVar1 != 0xc81) {
      if (uVar1 != 0xc82) {
        return NULL;
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 == NULL)) || (*plVar14 == 0))
      goto LAB_07468910;
      fVar17 = pVVar3->LifetimeHealHyper;
      iVar19 = *(int *)(*plVar14 + 0xbc);
      pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      goto LAB_0746870c;
    }
    pVVar13 = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2 = NULL;
    bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar13,NULL,NULL)
    ;
    if (!bVar2) {
      pVVar8 = GM_TypeInfo->statics->Core;
      if ((pVVar8 == NULL) ||
         (pVVar9 = pVVar8->_stage, pVVar9 == NULL))
      goto LAB_07468910;
      pVVar10 = pVVar9->_fancyBg;
      if (pVVar10 != NULL) {
        if ((((byte)Background_ImperialShipyard_TypeInfo->field_0x130 <=
              *(byte *)(*(long *)pVVar10 + 0x130)) &&
            (*(Stages_Background_ImperialShipyard_c **)
              (*(long *)(*(long *)pVVar10 + 200) +
               (ulong)(byte)Background_ImperialShipyard_TypeInfo->field_0x130 * 8 + -8) ==
             Background_ImperialShipyard_TypeInfo)) &&
           (pVVar10[0xc1] == (Stages_BackgroundManager)0x0)) {
          achieved = pVVar10[0xc2] != (Stages_BackgroundManager)0x0;
          goto LAB_074686b8;
        }
      }
      achieved = 0;
      goto LAB_074686b8;
    }
    goto LAB_0746881c;
  }
  if ((int)uVar1 < 0xa8d) {
    if (uVar1 != 0x961) {
      if (uVar1 != 0xa8c) {
        return NULL;
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 == NULL)) ||
         (lVar11 = *plVar14, lVar11 == 0)) goto LAB_07468910;
      iVar18 = pVVar3->BurningStatusEffectToDeathGuardEnemiesCount;
      goto LAB_074686f8;
    }
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_07468910;
    achieved = pVVar3->HasSeenMerchant;
LAB_074686b8:
    pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
LAB_074686c4:
    AchievementProgress___ctor(pWVar4,(bool)achieved,a2);
    return pWVar4;
  }
  if (uVar1 != 0xa8d) {
    if (uVar1 != 0xa8e) {
      return NULL;
    }
    if (self->CC != NULL) {
      uStack_48 = 0;
      Nullable_Int32Enum____ctor
                ((Nullable_int)&uStack_48,self->CC->_characterType,
                 _MI_Nullable_CharacterType___ctor__);
      if (((uStack_48 & 0xff) != 0) && ((uStack_48 & 0xffffffff00000000) == 0x139100000000)) {
        if (self->AM == NULL) goto LAB_07468910;
        pVVar6 = AchievementManager__GetPlayerEquipment
                           (self->AM,self->CC,0x13a9,false,true,NULL);
        if (pVVar6 == NULL) {
LAB_07468500:
          pVVar6 = NULL;
        }
        else {
          if ((byte)pVVar6->klass->field_0x130 < (byte)PaskSquishWeapon_TypeInfo->field_0x130)
          goto LAB_07468500;
          if (*(PaskSquishWeapon_c **)
               (*(long *)&pVVar6->klass->field_0xc8 +
                (ulong)(byte)PaskSquishWeapon_TypeInfo->field_0x130 * 8 + -8) !=
              PaskSquishWeapon_TypeInfo) {
            pVVar6 = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        a2 = NULL;
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar6,NULL,NULL);
        if (bVar2) {
          if (pVVar6 == NULL) goto LAB_07468910;
          achieved = *(undefined1 *)((long)&pVVar6[4].klass + 4);
          goto LAB_074686b8;
        }
      }
    }
LAB_0746881c:
    pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(pWVar4,NULL);
    if (pWVar4 != NULL) {
      pWVar4->CurrentProgress = 0.0;
      pWVar4->RequiredAmount = 1.0;
      return pWVar4;
    }
    goto LAB_07468910;
  }
  if (self->CC != NULL) {
    uStack_48 = 0;
    Nullable_Int32Enum____ctor
              ((Nullable_int)&uStack_48,self->CC->_characterType,_MI_Nullable_CharacterType___ctor__
              );
    if (((uStack_48 & 0xff) != 0) && ((uStack_48 & 0xffffffff00000000) == 0x139e00000000)) {
      if (self->AM == NULL) goto LAB_07468910;
      pVVar6 = AchievementManager__GetPlayerEquipment
                         (self->AM,self->CC,0x13c5,false,true,NULL);
      if (pVVar6 == NULL) {
LAB_074687a8:
        pVVar6 = NULL;
      }
      else {
        if ((byte)pVVar6->klass->field_0x130 < (byte)SpearOfTheFaithfulWeapon_TypeInfo->field_0x130)
        goto LAB_074687a8;
        if (*(SpearOfTheFaithfulWeapon_c **)
             (*(long *)&pVVar6->klass->field_0xc8 +
              (ulong)(byte)SpearOfTheFaithfulWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            SpearOfTheFaithfulWeapon_TypeInfo) {
          pVVar6 = NULL;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar6,NULL,NULL);
      if (bVar2) {
        if ((pVVar6 == NULL) || (*plVar14 == 0))
        goto LAB_07468910;
        iVar18 = *(int *)&pVVar6[4].m_CachedPtr.m_value;
        iVar19 = *(int *)(*plVar14 + 0xbc);
        goto LAB_07468704;
      }
    }
  }
  if (*plVar14 != 0) {
    iVar18 = *(int *)(*plVar14 + 0xbc);
    pWVar4 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(pWVar4,NULL);
    pWVar4->CurrentProgress = 0.0;
    pWVar4->RequiredAmount = (float)iVar18;
    return pWVar4;
  }
LAB_07468910:
  throw_null();
}
//@@ 07468918 Wilson.Data.AchievementManager_WS$$GetAoSManualAchievementProgress
AchievementProgress *
AchievementManager_WS__GetAoSManualAchievementProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  uint uVar1;
  undefined1 achieved;
  bool bVar2;
  void *pvVar3;
  PlayerOptionsData *pVVar4;
  System_Func_T__TResult_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  AchievementProgress *pWVar6;
  long lVar7;
  CharacterWeaponsManager *pVVar8;
  undefined8 *puVar9;
  GameManager *pVVar10;
  Stage *pVVar11;
  Stages_BackgroundManager *pVVar12;
  ulong uVar13;
  long *plVar14;
  List_int *source;
  CharacterController *pVVar15;
  Array_int *pAVar16;
  void *self_02;
  ulong uVar17;
  void *object;
  System_String *value;
  int iVar18;
  int iVar19;
  float fVar20;
  undefined8 uStack_f8;
  undefined8 *puStack_f0;
  undefined8 uStack_e8;
  void *pvStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  uStack_80 = 0;
  uStack_b0 = 0;
  puStack_c8 = NULL;
  uStack_d0 = 0;
  pvStack_b8 = NULL;
  uStack_c0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  lStack_88 = 0;
  uStack_90 = 0;
  pvVar3 = (void *)object_new(___c__DisplayClass46_0_TypeInfo);
  Object___ctor(pvVar3,NULL);
  if ((achievementData == NULL) ||
     (pvVar3 == NULL)) goto LAB_07469418;
  plVar14 = (long *)((long)pvVar3 + 0x10);
  *plVar14 = (long)achievementData->completionRequirements;
  uVar1 = achievementData->Type;
  if ((int)uVar1 < 0x157d) {
    if ((int)uVar1 < 0x145b) {
      if ((int)uVar1 < 0x138f) {
        if (uVar1 == 0x1389) {
          if (((self->_playerOptions == NULL) ||
              (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar4 == NULL)) ||
             (lVar7 = *plVar14, lVar7 == 0)) goto LAB_07469418;
          iVar18 = pVVar4->PoisonedEnemiesWithMalenethCount;
        }
        else if (uVar1 == 0x138d) {
          if (((self->_playerOptions == NULL) ||
              (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar4 == NULL)) ||
             (lVar7 = *plVar14, lVar7 == 0)) goto LAB_07469418;
          iVar18 = pVVar4->EnemiesDraggedOffScreenWithLyssaCount;
        }
        else {
          if (uVar1 != 0x138e) {
            return NULL;
          }
          if (((self->_playerOptions == NULL) ||
              (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar4 == NULL)) ||
             (lVar7 = *plVar14, lVar7 == 0)) goto LAB_07469418;
          iVar18 = pVVar4->BattleShockedEnemiesWithYndrastaCount;
        }
      }
      else {
        if (uVar1 != 0x138f) {
          if (uVar1 == 0x1390) {
            if (((self->_playerOptions != NULL) &&
                (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar4 != NULL)) && (*plVar14 != 0)) {
              iVar18 = pVVar4->DefeatedGloomspiteGitzWithMorgwaeth;
              iVar19 = *(int *)(*plVar14 + 0xb0);
              goto LAB_074692e8;
            }
          }
          else {
            if (uVar1 != 0x145a) {
              return NULL;
            }
            if ((self->_dataManager != NULL) &&
               (pSVar5 = self->_dataManager->AllItems,
               pSVar5 != NULL)) {
              Dictionary_Int32Enum__object___GetEnumerator
                        (pSVar5,_MI_Dictionary_ItemType__ItemData__GetEnumerator__);
              iVar18 = 0;
              uStack_f8 = 0;
              puStack_f0 = &uStack_a0;
              while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                       ((int)&uStack_a0,
                                        _MI_Enumerator_ItemType__ItemData__MoveNext__), bVar2) {
                if (lStack_88 == 0) {
                  throw_null();
                }
                if (*(char *)(lStack_88 + 0xcb) != '\0') {
                  if (self->AM == NULL) {
                    throw_null();
                  }
                  iVar19 = AchievementManager__GetPickUpCount(self->AM,(int)uStack_90,NULL);
                  iVar18 = iVar19 + iVar18;
                }
              }
              func_0x0367c670(&uStack_f8);
              if (*plVar14 != 0) {
                iVar19 = *(int *)(*plVar14 + 0xbc);
                pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo)
                ;
                fVar20 = (float)iVar18;
                goto LAB_074693dc;
              }
            }
          }
          goto LAB_07469418;
        }
        if (((self->_playerOptions == NULL) ||
            (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar4 == NULL)) ||
           (lVar7 = *plVar14, lVar7 == 0)) goto LAB_07469418;
        iVar18 = pVVar4->ChargedAttacksWithHeartseekerBow;
      }
      iVar19 = *(int *)(lVar7 + 0xbc);
LAB_074692e8:
      pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(pWVar6,NULL);
      pWVar6->CurrentProgress = (float)iVar18;
      pWVar6->RequiredAmount = (float)iVar19;
      return pWVar6;
    }
    if (uVar1 != 0x151b) {
      if (uVar1 == 0x1529) {
        self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_PropType__TypeInfo);
        List_Int32Enum____ctor(self_01,_MI_List_PropType___ctor__);
        if ((self->_dataManager == NULL) ||
           (pSVar5 = DataManager__GetConvertedStages(self->_dataManager,NULL),
           pSVar5 == NULL)) goto LAB_07469418;
        Dictionary_Int32Enum__object___GetEnumerator
                  (pSVar5,_MI_Dictionary_StageType__List_StageData___GetEnumerator__);
        uStack_d0 = uStack_f8;
        uStack_b0 = uStack_d8;
        uStack_f8 = 0;
        iVar18 = 0;
        puStack_c8 = puStack_f0;
        pvStack_b8 = pvStack_e0;
        uStack_c0 = uStack_e8;
        puStack_f0 = &uStack_d0;
        while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                 ((int)&uStack_d0,
                                  _MI_Enumerator_StageType__List_StageData___MoveNext__), bVar2) {
          if (pvStack_b8 == NULL) {
            throw_null();
          }
          pvVar3 = List_object___get_Item(pvStack_b8,0,_MI_List_StageData__get_Item__);
          if (pvVar3 == NULL) {
            throw_null();
          }
          value = *(System_String **)((long)pvVar3 + 0x100);
          iVar19 = Enum__Parse_Int32Enum_(value,_MI_Parse_PropType___);
          if (self_01 == NULL) {
            throw_null();
          }
          bVar2 = List_Int32Enum___Contains(self_01,iVar19,_MI_List_PropType__Contains__);
          lVar7 = _MI_List_PropType__Add__;
          if (!bVar2) {
            pvVar3 = self_01[2]._syncRoot;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
            if (pvVar3 == NULL) {
              throw_null();
            }
            uVar1 = *(uint *)&self_01[3]._syncRoot;
            if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
              *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
              *(int *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = iVar19;
            }
            else {
              List_Int32Enum___AddWithResize
                        (self_01,iVar19,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70)
                        );
            }
            if (self->AM == NULL) {
              throw_null();
            }
            iVar19 = AchievementManager__GetDestroyCount(self->AM,iVar19,NULL);
            iVar18 = iVar19 + iVar18;
          }
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_d0,_MI_Enumerator_StageType__List_StageData___Dispose__);
        if (*plVar14 == 0) goto LAB_07469418;
        iVar19 = *(int *)(*plVar14 + 0xbc);
        pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        fVar20 = (float)iVar18;
        goto LAB_074693dc;
      }
      if (uVar1 != 0x157c) {
        return NULL;
      }
      if ((self->_playerOptions == NULL) ||
         (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar4 == NULL)) goto LAB_07469418;
      source = pVVar4->ExtremisBossesEncountered;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_EnemyType__bool__TypeInfo);
      Func_Int32Enum__bool____ctor
                (self_00,pvVar3,
                 (int)_MI___c__DisplayClass46_0__GetAoSManualAchievementProgress_b__0__,NULL)
      ;
      iVar18 = Enumerable__Count_Int32Enum_(source,self_00,_MI_Count_EnemyType___);
      if ((*(long *)((long)pvVar3 + 0x10) == 0) ||
         (lVar7 = *(long *)(*(long *)((long)pvVar3 + 0x10) + 0x68), lVar7 == 0)) goto LAB_07469418;
      iVar19 = *(int *)(lVar7 + 0x18);
LAB_07468d4c:
      pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      fVar20 = (float)iVar18;
LAB_074693dc:
      Object___ctor(pWVar6,NULL);
      pWVar6->CurrentProgress = fVar20;
      pWVar6->RequiredAmount = (float)iVar19;
      return pWVar6;
    }
    pVVar15 = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2 = NULL;
    bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar15,NULL,NULL)
    ;
    if (!bVar2) {
      if ((self->_playerOptions == NULL) ||
         (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar4 == NULL)) goto LAB_07469418;
      if (pVVar4->SelectedPurity != false) {
        pAVar16 = self->_aosExtremisBosses;
        if (pAVar16 == NULL) goto LAB_07469418;
        if (0 < (int)*(ulong *)&pAVar16->length) {
          uVar17 = 0;
          uVar13 = *(ulong *)&pAVar16->length & 0xffffffff;
          do {
            if (uVar13 <= uVar17) {
              throw_range();
            }
            if (self->AM == NULL)
            goto LAB_07469418;
            a2 = NULL;
            iVar18 = AchievementManager__GetRunKillCount
                               (self->AM,pAVar16->items[uVar17],NULL);
            if (0 < iVar18) {
              pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
              achieved = true;
              goto LAB_07469250;
            }
            uVar13 = (ulong)(uint)pAVar16->length;
            uVar17 = uVar17 + 1;
          } while ((long)uVar17 < (long)pAVar16->length);
        }
        pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
        achieved = false;
        goto LAB_07469250;
      }
    }
LAB_074691d0:
    pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    Object___ctor(pWVar6,NULL);
    if (pWVar6 == NULL) {
LAB_07469418:
      throw_null();
    }
    pWVar6->CurrentProgress = 0.0;
    pWVar6->RequiredAmount = 1.0;
  }
  else {
    if (uVar1 >> 2 < 0x57d) {
      if (uVar1 != 0x157d) {
        if (uVar1 != 0x15f3) {
          return NULL;
        }
        pVVar15 = self->CC;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar15,NULL,
                                    NULL);
        if (!bVar2) {
          if ((self->CC == NULL) ||
             (pVVar8 = self->CC->_weaponsManager,
             pVVar8 == NULL)) goto LAB_07469418;
          pvVar3 = *(void **)(pVVar8 + 0x28);
          puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          self_02 = (void *)puVar9[3];
          if (self_02 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            object = (void *)*puVar9;
            self_02 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
            Func_object__bool____ctor
                      (self_02,object,(int)_MI___c__GetAoSManualAchievementProgress_b__46_1__,
                       NULL);
            puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
            *puVar9 = self_02;
          }
          iVar18 = Enumerable__Count_object_(pvVar3,self_02,_MI_Count_Equipment___);
          if (*plVar14 == 0) goto LAB_07469418;
          iVar19 = *(int *)(*plVar14 + 0xbc);
          goto LAB_07468d4c;
        }
        goto LAB_074691d0;
      }
      if ((self->_playerOptions == NULL) ||
         (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar4 == NULL)) goto LAB_07469418;
      achieved = pVVar4->HasSeenMerchant;
    }
    else if (uVar1 == 0x183c) {
      pVVar15 = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2 = NULL;
      bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar15,NULL,
                                  NULL);
      if (bVar2) goto LAB_074691d0;
      if (self->CC == NULL)
      goto LAB_07469418;
      if (self->CC->_characterType != 0x1405) goto LAB_07469238;
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 == NULL) ||
          (pVVar11 = pVVar10->_stage, pVVar11 == NULL)) ||
         (pVVar12 = pVVar11->_fancyBg,
         pVVar12 == NULL)) goto LAB_07469418;
      achieved = pVVar12[0x85] == (Stages_BackgroundManager)0x0;
    }
    else {
      if (uVar1 != 0x183d) {
        if (uVar1 != 0x189c) {
          return NULL;
        }
        if (((self->_playerOptions == NULL) ||
            (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar4 == NULL)) ||
           ((pVVar4->UnlockedHypers == NULL || (*plVar14 == 0)))) goto LAB_07469418;
        iVar18 = pVVar4->UnlockedHypers->_size;
        iVar19 = *(int *)(*plVar14 + 0xbc);
        goto LAB_074692e8;
      }
      pVVar15 = self->CC;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2 = NULL;
      bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar15,NULL,
                                  NULL);
      if (bVar2) goto LAB_074691d0;
      pVVar10 = GM_TypeInfo->statics->Core;
      if ((pVVar10 == NULL) ||
         (pVVar11 = pVVar10->_stage, pVVar11 == NULL))
      goto LAB_07469418;
      pVVar12 = pVVar11->_fancyBg;
      if (pVVar12 != NULL) {
        if ((((byte)Background_UnderEmpire_TypeInfo->field_0x130 <=
              *(byte *)(*(long *)pVVar12 + 0x130)) &&
            (*(Stages_Background_UnderEmpire_c **)
              (*(long *)(*(long *)pVVar12 + 200) +
               (ulong)(byte)Background_UnderEmpire_TypeInfo->field_0x130 * 8 + -8) ==
             Background_UnderEmpire_TypeInfo)) &&
           (pVVar12[0x9d] == (Stages_BackgroundManager)0x0)) {
          achieved = pVVar12[0x9e] != (Stages_BackgroundManager)0x0;
          goto LAB_07469244;
        }
      }
LAB_07469238:
      achieved = 0;
    }
LAB_07469244:
    pWVar6 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
LAB_07469250:
    AchievementProgress___ctor(pWVar6,(bool)achieved,a2);
  }
  return pWVar6;
}
//@@ 07467dac Wilson.Data.AchievementManager_WS$$GetCrossSiloManualAchievementProgress
AchievementProgress *
AchievementManager_WS__GetCrossSiloManualAchievementProgress
          (AchievementManager_WS *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  AchievementProgress *self_00;
  PlayerOptionsData *pVVar4;
  void *self_01;
  CharacterWeaponsManager *pVVar5;
  CharacterController *x;
  VampireSurvivors_Achievements_CompletionRequirements *pVVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Equipment *pVStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  if (achievementData == NULL) goto LAB_07468040;
  uVar1 = achievementData->Type;
  pVVar6 = achievementData->completionRequirements;
  if ((int)uVar1 < 0x2457) {
    if (uVar1 >> 1 != 0x11f8) {
      if (uVar1 != 0x2456) {
        return NULL;
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar4 == NULL)) ||
         (pVVar6 == NULL)) goto LAB_07468040;
      iVar3 = pVVar4->DefeatedSkavenAsStormcastEternalsCount;
      goto LAB_07467f58;
    }
    x = self->CC;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar2) {
      self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
      Object___ctor(self_00,NULL);
      if (self_00 == NULL) goto LAB_07468040;
      fVar7 = 0.0;
      fVar9 = 1.0;
      goto LAB_0746801c;
    }
    if (((self->CC == NULL) ||
        (pVVar5 = self->CC->_weaponsManager,
        pVVar5 == NULL)) ||
       (self_01 = *(void **)(pVVar5 + 0x28), self_01 == NULL)) {
LAB_07468040:
      throw_null();
    }
    List_object___GetEnumerator(self_01,_MI_List_Equipment__GetEnumerator__);
    iVar3 = 0;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_58,_MI_Enumerator_Equipment__MoveNext__), bVar2) {
      if (pVStack_48 == NULL) {
        throw_null();
      }
      bVar2 = Equipment__IsEvolution(pVStack_48,NULL);
      iVar3 = iVar3 + (uint)bVar2;
    }
    Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Equipment__Dispose__);
    if (pVVar6 == NULL) goto LAB_07468040;
    iVar8 = pVVar6->value;
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    fVar7 = (float)iVar3;
  }
  else if (uVar1 == 0x2457) {
    if (((self->_playerOptions == NULL) ||
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 == NULL)) ||
       (pVVar6 == NULL)) goto LAB_07468040;
    iVar3 = pVVar4->DefeatedTyranidsAsUltramarineCount;
LAB_07467f58:
    iVar8 = pVVar6->killCount;
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    fVar7 = (float)iVar3;
  }
  else {
    if (uVar1 != 0x245c) {
      return NULL;
    }
    if ((self->_playerOptions == NULL) ||
       (iVar3 = PlayerOptions__GetLifetimeDefeatedDaemonCountCrossSilo
                          (self->_playerOptions,NULL),
       pVVar6 == NULL)) goto LAB_07468040;
    iVar8 = pVVar6->killCount;
    self_00 = (AchievementProgress *)object_new(AchievementProgress_TypeInfo);
    fVar7 = (float)iVar3;
  }
  fVar9 = (float)iVar8;
  Object___ctor(self_00,NULL);
LAB_0746801c:
  self_00->CurrentProgress = fVar7;
  self_00->RequiredAmount = fVar9;
  return self_00;
}
//@@ 0746978c Wilson.Data.AchievementManager_WS$$.ctor
void AchievementManager_WS___ctor(AchievementManager_WS *self,void *a1)
{
  Array_int *pAVar1;
  if ((bRam000000000864e9fb & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__87183B3A72305832ED39F06A5433968E6B0D100340A2837487D667D3FE99B536
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__9AA63B6358334CA190275307380BEB4AC54A623575658DE63FC61FE9B2D72A3C
                 );
    bRam000000000864e9fb = 1;
  }
  pAVar1 = (Array_int *)func_0x03688194(_EnemyType___TypeInfo,3);
  RuntimeHelpers__InitializeArray
            ((System_Array *)pAVar1,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__87183B3A72305832ED39F06A5433968E6B0D100340A2837487D667D3FE99B536
             ,NULL);
  self->_40kExtremisBosses = pAVar1;
  pAVar1 = (Array_int *)func_0x03688194(_EnemyType___TypeInfo,3);
  RuntimeHelpers__InitializeArray
            ((System_Array *)pAVar1,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__9AA63B6358334CA190275307380BEB4AC54A623575658DE63FC61FE9B2D72A3C
             ,NULL);
  self->_aosExtremisBosses = pAVar1;
  Object___ctor(self,NULL);
  return;
}
//@@ 0746985c Wilson.Data.AchievementManager_WS$$<GetRescuedCategoryProgress>b__24_0
int AchievementManager_WS___GetRescuedCategoryProgress_b__24_0
              (AchievementManager_WS *self,int character,void *a2)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,character,NULL);
    return (int)bVar1;
  }
  throw_null();
}
//@@ 07469880 Wilson.Data.AchievementManager_WS$$<GetWeaponRankReachedCategoryProgress>b__28_0
int AchievementManager_WS___GetWeaponRankReachedCategoryProgress_b__28_0
              (AchievementManager_WS *self,int weaponType,void *a2)
{
  int iVar1;
  if (self->AM != NULL) {
    iVar1 = AchievementManager__GetPlayerWeaponLevel
                      (self->AM,self->CC,weaponType,true,true,NULL);
    return iVar1;
  }
  throw_null();
}
//@@ 072e93a0 VampireSurvivors.Achievements.AchievementManager$$Construct
void AchievementManager__Construct
               (VampireSurvivors_Achievements_AchievementManager *self,
               PlayerOptions *playerOptions,
               GameSessionData *session,
               MultiplayerManager *multi,void *a4)
{
  self->_playerOptions = playerOptions;
  self->_sessionData = session;
  self->_multiplayer = multi;
  return;
}
//@@ 072e93e4 VampireSurvivors.Achievements.AchievementManager$$Initialize
void AchievementManager__Initialize(VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  return;
}
//@@ 072e93e8 VampireSurvivors.Achievements.AchievementManager$$Dispose
void AchievementManager__Dispose(VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  return;
}
//@@ 072e93ec VampireSurvivors.Achievements.AchievementManager$$CountKilledEnemiesAndVariants
int AchievementManager__CountKilledEnemiesAndVariants
              (VampireSurvivors_Achievements_AchievementManager *self,int enemyType,void *a2)
{
  uint uVar1;
  long lVar2;
  int key;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_Collections_Generic_HashSet_T_ *self_02;
  PlayerOptionsData *pVVar4;
  void *pvVar5;
  int iVar6;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  void *pvStack_38;
  pvStack_38 = NULL;
  uStack_60 = 0;
  puStack_58 = NULL;
  uStack_50 = 0;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  iStack_84 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_EnemyType___ctor__);
  lVar2 = _MI_List_EnemyType__Add__;
  if (self_00 != NULL) {
    pvVar5 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar5 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = enemyType;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,enemyType,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if ((self->_dataManager != NULL) &&
         (self_01 = DataManager__GetConvertedEnemyData(self->_dataManager,NULL),
         self_01 != NULL)) {
        bVar3 = Dictionary_Int32Enum__object___TryGetValue
                          (self_01,enemyType,&pvStack_38,
                           _MI_Dictionary_EnemyType__List_EnemyData___TryGetValue__);
        if (bVar3) {
          if ((((pvStack_38 != NULL) && (0 < *(int *)((long)pvStack_38 + 0x18))) &&
              (pvVar5 = List_object___get_Item(pvStack_38,0,_MI_List_EnemyData__get_Item__),
              pvVar5 != NULL)) &&
             ((self_02 = *(System_Collections_Generic_HashSet_T_ **)((long)pvVar5 + 0x1c0),
              self_02 != NULL &&
              (0 < *(int *)&self_02[4]._siInfo)))) {
            HashSet_Int32Enum___GetEnumerator(self_02,_MI_HashSet_EnemyType__GetEnumerator__);
            puStack_58 = puStack_98;
            uStack_60 = uStack_a0;
            uStack_50 = uStack_90;
            uStack_a0 = 0;
            while (bVar3 = Enumerator_Int32Enum___MoveNext
                                     ((int)&uStack_60,_MI_Enumerator_EnemyType__MoveNext__), bVar3)
            {
              iVar6 = (int)uStack_50;
              bVar3 = List_Int32Enum___Contains
                                (self_00,(int)uStack_50,_MI_List_EnemyType__Contains__);
              lVar2 = _MI_List_EnemyType__Add__;
              if (!bVar3) {
                pvVar5 = self_00[2]._syncRoot;
                *(int *)((long)&self_00[3]._syncRoot + 4) =
                     *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
                if (pvVar5 == NULL) {
                  throw_null();
                }
                uVar1 = *(uint *)&self_00[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
                  *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                  *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = iVar6;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_00,iVar6,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
            Enumerator_Int32Enum___Dispose((int)&uStack_60,_MI_Enumerator_EnemyType__Dispose__);
            puStack_98 = &uStack_60;
          }
          List_Int32Enum___GetEnumerator(self_00,_MI_List_EnemyType__GetEnumerator__);
          iVar6 = 0;
          puStack_78 = puStack_98;
          uStack_80 = uStack_a0;
          uStack_70 = uStack_90;
          while (bVar3 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_80,_MI_Enumerator_EnemyType__MoveNext__), bVar3) {
            if (self->_playerOptions == NULL) {
              throw_null();
            }
            key = (int)uStack_70;
            pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
            if (pVVar4 == NULL) {
              throw_null();
            }
            if (pVVar4->KillCount != NULL) {
              if (self->_playerOptions == NULL) {
                throw_null();
              }
              pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL);
              if (pVVar4 == NULL) {
                throw_null();
              }
              if (pVVar4->KillCount == NULL) {
                throw_null();
              }
              bVar3 = Dictionary_Int32Enum__int___TryGetValue
                                (pVVar4->KillCount,key,&iStack_84,
                                 _MI_Dictionary_EnemyType__int__TryGetValue__);
              if (bVar3) {
                iVar6 = iStack_84 + iVar6;
              }
            }
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_EnemyType__Dispose__);
        }
        else {
          iVar6 = 0;
        }
        return iVar6;
      }
    }
  }
  throw_null();
}
//@@ 072e989c VampireSurvivors.Achievements.AchievementManager$$UnlockAchievement
void AchievementManager__UnlockAchievement
               (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  if (self->_dataManager != NULL) {
    self->_achievements = self->_dataManager->AllAchievements;
    AchievementManager__Unlock(self,t,a2);
    return;
  }
  throw_null();
}
//@@ 072e9c44 VampireSurvivors.Achievements.AchievementManager$$CheckForStartupAchievements
void AchievementManager__CheckForStartupAchievements
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *pLVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar6;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *pvVar7;
  void *a2;
  Array_int *pAVar8;
  if ((bRam000000000864dd1d & 1) == 0) {
    bRam000000000864dd1d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode != false) {
    return;
  }
  if (self->_dataManager != NULL) {
    self->_achievements = self->_dataManager->AllAchievements;
    AchievementManager__FixUnlocks(self,a1_00);
    if (((self->_playerOptions != NULL) &&
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 != NULL)) &&
       (pVVar4->CollectedItems != NULL)) {
      a2 = _MI_List_ItemType__Contains__;
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,0x1c,
                         _MI_List_ItemType__Contains__);
      pvVar7 = extraout_x1_02;
      if (bVar3) {
        AchievementManager__Unlock(self,0x66,a2);
        pvVar7 = extraout_x1_03;
      }
      AchievementManager__CheckForStage6Achievement(self,pvVar7);
      if (((self->_playerOptions != NULL) &&
          (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar4 != NULL)) &&
         (pVVar4->CollectedItems != NULL)) {
        pvVar7 = _MI_List_ItemType__Contains__;
        bVar3 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,0x33,
                           _MI_List_ItemType__Contains__);
        if (bVar3) {
          AchievementManager__Unlock(self,0x89,pvVar7);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar4 != NULL)) &&
           (pVVar4->CollectedItems != NULL)) {
          pvVar7 = _MI_List_ItemType__Contains__;
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,0x32,
                             _MI_List_ItemType__Contains__);
          if (bVar3) {
            AchievementManager__Unlock(self,0x8a,pvVar7);
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar4 != NULL)) &&
             (pVVar4->Achievements != NULL)) {
            bVar3 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar4->Achievements,0x3c,
                               _MI_List_AchievementType__Contains__);
            if (bVar3) {
              if (((self->_playerOptions == NULL) ||
                  (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                  pVVar4 == NULL)) ||
                 (pVVar4->CollectedItems == NULL)) goto LAB_072ea398;
              bVar3 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,0x23,
                                 _MI_List_ItemType__Contains__);
              if (!bVar3) {
                if (((self->_playerOptions == NULL) ||
                    (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                    lVar2 = _MI_List_ItemType__Add__,
                    pVVar4 == NULL)) ||
                   (pLVar5 = pVVar4->CollectedItems, pLVar5 == NULL)) goto LAB_072ea398;
                pAVar8 = pLVar5->_items;
                pLVar5->_version = pLVar5->_version + 1;
                if (pAVar8 == NULL) goto LAB_072ea398;
                uVar1 = pLVar5->_size;
                if (uVar1 < (uint)pAVar8->length) {
                  pLVar5->_size = uVar1 + 1;
                  pAVar8->items[(int)uVar1] = 0x23;
                }
                else {
                  List_Int32Enum___AddWithResize
                            ((System_Collections_Generic_List_T_ *)pLVar5,0x23,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar4 != NULL)) &&
               (pVVar4->Achievements != NULL)) {
              bVar3 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar4->Achievements,0x6d,
                                 _MI_List_AchievementType__Contains__);
              if (bVar3) {
                if (((self->_playerOptions == NULL) ||
                    (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                    pVVar4 == NULL)) ||
                   (pVVar4->UnlockedStages == NULL)) goto LAB_072ea398;
                bVar3 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)pVVar4->UnlockedStages,0xd,
                                   _MI_List_StageType__Contains__);
                if (!bVar3) {
                  if (((self->_playerOptions == NULL) ||
                      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                      lVar2 = _MI_List_StageType__Add__,
                      pVVar4 == NULL)) ||
                     (pLVar5 = pVVar4->UnlockedStages, pLVar5 == NULL))
                  goto LAB_072ea398;
                  pAVar8 = pLVar5->_items;
                  pLVar5->_version = pLVar5->_version + 1;
                  if (pAVar8 == NULL) goto LAB_072ea398;
                  uVar1 = pLVar5->_size;
                  if (uVar1 < (uint)pAVar8->length) {
                    pLVar5->_size = uVar1 + 1;
                    pAVar8->items[(int)uVar1] = 0xd;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              ((System_Collections_Generic_List_T_ *)pLVar5,0xd,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
              pSVar6 = DlcSystem__get_LoadedDlc(NULL);
              if (pSVar6 != NULL) {
                bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                  (pSVar6,0,
                                   _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
                if (bVar3) {
                  if (((self->_playerOptions == NULL) ||
                      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                      pVVar4 == NULL)) ||
                     (pVVar4->UnlockedStages == NULL)) goto LAB_072ea398;
                  bVar3 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar4->UnlockedStages,
                                     0x14,_MI_List_StageType__Contains__);
                  if (!bVar3) {
                    if (((self->_playerOptions == NULL) ||
                        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                        lVar2 = _MI_List_StageType__Add__,
                        pVVar4 == NULL)) ||
                       (pLVar5 = pVVar4->UnlockedStages, pLVar5 == NULL))
                    goto LAB_072ea398;
                    pAVar8 = pLVar5->_items;
                    pLVar5->_version = pLVar5->_version + 1;
                    if (pAVar8 == NULL) goto LAB_072ea398;
                    uVar1 = pLVar5->_size;
                    if (uVar1 < (uint)pAVar8->length) {
                      pLVar5->_size = uVar1 + 1;
                      pAVar8->items[(int)uVar1] = 0x14;
                    }
                    else {
                      List_Int32Enum___AddWithResize
                                ((System_Collections_Generic_List_T_ *)pLVar5,0x14,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                }
                pSVar6 = DlcSystem__get_LoadedDlc(NULL);
                if (pSVar6 != NULL) {
                  bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                    (pSVar6,1,
                                     _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
                  if (bVar3) {
                    if (((self->_playerOptions == NULL) ||
                        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                        pVVar4 == NULL)) ||
                       (pVVar4->UnlockedStages == NULL)) goto LAB_072ea398;
                    bVar3 = List_Int32Enum___Contains
                                      ((System_Collections_Generic_List_T_ *)pVVar4->UnlockedStages,
                                       0x17,_MI_List_StageType__Contains__);
                    if (!bVar3) {
                      if (((self->_playerOptions == NULL)
                          || (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                             lVar2 = _MI_List_StageType__Add__,
                             pVVar4 == NULL)) ||
                         (pLVar5 = pVVar4->UnlockedStages, pLVar5 == NULL))
                      goto LAB_072ea398;
                      pAVar8 = pLVar5->_items;
                      pLVar5->_version = pLVar5->_version + 1;
                      if (pAVar8 == NULL) goto LAB_072ea398;
                      uVar1 = pLVar5->_size;
                      if (uVar1 < (uint)pAVar8->length) {
                        pLVar5->_size = uVar1 + 1;
                        pAVar8->items[(int)uVar1] = 0x17;
                      }
                      else {
                        List_Int32Enum___AddWithResize
                                  ((System_Collections_Generic_List_T_ *)pLVar5,0x17,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                    }
                  }
                  pSVar6 = DlcSystem__get_LoadedDlc(NULL);
                  if (pSVar6 != NULL) {
                    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                      (pSVar6,2,
                                       _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
                    if (bVar3) {
                      if (((self->_playerOptions == NULL)
                          || (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                             pVVar4 == NULL)) ||
                         (pVVar4->UnlockedStages == NULL)) goto LAB_072ea398;
                      bVar3 = List_Int32Enum___Contains
                                        ((System_Collections_Generic_List_T_ *)
                                         pVVar4->UnlockedStages,0x1a,_MI_List_StageType__Contains__)
                      ;
                      if (!bVar3) {
                        if (((self->_playerOptions == NULL)
                            || (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL)
                               , lVar2 = _MI_List_StageType__Add__,
                               pVVar4 == NULL)) ||
                           (pLVar5 = pVVar4->UnlockedStages, pLVar5 == NULL))
                        goto LAB_072ea398;
                        pAVar8 = pLVar5->_items;
                        pLVar5->_version = pLVar5->_version + 1;
                        if (pAVar8 == NULL) goto LAB_072ea398;
                        uVar1 = pLVar5->_size;
                        if (uVar1 < (uint)pAVar8->length) {
                          pLVar5->_size = uVar1 + 1;
                          pAVar8->items[(int)uVar1] = 0x1a;
                        }
                        else {
                          List_Int32Enum___AddWithResize
                                    ((System_Collections_Generic_List_T_ *)pLVar5,0x1a,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                        }
                      }
                    }
                    pSVar6 = DlcSystem__get_LoadedDlc(NULL);
                    if (pSVar6 != NULL) {
                      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                        (pSVar6,3,
                                         _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
                      if (bVar3) {
                        if (((self->_playerOptions == NULL)
                            || (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL)
                               , pVVar4 == NULL)) ||
                           (pVVar4->UnlockedStages == NULL)) goto LAB_072ea398;
                        bVar3 = List_Int32Enum___Contains
                                          ((System_Collections_Generic_List_T_ *)
                                           pVVar4->UnlockedStages,0x1c,
                                           _MI_List_StageType__Contains__);
                        if (!bVar3) {
                          if (((self->_playerOptions ==
                                NULL) ||
                              (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                              lVar2 = _MI_List_StageType__Add__,
                              pVVar4 == NULL)) ||
                             (pLVar5 = pVVar4->UnlockedStages, pLVar5 == NULL))
                          goto LAB_072ea398;
                          pAVar8 = pLVar5->_items;
                          pLVar5->_version = pLVar5->_version + 1;
                          if (pAVar8 == NULL) goto LAB_072ea398;
                          uVar1 = pLVar5->_size;
                          if (uVar1 < (uint)pAVar8->length) {
                            pLVar5->_size = uVar1 + 1;
                            pAVar8->items[(int)uVar1] = 0x1c;
                          }
                          else {
                            List_Int32Enum___AddWithResize
                                      ((System_Collections_Generic_List_T_ *)pLVar5,0x1c,
                                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                        }
                      }
                      pSVar6 = DlcSystem__get_LoadedDlc(NULL);
                      if (pSVar6 != NULL) {
                        bVar3 = Dictionary_Int32Enum__object___ContainsKey
                                          (pSVar6,5,
                                           _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__
                                          );
                        if (!bVar3) {
                          return;
                        }
                        if (((self->_playerOptions != NULL)
                            && (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL)
                               , pVVar4 != NULL)) &&
                           (pVVar4->UnlockedStages != NULL)) {
                          bVar3 = List_Int32Enum___Contains
                                            ((System_Collections_Generic_List_T_ *)
                                             pVVar4->UnlockedStages,0x418,
                                             _MI_List_StageType__Contains__);
                          if (bVar3) {
                            return;
                          }
                          if (((self->_playerOptions !=
                                NULL) &&
                              (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                              lVar2 = _MI_List_StageType__Add__,
                              pVVar4 != NULL)) &&
                             (pLVar5 = pVVar4->UnlockedStages, pLVar5 != NULL)) {
                            pAVar8 = pLVar5->_items;
                            pLVar5->_version = pLVar5->_version + 1;
                            if (pAVar8 != NULL) {
                              uVar1 = pLVar5->_size;
                              if (uVar1 < (uint)pAVar8->length) {
                                pLVar5->_size = uVar1 + 1;
                                pAVar8->items[(int)uVar1] = 0x418;
                                return;
                              }
                              List_Int32Enum___AddWithResize
                                        ((System_Collections_Generic_List_T_ *)pLVar5,0x418,
                                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70
                                                   ));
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
LAB_072ea398:
  throw_null();
}
//@@ 072ea39c VampireSurvivors.Achievements.AchievementManager$$FixUnlocks
void AchievementManager__FixUnlocks(VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  PlayerOptionsData *pVVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar6;
  long *plVar7;
  System_String *value;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  if (((self->_playerOptions == NULL) ||
      (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar5 == NULL)) ||
     (pVVar5->CollectedItems == NULL)) goto LAB_072ea830;
  pvVar6 = _MI_List_ItemType__Contains__;
  bVar2 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar5->CollectedItems,0x18,
                     _MI_List_ItemType__Contains__);
  if (bVar2) {
LAB_072ea500:
    AchievementManager__Unlock(self,0x49,pvVar6);
    AchievementManager__Unlock(self,0x4c,pvVar6);
  }
  else {
    if (((self->_playerOptions == NULL) ||
        (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar5 == NULL)) ||
       (pVVar5->Achievements == NULL)) goto LAB_072ea830;
    pvVar6 = _MI_List_AchievementType__Contains__;
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar5->Achievements,0x49,
                       _MI_List_AchievementType__Contains__);
    if (bVar2) goto LAB_072ea500;
  }
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_PowerUpType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(self_00,_MI_Dictionary_PowerUpType__int___ctor__);
  if (((self->_playerOptions != NULL) &&
      (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar5 != NULL)) &&
     (pVVar5->Achievements != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar5->Achievements,
               _MI_List_AchievementType__GetEnumerator__);
    puStack_78 = (undefined8 *)uStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    while (bVar2 = Enumerator_Int32Enum___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_AchievementType__MoveNext__), bVar2) {
      if (self->_achievements == NULL) {
        throw_null();
      }
      iVar3 = (int)uStack_70;
      bVar2 = Dictionary_Int32Enum__object___ContainsKey
                        (self->_achievements,(int)uStack_70,
                         _MI_Dictionary_AchievementType__AchievementData__ContainsKey__);
      if (bVar2) {
        if (self->_achievements == NULL) {
          throw_null();
        }
        pvVar6 = Dictionary_Int32Enum__object___get_Item
                           (self->_achievements,iVar3,
                            _MI_Dictionary_AchievementType__AchievementData__get_Item__);
        if (pvVar6 == NULL) {
          throw_null();
        }
        bVar2 = String__IsNullOrEmpty(*(System_String **)((long)pvVar6 + 0xa8),NULL);
        if (!bVar2) {
          if (self->_achievements == NULL) {
            throw_null();
          }
          pvVar6 = Dictionary_Int32Enum__object___get_Item
                             (self->_achievements,iVar3,
                              _MI_Dictionary_AchievementType__AchievementData__get_Item__);
          if (pvVar6 == NULL) {
            throw_null();
          }
          value = *(System_String **)((long)pvVar6 + 0xa8);
          iVar3 = Enum__Parse_Int32Enum_(value,_MI_Parse_PowerUpType___);
          if (self_00 == NULL) {
            throw_null();
          }
          bVar2 = Dictionary_Int32Enum__int___ContainsKey
                            (self_00,iVar3,_MI_Dictionary_PowerUpType__int__ContainsKey__);
          if (bVar2) {
            iVar4 = Dictionary_Int32Enum__int___get_Item
                              (self_00,iVar3,_MI_Dictionary_PowerUpType__int__get_Item__);
            Dictionary_Int32Enum__int___set_Item
                      (self_00,iVar3,iVar4 + 1,_MI_Dictionary_PowerUpType__int__set_Item__);
          }
          else {
            Dictionary_Int32Enum__int___Add(self_00,iVar3,1,_MI_Dictionary_PowerUpType__int__Add__);
          }
        }
      }
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_AchievementType__Dispose__);
    if (((self->_playerOptions != NULL) &&
        (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar5 != NULL)) &&
       (pVVar5->UnlockedArcanas != NULL)) {
      bVar2 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar5->UnlockedArcanas,0x22,
                         _MI_List_ArcanaType__Contains__);
      if (bVar2) {
        if (((self->_playerOptions == NULL) ||
            (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar5 == NULL)) ||
           (pVVar5->Achievements == NULL)) goto LAB_072ea830;
        pvVar6 = _MI_List_AchievementType__Contains__;
        bVar2 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar5->Achievements,0x110,
                           _MI_List_AchievementType__Contains__);
        if (!bVar2) {
          AchievementManager__Unlock(self,0x110,pvVar6);
        }
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar5 != NULL)) &&
         (pVVar5->Achievements != NULL)) {
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)pVVar5->Achievements,
                   _MI_List_AchievementType__GetEnumerator__);
        uStack_70 = uStack_88;
        uStack_80 = 0;
        puStack_78 = &uStack_80;
        while( true ) {
          do {
            bVar2 = Enumerator_Int32Enum___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_AchievementType__MoveNext__);
            uVar1 = uStack_70;
            if (!bVar2) {
              Enumerator_Int32Enum___Dispose
                        ((int)&uStack_80,_MI_Enumerator_AchievementType__Dispose__);
              return;
            }
            if (self->_achievements == NULL) {
              throw_null();
            }
            iVar3 = (int)uStack_70;
            bVar2 = Dictionary_Int32Enum__object___ContainsKey
                              (self->_achievements,(int)uStack_70,
                               _MI_Dictionary_AchievementType__AchievementData__ContainsKey__);
          } while (!bVar2);
          if (self->_achievements == NULL) {
            throw_null();
          }
          plVar7 = Dictionary_Int32Enum__object___get_Item
                             (self->_achievements,iVar3,
                              _MI_Dictionary_AchievementType__AchievementData__get_Item__);
          if (plVar7 == NULL) break;
          (**(code **)(*plVar7 + 0x1f8))
                    (plVar7,self->_playerOptions,self->_dataManager,uVar1 & 0xffffffff,self_00,
                     *(undefined8 *)(*plVar7 + 0x200));
        }
        throw_null();
      }
    }
  }
LAB_072ea830:
  throw_null();
}
//@@ 072eadf4 VampireSurvivors.Achievements.AchievementManager$$GetSpriteForAchievement
int AchievementManager__GetSpriteForAchievement
              (VampireSurvivors_Achievements_AchievementManager *self,
              VampireSurvivors_Achievements_AchievementData *bad,void *a2)
{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  void *pvVar4;
  UnityEngine_Sprite *x;
  List_VampireSurvivors_Achievements_SkinToUnlock *self_00;
  void *pvVar5;
  CharacterData *self_01;
  Skin *pVVar6;
  void *a2_00;
  Adventures_AdventureProgressData *pVVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  undefined8 uStack_50;
  undefined8 uStack_48;
  if ((bRam000000000864dd1f & 1) == 0) {
    init_metadata(&MI_ValueTuple_Sprite__AchievementManager_AchievementRewardSpriteCategory___ctor__
                 );
    bRam000000000864dd1f = 1;
  }
  if (bad == NULL) goto LAB_072ebb28;
  if ((bad->adventureUnlockData == NULL
      ) || (bVar1 = String__IsNullOrEmpty(bad->adventureUnlockData->IconSpriteName,NULL),
           bVar1)) {
LAB_072eaf84:
    bVar1 = String__IsNullOrEmpty(bad->forcedTexture,NULL);
    if ((bVar1) || (bVar1 = String__IsNullOrEmpty(bad->forcedFrameName,NULL), bVar1)) {
      bVar1 = String__IsNullOrEmpty(bad->characterToUnlock,NULL);
      if (!bVar1) {
        pSVar9 = bad->characterToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_CharacterType___);
        if ((((self->_dataManager == NULL) ||
             (pSVar3 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
             pSVar3 == NULL)) ||
            (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                (pSVar3,iVar2,
                                 _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
            pvVar4 == NULL)) ||
           (pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_CharacterData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x88),NULL);
        if ((bVar1) ||
           (bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x80),NULL),
           bVar1)) {
LAB_072eb0e0:
          bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x78),NULL);
          if ((bVar1) ||
             (bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x70),NULL),
             bVar1)) goto LAB_072eb100;
          CharacterLoader__LoadCharacterTexture
                    (*(System_String **)((long)pvVar4 + 0x70),iVar2,self->_dataManager,
                     NULL,NULL);
          pSVar9 = *(System_String **)((long)pvVar4 + 0x70);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x78);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
        }
        else {
          CharacterLoader__LoadCharacterTexture
                    (*(System_String **)((long)pvVar4 + 0x80),iVar2,self->_dataManager,
                     NULL,NULL);
          pSVar9 = *(System_String **)((long)pvVar4 + 0x80);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x88);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          if (!bVar1) goto LAB_072eb0e0;
        }
        iVar2 = 5;
        goto LAB_072eb764;
      }
LAB_072eb100:
      bVar1 = String__IsNullOrEmpty(bad->weaponToUnlock,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
        pSVar9 = bad->weaponToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_WeaponType___);
        if (((pSVar3 == NULL) ||
            (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                (pSVar3,iVar2,
                                 _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
            pvVar4 == NULL)) ||
           (pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_WeaponData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x68),NULL);
        if ((bVar1) ||
           (bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x60),NULL),
           bVar1)) goto LAB_072eb1b4;
LAB_072eb784:
        pSVar9 = *(System_String **)((long)pvVar4 + 0x60);
        pSVar8 = *(System_String **)((long)pvVar4 + 0x68);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
        iVar2 = 1;
        if (*(char *)((long)pvVar4 + 0x129) != '\0') {
          iVar2 = 2;
        }
        goto LAB_072eb764;
      }
LAB_072eb1b4:
      bVar1 = String__IsNullOrEmpty(bad->stageToUnlock,NULL);
      if ((!bVar1) && (bVar1 = String__IsNullOrEmpty(bad->hyperToUnlock,NULL), bVar1)) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = DataManager__GetConvertedStages(self->_dataManager,NULL);
        pSVar9 = bad->stageToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_StageType___);
        if (((pSVar3 == NULL) ||
            (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                (pSVar3,iVar2,_MI_Dictionary_StageType__List_StageData___get_Item__)
            , pvVar4 == NULL)) ||
           (pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_StageData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x78),NULL);
        if (!bVar1) {
          pSVar9 = *(System_String **)((long)pvVar4 + 0x78);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x40);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar9,pSVar8,true,NULL);
          iVar2 = 7;
          goto LAB_072eb764;
        }
      }
      bVar1 = String__IsNullOrEmpty(bad->hyperToUnlock,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = DataManager__GetConvertedStages(self->_dataManager,NULL);
        pSVar9 = bad->hyperToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_StageType___);
        if (((pSVar3 == NULL) ||
            (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                (pSVar3,iVar2,_MI_Dictionary_StageType__List_StageData___get_Item__)
            , pvVar4 == NULL)) ||
           (pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_StageData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x70),NULL);
        if (!bVar1) {
          pSVar9 = *(System_String **)((long)pvVar4 + 0x70);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x40);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar9,pSVar8,true,NULL);
          iVar2 = 8;
          goto LAB_072eb764;
        }
      }
      bVar1 = String__IsNullOrEmpty(bad->powerUpToUnlock,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL);
        pSVar9 = bad->powerUpToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_PowerUpType___);
        if (((pSVar3 == NULL) ||
            (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                (pSVar3,iVar2,
                                 _MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__),
            pvVar4 == NULL)) ||
           (pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_PowerUpData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x48),NULL);
        if (!bVar1) {
          pSVar9 = *(System_String **)((long)pvVar4 + 0x40);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x48);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
          iVar2 = 9;
          goto LAB_072eb764;
        }
      }
      bVar1 = String__IsNullOrEmpty(bad->weaponIcon,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
        pSVar9 = bad->weaponIcon;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_WeaponType___);
        if (((pSVar3 == NULL) ||
            (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                (pSVar3,iVar2,
                                 _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
            pvVar4 == NULL)) ||
           (pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_WeaponData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x68),NULL);
        if (!bVar1) goto LAB_072eb784;
      }
      bVar1 = String__IsNullOrEmpty(bad->arcanaToUnlock,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = self->_dataManager->AllArcanas;
        pSVar9 = bad->arcanaToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_ArcanaType___);
        if ((pSVar3 == NULL) ||
           (pvVar4 = Dictionary_Int32Enum__object___get_Item
                               (pSVar3,iVar2,_MI_Dictionary_ArcanaType__ArcanaData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x50),NULL);
        if (!bVar1) {
          pSVar9 = *(System_String **)((long)pvVar4 + 0x48);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x50);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
          iVar2 = 10;
          goto LAB_072eb764;
        }
      }
      bVar1 = String__IsNullOrEmpty(bad->relicToUnlock,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = self->_dataManager->AllItems;
        pSVar9 = bad->relicToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_ItemType___);
        if ((pSVar3 == NULL) ||
           (pvVar4 = Dictionary_Int32Enum__object___get_Item
                               (pSVar3,iVar2,_MI_Dictionary_ItemType__ItemData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x70),NULL);
        if (!bVar1) {
          pSVar9 = *(System_String **)((long)pvVar4 + 0x68);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x70);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
          iVar2 = 3;
          goto LAB_072eb764;
        }
      }
      bVar1 = String__IsNullOrEmpty(bad->pickupToUnlock,NULL);
      if (!bVar1) {
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = self->_dataManager->AllItems;
        pSVar9 = bad->pickupToUnlock;
        iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_ItemType___);
        if ((pSVar3 == NULL) ||
           (pvVar4 = Dictionary_Int32Enum__object___get_Item
                               (pSVar3,iVar2,_MI_Dictionary_ItemType__ItemData__get_Item__),
           pvVar4 == NULL)) goto LAB_072ebb28;
        bVar1 = String__IsNullOrEmpty(*(System_String **)((long)pvVar4 + 0x70),NULL);
        if (!bVar1) {
          pSVar9 = *(System_String **)((long)pvVar4 + 0x68);
          pSVar8 = *(System_String **)((long)pvVar4 + 0x70);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
          iVar2 = 4;
          goto LAB_072eb764;
        }
      }
      self_00 = bad->skinsToUnlock;
      if ((self_00 != NULL) &&
         (0 < self_00->_size)) {
        pvVar4 = List_object___get_Item(self_00,0,_MI_List_SkinToUnlock__get_Item__);
        if (self->_dataManager == NULL) goto LAB_072ebb28;
        pSVar3 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL);
        if (pSVar3 != NULL) {
          if (pvVar4 == NULL) goto LAB_072ebb28;
          pvVar5 = Dictionary_Int32Enum__object___get_Item
                             (pSVar3,*(int *)((long)pvVar4 + 0x10),
                              _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
          if ((pvVar5 != NULL) &&
             (pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
             pvVar5 != NULL)) {
            pvVar5 = Dictionary_Int32Enum__object___get_Item
                               (pSVar3,*(int *)((long)pvVar4 + 0x10),
                                _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
            if ((pvVar5 == NULL) ||
               (a2_00 = _MI_List_CharacterData__get_Item__,
               self_01 = List_object___get_Item(pvVar5,0,_MI_List_CharacterData__get_Item__),
               self_01 == NULL)) goto LAB_072ebb28;
            pVVar6 = CharacterData__GetSkinData(self_01,*(int *)((long)pvVar4 + 0x14),a2_00);
            if (((pVVar6 != NULL) &&
                (bVar1 = String__IsNullOrEmpty(pVVar6->spriteName,NULL), !bVar1)) &&
               (bVar1 = String__IsNullOrEmpty(pVVar6->textureName,NULL), !bVar1)) {
              CharacterLoader__LoadCharacterTexture
                        (pVVar6->textureName,*(int *)((long)pvVar4 + 0x10),self->_dataManager,
                         NULL,NULL);
              pSVar9 = pVVar6->textureName;
              pSVar8 = pVVar6->spriteName;
              if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
              }
              x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
              iVar2 = 6;
              goto LAB_072eb764;
            }
          }
        }
      }
      bVar1 = String__IsNullOrEmpty(bad->paintPotToUnlock,NULL);
      if (!bVar1) {
        if (self->_dataManager != NULL) {
          pSVar3 = self->_dataManager->AllPaintPots;
          pSVar9 = bad->paintPotToUnlock;
          iVar2 = Enum__Parse_Int32Enum_(pSVar9,_MI_Parse_PaintPotType___);
          if ((pSVar3 != NULL) &&
             (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                 (pSVar3,iVar2,_MI_Dictionary_PaintPotType__PaintPotData__get_Item__
                                 ), pvVar4 != NULL)) {
            pSVar9 = *(System_String **)((long)pvVar4 + 0x28);
            pSVar8 = *(System_String **)((long)pvVar4 + 0x30);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
            iVar2 = 0xb;
            goto LAB_072eb764;
          }
        }
LAB_072ebb28:
        throw_null();
      }
      pSVar8 = _STR__Element_QuestionMark_;
      pSVar9 = _STR__WS_Shared_UI_;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        pSVar8 = _STR__Element_QuestionMark_;
        pSVar9 = _STR__WS_Shared_UI_;
      }
    }
    else {
      pSVar9 = bad->forcedTexture;
      pSVar8 = bad->forcedFrameName;
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
    }
  }
  else {
    if (bad->adventureUnlockData ==
        NULL) goto LAB_072ebb28;
    bVar1 = String__IsNullOrEmpty(bad->adventureUnlockData->IconTextureName,NULL);
    if (bVar1) goto LAB_072eaf84;
    pVVar7 = bad->adventureUnlockData;
    if (pVVar7 == NULL)
    goto LAB_072ebb28;
    pSVar8 = pVVar7->IconSpriteName;
    pSVar9 = pVVar7->IconTextureName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
  }
  x = SpriteManager__GetSprite(pSVar8,pSVar9,true,NULL);
  iVar2 = 0;
LAB_072eb764:
  uStack_48 = 0;
  uStack_50 = 0;
  ValueTuple_object__Int32Enum____ctor
            ((System_ValueTuple_T1__T2_)&uStack_50,x,iVar2,
             _MI_ValueTuple_Sprite__AchievementManager_AchievementRewardSpriteCategory___ctor__);
  return (int)uStack_50;
}
//@@ 072ebb2c VampireSurvivors.Achievements.AchievementManager$$GetPaintPotDataForAchievement
int AchievementManager__GetPaintPotDataForAchievement
              (VampireSurvivors_Achievements_AchievementManager *self,
              VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  int key;
  int extraout_w0;
  PaintPotData *self_00;
  UnityEngine_Sprite *item1;
  void *a3;
  System_ValueTuple_T1__T2_ in_x8;
  System_String *pSVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_String *textureName;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Color UVar7;
  if (achievementData != NULL) {
    bVar1 = String__IsNullOrEmpty(achievementData->paintPotToUnlock,NULL);
    if (bVar1) {
      fVar3 = 1.0;
      fVar4 = 1.0;
      fVar5 = 1.0;
      fVar6 = 1.0;
      item1 = NULL;
      *(undefined8 *)in_x8.Item2 = 0;
      *(undefined8 *)((long)in_x8.Item2 + 8) = 0;
      a3 = _MI_ValueTuple_Sprite__Color___ctor__;
      *(undefined8 *)((long)in_x8.Item2 + 0x10) = 0;
LAB_072ebc8c:
      UVar7.g = fVar4;
      UVar7.r = fVar3;
      UVar7.a = fVar6;
      UVar7.b = fVar5;
      ValueTuple_object__Color____ctor(in_x8,item1,UVar7,a3);
      return extraout_w0;
    }
    if (self->_dataManager != NULL) {
      self_01 = self->_dataManager->AllPaintPots;
      pSVar2 = achievementData->paintPotToUnlock;
      key = Enum__Parse_Int32Enum_(pSVar2,_MI_Parse_PaintPotType___);
      if ((self_01 != NULL) &&
         (self_00 = Dictionary_Int32Enum__object___get_Item
                              (self_01,key,_MI_Dictionary_PaintPotType__PaintPotData__get_Item__),
         self_00 != NULL)) {
        pSVar2 = self_00->underlayName;
        textureName = self_00->textureName;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        item1 = SpriteManager__GetSprite(pSVar2,textureName,true,NULL);
        UVar7 = PaintPotData__GetColor(self_00,NULL);
        fVar6 = UVar7.a;
        fVar5 = UVar7.b;
        fVar4 = UVar7.g;
        fVar3 = UVar7.r;
        *(undefined8 *)((long)in_x8.Item2 + 8) = 0;
        *(undefined8 *)((long)in_x8.Item2 + 0x10) = 0;
        *(undefined8 *)in_x8.Item2 = 0;
        a3 = _MI_ValueTuple_Sprite__Color___ctor__;
        goto LAB_072ebc8c;
      }
    }
  }
  throw_null();
}
//@@ 072ebca0 VampireSurvivors.Achievements.AchievementManager$$GetFrameForSprite
UnityEngine_Sprite *
AchievementManager__GetFrameForSprite
          (VampireSurvivors_Achievements_AchievementManager *self,
          VampireSurvivors_Achievements_AchievementData *bad,void *a2)
{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar6;
  SiloData *pWVar7;
  undefined8 *puVar8;
  UnityEngine_Sprite *pUVar9;
  System_String *pSVar10;
  if (bad == NULL) {
LAB_072ec0d4:
    throw_null();
  }
  bVar2 = String__IsNullOrEmpty(bad->weaponToUnlock,NULL);
  pUVar9 = NULL;
  if (!bVar2) {
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar9 = SpriteManager__GetSprite(_STR__frameB_,_STR__UI_,true,NULL);
  }
  bVar2 = String__IsNullOrEmpty(bad->characterToUnlock,NULL);
  bVar3 = String__IsNullOrEmpty(bad->stageToUnlock,NULL);
  bVar4 = String__IsNullOrEmpty(bad->hyperToUnlock,NULL);
  if ((!bVar4 || !bVar3) || !bVar2) {
    pUVar9 = NULL;
  }
  bVar2 = String__IsNullOrEmpty(bad->relicToUnlock,NULL);
  if (!bVar2) {
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar9 = SpriteManager__GetSprite(_STR__frameF_,_STR__UI_,true,NULL);
  }
  if ((0 < bad->goldPrize) && (bVar2 = String__IsNullOrEmpty(bad->weaponIcon,NULL), !bVar2))
  {
    pUVar9 = NULL;
  }
  bVar2 = String__IsNullOrEmpty(bad->powerUpToUnlock,NULL);
  if (!bVar2) {
    pSVar10 = bad->powerUpToUnlock;
    iVar5 = Enum__Parse_Int32Enum_(pSVar10,_MI_Parse_PowerUpType___);
    if ((((self->_dataManager == NULL) ||
         (self_00 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
         self_00 == NULL)) ||
        (pvVar6 = Dictionary_Int32Enum__object___get_Item
                            (self_00,iVar5,_MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__
                            ), pvVar6 == NULL)) ||
       (pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_PowerUpData__get_Item__),
       pvVar6 == NULL)) goto LAB_072ec0d4;
    cVar1 = *(char *)((long)pvVar6 + 0x5d);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar8 = (undefined8 *)&STR__frameD_;
    if (cVar1 != '\0') {
      puVar8 = (undefined8 *)&STR__frameE_;
    }
    pUVar9 = SpriteManager__GetSprite((System_String *)*puVar8,_STR__UI_,true,NULL);
  }
  bVar2 = String__IsNullOrEmpty(bad->arcanaToUnlock,NULL);
  if (!bVar2) {
    pSVar10 = bad->arcanaToUnlock;
    iVar5 = Enum__Parse_Int32Enum_(pSVar10,_MI_Parse_ArcanaType___);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar8 = (undefined8 *)&STR__frameH_;
    if (iVar5 < 0x16) {
      puVar8 = (undefined8 *)&STR__frameG_;
    }
    pUVar9 = SpriteManager__GetSprite((System_String *)*puVar8,_STR__UI_,true,NULL);
  }
  if (bad->skinsToUnlock != NULL) {
    pUVar9 = NULL;
  }
  bVar2 = String__IsNullOrEmpty(bad->paintPotToUnlock,NULL);
  if (bVar2) {
    return pUVar9;
  }
  bVar2 = SiloManager__get_HasSiloChoice(NULL);
  if (bVar2) {
    if (cRam000000000864742e == '\0') {
      cRam000000000864742e = '\x01';
    }
    pWVar7 = SiloManager_TypeInfo->statics->SiloData;
    if (pWVar7 == NULL) goto LAB_072ec0d4;
    pSVar10 = *(System_String **)(pWVar7 + 0x28);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar8 = (undefined8 *)&STR__Frame_Item_;
  }
  else {
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar8 = (undefined8 *)&STR__frameF_;
    pSVar10 = _STR__UI_;
  }
  pUVar9 = SpriteManager__GetSprite((System_String *)*puVar8,pSVar10,true,NULL);
  return pUVar9;
}
//@@ 072ec0d8 VampireSurvivors.Achievements.AchievementManager$$GetUnderlayForSprite
UnityEngine_Sprite *
AchievementManager__GetUnderlayForSprite
          (VampireSurvivors_Achievements_AchievementManager *self,
          VampireSurvivors_Achievements_AchievementData *bad,void *a2)
{
  bool bVar1;
  int key;
  void *pvVar2;
  UnityEngine_Sprite *pUVar3;
  System_String *pSVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_String *textureName;
  if (bad != NULL) {
    bVar1 = String__IsNullOrEmpty(bad->paintPotToUnlock,NULL);
    if (bVar1) {
      return NULL;
    }
    if (self->_dataManager != NULL) {
      self_00 = self->_dataManager->AllPaintPots;
      pSVar4 = bad->paintPotToUnlock;
      key = Enum__Parse_Int32Enum_(pSVar4,_MI_Parse_PaintPotType___);
      if ((self_00 != NULL) &&
         (pvVar2 = Dictionary_Int32Enum__object___get_Item
                             (self_00,key,_MI_Dictionary_PaintPotType__PaintPotData__get_Item__),
         pvVar2 != NULL)) {
        pSVar4 = *(System_String **)((long)pvVar2 + 0x38);
        textureName = *(System_String **)((long)pvVar2 + 0x28);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar3 = SpriteManager__GetSprite(pSVar4,textureName,true,NULL);
        return pUVar3;
      }
    }
  }
  throw_null();
}
//@@ 072ec1e4 VampireSurvivors.Achievements.AchievementManager$$GetUnderlayColor
UnityEngine_Color
AchievementManager__GetUnderlayColor
          (VampireSurvivors_Achievements_AchievementManager *self,
          VampireSurvivors_Achievements_AchievementData *bad,void *a2)
{
  bool bVar1;
  int key;
  PaintPotData *self_00;
  System_String *value;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  UnityEngine_Color UVar2;
  if (bad != NULL) {
    bVar1 = String__IsNullOrEmpty(bad->paintPotToUnlock,NULL);
    if (bVar1) {
      UVar2.g = 1.0;
      UVar2.r = 1.0;
      UVar2.a = 1.0;
      UVar2.b = 1.0;
      return UVar2;
    }
    if (self->_dataManager != NULL) {
      self_01 = self->_dataManager->AllPaintPots;
      value = bad->paintPotToUnlock;
      key = Enum__Parse_Int32Enum_(value,_MI_Parse_PaintPotType___);
      if ((self_01 != NULL) &&
         (self_00 = Dictionary_Int32Enum__object___get_Item
                              (self_01,key,_MI_Dictionary_PaintPotType__PaintPotData__get_Item__),
         self_00 != NULL)) {
        UVar2 = PaintPotData__GetColor(self_00,NULL);
        return UVar2;
      }
    }
  }
  throw_null();
}
//@@ 072ec2c0 VampireSurvivors.Achievements.AchievementManager$$GetUnlockText
System_String *
AchievementManager__GetUnlockText
          (VampireSurvivors_Achievements_AchievementManager *self,
          VampireSurvivors_Achievements_AchievementData *bad,bool forceUnlocked,void *a3)
{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  System_String *pSVar7;
  StageData *pVVar8;
  WeaponData *self_00;
  ItemData *self_01;
  ArcanaData *self_02;
  PowerUp_PowerUpData *self_03;
  void *pvVar9;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar10;
  void *pvVar11;
  CharacterData *pVVar12;
  System_String *newValue;
  PaintPotData *self_04;
  void *in_x4;
  System_String *pSVar13;
  System_Enum SStack_98;
  System_Enum_c **ppSStack_90;
  int iStack_88;
  undefined4 uStack_84;
  System_Enum_c *pSStack_80;
  System_Enum_c **ppSStack_78;
  long lStack_70;
  int iStack_54;
  iStack_54 = 0;
  pSStack_80 = NULL;
  ppSStack_78 = (System_Enum_c **)0x0;
  lStack_70 = 0;
  if (forceUnlocked) {
    if (bad == NULL) goto LAB_072ed29c;
    bVar3 = false;
  }
  else {
    if (bad == NULL) goto LAB_072ed29c;
    bVar3 = bad->achieved == false;
  }
  bVar4 = String__IsNullOrEmpty(bad->forcedUnlockTips,NULL);
  if (!bVar4) {
    puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
    if (!bVar3) {
      puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
    }
    pSVar13 = (System_String *)*puVar1;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar7 = LocalizationManager__GetTranslation
                       (pSVar13,true,0,true,false,NULL,NULL
                        ,true,NULL);
    iStack_88 = bad->Type;
    SStack_98.klass = _AchievementType_TypeInfo;
    ppSStack_90 = (System_Enum_c **)0xffffffffffffffff;
    pSVar13 = Enum__ToString(&SStack_98,NULL);
    pSVar13 = String__Concat(_STR__achievementLang___,pSVar13,_STR___forcedUnlockTips_,NULL);
    pSVar13 = LocalizationManager__GetTranslation
                        (pSVar13,true,0,true,false,NULL,
                         NULL,true,NULL);
LAB_072ec768:
    pSVar13 = String__Concat(pSVar7,_STR____,pSVar13,NULL);
    return pSVar13;
  }
  bVar4 = String__IsNullOrEmpty(bad->hyperToUnlock,NULL);
  if (!bVar4) {
    puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocksHyper_;
    if (!bVar3) {
      puVar1 = (undefined8 *)&STR__lang_genericPopup_unlockedHyper_;
    }
    pSVar13 = (System_String *)*puVar1;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar13 = LocalizationManager__GetTranslation
                        (pSVar13,true,0,true,false,NULL,
                         NULL,true,NULL);
    pSVar7 = bad->hyperToUnlock;
    iVar6 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_StageType___);
    if ((((self->_dataManager != NULL) &&
         (pSVar10 = DataManager__GetConvertedStages(self->_dataManager,NULL),
         pSVar10 != NULL)) &&
        (pvVar9 = Dictionary_Int32Enum__object___get_Item
                            (pSVar10,iVar6,_MI_Dictionary_StageType__List_StageData___get_Item__),
        pvVar9 != NULL)) &&
       (pvVar11 = _MI_List_StageData__get_Item__,
       pVVar8 = List_object___get_Item(pvVar9,0,_MI_List_StageData__get_Item__),
       pVVar8 != NULL)) {
      pSVar7 = StageData__GetLocalizedName(pVVar8,iVar6,pvVar11);
      pSVar7 = LocalizationManager__GetTranslation
                         (pSVar7,true,0,true,false,NULL,
                          NULL,true,NULL);
      if (pSVar13 != NULL) {
        pSVar13 = String__Replace(pSVar13,_STR___0_,pSVar7,NULL);
        return pSVar13;
      }
    }
    goto LAB_072ed29c;
  }
  bVar4 = String__IsNullOrEmpty(bad->stageToUnlock,NULL);
  if (bVar4) {
    bVar4 = String__IsNullOrEmpty(bad->characterToUnlock,NULL);
    if (bVar4) {
      bVar4 = String__IsNullOrEmpty(bad->weaponToUnlock,NULL);
      if (!bVar4) {
        puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
        if (!bVar3) {
          puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
        }
        pSVar13 = (System_String *)*puVar1;
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        pSVar13 = LocalizationManager__GetTranslation
                            (pSVar13,true,0,true,false,NULL,
                             NULL,true,NULL);
        pSVar7 = bad->weaponToUnlock;
        iVar6 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_WeaponType___);
        if ((((self->_dataManager == NULL) ||
             (pSVar10 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
             pSVar10 == NULL)) ||
            (pvVar9 = Dictionary_Int32Enum__object___get_Item
                                (pSVar10,iVar6,
                                 _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
            pvVar9 == NULL)) ||
           (pvVar11 = _MI_List_WeaponData__get_Item__,
           self_00 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__),
           self_00 == NULL)) goto LAB_072ed29c;
        pSVar7 = WeaponData__GetLocalizedNameTerm(self_00,iVar6,pvVar11);
        goto LAB_072ec9c8;
      }
      bVar4 = String__IsNullOrEmpty(bad->relicToUnlock,NULL);
      if (bVar4) {
        bVar4 = String__IsNullOrEmpty(bad->pickupToUnlock,NULL);
        if (bVar4) {
          bVar4 = String__IsNullOrEmpty(bad->arcanaToUnlock,NULL);
          if (bVar4) {
            bVar4 = String__IsNullOrEmpty(bad->powerUpToUnlock,NULL);
            if (bVar4) {
              if ((0 < bad->goldPrize) &&
                 ((bVar4 = String__IsNullOrEmpty(bad->weaponIcon,NULL), !bVar4 ||
                  (0 < bad->goldPrize)))) {
                puVar1 = (undefined8 *)&STR__lang_genericPopup_obtainsCoin_;
                if (!bVar3) {
                  puVar1 = (undefined8 *)&STR__lang_genericPopup_obtainedCoin_;
                }
                pSVar13 = (System_String *)*puVar1;
                if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                }
                pSVar13 = LocalizationManager__GetTranslation
                                    (pSVar13,true,0,true,false,NULL,
                                     NULL,true,NULL);
                iStack_54 = bad->goldPrize;
                pSVar7 = Int32__ToString((int)&iStack_54,NULL);
                if (pSVar13 != NULL) {
                  pSVar13 = String__Replace(pSVar13,_STR___0_,pSVar7,NULL);
                  return pSVar13;
                }
                goto LAB_072ed29c;
              }
              if ((bad->skinsToUnlock != NULL) &&
                 (0 < bad->skinsToUnlock->_size)) {
                pvVar9 = (void *)object_new(_List_string__TypeInfo);
                List_object____ctor(pvVar9,_MI_List_string___ctor__);
                if (bad->skinsToUnlock == NULL)
                goto LAB_072ed29c;
                List_object___GetEnumerator
                          (bad->skinsToUnlock,_MI_List_SkinToUnlock__GetEnumerator__);
                lStack_70 = CONCAT44(uStack_84,iStack_88);
                ppSStack_78 = ppSStack_90;
                pSStack_80 = SStack_98.klass;
                bVar4 = false;
                ppSStack_90 = &pSStack_80;
                SStack_98.klass = NULL;
                while (bVar5 = Enumerator_object___MoveNext
                                         ((int)&pSStack_80,_MI_Enumerator_SkinToUnlock__MoveNext__),
                      lVar2 = lStack_70, bVar5) {
                  if (self->_dataManager == NULL) {
                    throw_null();
                  }
                  pSVar10 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL);
                  if (pSVar10 == NULL) {
                    if (lVar2 == 0) {
                      throw_null();
                    }
                  }
                  else {
                    if (lVar2 == 0) {
                      throw_null();
                    }
                    pvVar11 = Dictionary_Int32Enum__object___get_Item
                                        (pSVar10,*(int *)(lVar2 + 0x10),
                                         _MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                                        );
                    if ((pvVar11 != NULL) &&
                       (pVVar12 = List_object___get_Item
                                            (pvVar11,0,_MI_List_CharacterData__get_Item__),
                       pVVar12 != NULL)) {
                      pSVar13 = CharacterData__GetFullName
                                          (pVVar12,*(int *)(lVar2 + 0x10),false,true,in_x4);
                      if (pvVar9 == NULL) {
                        throw_null(pSVar13,pSVar13);
                      }
                      func_0x03238a70(pvVar9,pSVar13,_MI_List_string__Add__);
                    }
                  }
                  bVar4 = (bool)(*(char *)(lVar2 + 0x18) != '\0' | bVar4);
                }
                func_0x0367e3d8(&SStack_98);
                if (pvVar9 == NULL) goto LAB_072ed29c;
                if (0 < *(int *)((long)pvVar9 + 0x18)) {
                  puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
                  if (!bVar3) {
                    puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
                  }
                  pSVar13 = (System_String *)*puVar1;
                  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                  }
                  pSVar7 = LocalizationManager__GetTranslation
                                     (pSVar13,true,0,true,false,NULL,
                                      NULL,true,NULL);
                  puVar1 = (undefined8 *)&STR__lang_new_starting_weapon_for_;
                  if (!bVar4) {
                    puVar1 = (undefined8 *)&STR__lang_new_skins_for_;
                  }
                  pSVar13 = (System_String *)*puVar1;
                  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                  }
                  pSVar13 = LocalizationManager__GetTranslation
                                      (pSVar13,true,0,true,false,NULL,
                                       NULL,true,NULL);
                  newValue = String__Join(_STR_____,pvVar9,NULL);
                  if (pSVar13 != NULL) {
                    pSVar13 = String__Replace(pSVar13,_STR___0_,newValue,NULL);
                    goto LAB_072ec768;
                  }
                  goto LAB_072ed29c;
                }
              }
              bVar4 = String__IsNullOrEmpty(bad->paintPotToUnlock,NULL);
              if (bVar4) {
                return _STR___;
              }
              puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
              if (!bVar3) {
                puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
              }
              pSVar13 = (System_String *)*puVar1;
              if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
              }
              pSVar7 = LocalizationManager__GetTranslation
                                 (pSVar13,true,0,true,false,NULL,
                                  NULL,true,NULL);
              pSVar13 = bad->paintPotToUnlock;
              iVar6 = Enum__Parse_Int32Enum_(pSVar13,_MI_Parse_PaintPotType___);
              if (((self->_dataManager != NULL) &&
                  (pSVar10 = self->_dataManager->AllPaintPots,
                  pSVar10 != NULL)) &&
                 (self_04 = Dictionary_Int32Enum__object___get_Item
                                      (pSVar10,iVar6,
                                       _MI_Dictionary_PaintPotType__PaintPotData__get_Item__),
                 self_04 != NULL)) {
                pSVar13 = PaintPotData__GetLocalizedName(self_04,iVar6,NULL);
                goto LAB_072ec768;
              }
              goto LAB_072ed29c;
            }
            puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
            if (!bVar3) {
              puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
            }
            pSVar13 = (System_String *)*puVar1;
            if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
            }
            pSVar13 = LocalizationManager__GetTranslation
                                (pSVar13,true,0,true,false,NULL,
                                 NULL,true,NULL);
            pSVar7 = bad->powerUpToUnlock;
            iVar6 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_PowerUpType___);
            if (((self->_dataManager == NULL) ||
                (pSVar10 = DataManager__GetConvertedPowerUpData(self->_dataManager,NULL),
                pSVar10 == NULL)) ||
               ((pvVar9 = Dictionary_Int32Enum__object___get_Item
                                    (pSVar10,iVar6,
                                     _MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__),
                pvVar9 == NULL ||
                (pvVar11 = _MI_List_PowerUpData__get_Item__,
                self_03 = List_object___get_Item(pvVar9,0,_MI_List_PowerUpData__get_Item__),
                self_03 == NULL)))) goto LAB_072ed29c;
            pSVar7 = PowerUpData__GetLocalizedName(self_03,iVar6,pvVar11);
          }
          else {
            puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
            if (!bVar3) {
              puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
            }
            pSVar13 = (System_String *)*puVar1;
            if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
            }
            pSVar13 = LocalizationManager__GetTranslation
                                (pSVar13,true,0,true,false,NULL,
                                 NULL,true,NULL);
            pSVar7 = bad->arcanaToUnlock;
            iVar6 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_ArcanaType___);
            if (((self->_dataManager == NULL) ||
                (pSVar10 = self->_dataManager->AllArcanas,
                pSVar10 == NULL)) ||
               (self_02 = Dictionary_Int32Enum__object___get_Item
                                    (pSVar10,iVar6,_MI_Dictionary_ArcanaType__ArcanaData__get_Item__
                                    ), self_02 == NULL))
            goto LAB_072ed29c;
            pSVar7 = ArcanaData__GetLocalizedNameTerm(self_02,iVar6,NULL);
          }
          goto LAB_072ec9c8;
        }
        puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
        if (!bVar3) {
          puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
        }
        pSVar13 = (System_String *)*puVar1;
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        pSVar13 = LocalizationManager__GetTranslation
                            (pSVar13,true,0,true,false,NULL,
                             NULL,true,NULL);
        pSVar7 = bad->pickupToUnlock;
      }
      else {
        puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
        if (!bVar3) {
          puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
        }
        pSVar13 = (System_String *)*puVar1;
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        pSVar13 = LocalizationManager__GetTranslation
                            (pSVar13,true,0,true,false,NULL,
                             NULL,true,NULL);
        pSVar7 = bad->relicToUnlock;
      }
      iVar6 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_ItemType___);
      if (((self->_dataManager == NULL) ||
          (pSVar10 = self->_dataManager->AllItems,
          pSVar10 == NULL)) ||
         (pvVar9 = _MI_Dictionary_ItemType__ItemData__get_Item__,
         self_01 = Dictionary_Int32Enum__object___get_Item
                             (pSVar10,iVar6,_MI_Dictionary_ItemType__ItemData__get_Item__),
         self_01 == NULL)) {
LAB_072ed29c:
        throw_null();
      }
      pSVar7 = ItemData__GetLocalizedAchievementTips(self_01,iVar6,pvVar9);
    }
    else {
      puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
      if (!bVar3) {
        puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
      }
      pSVar13 = (System_String *)*puVar1;
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pvVar9 = NULL;
      pSVar13 = LocalizationManager__GetTranslation
                          (pSVar13,true,0,true,false,NULL,
                           NULL,true,NULL);
      pSVar7 = bad->characterToUnlock;
      iVar6 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_CharacterType___);
      if (((self->_dataManager == NULL) ||
          (pSVar10 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
          pSVar10 == NULL)) ||
         ((pvVar11 = Dictionary_Int32Enum__object___get_Item
                               (pSVar10,iVar6,
                                _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
          pvVar11 == NULL ||
          (pVVar12 = List_object___get_Item(pvVar11,0,_MI_List_CharacterData__get_Item__),
          pVVar12 == NULL)))) goto LAB_072ed29c;
      pSVar7 = CharacterData__GetFullName(pVVar12,iVar6,false,true,pvVar9);
    }
    if ((bVar3) && (bad->mistery != false)) {
      pSVar7 = _STR_______;
    }
  }
  else {
    puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocks_;
    if (!bVar3) {
      puVar1 = (undefined8 *)&STR__lang_genericPopup_unlocked_;
    }
    pSVar13 = (System_String *)*puVar1;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar13 = LocalizationManager__GetTranslation
                        (pSVar13,true,0,true,false,NULL,
                         NULL,true,NULL);
    pSVar7 = bad->stageToUnlock;
    iVar6 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_StageType___);
    if (((self->_dataManager == NULL) ||
        (pSVar10 = DataManager__GetConvertedStages(self->_dataManager,NULL),
        pSVar10 == NULL)) ||
       ((pvVar9 = Dictionary_Int32Enum__object___get_Item
                            (pSVar10,iVar6,_MI_Dictionary_StageType__List_StageData___get_Item__),
        pvVar9 == NULL ||
        (pvVar11 = _MI_List_StageData__get_Item__,
        pVVar8 = List_object___get_Item(pvVar9,0,_MI_List_StageData__get_Item__),
        pVVar8 == NULL)))) goto LAB_072ed29c;
    pSVar7 = StageData__GetLocalizedName(pVVar8,iVar6,pvVar11);
LAB_072ec9c8:
    pSVar7 = LocalizationManager__GetTranslation
                       (pSVar7,true,0,true,false,NULL,NULL,
                        true,NULL);
  }
  pSVar13 = String__Concat(pSVar13,_STR____,pSVar7,NULL);
  return pSVar13;
}
//@@ 072ed2b8 VampireSurvivors.Achievements.AchievementManager$$TryGetAchievementProgress
AchievementProgress *
AchievementManager__TryGetAchievementProgress
          (VampireSurvivors_Achievements_AchievementManager *self,
          VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  AchievementManager_WS *pWVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  AchievementProgress *pWVar3;
  AchievementManager_WS **ppWVar4;
  GameManager *pVVar5;
  CharacterController *currentCharacter;
  ppWVar4 = &self->_AchievementManager_WS;
  pWVar2 = *ppWVar4;
  if (pWVar2 == NULL) {
    pVVar5 = GM_TypeInfo->statics->Core;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar5,NULL,NULL);
    currentCharacter = NULL;
    if (bVar1) {
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 == NULL) ||
         (self_00 = pVVar5->_mainCharacters,
         self_00 == NULL))
      goto LAB_072ed41c;
      if (self_00->_size < 1) {
        currentCharacter = NULL;
      }
      else {
        currentCharacter =
             List_object___get_Item(self_00,0,_MI_List_CharacterController__get_Item__);
      }
    }
    pWVar2 = (AchievementManager_WS *)object_new(AchievementManager_WS_TypeInfo);
    AchievementManager_WS___ctor(pWVar2,NULL);
    *ppWVar4 = pWVar2;
    if (*ppWVar4 != NULL) {
      AchievementManager_WS__Setup
                (*ppWVar4,currentCharacter,self,self->_dataManager,self->_playerOptions,NULL)
      ;
      pWVar2 = self->_AchievementManager_WS;
      if (pWVar2 != NULL) goto LAB_072ed404;
    }
LAB_072ed41c:
    throw_null();
  }
LAB_072ed404:
  pWVar3 = AchievementManager_WS__CheckRequirementsForAchievement
                     (pWVar2,achievementData,NULL);
  return pWVar3;
}
//@@ 072ed420 VampireSurvivors.Achievements.AchievementManager$$CheckAllSecretsAndAchievements
void * AchievementManager__CheckAllSecretsAndAchievements
                 (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  int length;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  List_VampireSurvivors_Achievements_AchievementData *pLVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *object;
  if ((bRam000000000864dd26 & 1) == 0) {
    bRam000000000864dd26 = 1;
    a1 = extraout_x1;
  }
  AchievementManager__CheckAllAchievements(self,a1);
  pLVar1 = self->_recentlyUnlocked;
  if (pLVar1 == NULL) {
    throw_null();
  }
  length = pLVar1->_size;
  pLVar1->_size = 0;
  pLVar1->_version = pLVar1->_version + 1;
  pvVar3 = extraout_x1_00;
  if (0 < length) {
    Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    pvVar3 = extraout_x1_01;
  }
  AchievementManager__CheckAllSecrets(self,pvVar3);
  if (self->_allRecentlyUnlockedAchievements !=
      NULL) {
    List_object___AddRange
              (self->_allRecentlyUnlockedAchievements,self->_recentlyUnlocked,
               _MI_List_AchievementData__AddRange__);
    pLVar1 = self->_allRecentlyUnlockedAchievements;
    puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pvVar3 = (void *)puVar2[1];
    if (pvVar3 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar2;
      pvVar3 = (void *)object_new(_Func_AchievementData__bool__TypeInfo);
      Func_object__bool____ctor
                (pvVar3,object,(int)_MI___c__CheckAllSecretsAndAchievements_b__33_0__,NULL);
      puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar2 = pvVar3;
    }
    Extensions__RemoveWhere_object_(pLVar1,pvVar3,_MI_RemoveWhere_AchievementData___);
    return self->_allRecentlyUnlockedAchievements;
  }
  throw_null();
}
//@@ 072ed694 VampireSurvivors.Achievements.AchievementManager$$CheckAllAchievements
void * AchievementManager__CheckAllAchievements
                 (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  int iVar1;
  uint length;
  bool bVar2;
  void *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *a2;
  List_VampireSurvivors_Achievements_AchievementData *pLVar3;
  GameManager *pVVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  CharacterController *pVStack_30;
  uStack_40 = 0;
  uStack_38 = 0;
  pVStack_30 = NULL;
  if (self->_dataManager == NULL) goto LAB_072ed984;
  self->_achievements = self->_dataManager->AllAchievements;
  pLVar3 = self->_allRecentlyUnlockedAchievements;
  if (pLVar3 == NULL) goto LAB_072ed984;
  iVar1 = pLVar3->_size;
  pLVar3->_size = 0;
  pLVar3->_version = pLVar3->_version + 1;
  if (0 < iVar1) {
    Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
  }
  pLVar3 = self->_recentlyUnlocked;
  if (pLVar3 == NULL) goto LAB_072ed984;
  iVar1 = pLVar3->_size;
  pLVar3->_size = 0;
  pLVar3->_version = pLVar3->_version + 1;
  if (0 < iVar1) {
    Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
  }
  pLVar3 = self->_recentlyUnlockedAdventureProgress;
  if (pLVar3 == NULL) goto LAB_072ed984;
  length = pLVar3->_size;
  a2 = (void *)(ulong)length;
  pLVar3->_size = 0;
  pLVar3->_version = pLVar3->_version + 1;
  if (0 < (int)length) {
    Array__Clear((System_Array *)pLVar3->_items,0,length,NULL);
  }
  if (self->_multiplayer == NULL) goto LAB_072ed984;
  bVar2 = MultiplayerManager__get_IsMultiplayer(self->_multiplayer,NULL);
  if (bVar2) {
    if ((self->_multiplayer == NULL) ||
       (self_00 = MultiplayerManager__GetAllCharacters(self->_multiplayer,NULL),
       self_00 == NULL)) goto LAB_072ed984;
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    uStack_38 = uStack_50;
    uStack_40 = uStack_58;
    pVStack_30 = pVStack_48;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_40,_MI_Enumerator_CharacterController__MoveNext__), bVar2
          ) {
      AchievementManager__RunCheck(self,pVStack_30,a2);
    }
LAB_072ed91c:
    Enumerator_object___Dispose((int)&uStack_40,_MI_Enumerator_CharacterController__Dispose__);
  }
  else {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (self_01 = pVVar4->_mainCharacters,
       self_01 == NULL))
    goto LAB_072ed984;
    if (1 < self_01->_size) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      uStack_38 = uStack_50;
      uStack_40 = uStack_58;
      pVStack_30 = pVStack_48;
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_40,_MI_Enumerator_CharacterController__MoveNext__),
            bVar2) {
        AchievementManager__RunCheck(self,pVStack_30,a2);
      }
      goto LAB_072ed91c;
    }
    if (self->_sessionData == NULL) goto LAB_072ed984;
    AchievementManager__RunCheck(self,self->_sessionData->ActiveCharacter,a2);
  }
  pLVar3 = self->_recentlyUnlockedAdventureProgress;
  if ((pLVar3 != NULL) && (0 < pLVar3->_size))
  {
    if (self->_allRecentlyUnlockedAchievements ==
        NULL) goto LAB_072ed984;
    List_object___AddRange
              (self->_allRecentlyUnlockedAchievements,pLVar3,_MI_List_AchievementData__AddRange__);
  }
  if (self->_allRecentlyUnlockedAchievements !=
      NULL) {
    List_object___AddRange
              (self->_allRecentlyUnlockedAchievements,self->_recentlyUnlocked,
               _MI_List_AchievementData__AddRange__);
    return self->_allRecentlyUnlockedAchievements;
  }
LAB_072ed984:
  throw_null();
}
//@@ 072ed9f4 VampireSurvivors.Achievements.AchievementManager$$CheckAllSecrets
void * AchievementManager__CheckAllSecrets
                 (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  MultiplayerManager *self_00;
  void *self_01;
  List_int *pLVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  CharacterController *pVStack_28;
  pLVar2 = self->_newSecrets;
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  if (pLVar2 != NULL) {
    self_00 = self->_multiplayer;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (self_00 != NULL) {
      bVar1 = MultiplayerManager__get_IsMultiplayer(self_00,NULL);
      if (bVar1) {
        if ((self->_multiplayer == NULL) ||
           (self_01 = MultiplayerManager__GetAllCharacters(self->_multiplayer,NULL),
           self_01 == NULL)) goto LAB_072edb70;
        List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
        while (bVar1 = Enumerator_object___MoveNext
                                 ((int)&uStack_38,_MI_Enumerator_CharacterController__MoveNext__),
              bVar1) {
          if (self->_AchievementManager_WS != NULL) {
            AchievementManager_WS__CheckSecrets
                      (self->_AchievementManager_WS,pVStack_28,self,NULL);
          }
        }
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_CharacterController__Dispose__);
      }
      else {
        if (self->_sessionData == NULL)
        goto LAB_072edb70;
        if (self->_AchievementManager_WS != NULL) {
          AchievementManager_WS__CheckSecrets
                    (self->_AchievementManager_WS,self->_sessionData->ActiveCharacter,self,
                     NULL);
        }
      }
      return self->_newSecrets;
    }
  }
LAB_072edb70:
  throw_null();
}
//@@ 072edc68 VampireSurvivors.Achievements.AchievementManager$$AddRecentlyUnlockedAdventureProgress
void AchievementManager__AddRecentlyUnlockedAdventureProgress
               (VampireSurvivors_Achievements_AchievementManager *self,
               VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  uint uVar1;
  long lVar2;
  List_VampireSurvivors_Achievements_AchievementData *self_00;
  Array_VampireSurvivors_Achievements_AchievementData *pAVar3;
  lVar2 = _MI_List_AchievementData__Add__;
  self_00 = self->_recentlyUnlockedAdventureProgress;
  if (self_00 == NULL) {
    return;
  }
  pAVar3 = self_00->_items;
  self_00->_version = self_00->_version + 1;
  if (pAVar3 == NULL) {
    throw_null();
  }
  uVar1 = self_00->_size;
  if (uVar1 < (uint)pAVar3->length) {
    self_00->_size = uVar1 + 1;
    pAVar3->items[(int)uVar1] = achievementData;
    return;
  }
  List_object___AddWithResize
            (self_00,achievementData,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
  return;
}
//@@ 072edc50 VampireSurvivors.Achievements.AchievementManager$$RunSecretsCheck
void AchievementManager__RunSecretsCheck
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *currentCharacter,void *a2)
{
  if (self->_AchievementManager_WS != NULL) {
    AchievementManager_WS__CheckSecrets
              (self->_AchievementManager_WS,currentCharacter,self,NULL);
    return;
  }
  return;
}
//@@ 072edd20 VampireSurvivors.Achievements.AchievementManager$$HasUnlockedLimitlessMode
bool AchievementManager__HasUnlockedLimitlessMode
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  void *extraout_x1;
  void *a2;
  if ((bRam000000000864dd2a & 1) == 0) {
    bRam000000000864dd2a = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar2 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar2 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 == NULL)) ||
       (pVVar3->Secrets == NULL)) goto LAB_072ede80;
    a2 = _MI_List_SecretType__Contains__;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->Secrets,0x186a,
                       _MI_List_SecretType__Contains__);
    if (bVar1) {
      return true;
    }
    iVar2 = AchievementManager__GetKillCount(self,6000,a2);
    if (0 < iVar2) {
      return true;
    }
    iVar2 = AchievementManager__GetKillCount(self,0x181e,a2);
    if (0 < iVar2) {
      return true;
    }
    iVar2 = 0x183f;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 == NULL)) ||
       (pVVar3->Secrets == NULL)) {
LAB_072ede80:
      throw_null();
    }
    a2 = _MI_List_SecretType__Contains__;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->Secrets,0x147c,
                       _MI_List_SecretType__Contains__);
    if (((bVar1) || (iVar2 = AchievementManager__GetKillCount(self,0x13ca,a2), 0 < iVar2)) ||
       (iVar2 = AchievementManager__GetKillCount(self,0x1397,a2), 0 < iVar2)) {
      return true;
    }
    iVar2 = 0x1459;
  }
  iVar2 = AchievementManager__GetKillCount(self,iVar2,a2);
  return 0 < iVar2;
}
//@@ 072edf40 VampireSurvivors.Achievements.AchievementManager$$HasDetailedMapForSilo
bool AchievementManager__HasDetailedMapForSilo
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000864dd2b & 1) == 0) {
    bRam000000000864dd2b = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_072ee020;
    iVar3 = 0x1476;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_072ee020:
      throw_null();
    }
    iVar3 = 0x141c;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  return bVar1;
}
//@@ 072edb94 VampireSurvivors.Achievements.AchievementManager$$RunCheck
void AchievementManager__RunCheck
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *currentCharacter,void *a2)
{
  AchievementManager_WS *self_00;
  AchievementManager_WS **ppWVar1;
  if (self->_adventureProgressManager !=
      NULL) {
    AdventureProgressManager__RunChecks
              (self->_adventureProgressManager,currentCharacter,self,false,NULL);
    self_00 = (AchievementManager_WS *)object_new(AchievementManager_WS_TypeInfo);
    AchievementManager_WS___ctor(self_00,NULL);
    ppWVar1 = &self->_AchievementManager_WS;
    *ppWVar1 = self_00;
    if (*ppWVar1 != NULL) {
      AchievementManager_WS__CheckAchievements
                (*ppWVar1,currentCharacter,self,self->_dataManager,NULL);
      if (self->_playerOptions != NULL) {
        PlayerOptions__ApplyUnlocksToData(self->_playerOptions,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 072ee024 VampireSurvivors.Achievements.AchievementManager$$CheckForCoffinOpen
bool AchievementManager__CheckForCoffinOpen
               (VampireSurvivors_Achievements_AchievementManager *self,int characterType,void *a2)
{
  int iVar1;
  bool bVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  if (((self->_playerOptions != NULL) &&
      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar4 != NULL)) &&
     (pVVar4->UnlockedCharacters != NULL)) {
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->UnlockedCharacters,
                       characterType,_MI_List_CharacterType__Contains__);
    if (((self->_playerOptions != NULL) &&
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 != NULL)) &&
       (pVVar4->OpenedCoffins != NULL)) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar4->OpenedCoffins,characterType,
                         _MI_List_CharacterType__Contains__);
      if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam0000000008647804 == '\0') {
        cRam0000000008647804 = '\x01';
      }
      if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
      }
      if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
        if (iVar1 != 1) {
          bVar3 = bVar3 || bVar2 && iVar1 != 2;
        }
      }
      return bVar3;
    }
  }
  throw_null();
}
//@@ 072ee188 VampireSurvivors.Achievements.AchievementManager$$HasAlreadyUnlocked
bool AchievementManager__HasAlreadyUnlocked
               (VampireSurvivors_Achievements_AchievementManager *self,int t,
               PlayerOptionsData *config,void *a3)
{
  bool bVar1;
  if ((bRam000000000864dd2e & 1) == 0) {
    self = (VampireSurvivors_Achievements_AchievementManager *)
    bRam000000000864dd2e = 1;
  }
  if ((config != NULL) &&
     (self = NULL,
     config->Achievements != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)config->Achievements,t,
                       _MI_List_AchievementType__Contains__);
    return bVar1;
  }
  throw_null(self);
}
//@@ 072e98d8 VampireSurvivors.Achievements.AchievementManager$$Unlock
void AchievementManager__Unlock
               (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  List_int *pLVar6;
  VampireSurvivors_Achievements_AchievementData *item;
  void *pvVar7;
  PlayerOptions *pVVar8;
  undefined *in_x3;
  PlayerOptionsData *pVVar9;
  Array_int *pAVar10;
  Array_VampireSurvivors_Achievements_AchievementData *pAVar11;
  List_VampireSurvivors_Achievements_AchievementData *self_00;
  System_Collections_Generic_List_T_ *self_01;
  if ((self->_achievements == NULL) ||
     (iVar4 = Dictionary_Int32Enum__object___get_Count
                        (self->_achievements,
                         _MI_Dictionary_AchievementType__AchievementData__get_Count__), iVar4 < 0))
  {
    return;
  }
  if (self->_achievements != NULL) {
    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                      (self->_achievements,t,
                       _MI_Dictionary_AchievementType__AchievementData__ContainsKey__);
    if (!bVar3) {
      return;
    }
    if (self->_playerOptions != NULL) {
      bVar3 = AchievementManager__HasAlreadyUnlocked
                        ((VampireSurvivors_Achievements_AchievementManager *)(ulong)bVar3,t,
                         self->_playerOptions->_mainGameConfig,in_x3);
      if (!bVar3) {
        if (self->_achievements == NULL)
        goto LAB_072e9c40;
        plVar5 = Dictionary_Int32Enum__object___get_Item
                           (self->_achievements,t,
                            _MI_Dictionary_AchievementType__AchievementData__get_Item__);
        pVVar8 = self->_playerOptions;
        if ((pVVar8 == NULL) || (plVar5 == NULL))
        goto LAB_072e9c40;
        in_x3 = &UNK_00000001;
        (**(code **)(*plVar5 + 0x1e8))
                  (plVar5,pVVar8->_mainGameConfig,pVVar8,1,*(undefined8 *)(*plVar5 + 0x1f0));
        lVar2 = _MI_List_AchievementType__Add__;
        if ((self->_playerOptions == NULL) ||
           ((pVVar9 = self->_playerOptions->_mainGameConfig,
            pVVar9 == NULL ||
            (pLVar6 = pVVar9->Achievements, pLVar6 == NULL)))) goto LAB_072e9c40;
        pAVar10 = pLVar6->_items;
        pLVar6->_version = pLVar6->_version + 1;
        if (pAVar10 == NULL) goto LAB_072e9c40;
        uVar1 = pLVar6->_size;
        if (uVar1 < (uint)pAVar10->length) {
          pLVar6->_size = uVar1 + 1;
          pAVar10->items[(int)uVar1] = t;
        }
        else {
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)pLVar6,t,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (self->_achievements == NULL)
        goto LAB_072e9c40;
        self_00 = self->_recentlyUnlocked;
        pvVar7 = _MI_Dictionary_AchievementType__AchievementData__get_Item__;
        item = Dictionary_Int32Enum__object___get_Item
                         (self->_achievements,t,
                          _MI_Dictionary_AchievementType__AchievementData__get_Item__);
        lVar2 = _MI_List_AchievementData__Add__;
        if (self_00 == NULL) goto LAB_072e9c40;
        pAVar11 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar11 == NULL)
        goto LAB_072e9c40;
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar11->length) {
          self_00->_size = uVar1 + 1;
          pAVar11->items[(int)uVar1] = item;
        }
        else {
          pvVar7 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_object___AddWithResize(self_00,item,pvVar7);
        }
        AchievementManager__PopPlatformAchievement(self,t,pvVar7);
      }
      if ((self->_achievements != NULL) &&
         (pvVar7 = Dictionary_Int32Enum__object___get_Item
                             (self->_achievements,t,
                              _MI_Dictionary_AchievementType__AchievementData__get_Item__),
         pvVar7 != NULL)) {
        self_01 = *(System_Collections_Generic_List_T_ **)((long)pvVar7 + 0x18);
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        if (self_01 != NULL) {
          bVar3 = List_Int32Enum___Contains
                            (self_01,SiloManager_TypeInfo->statics->CurrentSilo,
                             _MI_List_SiloType__Contains__);
          if (bVar3) {
            if (self->_playerOptions == NULL)
            goto LAB_072e9c40;
            bVar3 = AchievementManager__HasAlreadyUnlocked
                              ((VampireSurvivors_Achievements_AchievementManager *)&UNK_00000001,t,
                               self->_playerOptions->_currentSiloSaveData,in_x3);
            if (!bVar3) {
              if (self->_achievements == NULL)
              goto LAB_072e9c40;
              plVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self->_achievements,t,
                                  _MI_Dictionary_AchievementType__AchievementData__get_Item__);
              pVVar8 = self->_playerOptions;
              if ((pVVar8 == NULL) ||
                 (plVar5 == NULL)) goto LAB_072e9c40;
              (**(code **)(*plVar5 + 0x1e8))
                        (plVar5,pVVar8->_currentSiloSaveData,pVVar8,0,
                         *(undefined8 *)(*plVar5 + 0x1f0));
              lVar2 = _MI_List_AchievementType__Add__;
              if ((self->_playerOptions == NULL) ||
                 ((pVVar9 = self->_playerOptions->_currentSiloSaveData,
                  pVVar9 == NULL ||
                  (pLVar6 = pVVar9->Achievements, pLVar6 == NULL)))) goto LAB_072e9c40;
              pAVar10 = pLVar6->_items;
              pLVar6->_version = pLVar6->_version + 1;
              if (pAVar10 == NULL) goto LAB_072e9c40;
              uVar1 = pLVar6->_size;
              if (uVar1 < (uint)pAVar10->length) {
                pLVar6->_size = uVar1 + 1;
                pAVar10->items[(int)uVar1] = t;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar6,t,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
          pVVar8 = self->_playerOptions;
          if (pVVar8 != NULL) {
            if (pVVar8->_currentAdventureSaveData == NULL)
            {
              return;
            }
            if (self->_adventureManager !=
                NULL) {
              AdventureManager__CopyDataFromBaseGame
                        (self->_adventureManager,pVVar8->_mainGameConfig,
                         pVVar8->_currentAdventureSaveData,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_072e9c40:
  throw_null();
}
//@@ 072ee1e4 VampireSurvivors.Achievements.AchievementManager$$PopPlatformAchievement
void AchievementManager__PopPlatformAchievement
               (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  uint uVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  Platforms_IBaseAccount *pVVar4;
  long *plVar5;
  undefined8 *puVar6;
  List_int *self_00;
  long lVar7;
  Array_int *pAVar8;
  ulong uVar9;
  int *piVar10;
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    if (pVVar3->SaveSyncPlatformAchievements == false) {
      return;
    }
    pVVar4 = SystemPlatform__get_Account(NULL);
    if ((pVVar4 != NULL) &&
       (plVar5 = (long *)(*pVVar4->klass->vt_get_AchievementsManager)
                                   (pVVar4,pVVar4->klass->mi_get_AchievementsManager),
       plVar5 != NULL)) {
      lVar7 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _IPlatformAchievementsManager_TypeInfo) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_072ee2c0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IPlatformAchievementsManager_TypeInfo,1);
LAB_072ee2c0:
      (*(code *)*puVar6)(0x3f800000,plVar5,t,0,puVar6[1]);
      if (self->AchievementsUnlockedOnPlatform != NULL) {
        bVar2 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)
                           self->AchievementsUnlockedOnPlatform,t,
                           _MI_List_AchievementType__Contains__);
        lVar7 = _MI_List_AchievementType__Add__;
        if (bVar2) {
          return;
        }
        self_00 = self->AchievementsUnlockedOnPlatform;
        if (self_00 != NULL) {
          pAVar8 = self_00->_items;
          self_00->_version = self_00->_version + 1;
          if (pAVar8 != NULL) {
            uVar1 = self_00->_size;
            if (uVar1 < (uint)pAVar8->length) {
              self_00->_size = uVar1 + 1;
              pAVar8->items[(int)uVar1] = t;
              return;
            }
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)self_00,t,
                       *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 072ee36c VampireSurvivors.Achievements.AchievementManager$$ApplyPlatformAchievementsRetroactively
void AchievementManager__ApplyPlatformAchievementsRetroactively
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  undefined4 uVar1;
  PlayerOptionsData *pVVar2;
  long *plVar3;
  undefined8 *puVar4;
  Platforms_IBaseAccount *pVVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    if (pVVar2->SaveSyncPlatformAchievements == false) {
      return;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (plVar3 = Enumerable__Except_Int32Enum_
                           (pVVar2->Achievements,self->AchievementsUnlockedOnPlatform,
                            _MI_Except_AchievementType___), plVar3 != NULL)) {
      lVar7 = *plVar3;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _IEnumerable_AchievementType__TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_072ee484;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerable_AchievementType__TypeInfo,0);
LAB_072ee484:
      plVar3 = (long *)(*(code *)*puVar4)(plVar3,puVar4[1]);
      do {
        if (plVar3 == NULL) {
          throw_null();
        }
        lVar7 = *plVar3;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _IEnumerator_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_072ee508;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_072ee508:
        uVar8 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        if ((uVar8 & 1) == 0) {
          if (plVar3 == NULL) {
            return;
          }
          lVar7 = *plVar3;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 == 0) goto LAB_072ee650;
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          goto LAB_072ee638;
        }
        if (plVar3 == NULL) {
          throw_null();
        }
        lVar7 = *plVar3;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _IEnumerator_AchievementType__TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_072ee56c;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_AchievementType__TypeInfo,0);
LAB_072ee56c:
        uVar1 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        pVVar5 = SystemPlatform__get_Account(NULL);
        if (pVVar5 == NULL) {
          throw_null();
        }
        plVar6 = (long *)(*pVVar5->klass->vt_get_AchievementsManager)
                                   (pVVar5,pVVar5->klass->mi_get_AchievementsManager);
        if (plVar6 == NULL) {
          throw_null();
        }
        lVar7 = *plVar6;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _IPlatformAchievementsManager_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
              goto LAB_072ee5ec;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar6,_IPlatformAchievementsManager_TypeInfo,1);
LAB_072ee5ec:
        (*(code *)*puVar4)(0x3f800000,plVar6,uVar1,0,puVar4[1]);
      } while( true );
    }
  }
  throw_null();
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_072ee638:
    if (*(long *)(piVar9 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_072ee66c;
    }
  }
LAB_072ee650:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_072ee66c:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}
//@@ 072ee70c VampireSurvivors.Achievements.AchievementManager$$UnlockSecret
void AchievementManager__UnlockSecret
               (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  int t_00;
  void *pvVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  void *pvVar5;
  undefined8 uStack_30;
  ulong uStack_28;
  uStack_28 = 0;
  if (self->_playerOptions != NULL) {
    bVar2 = PlayerOptions__UnlockSecret(self->_playerOptions,t,NULL);
    if (bVar2) {
      pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar3,NULL);
      uStack_30 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_30,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (pvVar3 == NULL) goto LAB_072ee8ac;
      *(undefined8 *)((long)pvVar3 + 0x14) = uStack_30;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1d06,pvVar3,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
    }
    if (((self->_dataManager != NULL) &&
        (pSVar4 = self->_dataManager->AllSecrets,
        pSVar4 != NULL)) &&
       (pvVar3 = Dictionary_Int32Enum__object___get_Item
                           (pSVar4,t,_MI_Dictionary_SecretType__SecretData__get_Item__),
       pvVar3 != NULL)) {
      uStack_28 = *(ulong *)((long)pvVar3 + 0x88);
      if ((uStack_28 & 0xff) == 0) {
        return;
      }
      if (((self->_dataManager != NULL) &&
          (pSVar4 = self->_dataManager->AllSecrets,
          pSVar4 != NULL)) &&
         (pvVar3 = _MI_Dictionary_SecretType__SecretData__get_Item__,
         pvVar5 = Dictionary_Int32Enum__object___get_Item
                            (pSVar4,t,_MI_Dictionary_SecretType__SecretData__get_Item__),
         pvVar5 != NULL)) {
        uStack_28 = *(undefined8 *)((long)pvVar5 + 0x88);
        t_00 = Nullable_Int32Enum___get_Value
                         ((Nullable_int)&uStack_28,_MI_Nullable_AchievementType__get_Value__);
        AchievementManager__Unlock(self,t_00,pvVar3);
        return;
      }
    }
  }
LAB_072ee8ac:
  throw_null();
}
//@@ 072ede84 VampireSurvivors.Achievements.AchievementManager$$GetKillCount
int AchievementManager__GetKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->KillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->KillCount,t,_MI_Dictionary_EnemyType__int__ContainsKey__);
    if (!bVar1) {
      return 0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->KillCount != NULL)) {
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar3->KillCount,t,_MI_Dictionary_EnemyType__int__get_Item__);
      return iVar2;
    }
  }
  throw_null();
}
//@@ 072ee8b0 VampireSurvivors.Achievements.AchievementManager$$GetKillCount
int AchievementManager__GetKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->KillCount != NULL)) {
    Dictionary_Int32Enum__int___GetEnumerator
              (pVVar2->KillCount,_MI_Dictionary_EnemyType__int__GetEnumerator__);
    iVar3 = 0;
    while (bVar1 = Enumerator_Int32Enum__int___MoveNext
                             ((int)&uStack_50,_MI_Enumerator_EnemyType__int__MoveNext__), bVar1) {
      iVar3 = iVar3 + uStack_40._4_4_;
    }
    Enumerator_Int32Enum__int___Dispose((int)&uStack_50,_MI_Enumerator_EnemyType__int__Dispose__);
    return iVar3;
  }
  throw_null();
}
//@@ 072ee9fc VampireSurvivors.Achievements.AchievementManager$$GetKillCount
int AchievementManager__GetKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int faction,void *a2)
{
  PlayerOptionsData *pVVar1;
  long *plVar2;
  undefined8 *puVar3;
  int extraout_var;
  void *in_x3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  if (((self->_playerOptions == NULL) ||
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 == NULL)) ||
     (plVar2 = AchievementManager__GetEnemiesWithKeyword(self,pVVar1->KillCount,faction,in_x3),
     plVar2 == NULL)) {
    throw_null();
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IEnumerable_ValueTuple_EnemyType__int___TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_072eeadc;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerable_ValueTuple_EnemyType__int___TypeInfo,0)
  ;
LAB_072eeadc:
  plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
  if (plVar2 != NULL) {
    iVar7 = 0;
    do {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072eeb5c;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_072eeb5c:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        if (plVar2 == NULL) {
          return iVar7;
        }
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 == 0) goto LAB_072eec28;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_072eec10;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_ValueTuple_EnemyType__int___TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072eebc0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)
               func_0x036c1bd8(plVar2,_IEnumerator_ValueTuple_EnemyType__int___TypeInfo,0);
LAB_072eebc0:
      (*(code *)*puVar3)(plVar2,puVar3[1]);
      iVar7 = iVar7 + extraout_var;
    } while (plVar2 != NULL);
  }
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_072eec10:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_072eec44;
    }
  }
LAB_072eec28:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_072eec44:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return iVar7;
}
//@@ 072eed68 VampireSurvivors.Achievements.AchievementManager$$GetKillCount
int AchievementManager__GetKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int keyword,void *a2)
{
  PlayerOptionsData *pVVar1;
  long *plVar2;
  undefined8 *puVar3;
  int extraout_var;
  void *in_x3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  if (((self->_playerOptions == NULL) ||
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 == NULL)) ||
     (plVar2 = AchievementManager__GetEnemiesWithKeyword(self,pVVar1->KillCount,keyword,in_x3),
     plVar2 == NULL)) {
    throw_null();
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IEnumerable_ValueTuple_EnemyType__int___TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_072eee48;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerable_ValueTuple_EnemyType__int___TypeInfo,0)
  ;
LAB_072eee48:
  plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
  if (plVar2 != NULL) {
    iVar7 = 0;
    do {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072eeec8;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_072eeec8:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        if (plVar2 == NULL) {
          return iVar7;
        }
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 == 0) goto LAB_072eef94;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_072eef7c;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_ValueTuple_EnemyType__int___TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072eef2c;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)
               func_0x036c1bd8(plVar2,_IEnumerator_ValueTuple_EnemyType__int___TypeInfo,0);
LAB_072eef2c:
      (*(code *)*puVar3)(plVar2,puVar3[1]);
      iVar7 = iVar7 + extraout_var;
    } while (plVar2 != NULL);
  }
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_072eef7c:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_072eefb0;
    }
  }
LAB_072eef94:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_072eefb0:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return iVar7;
}
//@@ 072ef0d4 VampireSurvivors.Achievements.AchievementManager$$GetKillCount
int AchievementManager__GetKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int faction,int keyword,
              void *a3)
{
  PlayerOptionsData *pVVar1;
  long *plVar2;
  undefined8 *puVar3;
  int extraout_var;
  void *in_x4;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  if (((self->_playerOptions == NULL) ||
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 == NULL)) ||
     (plVar2 = AchievementManager__GetEnemiesWithKeywords
                         (self,pVVar1->KillCount,faction,keyword,in_x4), plVar2 == NULL)) {
    throw_null();
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IEnumerable_ValueTuple_EnemyType__int___TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_072ef1bc;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerable_ValueTuple_EnemyType__int___TypeInfo,0)
  ;
LAB_072ef1bc:
  plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
  if (plVar2 != NULL) {
    iVar7 = 0;
    do {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072ef23c;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_072ef23c:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        if (plVar2 == NULL) {
          return iVar7;
        }
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 == 0) goto LAB_072ef308;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_072ef2f0;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_ValueTuple_EnemyType__int___TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072ef2a0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)
               func_0x036c1bd8(plVar2,_IEnumerator_ValueTuple_EnemyType__int___TypeInfo,0);
LAB_072ef2a0:
      (*(code *)*puVar3)(plVar2,puVar3[1]);
      iVar7 = iVar7 + extraout_var;
    } while (plVar2 != NULL);
  }
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_072ef2f0:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_072ef324;
    }
  }
LAB_072ef308:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_072ef324:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return iVar7;
}
//@@ 072ef458 VampireSurvivors.Achievements.AchievementManager$$GetRunKillCountIncludingVariants
int AchievementManager__GetRunKillCountIncludingVariants
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  int iVar1;
  void *in_x3;
  iVar1 = AchievementManager__GetRunKillCount(self,t,true,in_x3);
  return iVar1;
}
//@@ 072ef460 VampireSurvivors.Achievements.AchievementManager$$GetRunKillCount
int AchievementManager__GetRunKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,bool checkVariants,
              void *a3)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  PlayerOptionsData *pVVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar5;
  void *pvVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  void *pvStack_28;
  pvStack_28 = NULL;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar4 != NULL)) &&
     (pVVar4->RunKillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar4->RunKillCount,t,_MI_Dictionary_EnemyType__int__ContainsKey__);
    if (bVar1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar4 == NULL)) ||
         (pVVar4->RunKillCount == NULL))
      goto LAB_072ef660;
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar4->RunKillCount,t,_MI_Dictionary_EnemyType__int__get_Item__);
    }
    else {
      iVar2 = 0;
    }
    if (checkVariants) {
      if ((self->_dataManager == NULL) ||
         (self_00 = DataManager__GetConvertedEnemyData(self->_dataManager,NULL),
         self_00 == NULL)) goto LAB_072ef660;
      bVar1 = Dictionary_Int32Enum__object___TryGetValue
                        (self_00,t,&pvStack_28,
                         _MI_Dictionary_EnemyType__List_EnemyData___TryGetValue__);
      if ((bVar1) &&
         (((pvStack_28 != NULL &&
           (pvVar5 = List_object___get_Item(pvStack_28,0,_MI_List_EnemyData__get_Item__),
           pvVar5 != NULL)) && (*(long *)((long)pvVar5 + 0x1c0) != 0)))) {
        if (((pvStack_28 == NULL) ||
            (pvVar5 = _MI_List_EnemyData__get_Item__,
            pvVar6 = List_object___get_Item(pvStack_28,0,_MI_List_EnemyData__get_Item__),
            pvVar6 == NULL)) ||
           (*(System_Collections_Generic_HashSet_T_ **)((long)pvVar6 + 0x1c0) ==
            NULL)) goto LAB_072ef660;
        HashSet_Int32Enum___GetEnumerator
                  (*(System_Collections_Generic_HashSet_T_ **)((long)pvVar6 + 0x1c0),
                   _MI_HashSet_EnemyType__GetEnumerator__);
        while (bVar1 = Enumerator_Int32Enum___MoveNext
                                 ((int)&uStack_48,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
          iVar3 = AchievementManager__GetRunKillCount(self,(int)uStack_38,pvVar5);
          iVar2 = iVar3 + iVar2;
        }
        Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_EnemyType__Dispose__);
      }
    }
    return iVar2;
  }
LAB_072ef660:
  throw_null();
}
//@@ 072ef6c0 VampireSurvivors.Achievements.AchievementManager$$GetRunKillCount
int AchievementManager__GetRunKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->RunKillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->RunKillCount,t,_MI_Dictionary_EnemyType__int__ContainsKey__);
    if (!bVar1) {
      return 0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->RunKillCount != NULL)) {
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar3->RunKillCount,t,_MI_Dictionary_EnemyType__int__get_Item__);
      return iVar2;
    }
  }
  throw_null();
}
//@@ 072ef77c VampireSurvivors.Achievements.AchievementManager$$GetRunKillCount
int AchievementManager__GetRunKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int faction,void *a2)
{
  PlayerOptionsData *pVVar1;
  long *plVar2;
  undefined8 *puVar3;
  int extraout_var;
  void *in_x3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  if (((self->_playerOptions == NULL) ||
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 == NULL)) ||
     (plVar2 = AchievementManager__GetEnemiesWithKeyword(self,pVVar1->RunKillCount,faction,in_x3),
     plVar2 == NULL)) {
    throw_null();
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IEnumerable_ValueTuple_EnemyType__int___TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_072ef85c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerable_ValueTuple_EnemyType__int___TypeInfo,0)
  ;
LAB_072ef85c:
  plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
  if (plVar2 != NULL) {
    iVar7 = 0;
    do {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072ef8dc;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_072ef8dc:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        if (plVar2 == NULL) {
          return iVar7;
        }
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 == 0) goto LAB_072ef9a8;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_072ef990;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_ValueTuple_EnemyType__int___TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072ef940;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)
               func_0x036c1bd8(plVar2,_IEnumerator_ValueTuple_EnemyType__int___TypeInfo,0);
LAB_072ef940:
      (*(code *)*puVar3)(plVar2,puVar3[1]);
      iVar7 = iVar7 + extraout_var;
    } while (plVar2 != NULL);
  }
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_072ef990:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_072ef9c4;
    }
  }
LAB_072ef9a8:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_072ef9c4:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return iVar7;
}
//@@ 072efa50 VampireSurvivors.Achievements.AchievementManager$$GetRunKillCount
int AchievementManager__GetRunKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int keyword,void *a2)
{
  PlayerOptionsData *pVVar1;
  long *plVar2;
  undefined8 *puVar3;
  int extraout_var;
  void *in_x3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  if (((self->_playerOptions == NULL) ||
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 == NULL)) ||
     (plVar2 = AchievementManager__GetEnemiesWithKeyword(self,pVVar1->RunKillCount,keyword,in_x3),
     plVar2 == NULL)) {
    throw_null();
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IEnumerable_ValueTuple_EnemyType__int___TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_072efb30;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerable_ValueTuple_EnemyType__int___TypeInfo,0)
  ;
LAB_072efb30:
  plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
  if (plVar2 != NULL) {
    iVar7 = 0;
    do {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072efbb0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_072efbb0:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        if (plVar2 == NULL) {
          return iVar7;
        }
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 == 0) goto LAB_072efc7c;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_072efc64;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_ValueTuple_EnemyType__int___TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072efc14;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)
               func_0x036c1bd8(plVar2,_IEnumerator_ValueTuple_EnemyType__int___TypeInfo,0);
LAB_072efc14:
      (*(code *)*puVar3)(plVar2,puVar3[1]);
      iVar7 = iVar7 + extraout_var;
    } while (plVar2 != NULL);
  }
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_072efc64:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_072efc98;
    }
  }
LAB_072efc7c:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_072efc98:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return iVar7;
}
//@@ 072efd24 VampireSurvivors.Achievements.AchievementManager$$GetRunKillCount
int AchievementManager__GetRunKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int faction,int keyword,
              void *a3)
{
  PlayerOptionsData *pVVar1;
  long *plVar2;
  undefined8 *puVar3;
  int extraout_var;
  void *in_x4;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  if (((self->_playerOptions == NULL) ||
      (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar1 == NULL)) ||
     (plVar2 = AchievementManager__GetEnemiesWithKeywords
                         (self,pVVar1->RunKillCount,faction,keyword,in_x4), plVar2 == NULL))
  {
    throw_null();
  }
  lVar4 = *plVar2;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _IEnumerable_ValueTuple_EnemyType__int___TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_072efe0c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerable_ValueTuple_EnemyType__int___TypeInfo,0)
  ;
LAB_072efe0c:
  plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
  if (plVar2 != NULL) {
    iVar7 = 0;
    do {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072efe8c;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_072efe8c:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar5 & 1) == 0) {
        if (plVar2 == NULL) {
          return iVar7;
        }
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 == 0) goto LAB_072eff58;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_072eff40;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_ValueTuple_EnemyType__int___TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_072efef0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)
               func_0x036c1bd8(plVar2,_IEnumerator_ValueTuple_EnemyType__int___TypeInfo,0);
LAB_072efef0:
      (*(code *)*puVar3)(plVar2,puVar3[1]);
      iVar7 = iVar7 + extraout_var;
    } while (plVar2 != NULL);
  }
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_072eff40:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_072eff74;
    }
  }
LAB_072eff58:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_072eff74:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return iVar7;
}
//@@ 072f0000 VampireSurvivors.Achievements.AchievementManager$$GetStageKillCount
int AchievementManager__GetStageKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int stage,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  int iStack_24;
  iStack_24 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->StagesKillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___TryGetValue
                      (pVVar2->StagesKillCount,stage,&iStack_24,
                       _MI_Dictionary_StageType__int__TryGetValue__);
    if (!bVar1) {
      iStack_24 = 0;
    }
    return iStack_24;
  }
  throw_null();
}
//@@ 072f008c VampireSurvivors.Achievements.AchievementManager$$GetWeaponKillCount
int AchievementManager__GetWeaponKillCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->WeaponsKillCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->WeaponsKillCount,t,_MI_Dictionary_WeaponType__int__ContainsKey__);
    if (!bVar1) {
      return 0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->WeaponsKillCount != NULL)) {
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar3->WeaponsKillCount,t,_MI_Dictionary_WeaponType__int__get_Item__);
      return iVar2;
    }
  }
  throw_null();
}
//@@ 072f0148 VampireSurvivors.Achievements.AchievementManager$$GetKillCountIncludingVariants
int AchievementManager__GetKillCountIncludingVariants
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar4;
  void *pvVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  void *pvStack_28;
  pvStack_28 = NULL;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar2 = AchievementManager__GetKillCount(self,t,a2);
  if ((self->_dataManager != NULL) &&
     (self_00 = DataManager__GetConvertedEnemyData(self->_dataManager,NULL),
     self_00 != NULL)) {
    Dictionary_Int32Enum__object___TryGetValue
              (self_00,t,&pvStack_28,_MI_Dictionary_EnemyType__List_EnemyData___TryGetValue__);
    if ((pvStack_28 == NULL) ||
       ((pvVar4 = List_object___get_Item(pvStack_28,0,_MI_List_EnemyData__get_Item__),
        pvVar4 == NULL || (*(long *)((long)pvVar4 + 0x1c0) == 0)))) {
      return iVar2;
    }
    if ((pvStack_28 != NULL) &&
       ((pvVar4 = _MI_List_EnemyData__get_Item__,
        pvVar5 = List_object___get_Item(pvStack_28,0,_MI_List_EnemyData__get_Item__),
        pvVar5 != NULL &&
        (*(System_Collections_Generic_HashSet_T_ **)((long)pvVar5 + 0x1c0) !=
         NULL)))) {
      HashSet_Int32Enum___GetEnumerator
                (*(System_Collections_Generic_HashSet_T_ **)((long)pvVar5 + 0x1c0),
                 _MI_HashSet_EnemyType__GetEnumerator__);
      while (bVar1 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_48,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
        iVar3 = AchievementManager__GetKillCount(self,(int)uStack_38,pvVar4);
        iVar2 = iVar3 + iVar2;
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_EnemyType__Dispose__);
      return iVar2;
    }
  }
  throw_null();
}
//@@ 072f0324 VampireSurvivors.Achievements.AchievementManager$$GetDestroyCount
int AchievementManager__GetDestroyCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->DestroyedCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->DestroyedCount,t,_MI_Dictionary_PropType__int__ContainsKey__);
    if (!bVar1) {
      return 0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->DestroyedCount != NULL)) {
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar3->DestroyedCount,t,_MI_Dictionary_PropType__int__get_Item__);
      return iVar2;
    }
  }
  throw_null();
}
//@@ 072f03e0 VampireSurvivors.Achievements.AchievementManager$$GetStatusEffectCount
int AchievementManager__GetStatusEffectCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->StatusEffectCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->StatusEffectCount,t,
                       _MI_Dictionary_StatusEffectType__int__ContainsKey__);
    if (!bVar1) {
      return 0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->StatusEffectCount != NULL)) {
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar3->StatusEffectCount,t,
                         _MI_Dictionary_StatusEffectType__int__get_Item__);
      return iVar2;
    }
  }
  throw_null();
}
//@@ 072f049c VampireSurvivors.Achievements.AchievementManager$$GetPlayerWeaponLevel
int AchievementManager__GetPlayerWeaponLevel
              (VampireSurvivors_Achievements_AchievementManager *self,
              CharacterController *character,int t,
              bool checkRemovedEquipment,bool checkHiddenEquipment,void *a5)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  long lStack_50;
  uStack_60 = 0;
  puStack_58 = NULL;
  lStack_50 = 0;
  if (character != NULL) {
    bVar2 = CharacterController__get_IsFollower(character,NULL);
    if (bVar2) {
      return -1;
    }
    if ((character->_weaponsManager != NULL) &&
       (pvVar3 = *(void **)(character->_weaponsManager + 0x28), pvVar3 != NULL)) {
      List_object___GetEnumerator(pvVar3,_MI_List_Equipment__GetEnumerator__);
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      lStack_50 = lStack_68;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Equipment__MoveNext__);
        if (!bVar2) {
          Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Equipment__Dispose__);
          if ((character->_accessoriesManager ==
               NULL) ||
             (pvVar3 = *(void **)(character->_accessoriesManager + 0x28), pvVar3 == NULL))
          goto LAB_072f0810;
          List_object___GetEnumerator(pvVar3,_MI_List_Equipment__GetEnumerator__);
          lStack_50 = lStack_68;
          puStack_58 = puStack_70;
          uStack_60 = uStack_78;
          uStack_78 = 0;
          puStack_70 = &uStack_60;
          goto LAB_072f05dc;
        }
        if (lStack_50 == 0) {
          throw_null();
        }
      } while (*(int *)(lStack_50 + 0x48) != t);
      goto LAB_072f0758;
    }
  }
LAB_072f0810:
  throw_null();
  while( true ) {
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(int *)(lStack_50 + 0x48) == t) break;
LAB_072f05dc:
    bVar2 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Equipment__MoveNext__);
    if (!bVar2) {
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Equipment__Dispose__);
      if (!checkRemovedEquipment) goto LAB_072f06fc;
      if ((character->_weaponsManager == NULL) ||
         (pvVar3 = *(void **)(character->_weaponsManager + 0x40), pvVar3 == NULL))
      goto LAB_072f0810;
      List_object___GetEnumerator(pvVar3,_MI_List_Equipment__GetEnumerator__);
      lStack_50 = lStack_68;
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      goto LAB_072f0650;
    }
  }
  goto LAB_072f0758;
  while( true ) {
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(int *)(lStack_50 + 0x48) == t) break;
LAB_072f0650:
    bVar2 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Equipment__MoveNext__);
    if (!bVar2) {
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Equipment__Dispose__);
      if ((character->_accessoriesManager ==
           NULL) ||
         (pvVar3 = *(void **)(character->_accessoriesManager + 0x40), pvVar3 == NULL))
      goto LAB_072f0810;
      List_object___GetEnumerator(pvVar3,_MI_List_Equipment__GetEnumerator__);
      lStack_50 = lStack_68;
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      goto LAB_072f06c0;
    }
  }
  goto LAB_072f0758;
  while( true ) {
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(int *)(lStack_50 + 0x48) == t) break;
LAB_072f06c0:
    bVar2 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Equipment__MoveNext__);
    if (!bVar2) {
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Equipment__Dispose__);
LAB_072f06fc:
      if (!checkHiddenEquipment) {
        return -1;
      }
      if ((character->_weaponsManager != NULL) &&
         (pvVar3 = *(void **)(character->_weaponsManager + 0x30), pvVar3 != NULL)) {
        List_object___GetEnumerator(pvVar3,_MI_List_Equipment__GetEnumerator__);
        lStack_50 = lStack_68;
        puStack_58 = puStack_70;
        uStack_60 = uStack_78;
        uStack_78 = 0;
        puStack_70 = &uStack_60;
        do {
          bVar2 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Equipment__MoveNext__)
          ;
          if (!bVar2) {
            Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Equipment__Dispose__);
            if ((character->_accessoriesManager !=
                 NULL) &&
               (pvVar3 = *(void **)(character->_accessoriesManager + 0x30), pvVar3 != NULL))
            {
              List_object___GetEnumerator(pvVar3,_MI_List_Equipment__GetEnumerator__);
              lStack_50 = lStack_68;
              puStack_58 = puStack_70;
              uStack_60 = uStack_78;
              uStack_78 = 0;
              puStack_70 = &uStack_60;
              while( true ) {
                bVar2 = Enumerator_object___MoveNext
                                  ((int)&uStack_60,_MI_Enumerator_Equipment__MoveNext__);
                if (!bVar2) {
                  func_0x0367c4c0(&uStack_78);
                  return -1;
                }
                if (lStack_50 == 0) break;
                if (*(int *)(lStack_50 + 0x48) == t) {
                  iVar1 = *(int *)(lStack_50 + 0x4c);
                  func_0x0367c4c0(&uStack_78);
                  return iVar1;
                }
              }
              throw_null();
            }
            goto LAB_072f0810;
          }
          if (lStack_50 == 0) {
            throw_null();
          }
        } while (*(int *)(lStack_50 + 0x48) != t);
        break;
      }
      goto LAB_072f0810;
    }
  }
LAB_072f0758:
  iVar1 = *(int *)(lStack_50 + 0x4c);
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Equipment__Dispose__);
  return iVar1;
}
//@@ 072f0a08 VampireSurvivors.Achievements.AchievementManager$$GetPlayerEquipment
Equipment *
AchievementManager__GetPlayerEquipment
          (VampireSurvivors_Achievements_AchievementManager *self,
          CharacterController *character,int t,
          bool checkRemovedEquipment,bool checkHiddenEquipment,void *a5)
{
  bool bVar1;
  void *pvVar2;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  Equipment *pVStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  Equipment *pVStack_60;
  uStack_70 = 0;
  puStack_68 = NULL;
  pVStack_60 = NULL;
  if (((character == NULL) ||
      (character->_weaponsManager == NULL)) ||
     (pvVar2 = *(void **)(character->_weaponsManager + 0x28), pvVar2 == NULL)) {
LAB_072f0ce0:
    throw_null();
  }
  List_object___GetEnumerator(pvVar2,_MI_List_Equipment__GetEnumerator__);
  pVStack_60 = pVStack_78;
  puStack_68 = puStack_80;
  uStack_70 = uStack_88;
  do {
    bVar1 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Equipment__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Equipment__Dispose__);
      if ((character->_accessoriesManager ==
           NULL) ||
         (pvVar2 = *(void **)(character->_accessoriesManager + 0x28), pvVar2 == NULL))
      goto LAB_072f0ce0;
      List_object___GetEnumerator(pvVar2,_MI_List_Equipment__GetEnumerator__);
      pVStack_60 = pVStack_78;
      uStack_70 = 0;
      puStack_68 = &uStack_70;
      goto LAB_072f0b34;
    }
    if (pVStack_60 == NULL) {
      throw_null();
    }
  } while (pVStack_60->_equipmentType != t);
  goto LAB_072f0c98;
  while( true ) {
    if (pVStack_60 == NULL) {
      throw_null();
    }
    if (pVStack_60->_equipmentType == t) break;
LAB_072f0b34:
    bVar1 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Equipment__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Equipment__Dispose__);
      if (!checkRemovedEquipment) goto LAB_072f0c3c;
      if ((character->_weaponsManager == NULL) ||
         (pvVar2 = *(void **)(character->_weaponsManager + 0x40), pvVar2 == NULL))
      goto LAB_072f0ce0;
      List_object___GetEnumerator(pvVar2,_MI_List_Equipment__GetEnumerator__);
      pVStack_60 = pVStack_78;
      uStack_70 = 0;
      puStack_68 = &uStack_70;
      goto LAB_072f0ba0;
    }
  }
  goto LAB_072f0c98;
  while( true ) {
    if (pVStack_60 == NULL) {
      throw_null();
    }
    if (pVStack_60->_equipmentType == t) break;
LAB_072f0ba0:
    bVar1 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Equipment__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Equipment__Dispose__);
      if ((character->_accessoriesManager ==
           NULL) ||
         (pvVar2 = *(void **)(character->_accessoriesManager + 0x40), pvVar2 == NULL))
      goto LAB_072f0ce0;
      List_object___GetEnumerator(pvVar2,_MI_List_Equipment__GetEnumerator__);
      pVStack_60 = pVStack_78;
      uStack_70 = 0;
      puStack_68 = &uStack_70;
      goto LAB_072f0c08;
    }
  }
  goto LAB_072f0c98;
  while( true ) {
    if (pVStack_60 == NULL) {
      throw_null();
    }
    if (pVStack_60->_equipmentType == t) break;
LAB_072f0c08:
    bVar1 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Equipment__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Equipment__Dispose__);
LAB_072f0c3c:
      puStack_80 = &uStack_70;
      if (!checkHiddenEquipment) {
        return NULL;
      }
      if ((character->_weaponsManager == NULL) ||
         (pvVar2 = *(void **)(character->_weaponsManager + 0x30), pvVar2 == NULL))
      goto LAB_072f0ce0;
      List_object___GetEnumerator(pvVar2,_MI_List_Equipment__GetEnumerator__);
      pVStack_60 = pVStack_78;
      puStack_68 = puStack_80;
      uStack_70 = 0;
      do {
        bVar1 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Equipment__MoveNext__);
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Equipment__Dispose__);
          return NULL;
        }
        if (pVStack_60 == NULL) {
          throw_null();
        }
      } while (pVStack_60->_equipmentType != t);
      break;
    }
  }
LAB_072f0c98:
  Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Equipment__Dispose__);
  return pVStack_60;
}
//@@ 072f0e6c VampireSurvivors.Achievements.AchievementManager$$GetPickUpCount
int AchievementManager__GetPickUpCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->PickupCount != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->PickupCount,t,_MI_Dictionary_ItemType__int__ContainsKey__);
    if (!bVar1) {
      return 0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->PickupCount != NULL)) {
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar3->PickupCount,t,_MI_Dictionary_ItemType__int__get_Item__);
      return iVar2;
    }
  }
  throw_null();
}
//@@ 072f0f28 VampireSurvivors.Achievements.AchievementManager$$GetRunPickUpCount
int AchievementManager__GetRunPickUpCount
              (VampireSurvivors_Achievements_AchievementManager *self,int t,void *a2)
{
  int iVar1;
  void *self_00;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar2;
  System_Func_T__TResult_ *self_02;
  List_int *source;
  self_00 = (void *)object_new(___c__DisplayClass66_0_TypeInfo);
  __c__DisplayClass66_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    self_01 = self->_playerOptions;
    *(int *)((long)self_00 + 0x10) = t;
    if ((self_01 != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self_01,NULL),
       pVVar2 != NULL)) {
      source = pVVar2->RunPickups;
      self_02 = (System_Func_T__TResult_ *)object_new(_Func_ItemType__bool__TypeInfo);
      Func_Int32Enum__bool____ctor
                (self_02,self_00,(int)_MI___c__DisplayClass66_0__GetRunPickUpCount_b__0__,
                 NULL);
      iVar1 = Enumerable__Count_Int32Enum_(source,self_02,_MI_Count_ItemType___);
      return iVar1;
    }
  }
  throw_null();
}
//@@ 072f1010 VampireSurvivors.Achievements.AchievementManager$$CheckSurvivalTime
bool AchievementManager__CheckSurvivalTime
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *currentCharacter,
               float seconds,int character,bool excludeFollowers,void *a5)
{
  bool bVar1;
  GameManager *pVVar2;
  if ((bRam000000000864dd46 & 1) == 0) {
    self = (VampireSurvivors_Achievements_AchievementManager *)init_metadata(&GM_TypeInfo);
    bRam000000000864dd46 = 1;
  }
  if (character != 0) {
    if (currentCharacter == NULL)
    goto LAB_072f10c4;
    if (currentCharacter->_characterType != character) {
      return false;
    }
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 == NULL) {
LAB_072f10c4:
    throw_null(self);
  }
  bVar1 = seconds <= pVVar2->SurvivedSeconds;
  if ((bVar1) && (excludeFollowers)) {
    if (currentCharacter == NULL)
    goto LAB_072f10c4;
    bVar1 = CharacterController__get_IsFollower(currentCharacter,NULL);
    bVar1 = !bVar1;
  }
  return bVar1;
}
//@@ 072f10c8 VampireSurvivors.Achievements.AchievementManager$$CheckSurvivalTimeOnStage
bool AchievementManager__CheckSurvivalTimeOnStage
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *currentCharacter,
               float seconds,int stage,int character,bool excludeFollowers,void *a6)
{
  bool bVar1;
  PlayerOptionsData *self_00;
  void *a5;
  a5 = (void *)(ulong)excludeFollowers;
  if ((self->_playerOptions != NULL) &&
     (self_00 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     self_00 != NULL)) {
    if (self_00->SelectedStage == stage) {
      bVar1 = AchievementManager__CheckSurvivalTime
                        ((VampireSurvivors_Achievements_AchievementManager *)self_00,
                         currentCharacter,seconds,character,excludeFollowers,a5);
      return bVar1;
    }
    return false;
  }
  throw_null();
}
//@@ 072f114c VampireSurvivors.Achievements.AchievementManager$$CheckLevelReached
bool AchievementManager__CheckLevelReached
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *currentCharacter,int level,
               int character,bool excludeFollowers,void *a5)
{
  bool bVar1;
  if (character == 0) {
    if (currentCharacter == NULL)
    goto LAB_072f11a0;
  }
  else {
    if (currentCharacter == NULL) {
LAB_072f11a0:
      throw_null();
    }
    if (currentCharacter->_characterType != character) {
      return false;
    }
  }
  bVar1 = level <= currentCharacter->_level;
  if ((level <= currentCharacter->_level) && (excludeFollowers)) {
    bVar1 = CharacterController__get_IsFollower(currentCharacter,NULL);
    bVar1 = !bVar1;
  }
  return bVar1;
}
//@@ 072f11a4 VampireSurvivors.Achievements.AchievementManager$$CheckLevelReached
bool AchievementManager__CheckLevelReached
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *currentCharacter,int level,
               int factionKeyword,bool excludeFollowers,void *a5)
{
  bool bVar1;
  KeywordManager *self_00;
  GameManager *pVVar2;
  if ((bRam000000000864dd47 & 1) == 0) {
    self = (VampireSurvivors_Achievements_AchievementManager *)init_metadata(&GM_TypeInfo);
    bRam000000000864dd47 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (currentCharacter != NULL)) &&
     (self_00 = pVVar2->_keywordManager,
     self = NULL,
     self_00 != NULL)) {
    bVar1 = KeywordManager__DoesCharacterMatchKeyword
                      (self_00,factionKeyword,currentCharacter->_characterType,NULL);
    if (bVar1) {
      bVar1 = level <= currentCharacter->_level;
      if ((level <= currentCharacter->_level) && (excludeFollowers)) {
        bVar1 = CharacterController__get_IsFollower(currentCharacter,NULL);
        bVar1 = !bVar1;
      }
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
  throw_null(self);
}
//@@ 072f1264 VampireSurvivors.Achievements.AchievementManager$$CheckLevelReachedOnStage
bool AchievementManager__CheckLevelReachedOnStage
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *currentCharacter,int level,
               int stage,int character,bool excludeFollowers,void *a6)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (character == 0) {
    if (currentCharacter == NULL)
    goto LAB_072f12f0;
  }
  else {
    if (currentCharacter == NULL)
    goto LAB_072f12f0;
    if (currentCharacter->_characterType != character) {
      return false;
    }
  }
  if (currentCharacter->_level < level) {
    return false;
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    if (pVVar2->SelectedStage != stage) {
      return false;
    }
    if (excludeFollowers) {
      bVar1 = CharacterController__get_IsFollower(currentCharacter,NULL);
      return !bVar1;
    }
    return true;
  }
LAB_072f12f0:
  throw_null();
}
//@@ 072f12f4 VampireSurvivors.Achievements.AchievementManager$$CheckPaintPot
bool AchievementManager__CheckPaintPot
               (VampireSurvivors_Achievements_AchievementManager *self,int paintPot,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,paintPot,
                       _MI_List_PaintPotType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 072f1360 VampireSurvivors.Achievements.AchievementManager$$CheckPaintPots
bool AchievementManager__CheckPaintPots
               (VampireSurvivors_Achievements_AchievementManager *self,void *paintPots,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_PaintPotType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckPaintPots_b__73_0__,NULL);
  bVar1 = Enumerable__All_Int32Enum_(paintPots,self_00,_MI_All_PaintPotType___);
  return bVar1;
}
//@@ 072f1404 VampireSurvivors.Achievements.AchievementManager$$CheckPaintPots
bool AchievementManager__CheckPaintPots
               (VampireSurvivors_Achievements_AchievementManager *self,void *paintPots,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_PaintPotType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckPaintPots_b__74_0__,NULL);
  bVar1 = Enumerable__All_Int32Enum_(paintPots,self_00,_MI_All_PaintPotType___);
  return bVar1;
}
//@@ 072f14a8 VampireSurvivors.Achievements.AchievementManager$$GetCollectedItemCount
int AchievementManager__GetCollectedItemCount
              (VampireSurvivors_Achievements_AchievementManager *self,int itemType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,itemType,
                       _MI_List_ItemType__Contains__);
    return (int)bVar1;
  }
  throw_null();
}
//@@ 072f151c VampireSurvivors.Achievements.AchievementManager$$GetCollectedWeaponCount
int AchievementManager__GetCollectedWeaponCount
              (VampireSurvivors_Achievements_AchievementManager *self,int weaponType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedWeapons != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedWeapons,weaponType,
                       _MI_List_WeaponType__Contains__);
    return (int)bVar1;
  }
  throw_null();
}
//@@ 072f1590 VampireSurvivors.Achievements.AchievementManager$$GetCollectedPaintPotInt
int AchievementManager__GetCollectedPaintPotInt
              (VampireSurvivors_Achievements_AchievementManager *self,int paintPotType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,paintPotType
                       ,_MI_List_PaintPotType__Contains__);
    return (int)bVar1;
  }
  throw_null();
}
//@@ 072f1604 VampireSurvivors.Achievements.AchievementManager$$GetCollectedArcanaInt
int AchievementManager__GetCollectedArcanaInt
              (VampireSurvivors_Achievements_AchievementManager *self,int arcanaType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedArcanas != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedArcanas,arcanaType,
                       _MI_List_ArcanaType__Contains__);
    return (int)bVar1;
  }
  throw_null();
}
//@@ 072f1678 VampireSurvivors.Achievements.AchievementManager$$GetSiloCollectedPaintPotCount
int AchievementManager__GetSiloCollectedPaintPotCount
              (VampireSurvivors_Achievements_AchievementManager *self,void *siloTypes,void *a2)
{
  bool bVar1;
  int item;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  int iVar3;
  undefined8 uStack_80;
  ulong auStack_78 [3];
  undefined8 uStack_60;
  long lStack_48;
  auStack_78[1] = 0;
  auStack_78[2] = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  auStack_78[0] = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,
               _MI_List_PaintPotType__GetEnumerator__);
    iVar3 = 0;
    uStack_60 = uStack_80;
    while( true ) {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)(auStack_78 + 1),_MI_Enumerator_PaintPotType__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum___Dispose((int)(auStack_78 + 1),_MI_Enumerator_PaintPotType__Dispose__)
        ;
        return iVar3;
      }
      if (self->_dataManager == NULL) break;
      self_00 = self->_dataManager->AllPaintPots;
      if (self_00 == NULL) {
        throw_null();
      }
      bVar1 = Dictionary_Int32Enum__object___TryGetValue
                        (self_00,(int)uStack_60,&lStack_48,
                         _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__);
      if (bVar1) {
        if (lStack_48 == 0) {
          throw_null();
        }
        auStack_78[0] = *(ulong *)(lStack_48 + 0x48);
        if ((auStack_78[0] & 0xff) != 0) {
          item = Nullable_Int32Enum___get_Value
                           ((Nullable_int)auStack_78,_MI_Nullable_SiloType__get_Value__);
          if (siloTypes == NULL) {
            throw_null();
          }
          bVar1 = List_Int32Enum___Contains(siloTypes,item,_MI_List_SiloType__Contains__);
          iVar3 = iVar3 + (uint)bVar1;
        }
      }
    }
    throw_null();
  }
  throw_null();
}
//@@ 072f18c0 VampireSurvivors.Achievements.AchievementManager$$CheckAllItemsCollected
bool AchievementManager__CheckAllItemsCollected
               (VampireSurvivors_Achievements_AchievementManager *self,void *items,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_ItemType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckAllItemsCollected_b__80_0__,NULL);
  bVar1 = Enumerable__All_Int32Enum_(items,self_00,_MI_All_ItemType___);
  return bVar1;
}
//@@ 072f1964 VampireSurvivors.Achievements.AchievementManager$$CheckUnlockedCharacters
bool AchievementManager__CheckUnlockedCharacters
               (VampireSurvivors_Achievements_AchievementManager *self,void *characters,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_CharacterType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckUnlockedCharacters_b__81_0__,NULL)
  ;
  bVar1 = Enumerable__All_Int32Enum_(characters,self_00,_MI_All_CharacterType___);
  return bVar1;
}
//@@ 072f1a08 VampireSurvivors.Achievements.AchievementManager$$CheckUnlockedWeapons
bool AchievementManager__CheckUnlockedWeapons
               (VampireSurvivors_Achievements_AchievementManager *self,void *weapons,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_WeaponType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckUnlockedWeapons_b__82_0__,NULL);
  bVar1 = Enumerable__All_Int32Enum_(weapons,self_00,_MI_All_WeaponType___);
  return bVar1;
}
//@@ 072f1aac VampireSurvivors.Achievements.AchievementManager$$CheckCollectedWeapons
bool AchievementManager__CheckCollectedWeapons
               (VampireSurvivors_Achievements_AchievementManager *self,void *weapons,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_WeaponType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckCollectedWeapons_b__83_0__,NULL);
  bVar1 = Enumerable__All_Int32Enum_(weapons,self_00,_MI_All_WeaponType___);
  return bVar1;
}
//@@ 072ea930 VampireSurvivors.Achievements.AchievementManager$$CheckForStage6Achievement
bool AchievementManager__CheckForStage6Achievement
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  System_Collections_Generic_List_T_ *self_00;
  PlayerOptionsData *pVVar4;
  void *extraout_x1;
  void *in_x2;
  void *pvVar5;
  long lVar6;
  int index;
  List_int *self_01;
  if ((bRam000000000864dd54 & 1) == 0) {
    bRam000000000864dd54 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_AchievementType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_AchievementType___ctor__);
  lVar6 = _MI_List_AchievementType__Add__;
  if (self_00 != NULL) {
    pvVar5 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar5 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x77;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x77,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x34;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x34,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x78;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x78,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x49;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x49,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x42;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x42,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x79;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x79,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x62;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x62,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x5f;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x5f,in_x2);
        lVar6 = _MI_List_AchievementType__Add__;
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) goto LAB_072eadf0;
      }
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x80;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize(self_00,0x80,in_x2);
      }
      iVar3 = *(int *)&self_00[3]._syncRoot;
      if (iVar3 < 1) {
        index = 0;
      }
      else {
        index = 0;
        do {
          if ((self->_playerOptions == NULL) ||
             (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar4 == NULL)) goto LAB_072eadf0;
          self_01 = pVVar4->Achievements;
          iVar3 = List_Int32Enum___get_Item(self_00,index,_MI_List_AchievementType__get_Item__);
          if (self_01 == NULL) goto LAB_072eadf0;
          in_x2 = _MI_List_AchievementType__Contains__;
          bVar2 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)self_01,iVar3,
                             _MI_List_AchievementType__Contains__);
          iVar3 = *(int *)&self_00[3]._syncRoot;
        } while ((bVar2) && (index = index + 1, index < iVar3));
      }
      if (iVar3 <= index) {
        AchievementManager__Unlock(self,0x88,in_x2);
      }
      return iVar3 <= index;
    }
  }
LAB_072eadf0:
  throw_null();
}
//@@ 072f1b50 VampireSurvivors.Achievements.AchievementManager$$CheckLifetimeDamageReceived
bool AchievementManager__CheckLifetimeDamageReceived
               (VampireSurvivors_Achievements_AchievementManager *self,float damage,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    return damage <= pVVar1->LifetimeDamage;
  }
  throw_null();
}
//@@ 072f1b8c VampireSurvivors.Achievements.AchievementManager$$CheckLifetimeDamageInflicted
bool AchievementManager__CheckLifetimeDamageInflicted
               (VampireSurvivors_Achievements_AchievementManager *self,float damage,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  float fVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->LifetimeDamageWithWeapon != NULL
     )) {
    Dictionary_Int32Enum__float___GetEnumerator
              (pVVar2->LifetimeDamageWithWeapon,_MI_Dictionary_WeaponType__float__GetEnumerator__);
    fVar3 = 0.0;
    while (bVar1 = Enumerator_Int32Enum__float___MoveNext
                             ((int)&uStack_50,_MI_Enumerator_WeaponType__float__MoveNext__), bVar1)
    {
      fVar3 = fVar3 + uStack_40._4_4_;
    }
    Enumerator_Int32Enum__float___Dispose
              ((int)&uStack_50,_MI_Enumerator_WeaponType__float__Dispose__);
    return damage <= fVar3;
  }
  throw_null();
}
//@@ 072f1ce0 VampireSurvivors.Achievements.AchievementManager$$CheckDamageInflictedThisRun
bool AchievementManager__CheckDamageInflictedThisRun
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *character,float damage,
               void *a3)
{
  bool bVar1;
  void *self_00;
  UnityEngine_Object *x;
  float fVar2;
  undefined8 uStack_58;
  undefined8 uStack_50;
  UnityEngine_Object *pUStack_48;
  if ((bRam000000000864dd56 & 1) == 0) {
    self = (VampireSurvivors_Achievements_AchievementManager *)init_metadata(&Weapon_TypeInfo);
    bRam000000000864dd56 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pUStack_48 = NULL;
  if ((character != NULL) &&
     (character->_weaponsManager != NULL)) {
    self_00 = *(void **)(character->_weaponsManager + 0x28);
    self = NULL;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_Equipment__GetEnumerator__);
      fVar2 = 0.0;
      do {
        bVar1 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_Equipment__MoveNext__);
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Equipment__Dispose__);
          return damage <= fVar2;
        }
        if (pUStack_48 == NULL) {
LAB_072f1de4:
          x = NULL;
        }
        else {
          if ((byte)pUStack_48->klass->field_0x130 < (byte)Weapon_TypeInfo->field_0x130)
          goto LAB_072f1de4;
          x = pUStack_48;
          if (*(Weapon_c **)
               (*(long *)&pUStack_48->klass->field_0xc8 +
                (ulong)(byte)Weapon_TypeInfo->field_0x130 * 8 + -8) != Weapon_TypeInfo) {
            x = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality(x,NULL,NULL);
        if (bVar1) {
          if (x == NULL) {
            throw_null();
          }
          fVar2 = fVar2 + *(float *)&x[0xc].field_0xc;
        }
      } while( true );
    }
  }
  throw_null(self);
}
//@@ 072f1ec4 VampireSurvivors.Achievements.AchievementManager$$CheckDamageInflictedByWeaponThisRun
bool AchievementManager__CheckDamageInflictedByWeaponThisRun
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *character,int weaponType,
               float damage,void *a4)
{
  bool bVar1;
  void *self_00;
  UnityEngine_Object *x;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_Object *pUStack_38;
  if ((bRam000000000864dd57 & 1) == 0) {
    self = (VampireSurvivors_Achievements_AchievementManager *)init_metadata(&Weapon_TypeInfo);
    bRam000000000864dd57 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  if ((character == NULL) ||
     (character->_weaponsManager == NULL)) {
LAB_072f2054:
    throw_null(self);
  }
  self_00 = *(void **)(character->_weaponsManager + 0x28);
  self = NULL;
  if (self_00 == NULL) goto LAB_072f2054;
  List_object___GetEnumerator(self_00,_MI_List_Equipment__GetEnumerator__);
  bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Equipment__MoveNext__);
  if (bVar1) {
    if (pUStack_38 == NULL) {
LAB_072f1fc0:
      x = NULL;
    }
    else {
      if ((byte)pUStack_38->klass->field_0x130 < (byte)Weapon_TypeInfo->field_0x130)
      goto LAB_072f1fc0;
      x = pUStack_38;
      if (*(Weapon_c **)
           (*(long *)&pUStack_38->klass->field_0xc8 + (ulong)(byte)Weapon_TypeInfo->field_0x130 * 8
           + -8) != Weapon_TypeInfo) {
        x = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality(x,NULL,NULL);
    if (!bVar1) {
      if (x == NULL) {
        throw_null();
      }
      if (*(int *)&x[3].klass == weaponType) {
        bVar1 = damage <= *(float *)&x[0xc].field_0xc;
        goto LAB_072f202c;
      }
    }
  }
  bVar1 = false;
LAB_072f202c:
  Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Equipment__Dispose__);
  return bVar1;
}
//@@ 072f20b8 VampireSurvivors.Achievements.AchievementManager$$CheckDamageInflictedByCharacterLifetime
bool AchievementManager__CheckDamageInflictedByCharacterLifetime
               (VampireSurvivors_Achievements_AchievementManager *self,int character,float damage,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  float fVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->LifetimeDamageWithCharacter !=
      NULL)) {
    bVar1 = Dictionary_Int32Enum__float___ContainsKey
                      (pVVar2->LifetimeDamageWithCharacter,character,
                       _MI_Dictionary_CharacterType__float__ContainsKey__);
    if (bVar1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (pVVar2->LifetimeDamageWithCharacter ==
          NULL)) goto LAB_072f2180;
      fVar3 = Dictionary_Int32Enum__float___get_Item
                        (pVVar2->LifetimeDamageWithCharacter,character,
                         _MI_Dictionary_CharacterType__float__get_Item__);
      bVar1 = damage <= fVar3;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_072f2180:
  throw_null();
}
//@@ 072f2184 VampireSurvivors.Achievements.AchievementManager$$CheckRetaliatoryDamageInflictedByCharacterLifetime
bool AchievementManager__CheckRetaliatoryDamageInflictedByCharacterLifetime
               (VampireSurvivors_Achievements_AchievementManager *self,int character,float damage,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  float fVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->LifetimeRetaliatoryDamageWithCharacter !=
      NULL)) {
    bVar1 = Dictionary_Int32Enum__float___ContainsKey
                      (pVVar2->LifetimeRetaliatoryDamageWithCharacter,character,
                       _MI_Dictionary_CharacterType__float__ContainsKey__);
    if (bVar1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (pVVar2->LifetimeRetaliatoryDamageWithCharacter ==
          NULL)) goto LAB_072f224c;
      fVar3 = Dictionary_Int32Enum__float___get_Item
                        (pVVar2->LifetimeRetaliatoryDamageWithCharacter,character,
                         _MI_Dictionary_CharacterType__float__get_Item__);
      bVar1 = damage <= fVar3;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_072f224c:
  throw_null();
}
//@@ 072f2250 VampireSurvivors.Achievements.AchievementManager$$CheckDamageInflictedByWeaponLifetime
bool AchievementManager__CheckDamageInflictedByWeaponLifetime
               (VampireSurvivors_Achievements_AchievementManager *self,int weapon,float damage,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  float fVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->LifetimeDamageWithWeapon != NULL
     )) {
    bVar1 = Dictionary_Int32Enum__float___ContainsKey
                      (pVVar2->LifetimeDamageWithWeapon,weapon,
                       _MI_Dictionary_WeaponType__float__ContainsKey__);
    if (bVar1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (pVVar2->LifetimeDamageWithWeapon ==
          NULL)) goto LAB_072f2318;
      fVar3 = Dictionary_Int32Enum__float___get_Item
                        (pVVar2->LifetimeDamageWithWeapon,weapon,
                         _MI_Dictionary_WeaponType__float__get_Item__);
      bVar1 = damage <= fVar3;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_072f2318:
  throw_null();
}
//@@ 072f231c VampireSurvivors.Achievements.AchievementManager$$GetStageCompleteByCharacter
int AchievementManager__GetStageCompleteByCharacter
              (VampireSurvivors_Achievements_AchievementManager *self,int characterType,
              int stageType,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  void *pvStack_28;
  pvStack_28 = NULL;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CharacterStageData != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (pVVar2->CharacterStageData,characterType,&pvStack_28,
                       _MI_Dictionary_CharacterType__List_CharacterStageData___TryGetValue__);
    if (bVar1) {
      if (pvStack_28 == NULL) goto LAB_072f2460;
      List_object___GetEnumerator(pvStack_28,_MI_List_CharacterStageData__GetEnumerator__);
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_CharacterStageData__MoveNext__);
        if (!bVar1) {
          iVar3 = 0;
          goto LAB_072f2430;
        }
        if (lStack_38 == 0) {
          throw_null();
        }
      } while (*(int *)(lStack_38 + 0x20) != stageType);
      iVar3 = 1;
LAB_072f2430:
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterStageData__Dispose__);
    }
    else {
      iVar3 = 0;
    }
    return iVar3;
  }
LAB_072f2460:
  throw_null();
}
//@@ 072f24c0 VampireSurvivors.Achievements.AchievementManager$$CheckStageComplete
bool AchievementManager__CheckStageComplete
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  int iVar2;
  DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  PlayerOptionsData *pVVar3;
  void *pvVar4;
  GameManager *pVVar5;
  Stage *pVVar6;
  Stages_BackgroundManager *pVVar7;
  UnityEngine_Object *x;
  float fVar8;
  undefined8 uStack_38;
  undefined8 uStack_28;
  uStack_28 = 0;
  uStack_38 = 0;
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != NULL) &&
     (self_00 = pVVar5->_dataManager, self_00 != NULL)) {
    self_01 = DataManager__GetConvertedStages(self_00,NULL);
    if (((self->_playerOptions != NULL) &&
        (((pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 != NULL &&
          (self_01 != NULL)) &&
         (pvVar4 = Dictionary_Int32Enum__object___get_Item
                             (self_01,pVVar3->SelectedStage,
                              _MI_Dictionary_StageType__List_StageData___get_Item__),
         pvVar4 != NULL)))) &&
       ((pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_StageData__get_Item__),
        pvVar4 != NULL && (*(long *)((long)pvVar4 + 0xb0) != 0)))) {
      uStack_38 = *(undefined8 *)(*(long *)((long)pvVar4 + 0xb0) + 0x10);
      fVar8 = Nullable_float___get_Value((Nullable_float)&uStack_38,_MI_Nullable_float__get_Value__)
      ;
      iVar2 = -0x80000000;
      if (fVar8 != INFINITY) {
        iVar2 = (int)fVar8;
      }
      TimeSpan___ctor((System_TimeSpan)&uStack_28,0,0,0,iVar2,NULL);
      iVar2 = TimeSpan__get_Minutes((System_TimeSpan)&uStack_28,NULL);
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != NULL) &&
         (pVVar6 = pVVar5->_stage, pVVar6 != NULL)) {
        x = (UnityEngine_Object *)pVVar6->_fancyBg;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality(x,NULL,NULL);
        pVVar5 = GM_TypeInfo->statics->Core;
        if (bVar1) {
          if (pVVar5 == NULL) goto LAB_072f26e0;
        }
        else {
          if (((pVVar5 == NULL) ||
              (pVVar5->_stage == NULL)) ||
             (pVVar7 = pVVar5->_stage->_fancyBg,
             pVVar7 == NULL)) goto LAB_072f26e0;
          if (pVVar7[0x84] != (Stages_BackgroundManager)0x0) {
            return false;
          }
        }
        return (float)(iVar2 * 0x3c) < pVVar5->SurvivedSeconds;
      }
    }
  }
LAB_072f26e0:
  throw_null();
}
//@@ 072f26e4 VampireSurvivors.Achievements.AchievementManager$$CheckRetinue
bool AchievementManager__CheckRetinue
               (VampireSurvivors_Achievements_AchievementManager *self,void *characters,void *a2)
{
  int item;
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *self_00;
  System_Collections_Generic_List_T_ *pSVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  System_Func_T__TResult_ *self_02;
  GameManager *pVVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  uStack_78 = 0;
  uStack_70 = 0;
  lStack_68 = 0;
  self_00 = (void *)object_new(___c__DisplayClass94_0_TypeInfo);
  __c__DisplayClass94_0___ctor(self_00,NULL);
  pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
  if (self_00 != NULL) {
    puVar7 = (undefined8 *)((long)self_00 + 0x10);
    *puVar7 = pSVar4;
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 != NULL) &&
       (self_01 = pVVar5->_characters,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_78,_MI_Enumerator_CharacterController__MoveNext__);
        lVar2 = _MI_List_CharacterType__Add__;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_CharacterController__Dispose__)
          ;
          self_02 = (System_Func_T__TResult_ *)object_new(_Func_CharacterType__bool__TypeInfo);
          Func_Int32Enum__bool____ctor
                    (self_02,self_00,(int)_MI___c__DisplayClass94_0__CheckRetinue_b__0__,NULL
                    );
          bVar3 = Enumerable__All_Int32Enum_(characters,self_02,_MI_All_CharacterType___);
          return bVar3;
        }
        if (lStack_68 == 0) {
          throw_null();
        }
        pSVar4 = (System_Collections_Generic_List_T_ *)*puVar7;
        if (pSVar4 == NULL) break;
        pvVar6 = pSVar4[2]._syncRoot;
        item = *(int *)(lStack_68 + 300);
        *(int *)((long)&pSVar4[3]._syncRoot + 4) = *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
        if (pvVar6 == NULL) break;
        uVar1 = *(uint *)&pSVar4[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
          *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
          *(int *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = item;
        }
        else {
          List_Int32Enum___AddWithResize
                    (pSVar4,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 072eecd0 VampireSurvivors.Achievements.AchievementManager$$GetEnemiesWithKeyword
void * AchievementManager__GetEnemiesWithKeyword
                 (VampireSurvivors_Achievements_AchievementManager *self,void *sourceEnemies,
                 int keyword,void *a3)
{
  void *self_00;
  self_00 = (void *)object_new(__GetEnemiesWithKeyword_d__95_TypeInfo);
  _GetEnemiesWithKeyword_d__95___ctor(self_00,-2,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x30) = self;
    *(undefined8 *)((long)self_00 + 0x28) = sourceEnemies;
    *(int *)((long)self_00 + 0x3c) = keyword;
    return self_00;
  }
  throw_null();
}
//@@ 072ef03c VampireSurvivors.Achievements.AchievementManager$$GetEnemiesWithKeyword
void * AchievementManager__GetEnemiesWithKeyword
                 (VampireSurvivors_Achievements_AchievementManager *self,void *sourceEnemies,
                 int keyword,void *a3)
{
  void *self_00;
  self_00 = (void *)object_new(__GetEnemiesWithKeyword_d__96_TypeInfo);
  _GetEnemiesWithKeyword_d__96___ctor(self_00,-2,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x30) = self;
    *(undefined8 *)((long)self_00 + 0x28) = sourceEnemies;
    *(int *)((long)self_00 + 0x3c) = keyword;
    return self_00;
  }
  throw_null();
}
//@@ 072ef3b0 VampireSurvivors.Achievements.AchievementManager$$GetEnemiesWithKeywords
void * AchievementManager__GetEnemiesWithKeywords
                 (VampireSurvivors_Achievements_AchievementManager *self,void *sourceEnemies,
                 int factionKeyword,int keyword,void *a4)
{
  void *self_00;
  self_00 = (void *)object_new(__GetEnemiesWithKeywords_d__97_TypeInfo);
  _GetEnemiesWithKeywords_d__97___ctor(self_00,-2,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x30) = self;
    *(undefined8 *)((long)self_00 + 0x28) = sourceEnemies;
    *(int *)((long)self_00 + 0x3c) = factionKeyword;
    *(int *)((long)self_00 + 0x44) = keyword;
    return self_00;
  }
  throw_null();
}
//@@ 072f29ac VampireSurvivors.Achievements.AchievementManager$$CheckStatHasBeenPurchased
bool AchievementManager__CheckStatHasBeenPurchased
               (VampireSurvivors_Achievements_AchievementManager *self,int wsItem,int vsItem,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->StatPurchasesThisRun != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->StatPurchasesThisRun,wsItem,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      return true;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->StatPurchasesThisRun != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->StatPurchasesThisRun,vsItem,
                         _MI_List_ItemType__Contains__);
      return bVar1;
    }
  }
  throw_null();
}
//@@ 072f2a64 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_Shared
void AchievementManager__CheckAchievements_Shared
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *playerCharacter,void *a2)
{
  int achievement;
  void *a1;
  CharacterController *a2_00;
  void *in_x4;
  AchievementManager__CheckAchievements_Collect(self,playerCharacter);
  AchievementManager__CheckAchievement_EvolvedWeaponCount(self,0x23f0,playerCharacter,1,in_x4);
  a2_00 = playerCharacter;
  AchievementManager__CheckAchievement_EvolvedWeaponCount(self,0x23f1,playerCharacter,6,in_x4);
  AchievementManager__CheckAchievements_Enemies(self,playerCharacter,a2_00);
  AchievementManager__CheckAchievements_PaintPots(self,a1);
  AchievementManager__CheckAchievement_AllTrophies(self,achievement,a2_00);
  return;
}
//@@ 072f2e2c VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_Trophies
void AchievementManager__CheckAchievements_Trophies
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  void *in_x2;
  AchievementManager__CheckAchievement_AllTrophies(self,(int)a1,in_x2);
  return;
}
//@@ 072f2ac4 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_Collect
void AchievementManager__CheckAchievements_Collect
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  void *in_x3;
  void *in_x4;
  AchievementManager__CheckAchievement_RunCoinsCount(self,0x238d,9999,in_x3);
  AchievementManager__CheckAchievement_PickupTotalCount(self,0x2392,0x28,5,in_x4);
  AchievementManager__CheckAchievement_PickupTotalCount(self,0x2390,0x1470,10,in_x4);
  AchievementManager__CheckAchievement_PickupTotalCount(self,0x2391,0x13fe,10,in_x4);
  return;
}
//@@ 072f2b18 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_Weapons
void AchievementManager__CheckAchievements_Weapons
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *playerCharacter,void *a2)
{
  void *in_x4;
  AchievementManager__CheckAchievement_EvolvedWeaponCount(self,0x23f0,playerCharacter,1,in_x4);
  AchievementManager__CheckAchievement_EvolvedWeaponCount(self,0x23f1,playerCharacter,6,in_x4);
  return;
}
//@@ 072f2b54 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_Enemies
void AchievementManager__CheckAchievements_Enemies
               (VampireSurvivors_Achievements_AchievementManager *self,
               CharacterController *playerCharacter,void *a2)
{
  int iVar1;
  void *pvVar2;
  void *in_x3;
  void *in_x6;
  iVar1 = AchievementManager__GetWeaponKillCount(self,0x1b68,a2);
  if (9999 < iVar1) {
    AchievementManager__Unlock(self,0x2454,a2);
  }
  iVar1 = AchievementManager__GetWeaponKillCount(self,0x1b6a,a2);
  if (9999 < iVar1) {
    AchievementManager__Unlock(self,0x245a,a2);
  }
  if (playerCharacter != NULL) {
    iVar1 = playerCharacter->_characterType;
    if (iVar1 == 0x1395) {
      pvVar2 = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
      if (pvVar2 == NULL) goto LAB_072f2cf0;
      if (*(int *)((long)pvVar2 + 0x18) == 0) goto LAB_072f2cf4;
      a2 = &UNK_00000001;
      in_x3 = NULL;
      *(undefined4 *)((long)pvVar2 + 0x20) = 0x1395;
      AchievementManager__CheckAchievement_DefeatEnemies_InRun
                (self,0x2458,1,(Nullable_int)0x0,false,pvVar2,in_x6);
      iVar1 = playerCharacter->_characterType;
    }
    if (iVar1 == 0x13f0) {
      pvVar2 = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
      if (pvVar2 == NULL) goto LAB_072f2cf0;
      if (*(int *)((long)pvVar2 + 0x18) == 0) {
LAB_072f2cf4:
        throw_range();
      }
      a2 = &UNK_00000001;
      in_x3 = NULL;
      *(undefined4 *)((long)pvVar2 + 0x20) = 0x1777;
      AchievementManager__CheckAchievement_DefeatEnemies_InRun
                (self,0x245b,1,(Nullable_int)0x0,false,pvVar2,in_x6);
    }
    iVar1 = AchievementManager__GetStageKillCount(self,0x138c,a2);
    if (9999 < iVar1) {
      AchievementManager__Unlock(self,0x2455,a2);
    }
    iVar1 = AchievementManager__GetStageKillCount(self,0x13f1,a2);
    if (9999 < iVar1) {
      AchievementManager__Unlock(self,0x2459,a2);
    }
    AchievementManager__CheckAchievement_DefeatSkavenAsStormcastEternals_TotalCount
              (self,0x2456,10000,in_x3);
    AchievementManager__CheckAchievement_DefeatTyranidsAsUltramarines_TotalCount
              (self,0x2457,10000,in_x3);
    AchievementManager__CheckAchievement_DefeatDaemons_TotalCount(self,0x245c,10000,in_x3);
    return;
  }
LAB_072f2cf0:
  throw_null();
}
//@@ 072f2cf8 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_PaintPots
void AchievementManager__CheckAchievements_PaintPots
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined *a2;
  void *in_x3;
  a2 = &UNK_0000000c;
  AchievementManager__CheckAchievement_PaintPots_Count(self,0x238c,0xc,in_x3);
  pvVar3 = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
  if (pvVar3 != NULL) {
    if (*(int *)((long)pvVar3 + 0x18) != 0) {
      *(undefined4 *)((long)pvVar3 + 0x20) = 1;
      bVar2 = AchievementManager__CheckPaintPots(self,pvVar3,a2);
      if (bVar2) {
        AchievementManager__Unlock(self,0x238e,a2);
      }
      pvVar3 = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
      if (pvVar3 == NULL) goto LAB_072f2e24;
      if (*(int *)((long)pvVar3 + 0x18) != 0) {
        *(undefined4 *)((long)pvVar3 + 0x20) = 0x1d;
        bVar2 = AchievementManager__CheckPaintPots(self,pvVar3,a2);
        pvVar3 = extraout_x1;
        if (bVar2) {
          AchievementManager__Unlock(self,0x238f,a2);
          pvVar3 = extraout_x1_00;
        }
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
          pvVar3 = extraout_x1_01;
        }
        iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
        if (iVar1 != 2) {
          if (iVar1 == 1) {
            AchievementManager__CheckAchievements_PaintPots_40K(self,pvVar3);
            return;
          }
          return;
        }
        AchievementManager__CheckAchievements_PaintPots_AOS(self,pvVar3);
        return;
      }
    }
    throw_range();
  }
LAB_072f2e24:
  throw_null();
}
//@@ 072f3a14 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_PaintPots_AOS
void AchievementManager__CheckAchievements_PaintPots_AOS
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  System_Array *pSVar2;
  void *paintPots;
  void *pvVar3;
  void *in_x3;
  if ((bRam000000000864dd64 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__3F6FEEF7AF88876FBF873D5930E8C4C976D68E092C226E1829ECC505919A2D98
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__7E5BB26D76DB19C9BA352D3D5D53565C4DE84F1DDDE9AEFFE2A940EA974C5DE5
                 );
    bRam000000000864dd64 = 1;
  }
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,4);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__3F6FEEF7AF88876FBF873D5930E8C4C976D68E092C226E1829ECC505919A2D98
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x145f,pvVar3);
  }
  paintPots = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
  if (paintPots == NULL) {
    throw_null();
  }
  if (*(int *)((long)paintPots + 0x18) == 0) {
    throw_range();
  }
  *(undefined4 *)((long)paintPots + 0x20) = 0x1d;
  bVar1 = AchievementManager__CheckPaintPots(self,paintPots,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x1460,pvVar3);
  }
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x1461,1,in_x3);
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x1462,3,in_x3);
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,6);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__7E5BB26D76DB19C9BA352D3D5D53565C4DE84F1DDDE9AEFFE2A940EA974C5DE5
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x1463,pvVar3);
    return;
  }
  return;
}
//@@ 072f38c4 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_PaintPots_40K
void AchievementManager__CheckAchievements_PaintPots_40K
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  System_Array *pSVar2;
  void *pvVar3;
  undefined *a2;
  void *in_x3;
  if ((bRam000000000864dd65 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__417A1763F7D47631F8392FACD717EF8F45E237AA8AE384EE4E1EC4AEF880C95A
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__B19E3FF627BF7B3AA52CCB288D150B890DFAA1280720DC669319E3C732DF1298
                 );
    bRam000000000864dd65 = 1;
  }
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,6);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__417A1763F7D47631F8392FACD717EF8F45E237AA8AE384EE4E1EC4AEF880C95A
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x8ac,pvVar3);
  }
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,4);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__B19E3FF627BF7B3AA52CCB288D150B890DFAA1280720DC669319E3C732DF1298
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x8ad,pvVar3);
  }
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x8b0,1,in_x3);
  a2 = &UNK_00000003;
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x8ae,3,in_x3);
  pvVar3 = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
  if (pvVar3 == NULL) {
    throw_null();
  }
  if (*(int *)((long)pvVar3 + 0x18) == 0) {
    throw_range();
  }
  *(undefined4 *)((long)pvVar3 + 0x20) = 1;
  bVar1 = AchievementManager__CheckPaintPots(self,pvVar3,a2);
  if (bVar1) {
    AchievementManager__Unlock(self,0x8af,a2);
    return;
  }
  return;
}
//@@ 072f2e30 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_AllTrophies
bool AchievementManager__CheckAchievement_AllTrophies
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,void *a2)
{
  bool bVar1;
  PlayerOptionsData *config;
  void *in_x3;
  if (self->_playerOptions != NULL) {
    bVar1 = AchievementManager__HasAlreadyUnlocked
                      (self,0x238c,self->_playerOptions->_mainGameConfig,in_x3);
    if (bVar1) {
      if (self->_playerOptions == NULL) goto LAB_072f3308;
      bVar1 = AchievementManager__HasAlreadyUnlocked
                        ((VampireSurvivors_Achievements_AchievementManager *)&UNK_00000001,0x23f1,
                         self->_playerOptions->_mainGameConfig,in_x3);
      if (bVar1) {
        if (self->_playerOptions == NULL)
        goto LAB_072f3308;
        bVar1 = AchievementManager__HasAlreadyUnlocked
                          ((VampireSurvivors_Achievements_AchievementManager *)&UNK_00000001,0x23f0,
                           self->_playerOptions->_mainGameConfig,in_x3);
        if (bVar1) {
          if (self->_playerOptions == NULL)
          goto LAB_072f3308;
          bVar1 = AchievementManager__HasAlreadyUnlocked
                            ((VampireSurvivors_Achievements_AchievementManager *)&UNK_00000001,0x83d
                             ,self->_playerOptions->_mainGameConfig,in_x3);
          if (bVar1) {
            if (self->_playerOptions == NULL)
            goto LAB_072f3308;
            bVar1 = AchievementManager__HasAlreadyUnlocked
                              ((VampireSurvivors_Achievements_AchievementManager *)&UNK_00000001,
                               0xbba,self->_playerOptions->_mainGameConfig,in_x3);
            if (bVar1) {
              if (self->_playerOptions == NULL)
              goto LAB_072f3308;
              bVar1 = AchievementManager__HasAlreadyUnlocked
                                ((VampireSurvivors_Achievements_AchievementManager *)&UNK_00000001,
                                 0xbbb,self->_playerOptions->_mainGameConfig,in_x3);
              if (bVar1) {
                if (self->_playerOptions == NULL)
                goto LAB_072f3308;
                bVar1 = AchievementManager__HasAlreadyUnlocked
                                  ((VampireSurvivors_Achievements_AchievementManager *)&UNK_00000001
                                   ,0x911,self->_playerOptions->_mainGameConfig,in_x3);
                if (bVar1) {
                  if (self->_playerOptions == NULL)
                  goto LAB_072f3308;
                  bVar1 = AchievementManager__HasAlreadyUnlocked
                                    ((VampireSurvivors_Achievements_AchievementManager *)
                                     &UNK_00000001,0x8ac,self->_playerOptions->_mainGameConfig,in_x3
                                    );
                  if (bVar1) {
                    if (self->_playerOptions == NULL)
                    goto LAB_072f3308;
                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                      ((VampireSurvivors_Achievements_AchievementManager *)
                                       &UNK_00000001,0xbbd,self->_playerOptions->_mainGameConfig,
                                       in_x3);
                    if (bVar1) {
                      if (self->_playerOptions == NULL)
                      goto LAB_072f3308;
                      bVar1 = AchievementManager__HasAlreadyUnlocked
                                        ((VampireSurvivors_Achievements_AchievementManager *)
                                         &UNK_00000001,0x8ad,self->_playerOptions->_mainGameConfig,
                                         in_x3);
                      if (bVar1) {
                        if (self->_playerOptions == NULL)
                        goto LAB_072f3308;
                        bVar1 = AchievementManager__HasAlreadyUnlocked
                                          ((VampireSurvivors_Achievements_AchievementManager *)
                                           &UNK_00000001,0xce6,self->_playerOptions->_mainGameConfig
                                           ,in_x3);
                        if (bVar1) {
                          if (self->_playerOptions == NULL)
                          goto LAB_072f3308;
                          bVar1 = AchievementManager__HasAlreadyUnlocked
                                            ((VampireSurvivors_Achievements_AchievementManager *)
                                             &UNK_00000001,0xbbe,
                                             self->_playerOptions->_mainGameConfig,in_x3);
                          if (bVar1) {
                            if (self->_playerOptions ==
                                NULL) goto LAB_072f3308;
                            bVar1 = AchievementManager__HasAlreadyUnlocked
                                              ((VampireSurvivors_Achievements_AchievementManager *)
                                               &UNK_00000001,2000,
                                               self->_playerOptions->_mainGameConfig,in_x3);
                            if (bVar1) {
                              if (self->_playerOptions ==
                                  NULL) goto LAB_072f3308;
                              bVar1 = AchievementManager__HasAlreadyUnlocked
                                                ((VampireSurvivors_Achievements_AchievementManager *
                                                 )&UNK_00000001,0xbbc,
                                                 self->_playerOptions->_mainGameConfig,in_x3);
                              if (bVar1) {
                                if (self->_playerOptions ==
                                    NULL)
                                goto LAB_072f3308;
                                bVar1 = AchievementManager__HasAlreadyUnlocked
                                                  ((VampireSurvivors_Achievements_AchievementManager
                                                    *)&UNK_00000001,0x13fc,
                                                   self->_playerOptions->_mainGameConfig,in_x3);
                                if (bVar1) {
                                  if (self->_playerOptions ==
                                      NULL)
                                  goto LAB_072f3308;
                                  bVar1 = AchievementManager__HasAlreadyUnlocked
                                                    ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x13fd,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                  if (bVar1) {
                                    if (self->_playerOptions ==
                                        NULL)
                                    goto LAB_072f3308;
                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1771,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                    if (bVar1) {
                                      if (self->_playerOptions ==
                                          NULL)
                                      goto LAB_072f3308;
                                      bVar1 = AchievementManager__HasAlreadyUnlocked
                                                        ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x145f,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                      if (bVar1) {
                                        if (self->_playerOptions ==
                                            NULL)
                                        goto LAB_072f3308;
                                        bVar1 = AchievementManager__HasAlreadyUnlocked
                                                          ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x16b9,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                        if (bVar1) {
                                          if (self->_playerOptions ==
                                              NULL)
                                          goto LAB_072f3308;
                                          bVar1 = AchievementManager__HasAlreadyUnlocked
                                                            ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1460,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                          if (bVar1) {
                                            if (self->_playerOptions ==
                                                NULL)
                                            goto LAB_072f3308;
                                            bVar1 = AchievementManager__HasAlreadyUnlocked
                                                              ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1775,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                            if (bVar1) {
                                              if (self->_playerOptions ==
                                                  NULL)
                                              goto LAB_072f3308;
                                              bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1772,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                              if (bVar1) {
                                                if (self->_playerOptions ==
                                                    NULL)
                                                goto LAB_072f3308;
                                                bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                  ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1773,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                if (bVar1) {
                                                  if (self->_playerOptions ==
                                                      NULL)
                                                  goto LAB_072f3308;
                                                  bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                    ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1774,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x906,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x905,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x90b,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x902,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x8b3,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x90e,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x8fc,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x907,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1523,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1528,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1527,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1467,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x151b,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1522,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1520,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1525,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x899,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x914,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x89b,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x8a1,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1452,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x1457,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x14b4,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x145b,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x9d5,
                                                  self->_playerOptions->_mainGameConfig,in_x3);
                                                  if (bVar1) {
                                                    if (self->_playerOptions ==
                                                        (PlayerOptions *)
                                                        0x0) goto LAB_072f3308;
                                                    config = self->_playerOptions->_mainGameConfig;
                                                    bVar1 = AchievementManager__HasAlreadyUnlocked
                                                                      ((
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )&UNK_00000001,0x15f1,config,in_x3);
                                                  if (bVar1) {
                                                    AchievementManager__Unlock(self,9000,config);
                                                    return true;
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
                  }
                }
              }
            }
          }
        }
      }
    }
    return false;
  }
LAB_072f3308:
  throw_null();
}
//@@ 072f3724 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PaintPots_Count
bool AchievementManager__CheckAchievement_PaintPots_Count
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a2;
  int iVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  a2 = (void *)(ulong)(uint)count;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,
               _MI_List_PaintPotType__GetEnumerator__);
    iVar3 = 0;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&uStack_58,_MI_Enumerator_PaintPotType__MoveNext__), bVar1) {
      iVar3 = iVar3 + 1;
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_58,_MI_Enumerator_PaintPotType__Dispose__);
    if (count <= iVar3) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return count <= iVar3;
  }
  throw_null();
}
//@@ 072f3b64 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PaintPots_SiloCount
bool AchievementManager__CheckAchievement_PaintPots_SiloCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  long *a2;
  int iVar3;
  ulong uVar4;
  undefined8 uStack_90;
  long alStack_88 [3];
  undefined8 uStack_70;
  a2 = (long *)(ulong)(uint)count;
  alStack_88[1] = 0;
  alStack_88[2] = 0;
  uStack_70 = 0;
  alStack_88[0] = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,
               _MI_List_PaintPotType__GetEnumerator__);
    iVar3 = 0;
    uStack_70 = uStack_90;
    while( true ) {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)(alStack_88 + 1),_MI_Enumerator_PaintPotType__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum___Dispose((int)(alStack_88 + 1),_MI_Enumerator_PaintPotType__Dispose__)
        ;
        if (count <= iVar3) {
          AchievementManager__Unlock(self,achievement,a2);
        }
        return count <= iVar3;
      }
      if (self->_dataManager == NULL) break;
      self_00 = self->_dataManager->AllPaintPots;
      if (self_00 == NULL) {
        throw_null();
      }
      a2 = alStack_88;
      bVar1 = Dictionary_Int32Enum__object___TryGetValue
                        (self_00,(int)uStack_70,a2,
                         _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__);
      if (bVar1) {
        if (alStack_88[0] == 0) {
          throw_null();
        }
        uVar4 = *(ulong *)(alStack_88[0] + 0x48);
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        if ((uVar4 & 0xff) != 0 &&
            SiloManager_TypeInfo->statics->CurrentSilo == (int)(uVar4 >> 0x20)) {
          iVar3 = iVar3 + 1;
        }
      }
    }
    throw_null();
  }
  throw_null();
}
//@@ 072f3da4 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_Relic
bool AchievementManager__CheckAchievement_Relic
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int item,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedItems != NULL)) {
    a2 = _MI_List_ItemType__Contains__;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,item,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return bVar1;
  }
  throw_null();
}
//@@ 072f3370 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PickupTotalCount
bool AchievementManager__CheckAchievement_PickupTotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int item,
               int count,void *a4)
{
  bool bVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  int *value;
  int iStack_34;
  iStack_34 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->PickupCount != NULL)) {
    value = &iStack_34;
    bVar2 = Dictionary_Int32Enum__int___TryGetValue
                      (pVVar3->PickupCount,item,value,_MI_Dictionary_ItemType__int__TryGetValue__);
    bVar1 = count <= iStack_34;
    if (bVar2 && bVar1) {
      AchievementManager__Unlock(self,achievement,value);
    }
    return bVar2 && bVar1;
  }
  throw_null();
}
//@@ 072f330c VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_RunCoinsCount
bool AchievementManager__CheckAchievement_RunCoinsCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  PlayerOptionsData *pVVar1;
  void *a2;
  float fVar2;
  a2 = (void *)(ulong)(uint)count;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    fVar2 = pVVar1->RunCoins;
    if ((float)count <= fVar2) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return (float)count <= fVar2;
  }
  throw_null();
}
//@@ 072f3e38 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PickupCount
bool AchievementManager__CheckAchievement_PickupCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *items,void *a4)
{
  int iVar1;
  void *a2;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  a2 = (void *)(ulong)(uint)count;
  if (items == NULL) {
    throw_null();
  }
  if ((int)*(ulong *)((long)items + 0x18) < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    uVar4 = 0;
    uVar2 = *(ulong *)((long)items + 0x18) & 0xffffffff;
    do {
      if (uVar2 <= uVar4) {
        throw_range();
      }
      iVar1 = AchievementManager__GetPickUpCount(self,*(int *)((long)items + uVar4 * 4 + 0x20),a2);
      uVar2 = (ulong)*(uint *)((long)items + 0x18);
      uVar4 = uVar4 + 1;
      iVar3 = iVar1 + iVar3;
    } while ((long)uVar4 < (long)(int)*(uint *)((long)items + 0x18));
  }
  if (count <= iVar3) {
    AchievementManager__Unlock(self,achievement,a2);
  }
  return count <= iVar3;
}
//@@ 072f3ee0 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_EndlessSpellCount
bool AchievementManager__CheckAchievement_EndlessSpellCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *a2;
  int iVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  a2 = (void *)(ulong)(uint)count;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  if ((self->_dataManager != NULL) &&
     (self_00 = self->_dataManager->AllItems,
     self_00 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_00,_MI_Dictionary_ItemType__ItemData__GetEnumerator__);
    iVar3 = 0;
    while( true ) {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_ItemType__ItemData__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_70,_MI_Enumerator_ItemType__ItemData__Dispose__);
        if (count <= iVar3) {
          AchievementManager__Unlock(self,achievement,a2);
        }
        return count <= iVar3;
      }
      if (lStack_58 == 0) break;
      if (*(char *)(lStack_58 + 0xcb) != '\0') {
        iVar2 = AchievementManager__GetPickUpCount(self,(int)uStack_60,a2);
        iVar3 = iVar2 + iVar3;
      }
    }
    throw_null();
  }
  throw_null();
}
//@@ 072f3888 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PaintPots_All
bool AchievementManager__CheckAchievement_PaintPots_All
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,
               void *paintPots,void *a3)
{
  bool bVar1;
  bVar1 = AchievementManager__CheckPaintPots(self,paintPots,paintPots);
  if (bVar1) {
    AchievementManager__Unlock(self,achievement,paintPots);
  }
  return bVar1;
}
//@@ 072f3428 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_EvolvedWeaponCount
bool AchievementManager__CheckAchievement_EvolvedWeaponCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,
               CharacterController *playerCharacter,int count,
               void *a4)
{
  bool bVar1;
  void *self_00;
  CharacterController *a2;
  int iVar2;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Equipment *pVStack_48;
  a2 = playerCharacter;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  if (((playerCharacter != NULL) &&
      (playerCharacter->_weaponsManager != NULL))
     && (self_00 = *(void **)(playerCharacter->_weaponsManager + 0x28), self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_Equipment__GetEnumerator__);
    iVar2 = 0;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_Equipment__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Equipment__Dispose__);
        if (count <= iVar2) {
          AchievementManager__Unlock(self,achievement,a2);
        }
        return count <= iVar2;
      }
      if (pVStack_48 == NULL) break;
      bVar1 = Equipment__IsEvolution(pVStack_48,NULL);
      iVar2 = iVar2 + (uint)bVar1;
    }
    throw_null();
  }
  throw_null();
}
//@@ 072f407c VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatEnemies_TotalCount
bool AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               bool uniqueKillsOnly,void *enemies,void *a5)
{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  PlayerOptionsData *pVVar5;
  void *pvVar6;
  void *extraout_x1;
  void *a2;
  ulong uVar7;
  ulong uVar8;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  a2 = (void *)(ulong)(uint)count;
  pvVar6 = (void *)(ulong)(uint)achievement;
  if ((bRam000000000864dd6c & 1) == 0) {
    bRam000000000864dd6c = 1;
    pvVar6 = extraout_x1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if ((enemies == NULL) || (uVar7 = *(ulong *)((long)enemies + 0x18), uVar7 == 0)) {
    if (uniqueKillsOnly) {
      if ((((self->_playerOptions == NULL) ||
           (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar5 == NULL)) ||
          (pVVar5->KillCount == NULL)) ||
         (pvVar6 = Dictionary_Int32Enum__int___get_Values
                             (pVVar5->KillCount,_MI_Dictionary_EnemyType__int__get_Values__),
         pvVar6 == NULL)) {
        throw_null();
      }
      ValueCollection_Int32Enum__int___GetEnumerator
                (pvVar6,_MI_ValueCollection_EnemyType__int__GetEnumerator__);
      iVar4 = 0;
      while (bVar2 = Enumerator_Int32Enum__int___MoveNext
                               ((int)&uStack_68,_MI_Enumerator_EnemyType__int__MoveNext__), bVar2) {
        if (0 < (int)uStack_58) {
          iVar4 = iVar4 + 1;
        }
      }
      Enumerator_Int32Enum__int___Dispose((int)&uStack_68,_MI_Enumerator_EnemyType__int__Dispose__);
    }
    else {
      iVar4 = AchievementManager__GetKillCount(self,pvVar6);
    }
  }
  else if ((int)uVar7 < 1) {
    iVar4 = 0;
  }
  else {
    uVar8 = 0;
    iVar4 = 0;
    do {
      if ((uVar7 & 0xffffffff) <= uVar8) {
        throw_range();
      }
      uVar3 = AchievementManager__CountKilledEnemiesAndVariants
                        (self,*(int *)((long)enemies + uVar8 * 4 + 0x20),a2);
      uVar7 = (ulong)*(uint *)((long)enemies + 0x18);
      uVar8 = uVar8 + 1;
      uVar1 = (uint)(0 < (int)uVar3);
      if (!uniqueKillsOnly) {
        uVar1 = uVar3;
      }
      iVar4 = iVar4 + uVar1;
    } while ((long)uVar8 < (long)(int)*(uint *)((long)enemies + 0x18));
  }
  if (count <= iVar4) {
    AchievementManager__Unlock(self,achievement,a2);
  }
  return count <= iVar4;
}
//@@ 072f429c VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatFactionEnemies_TotalCount
bool AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               int faction,void *a4)
{
  int iVar1;
  void *a2;
  a2 = (void *)(ulong)(uint)count;
  iVar1 = AchievementManager__GetKillCount(self,faction,a2);
  if (count <= iVar1) {
    AchievementManager__Unlock(self,achievement,a2);
  }
  return count <= iVar1;
}
//@@ 072f42ec VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatFactionEnemies_TotalCount
bool AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               int faction,int keyword,void *a5)
{
  int iVar1;
  void *a2;
  a2 = (void *)(ulong)(uint)keyword;
  iVar1 = AchievementManager__GetKillCount(self,faction,keyword,(void *)(ulong)(uint)faction);
  if (count <= iVar1) {
    AchievementManager__Unlock(self,achievement,a2);
  }
  return count <= iVar1;
}
//@@ 072f4340 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatFactionEnemies_InRun
bool AchievementManager__CheckAchievement_DefeatFactionEnemies_InRun
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               int faction,void *a4)
{
  int iVar1;
  void *a2;
  a2 = (void *)(ulong)(uint)count;
  iVar1 = AchievementManager__GetRunKillCount(self,faction,a2);
  if (count <= iVar1) {
    AchievementManager__Unlock(self,achievement,a2);
  }
  return count <= iVar1;
}
//@@ 072f35a8 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatEnemies_InRun
bool AchievementManager__CheckAchievement_DefeatEnemies_InRun
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *enemyTypes,void *a4)
{
  bool bVar1;
  void *in_x6;
  bVar1 = AchievementManager__CheckAchievement_DefeatEnemies_InRun
                    (self,achievement,count,(Nullable_int)0x0,false,enemyTypes,in_x6);
  return bVar1;
}
//@@ 072f4390 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatEnemies_InRun
bool AchievementManager__CheckAchievement_DefeatEnemies_InRun
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               Nullable_int stage,bool uniqueKillsOnly,void *enemyTypes,void *a6)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  undefined *a2;
  Nullable_int a3;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  a2 = (undefined *)(ulong)(uint)count;
  a3 = stage;
  if (((ulong)stage & 0xff) != 0) {
    if ((self->_playerOptions == NULL) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 == NULL)) goto LAB_072f44b8;
    if (pVVar2->SelectedStage != stage.value) {
      return false;
    }
  }
  if ((enemyTypes == NULL) || (uVar3 = *(ulong *)((long)enemyTypes + 0x18), uVar3 == 0)) {
    if ((self->_playerOptions == NULL) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 == NULL)) {
LAB_072f44b8:
      throw_null();
    }
    iVar4 = pVVar2->RunEnemies;
  }
  else if ((int)uVar3 < 1) {
    iVar4 = 0;
  }
  else {
    uVar5 = 0;
    iVar4 = 0;
    do {
      if ((uVar3 & 0xffffffff) <= uVar5) {
        throw_range();
      }
      a2 = &UNK_00000001;
      iVar1 = AchievementManager__GetRunKillCount
                        (self,*(int *)((long)enemyTypes + uVar5 * 4 + 0x20),true,(void *)a3);
      uVar3 = (ulong)*(uint *)((long)enemyTypes + 0x18);
      uVar5 = uVar5 + 1;
      iVar4 = iVar1 + iVar4;
    } while ((long)uVar5 < (long)(int)*(uint *)((long)enemyTypes + 0x18));
  }
  if (iVar4 < count) {
    return false;
  }
  AchievementManager__Unlock(self,achievement,a2);
  return true;
}
//@@ 072f35b8 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatStageEnemies_TotalCount
bool AchievementManager__CheckAchievement_DefeatStageEnemies_TotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int stage,
               int count,void *a4)
{
  int iVar1;
  void *a2;
  a2 = (void *)(ulong)(uint)stage;
  iVar1 = AchievementManager__GetStageKillCount(self,stage,a2);
  if (count <= iVar1) {
    AchievementManager__Unlock(self,achievement,a2);
  }
  return count <= iVar1;
}
//@@ 072f3608 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatSkavenAsStormcastEternals_TotalCount
bool AchievementManager__CheckAchievement_DefeatSkavenAsStormcastEternals_TotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  void *a2;
  a2 = (void *)(ulong)(uint)count;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    iVar1 = pVVar2->DefeatedSkavenAsStormcastEternalsCount;
    if (count <= iVar1) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return count <= iVar1;
  }
  throw_null();
}
//@@ 072f3668 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatTyranidsAsUltramarines_TotalCount
bool AchievementManager__CheckAchievement_DefeatTyranidsAsUltramarines_TotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  void *a2;
  a2 = (void *)(ulong)(uint)count;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    iVar1 = pVVar2->DefeatedTyranidsAsUltramarineCount;
    if (count <= iVar1) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return count <= iVar1;
  }
  throw_null();
}
//@@ 072f36c8 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_DefeatDaemons_TotalCount
bool AchievementManager__CheckAchievement_DefeatDaemons_TotalCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  int iVar1;
  void *a2;
  a2 = (void *)(ulong)(uint)count;
  if (self->_playerOptions != NULL) {
    iVar1 = PlayerOptions__GetLifetimeDefeatedDaemonCountCrossSilo(self->_playerOptions,NULL)
    ;
    if (count <= iVar1) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return count <= iVar1;
  }
  throw_null();
}
//@@ 072f44bc VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_Arcanas_All
bool AchievementManager__CheckAchievement_Arcanas_All
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int silo,
               void *a3)
{
  int item;
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar2;
  void *a2;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  a2 = (void *)(ulong)(uint)silo;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  if ((self->_dataManager == NULL) ||
     (self_00 = self->_dataManager->AllArcanas,
     self_00 == NULL)) {
    throw_null();
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self_00,_MI_Dictionary_ArcanaType__ArcanaData__GetEnumerator__);
  lStack_68 = lStack_90;
  uStack_70 = uStack_98;
  while( true ) {
    do {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_80,_MI_Enumerator_ArcanaType__ArcanaData__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_80,_MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
        AchievementManager__Unlock(self,achievement,a2);
        return true;
      }
      if (lStack_68 == 0) {
        throw_null();
      }
      if (*(System_Collections_Generic_List_T_ **)(lStack_68 + 0x68) ==
          NULL) {
        throw_null();
      }
      item = (int)uStack_70;
      a2 = _MI_List_SiloType__Contains__;
      bVar1 = List_Int32Enum___Contains
                        (*(System_Collections_Generic_List_T_ **)(lStack_68 + 0x68),silo,
                         _MI_List_SiloType__Contains__);
    } while (!bVar1);
    if (self->_playerOptions == NULL) {
      throw_null();
    }
    pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if (pVVar2 == NULL) break;
    if (pVVar2->UnlockedArcanas == NULL) {
      throw_null();
    }
    a2 = _MI_List_ArcanaType__Contains__;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedArcanas,item,
                       _MI_List_ArcanaType__Contains__);
    if (!bVar1) {
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_80,_MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
      return false;
    }
  }
  throw_null();
}
//@@ 072f46f4 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_StageCompletion
bool AchievementManager__CheckAchievement_StageCompletion
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int stage,
               CharacterController *character,void *a4)
{
  bool bVar1;
  void *a2;
  void *in_x5;
  a2 = (void *)(ulong)(uint)stage;
  if (character != NULL) {
    bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                      (self,character,1500.0,stage,character->_characterType,true,in_x5);
    if (bVar1) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return bVar1;
  }
  throw_null();
}
//@@ 072f474c VampireSurvivors.Achievements.AchievementManager$$MinsToSecs
int AchievementManager__MinsToSecs
              (VampireSurvivors_Achievements_AchievementManager *self,int minutes,void *a2)
{
  return minutes * 0x3c;
}
//@@ 072f48d0 VampireSurvivors.Achievements.AchievementManager$$<CheckPaintPots>b__73_0
bool AchievementManager___CheckPaintPots_b__73_0
               (VampireSurvivors_Achievements_AchievementManager *self,int p,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,p,
                       _MI_List_PaintPotType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 072f493c VampireSurvivors.Achievements.AchievementManager$$<CheckPaintPots>b__74_0
bool AchievementManager___CheckPaintPots_b__74_0
               (VampireSurvivors_Achievements_AchievementManager *self,int p,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,p,
                       _MI_List_PaintPotType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 072f49a8 VampireSurvivors.Achievements.AchievementManager$$<CheckAllItemsCollected>b__80_0
bool AchievementManager___CheckAllItemsCollected_b__80_0
               (VampireSurvivors_Achievements_AchievementManager *self,int i,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,i,
                       _MI_List_ItemType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 072f4a14 VampireSurvivors.Achievements.AchievementManager$$<CheckUnlockedCharacters>b__81_0
bool AchievementManager___CheckUnlockedCharacters_b__81_0
               (VampireSurvivors_Achievements_AchievementManager *self,int p,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedCharacters != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,p,
                       _MI_List_CharacterType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 072f4a80 VampireSurvivors.Achievements.AchievementManager$$<CheckUnlockedWeapons>b__82_0
bool AchievementManager___CheckUnlockedWeapons_b__82_0
               (VampireSurvivors_Achievements_AchievementManager *self,int p,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedWeapons != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedWeapons,p,
                       _MI_List_WeaponType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 072f4aec VampireSurvivors.Achievements.AchievementManager$$<CheckCollectedWeapons>b__83_0
bool AchievementManager___CheckCollectedWeapons_b__83_0
               (VampireSurvivors_Achievements_AchievementManager *self,int p,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedWeapons != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedWeapons,p,
                       _MI_List_WeaponType__Contains__);
    return bVar1;
  }
  throw_null();
}
