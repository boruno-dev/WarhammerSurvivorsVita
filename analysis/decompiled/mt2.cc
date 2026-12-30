//@@ 07afbbd4 VampireSurvivors.Objects.Characters.FollowerEnemy_CharacterController$$MakeLevelOne
void FollowerEnemy_CharacterController__MakeLevelOne
               (FollowerEnemy_CharacterController *self,
               bool dontGetCharacterDataForCurrentLevel,void *a2)
{
  EnemyData **ppVVar1;
  bool bVar2;
  NumberTypes_EggFloat *pVVar3;
  GameManager *pVVar4;
  ColliderOverride *pVVar5;
  UnityEngine_MaterialPropertyBlock *propBlock;
  BaseBody *pBVar6;
  float health;
  undefined4 uVar7;
  UnityEngine_Color tintColor;
  undefined8 uStack_38;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    ppVVar1 = &self->_enemyData;
    self->_enemyData = pVVar4->_latestKilledEnemyThatCanBeFollowerData;
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 != NULL) {
      bVar2 = pVVar4->_latestKilledEnemyWasCartRider;
      self->_playDamageSFX = false;
      self->_needsCart = bVar2;
      if (self->_enemyData == NULL) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogError(_STR___FollowerEnemy_CharacterController_Make,NULL);
        return;
      }
      pVVar5 = self->_enemyData->colliderOverride;
      if (pVVar5 != NULL) {
        uVar7 = *(undefined4 *)(pVVar5 + 0x14);
        pBVar6 = self->body;
        uStack_38 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_38,*(float *)(pVVar5 + 0x18),_MI_Nullable_float___ctor__)
        ;
        if (pBVar6 == NULL) goto LAB_07afbe5c;
        (*pBVar6->klass->vt_setOffset)(uVar7,pBVar6,uStack_38,pBVar6->klass->mi_setOffset);
      }
      self->_canFlip = false;
      CharacterController__MakeLevelOne
                ((CharacterController *)self,
                 dontGetCharacterDataForCurrentLevel,NULL);
      if (((self->_playerStats != NULL) &&
          (*ppVVar1 != NULL)) &&
         (pVVar3 = self->_playerStats->MaxHp,
         pVVar3 != NULL)) {
        EggFloat__SetValue(pVVar3,self->_HpMultiplier * (*ppVVar1)->maxHp,NULL);
        if (self->_playerStats != NULL) {
          health = EggFloat__op_Implicit(self->_playerStats->MaxHp,NULL);
          CharacterController__SetHealth
                    ((CharacterController *)self,health,
                     NULL);
          if (((self->_playerStats != NULL) &&
              (*ppVVar1 != NULL)) &&
             (pVVar3 = self->_playerStats->Power,
             pVVar3 != NULL)) {
            EggFloat__SetValue(pVVar3,self->_PowerMultiplier * (*ppVVar1)->power,NULL);
            if (self->_wiggleTween !=
                NULL) {
              MultiTargetTween__Kill(self->_wiggleTween,NULL);
            }
            self->_wiggleTween = NULL;
            if (self->_CharacterRenderer != NULL) {
              Renderer__GetPropertyBlock
                        ((UnityEngine_Renderer *)self->_CharacterRenderer,self->_propBlock,
                         NULL);
              propBlock = self->_propBlock;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetTintFillEnabled(propBlock,false,NULL);
              tintColor.b = 0.0;
              tintColor.a = 1.0;
              tintColor.r = 1.0;
              tintColor.g = 0.0;
              RenderingExtensions__SetTintColor(self->_propBlock,tintColor,NULL);
              RenderingExtensions__SetTintEnabled(self->_propBlock,true,NULL);
              if (self->_CharacterRenderer != NULL) {
                Renderer__SetPropertyBlock
                          ((UnityEngine_Renderer *)self->_CharacterRenderer,self->_propBlock,
                           NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07afbe5c:
  throw_null();
}
