/* Address: 00017754 | readTargetContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::readTargetContainer_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  
  FUN_00035560();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00037660(*(undefined8 *)(param_1 + (long)_backupsToRestore),auVar3._8_8_,auVar3._0_8_);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


