/* Address: 0000a884 | didChangeContainerSettingsForContainerWithIdentifier:onApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::
     didChangeContainerSettingsForContainerWithIdentifier_onApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined auVar6 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  FUN_000359c0(param_1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar6._0_8_;
  uVar5 = FUN_00036f40(uVar3,auVar6._8_8_,uVar4);
  _objc_release(uVar3);
  if ((uVar5 & 1) == 0) {
    _objc_release(uVar4);
  }
  else {
    FUN_00035420(param_1);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00036f40(uVar2,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar4);
    if (iVar1 != 0) {
      local_68 = PTR___NSConcreteStackBlock_00048328;
      local_60 = DAT_0003ddc0;
      local_58 = FUN_0000a990;
      puStack_50 = &DAT_00048640;
      local_48 = param_1;
      _dispatch_async(PTR___dispatch_main_q_00048370,&local_68);
    }
  }
  _objc_release(uVar2);
  return;
}


