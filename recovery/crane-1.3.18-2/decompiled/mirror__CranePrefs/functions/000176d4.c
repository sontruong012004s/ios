/* Address: 000176d4 | setTargetContainer:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPRestoreContainerMatchController::setTargetContainer_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_3);
  FUN_00035560(param_1,auVar2._8_8_,param_4);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar3._0_8_;
  FUN_000388e0(*(undefined8 *)(param_1 + (long)_backupsToRestore),auVar3._8_8_,auVar2._0_8_,uVar1);
  _objc_release(auVar2._0_8_);
  FUN_00039760(param_1,extraout_x1,uVar1,1);
  _objc_release(uVar1);
  return;
}


