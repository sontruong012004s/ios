/* Address: 0000ac0c | isActiveContainer */

/* Function Stack Size: 0x10 bytes */

bool CRPContainerConfigurationListController::isActiveContainer(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035140(uVar2,auVar4._8_8_,auVar4._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  FUN_000359c0(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_00036f40(auVar4._0_8_,auVar4._8_8_,uVar3);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return bVar1;
}


