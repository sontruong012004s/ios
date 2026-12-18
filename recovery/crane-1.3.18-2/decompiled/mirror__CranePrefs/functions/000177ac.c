/* Address: 000177ac | setNewContainerName:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPRestoreContainerMatchController::setNewContainerName_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar1 = _objc_retain(param_3);
  FUN_00035560(param_1,auVar1._8_8_,param_4);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00037660(*(undefined8 *)(param_1 + (long)_backupsToRestore),auVar2._8_8_,auVar2._0_8_);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00038460(auVar3._0_8_,auVar3._8_8_,auVar1._0_8_);
  _objc_release(auVar1._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  return;
}


