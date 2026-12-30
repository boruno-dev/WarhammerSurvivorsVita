//@@ 07a7d2c4 VampireSurvivors.Objects.Characters.CharacterController$$get_IsFyreSlayer

bool CharacterController__get_IsFyreSlayer
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  return self->IsFyreSlayer;
}


//@@ 07a7d2cc VampireSurvivors.Objects.Characters.CharacterController$$set_IsFyreSlayer

void CharacterController__set_IsFyreSlayer
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool value,void *a2)

{
  self->IsFyreSlayer = value;
  return;
}


//@@ 07aea9e4 VampireSurvivors.Objects.Characters.EnemyController$$get_FeverValue

float EnemyController__get_FeverValue
                (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  float fVar1;
  float fVar2;
  
  if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
    fVar1 = self->_currentEnemyData->feverValue;
    fVar2 = 1.0;
    if (fVar1 != 0.0) {
      fVar2 = fVar1;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


