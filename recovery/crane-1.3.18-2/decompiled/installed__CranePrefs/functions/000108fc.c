/* Address: 000108fc | tableView:commitEditingStyle:forRowAtIndexPath: */

/* Function Stack Size: 0x28 bytes */

void CRPGameCenterAccountsController::tableView_commitEditingStyle_forRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,long_long param_4,ID param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 local_78;
  ID IStack_70;
  undefined8 local_68;
  
  uVar3 = _objc_retain(param_3);
  auVar11 = _objc_retain(param_5);
  uVar4 = auVar11._0_8_;
  if (param_4 == 1) {
    auVar11 = FUN_000368c0(param_1,auVar11._8_8_,uVar4);
    FUN_00039020(param_1,auVar11._8_8_,auVar11._0_8_);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00036860();
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_00035100(param_1,auVar11._8_8_,auVar11._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
    _localize(&cf_GAME_CENTER_ACCOUNT_DELETE_CONFIRMATION_TITLE);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
    _localize(&cf_GAME_CENTER_ACCOUNT_DELETE_CONFIRMATION_MESSAGE);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar12._8_8_,auVar12._0_8_);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar2,auVar13._8_8_,uVar7,auVar13._0_8_,1);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    _objc_release(auVar12._0_8_);
    _objc_release(uVar7);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CANCEL);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar12._8_8_,auVar12._0_8_,1,0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar12._0_8_);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_DELETE);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    local_a0 = PTR___NSConcreteStackBlock_00048328;
    local_98 = DAT_0003ddc0;
    local_90 = FUN_00010b9c;
    puStack_88 = &DAT_00048b70;
    local_80 = _objc_retain(uVar3);
    local_68 = 1;
    auVar12 = _objc_retain(uVar4);
    local_78 = auVar12._0_8_;
    IStack_70 = param_1;
    FUN_00035120(puVar1,auVar12._8_8_,uVar9,2,&local_a0);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar9);
    FUN_000351a0(uVar8,extraout_x1,uVar7);
    FUN_000351a0(uVar8,extraout_x1_00,uVar10);
    FUN_00037980(param_1,extraout_x1_01,uVar8,1,0);
    _objc_release(uVar10);
    _objc_release(local_78);
    _objc_release(local_80);
    _objc_release(uVar7);
    _objc_release(uVar8);
    _objc_release(uVar6);
    _objc_release(auVar11._0_8_);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


