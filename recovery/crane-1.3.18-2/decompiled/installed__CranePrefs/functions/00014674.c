/* Address: 00014674 | showPasswordConfirmationAlertIfNeededWithCompletionHandler:comingFromFailure: */

/* Function Stack Size: 0x1c bytes */

void CRPNewBackupListController::
     showPasswordConfirmationAlertIfNeededWithCompletionHandler_comingFromFailure_
               (ID param_1,SEL param_2,ID param_3,int param_4,bool param_5)

{
  undefined *puVar1;
  long lVar2;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar7 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  ID IStack_60;
  undefined8 local_58;
  
  lVar2 = _objc_retain(param_3);
  if ((*(byte *)(param_1 + (long)_encryptBackup) & 1) == 0) {
    (**(code **)(lVar2 + 0x10))(lVar2);
  }
  else {
    if (param_4 == 0) {
      pcVar3 = &cf___;
    }
    else {
      _localize(&cf_PREVIOUS_PASSWORD_WRONG_MESSAGE);
      pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    }
    puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
    _localize(&cf_CONFIRM_PASSWORD);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar7._8_8_,auVar7._0_8_,pcVar3,1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    FUN_000352c0(uVar4,extraout_x1,&PTR___NSConcreteGlobalBlock_00048d70);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CREATE);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_88 = PTR___NSConcreteStackBlock_00048328;
    local_80 = DAT_0003ddc0;
    local_78 = FUN_000148f8;
    puStack_70 = &DAT_00048d90;
    local_68 = uVar4;
    IStack_60 = param_1;
    local_58 = _objc_retain(lVar2);
    auVar7 = _objc_retain(uVar4);
    uVar4 = auVar7._0_8_;
    FUN_00035120(puVar1,auVar7._8_8_,uVar5,0,&local_88);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_000351a0(uVar4,extraout_x1_00,uVar6);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CANCEL);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar7._8_8_,auVar7._0_8_,1,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    FUN_000351a0(uVar4,extraout_x1_01,uVar5);
    FUN_00037980(param_1,extraout_x1_02,uVar4,1,0);
    _objc_release(uVar5);
    _objc_release(uVar6);
    _objc_release(local_58);
    _objc_release(local_68);
    _objc_release(uVar4);
    _objc_release(pcVar3);
  }
  _objc_release(lVar2);
  return;
}


