//@@ 07b27e60 Wilson.Objects.Weapons.FragGrenadeBase$$.ctor
void FragGrenadeBase___ctor(FragGrenadeBase *self,void *a1)
{
  int iVar1;
  Weapon_c *pVVar2;
  void *extraout_x1;
  if ((bRam0000000008651a6f & 1) == 0) {
    bRam0000000008651a6f = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Weapon_TypeInfo;
  self->CraterDamagePercentage = 0.25;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->CraterRadius = 32.0;
  self->BaseScale = 1.0;
  self->BaseRange = 2.0;
  self->ExplosionRadius = 32.0;
  if (iVar1 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b4ac54 Wilson.Objects.Projectiles.FragGrenadeProjectileBase$$.ctor
void FragGrenadeProjectileBase___ctor
               (FragGrenadeProjectileBase *self,void *a1)
{
  int iVar1;
  Projectile_c *pVVar2;
  void *extraout_x1;
  if ((bRam0000000008651bb6 & 1) == 0) {
    bRam0000000008651bb6 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = Projectile_TypeInfo;
  iVar1 = *(int *)&Projectile_TypeInfo->field_0xe4;
  self->_grenadeVisualSizeAreaScaling = 0.333;
  self->_explosionDelay = 250.0;
  self->_rollSpeed = 1500.0;
  self->_throwSpeed = 800.0;
  if (iVar1 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
