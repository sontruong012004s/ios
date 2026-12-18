/* Address: 00016e54 | loadSpecifiersByContainer */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreContainerMatchController::loadSpecifiersByContainer(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  undefined8 local_38;
  
  local_38 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
  uVar2 = *(undefined8 *)(param_1 + (long)_containersInBackup);
  local_60 = PTR___NSConcreteStackBlock_00048328;
  local_58 = DAT_0003ddc0;
  local_50 = FUN_00016f08;
  puStack_48 = &DAT_00048e50;
  local_40 = param_1;
  auVar3 = _objc_retain();
  FUN_00036240(uVar2,auVar3._8_8_,&local_60);
  uVar2 = FUN_00035b60(auVar3._0_8_);
  uVar1 = *(undefined8 *)(param_1 + (long)_specifiersByContainer);
  *(undefined8 *)(param_1 + (long)_specifiersByContainer) = uVar2;
  _objc_release(uVar1);
  _objc_release(local_38);
  _objc_release(auVar3._0_8_);
  return;
}


