/* Address: 0000b6dc | presentSetCustomIdentifierAlertComingFromError: */

/* Function Stack Size: 0x14 bytes */

void CRPContainerConfigurationListController::presentSetCustomIdentifierAlertComingFromError_
               (ID param_1,SEL param_2,bool param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  ID IStack_48;
  
  _localize(&cf_SET_CUSTOM_IDENTIFIER_MESSAGE);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = uVar2;
  if (param_3 != 0) {
    _localize(&cf_SET_CUSTOM_IDENTIFIER_ERROR_MESSAGE);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000391a0(auVar6._0_8_,auVar6._8_8_,&cf_newline_s_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000391a0(auVar7._0_8_,auVar7._8_8_,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
  }
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  _localize(&cf_SET_CUSTOM_IDENTIFIER);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035300(puVar1,auVar6._8_8_,auVar6._0_8_,uVar3,1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_000352c0(uVar2,extraout_x1,&PTR___NSConcreteGlobalBlock_00048920);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_SET);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  local_70 = PTR___NSConcreteStackBlock_00048328;
  local_68 = DAT_0003ddc0;
  local_60 = FUN_0000b958;
  puStack_58 = &DAT_000486e0;
  local_50 = uVar2;
  IStack_48 = param_1;
  auVar6 = _objc_retain(uVar2);
  uVar2 = auVar6._0_8_;
  FUN_00035120(puVar1,auVar6._8_8_,uVar4,0,&local_70);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  FUN_000351a0(uVar2,extraout_x1_00,uVar5);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_CLOSE);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035120(puVar1,auVar6._8_8_,auVar6._0_8_,1,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_000351a0(uVar2,extraout_x1_01,uVar4);
  FUN_00037980(param_1,extraout_x1_02,uVar2,1,0);
  _objc_release(uVar4);
  _objc_release(uVar5);
  _objc_release(local_50);
  _objc_release(uVar2);
  _objc_release(uVar3);
  return;
}


