/* Address: 0000e558 | wipeButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::wipeButtonPressed(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00037b80(param_1,auVar7._8_8_,&cf_name);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  auVar8 = FUN_00036ec0(param_1);
  FUN_00036100(auVar7._0_8_,auVar8._8_8_,uVar3,auVar8._0_8_,1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar7._0_8_);
  puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  _localize(&cf_CONTAINER_DELETE_CONFIRMATION_TITLE);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  _localize(&cf_CONTAINER_DELETE_CONFIRMATION_MESSAGE);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00039300(puVar1,auVar7._8_8_,auVar7._0_8_);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00035300(puVar2,auVar8._8_8_,uVar3,auVar8._0_8_,1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar3);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_DELETE);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_0000e794;
  puStack_50 = &DAT_00048770;
  local_48 = param_1;
  FUN_00035120(puVar1,auVar7._8_8_,auVar7._0_8_,2,&local_68);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_CANCEL);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035120(puVar1,auVar7._8_8_,auVar7._0_8_,1,0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  FUN_000351a0(uVar5,extraout_x1,uVar3);
  FUN_000351a0(uVar5,extraout_x1_00,uVar6);
  FUN_00037980(param_1,extraout_x1_01,uVar5,1,0);
  _objc_release(uVar6);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar4);
  return;
}


