/* Address: 0000dc74 | deviceIdentifierToUse */

/* Function Stack Size: 0x10 bytes */

ID CRPContainerConfigurationListController::deviceIdentifierToUse(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  FUN_00035420();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035f60(auVar5._0_8_,auVar5._8_8_,uVar2,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


