/* Address: 00010168 | addButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPGameCenterAccountsController::addButtonPressed(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar5 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  ID IStack_48;
  
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  _localize(&cf_GAME_CENTER_ADD_ACCOUNT_TITLE);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_GAME_CENTER_ADD_ACCOUNT_MESSAGE);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035300(puVar1,auVar5._8_8_,uVar2,auVar5._0_8_,1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  FUN_000352c0(uVar3,extraout_x1,&PTR___NSConcreteGlobalBlock_00048b20);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_ADD);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_70 = PTR___NSConcreteStackBlock_00048328;
  local_68 = DAT_0003ddc0;
  local_60 = FUN_0001037c;
  puStack_58 = &DAT_000486e0;
  local_50 = uVar3;
  IStack_48 = param_1;
  auVar5 = _objc_retain(uVar3);
  uVar3 = auVar5._0_8_;
  FUN_00035120(puVar1,auVar5._8_8_,uVar2,0,&local_70);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_CANCEL);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035120(puVar1,auVar5._8_8_,auVar5._0_8_,1,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  FUN_000351a0(uVar3,extraout_x1_00,uVar4);
  FUN_000351a0(uVar3,extraout_x1_01,uVar2);
  FUN_00037980(param_1,extraout_x1_02,uVar3,1,0);
  _objc_release(uVar2);
  _objc_release(uVar4);
  _objc_release(local_50);
  _objc_release(uVar3);
  return;
}


