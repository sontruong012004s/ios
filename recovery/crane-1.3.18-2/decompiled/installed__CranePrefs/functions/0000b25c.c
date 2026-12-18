/* Address: 0000b25c | showIdentifierChangingWarningWithCompletionHandler: */

/* Function Stack Size: 0x18 bytes */

void CRPContainerConfigurationListController::showIdentifierChangingWarningWithCompletionHandler_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar8 [16];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  
  uVar3 = _objc_retain(param_3,param_2,param_3,param_4);
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  _localize(&cf_WARNING);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_DEVICE_IDENTIFIER_CHANGE_WARNING);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00035300(puVar1,auVar8._8_8_,uVar4,auVar8._0_8_,1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  _objc_release(uVar4);
  puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_CANCEL);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR___NSConcreteStackBlock_00048328;
  uVar4 = DAT_0003ddc0;
  local_98 = PTR___NSConcreteStackBlock_00048328;
  local_90 = DAT_0003ddc0;
  local_88 = FUN_0000b464;
  puStack_80 = &DAT_000488c0;
  auVar8 = _objc_retain(uVar3);
  uVar3 = auVar8._0_8_;
  local_78 = uVar3;
  FUN_00035120(puVar2,auVar8._8_8_,uVar6,1,&local_98);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar6);
  FUN_000351a0(uVar5,extraout_x1,uVar7);
  puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_CONTINUE);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  local_c0 = puVar1;
  local_b8 = uVar4;
  local_b0 = FUN_0000b48c;
  puStack_a8 = &DAT_000488c0;
  local_a0 = uVar3;
  auVar8 = _objc_retain(uVar3);
  FUN_00035120(puVar2,auVar8._8_8_,uVar6,0,&local_c0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar6);
  FUN_000351a0(uVar5,extraout_x1_00,uVar4);
  FUN_00037980(param_1,extraout_x1_01,uVar5,1,0);
  _objc_release(uVar4);
  _objc_release(local_a0);
  _objc_release(uVar7);
  _objc_release(local_78);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar5);
  return;
}


