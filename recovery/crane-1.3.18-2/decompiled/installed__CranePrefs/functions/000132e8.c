/* Address: 000132e8 | saveSelectionIntoPresetButtonPressed */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupPresetListController::saveSelectionIntoPresetButtonPressed
               (ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar6 [16];
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  undefined8 local_50;
  ID IStack_48;
  
  FUN_00036580();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if ((lVar2 == 0) || (lVar3 = FUN_00035b80(lVar2), lVar3 == 0)) goto LAB_0001357c;
  FUN_000382a0(param_1);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if (lVar3 == 0) {
    _localize(&cf_NEW_PRESET);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_NEW_PRESET_MESSAGE);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar6._8_8_,uVar4,auVar6._0_8_,1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    _objc_release(uVar4);
    FUN_000352c0(uVar5,extraout_x1_00,&PTR___NSConcreteGlobalBlock_00048d20);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_ADD);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    local_78 = PTR___NSConcreteStackBlock_00048328;
    local_70 = DAT_0003ddc0;
    local_68 = FUN_000135f0;
    puStack_60 = &DAT_00048d40;
    local_58 = uVar5;
    local_50 = _objc_retain(lVar2);
    IStack_48 = param_1;
    auVar6 = _objc_retain(uVar5);
    lVar3 = auVar6._0_8_;
    FUN_00035120(puVar1,auVar6._8_8_,uVar4,0,&local_78);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CANCEL);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar6._8_8_,auVar6._0_8_,1,0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    FUN_000351a0(lVar3,extraout_x1_01,uVar5);
    FUN_000351a0(lVar3,extraout_x1_02,uVar4);
    FUN_00037980(param_1,extraout_x1_03,lVar3,1,0);
    _objc_release(uVar4);
    _objc_release(uVar5);
    _objc_release(local_50);
    uVar4 = local_58;
LAB_00013570:
    _objc_release(uVar4);
  }
  else {
    FUN_000382a0(param_1);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000379a0(param_1,auVar6._8_8_,auVar6._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar3 = FUN_00037400();
    _objc_release(uVar4);
    _objc_release(auVar6._0_8_);
    if (lVar3 != 0) {
      FUN_000388e0(lVar3,extraout_x1,lVar2,&cf_containers);
      uVar4 = FUN_00035b60(lVar3);
      FUN_000382a0(param_1);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000389c0(param_1,auVar6._8_8_,uVar4,auVar6._0_8_);
      _objc_release(auVar6._0_8_);
      goto LAB_00013570;
    }
  }
  _objc_release(lVar3);
LAB_0001357c:
  _objc_release(lVar2);
  return;
}


