/* Address: 000068f4 | readActiveContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPApplicationConfigurationListController::readActiveContainer_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035140(uVar1,auVar4._8_8_,auVar4._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


