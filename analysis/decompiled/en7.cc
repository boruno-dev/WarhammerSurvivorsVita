//@@ 073e7e9c Wilson.Objects.Enemies.EnemyRattlingGunBullets$$.ctor

void EnemyRattlingGunBullets___ctor(Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_Characters_EnemyController_c *pVVar2;
  void *extraout_x1;
  
  if ((bRam000000000864e5ac & 1) == 0) {
    init_metadata(&EnemyController_TypeInfo);
    bRam000000000864e5ac = 1;
    a1 = extraout_x1;
  }
  pVVar2 = EnemyController_TypeInfo;
  self->_sfxDelayMs = 500.0;
  iVar1 = *(int *)&pVVar2->field_0xe4;
  self->_height = 48.0;
  if (iVar1 == 0) {
    rt_class_init(pVVar2,a1);
  }
  EnemyController___ctor((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


