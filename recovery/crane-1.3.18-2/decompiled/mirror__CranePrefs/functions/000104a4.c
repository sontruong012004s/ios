/* Address: 000104a4 | accountPressed: */

/* Function Stack Size: 0x18 bytes */

void CRPGameCenterAccountsController::accountPressed_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar9 [16];
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  undefined8 local_c0;
  ID IStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined8 local_78;
  
  uVar3 = _objc_retain(param_3);
  FUN_00036860();
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar9._0_8_;
  uVar5 = FUN_00036f40(uVar4,auVar9._8_8_,&cf_DEFAULT);
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if ((uVar5 & 1) == 0) {
    _localize(&cf_GAME_CENTER_RENAME_ACCOUNT_TITLE);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar9._8_8_,auVar9._0_8_,&cf___,1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    puVar1 = PTR___NSConcreteStackBlock_00048328;
    uVar8 = DAT_0003ddc0;
    local_a0 = PTR___NSConcreteStackBlock_00048328;
    local_98 = DAT_0003ddc0;
    local_90 = FUN_000106f8;
    puStack_88 = &DAT_00048b40;
    local_80 = param_1;
    auVar9 = _objc_retain(uVar4);
    local_78 = auVar9._0_8_;
    FUN_000352c0(uVar6,auVar9._8_8_,&local_a0);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_RENAME);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    local_e0 = puVar1;
    local_d8 = uVar8;
    local_d0 = FUN_00010780;
    puStack_c8 = &DAT_00048800;
    local_c0 = uVar6;
    IStack_b8 = param_1;
    local_b0 = _objc_retain(auVar9._0_8_);
    local_a8 = _objc_retain(uVar3);
    auVar9 = _objc_retain(uVar6);
    uVar8 = auVar9._0_8_;
    FUN_00035120(puVar2,auVar9._8_8_,uVar7,0,&local_e0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CANCEL);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar9._8_8_,auVar9._0_8_,1,0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_000351a0(uVar8,extraout_x1,uVar6);
    FUN_000351a0(uVar8,extraout_x1_00,uVar7);
    FUN_00037980(param_1,extraout_x1_01,uVar8,1,0);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(local_a8);
    _objc_release(local_b0);
    _objc_release(local_c0);
    _objc_release(local_78);
    _objc_release(uVar8);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


