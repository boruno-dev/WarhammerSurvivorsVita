//@@ 07a9bf2c VampireSurvivors.Objects.Weapons.Weapon$$SecondaryPPower
float Weapon__SecondaryPPower(Weapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  if (self->Owner != NULL) {
    fVar2 = CharacterController__PPowerFinal(self->Owner,NULL);
    if ((self->_currentWeaponData != NULL) &&
       (pVVar1 = self->Owner,
       pVVar1 != NULL)) {
      fVar4 = self->_currentWeaponData->secondaryPower;
      fVar3 = (float)(*pVVar1->klass->vt_get_BloodlineDamage)
                               (pVVar1,pVVar1->klass->mi_get_BloodlineDamage);
      return fVar2 * fVar4 + fVar3;
    }
  }
  throw_null();
}
