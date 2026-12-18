/* Address: 0000c5e8 | updateContainerSize */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::updateContainerSize(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_00048328;
  local_50 = DAT_0003ddc0;
  local_48 = FUN_0000c6b0;
  puStack_40 = &DAT_000489e0;
  local_38 = param_1;
  FUN_00038fa0(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_,&local_58);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


