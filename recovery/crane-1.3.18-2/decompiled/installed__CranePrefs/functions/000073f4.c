/* Address: 000073f4 | tableView:commitEditingStyle:forRowAtIndexPath: */

/* Function Stack Size: 0x28 bytes */

void CRPApplicationConfigurationListController::tableView_commitEditingStyle_forRowAtIndexPath_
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
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 local_88;
  ID IStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar3 = _objc_retain(param_3);
  auVar10 = _objc_retain(param_5);
  uVar4 = auVar10._0_8_;
  if (param_4 == 1) {
    auVar10 = FUN_000368c0(param_1,auVar10._8_8_,uVar4);
    FUN_00039020(param_1,auVar10._8_8_,auVar10._0_8_);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_000359e0(param_1,auVar10._8_8_,auVar10._0_8_);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar11._0_8_;
    FUN_00035a40(param_1,auVar11._8_8_,uVar9);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
    _localize(&cf_CONTAINER_DELETE_CONFIRMATION_TITLE);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
    _localize(&cf_CONTAINER_DELETE_CONFIRMATION_MESSAGE);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar11._8_8_,auVar11._0_8_);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar2,auVar12._8_8_,uVar6,auVar12._0_8_,1);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar12._0_8_);
    _objc_release(auVar11._0_8_);
    _objc_release(uVar6);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CANCEL);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar11._8_8_,auVar11._0_8_,1,0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar11._0_8_);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_DELETE);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    local_b0 = PTR___NSConcreteStackBlock_00048328;
    local_a8 = DAT_0003ddc0;
    local_a0 = FUN_000076c8;
    puStack_98 = &DAT_00048740;
    local_90 = _objc_retain(uVar3);
    local_68 = 1;
    local_88 = _objc_retain(uVar4);
    IStack_80 = param_1;
    local_78 = uVar9;
    local_70 = uVar5;
    uVar5 = _objc_retain(uVar5);
    auVar11 = _objc_retain(uVar9);
    FUN_00035120(puVar1,auVar11._8_8_,uVar8,2,&local_b0);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar8);
    FUN_000351a0(uVar7,extraout_x1,uVar6);
    FUN_000351a0(uVar7,extraout_x1_00,uVar9);
    FUN_00037980(param_1,extraout_x1_01,uVar7,1,0);
    _objc_release(uVar9);
    _objc_release(local_70);
    _objc_release(local_78);
    _objc_release(local_88);
    _objc_release(local_90);
    _objc_release(uVar5);
    _objc_release(auVar11._0_8_);
    _objc_release(uVar6);
    _objc_release(uVar7);
    _objc_release(auVar10._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


