/* Address: 00017514 | backupContainerForSpecifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::backupContainerForSpecifier_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  
  FUN_000365c0();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00037ae0(auVar3._0_8_,auVar3._8_8_,&cf_container);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


