/* Address: 00004c80 | didChangeContainerSettingsForContainerWithIdentifier:onApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::
     didChangeContainerSettingsForContainerWithIdentifier_onApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  uVar2 = _objc_retain(param_4);
  FUN_00035420(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    FUN_00037120(param_1);
    local_58 = PTR___NSConcreteStackBlock_00048328;
    local_50 = DAT_0003ddc0;
    local_48 = FUN_00004d38;
    puStack_40 = &DAT_00048640;
    local_38 = param_1;
    _dispatch_async(PTR___dispatch_main_q_00048370,&local_58);
  }
  return;
}


