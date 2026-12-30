//@@ 07a8c7d0 VampireSurvivors.Objects.Characters.CharacterController$$UpdateBoltSize

void CharacterController__UpdateBoltSize
               (VampireSurvivors_Objects_Characters_CharacterController *self,
               System_String *spriteName,void *a2)

{
  UnityEngine_Sprite *pUVar1;
  VampireSurvivors_Data_Characters_DeathAnim *pVVar2;
  UnityEngine_SpriteRenderer *self_00;
  float fVar3;
  float fVar4;
  UnityEngine_Rect UVar5;
  UnityEngine_Vector2 value;
  
  if ((self->_currentSkinData != (VampireSurvivors_Data_Characters_CharacterData *)0x0) &&
     (pVVar2 = self->_currentSkinData->deathAnim,
     pVVar2 != (VampireSurvivors_Data_Characters_DeathAnim *)0x0)) {
    self_00 = self->_boltRenderer;
    if (pVVar2[0x29] == (VampireSurvivors_Data_Characters_DeathAnim)0x0) {
      if ((self_00 != (UnityEngine_SpriteRenderer *)0x0) &&
         (pUVar1 = SpriteRenderer__get_sprite(self_00,(void *)0x0),
         pUVar1 != (UnityEngine_Sprite *)0x0)) {
        UVar5 = Sprite__get_textureRect(pUVar1,(void *)0x0);
        fVar3 = self->_boltHeight;
        fVar4 = UVar5.m_Width * 0.01;
LAB_07a8c858:
        value.y = fVar3;
        value.x = fVar4;
        SpriteRenderer__set_size(self_00,value,(void *)0x0);
        return;
      }
    }
    else if (self_00 != (UnityEngine_SpriteRenderer *)0x0) {
      fVar4 = self->_boltHeight;
      pUVar1 = SpriteRenderer__get_sprite(self_00,(void *)0x0);
      if (pUVar1 != (UnityEngine_Sprite *)0x0) {
        UVar5 = Sprite__get_textureRect(pUVar1,(void *)0x0);
        fVar3 = UVar5.m_Height * 0.01;
        goto LAB_07a8c858;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a9f0fc VampireSurvivors.Objects.Characters.CharacterController.<>c__DisplayClass667_0$$.ctor

void __c__DisplayClass667_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 07a9f104 VampireSurvivors.Objects.Characters.CharacterController.<>c__DisplayClass667_0$$<PlayBoltAnimation1>b__0

void __c__DisplayClass667_0___PlayBoltAnimation1_b__0(void *self,void *a1)

{
  long *plVar1;
  void *extraout_x1;
  
  plVar1 = *(long **)((long)self + 0x10);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x7d8))(plVar1,*(undefined8 *)(*plVar1 + 0x7e0));
    a1 = extraout_x1;
    if (*(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10) !=
        (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      CharacterController__StopParticleFX
                (*(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10),
                 (void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 07a9f13c VampireSurvivors.Objects.Characters.CharacterController.<>c__DisplayClass667_0$$<PlayBoltAnimation1>b__1

void __c__DisplayClass667_0___PlayBoltAnimation1_b__1(void *self,void *a1)

{
  UnityEngine_Renderer *self_00;
  
  if ((*(long *)((long)self + 0x10) != 0) &&
     (self_00 = *(UnityEngine_Renderer **)(*(long *)((long)self + 0x10) + 0x198),
     self_00 != (UnityEngine_Renderer *)0x0)) {
    Renderer__set_enabled(self_00,false,(void *)0x0);
    if (*(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10) !=
        (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      CharacterController__PlayBoltAnimation2
                (*(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10),
                 *(bool *)((long)self + 0x18),*(bool *)((long)self + 0x19),(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a9f180 VampireSurvivors.Objects.Characters.CharacterController.<>c__DisplayClass668_0$$.ctor

void __c__DisplayClass668_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 07a9f188 VampireSurvivors.Objects.Characters.CharacterController.<>c__DisplayClass668_0$$<PlayBoltAnimation2>b__0

void __c__DisplayClass668_0___PlayBoltAnimation2_b__0(void *self,void *a1)

{
  UnityEngine_Renderer *self_00;
  long *plVar1;
  
  if ((*(long *)((long)self + 0x10) != 0) &&
     (self_00 = *(UnityEngine_Renderer **)(*(long *)((long)self + 0x10) + 0x180),
     self_00 != (UnityEngine_Renderer *)0x0)) {
    Renderer__set_enabled(self_00,false,(void *)0x0);
    if (*(char *)((long)self + 0x18) == '\0') {
      return;
    }
    plVar1 = *(long **)((long)self + 0x10);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x07a9f1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x8e8))(plVar1,*(undefined8 *)(*plVar1 + 0x8f0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


