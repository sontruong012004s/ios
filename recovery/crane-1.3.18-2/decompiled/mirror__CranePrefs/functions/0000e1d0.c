/* Address: 0000e1d0 | backupButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::backupButtonPressed(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  if (*(long *)(param_1 + (long)_fileInInteractionController) != 0) {
    FUN_000376a0(param_1);
    return;
  }
  uVar1 = _objc_alloc(PTR_PTR_000553c0);
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_00036ae0(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  FUN_00035920(*(undefined8 *)(param_1 + (long)_backupRestoreController),extraout_x1,uVar1);
  _objc_release(uVar1);
  return;
}


