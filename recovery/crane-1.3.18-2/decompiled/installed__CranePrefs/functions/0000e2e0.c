/* Address: 0000e2e0 | restoreButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::restoreButtonPressed(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  uVar1 = _objc_alloc(PTR_PTR_000553c0);
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_00036ae0(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  local_58 = PTR___NSConcreteStackBlock_00048328;
  local_50 = DAT_0003ddc0;
  local_48 = FUN_0000e3b8;
  puStack_40 = &DAT_00048a40;
  local_38 = param_1;
  FUN_00035940(*(undefined8 *)(param_1 + (long)_backupRestoreController),extraout_x1,uVar1,&local_58
              );
  _objc_release(uVar1);
  return;
}


