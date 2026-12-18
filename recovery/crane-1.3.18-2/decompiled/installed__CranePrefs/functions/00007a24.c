/* Address: 00007a24 | checkForUnknownContainers */

/* Function Stack Size: 0x10 bytes */

void CRPApplicationConfigurationListController::checkForUnknownContainers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar9 [16];
  undefined *local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  ID IStack_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  ID IStack_78;
  
  FUN_00038e20(PTR_PTR_00055308);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000359a0(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00039520(uVar3,auVar9._8_8_,uVar4,auVar9._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  _objc_release(uVar4);
  _objc_release(uVar3);
  lVar6 = FUN_00035b80(uVar5);
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if (lVar6 != 0) {
    _localize(&cf_UNKNOWN_CONTAINERS_FOUND);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___NSString_000552c8;
    _localize(&cf_UNKNOWN_CONTAINERS_FOUND_MESSAGE);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035b80(uVar5);
    FUN_00039300(puVar2,extraout_x1,uVar4);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar9._8_8_,uVar3,auVar9._0_8_,1);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar4);
    _objc_release(uVar3);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_DELETE_CONTAINERS);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_00048328;
    uVar3 = DAT_0003ddc0;
    local_a0 = PTR___NSConcreteStackBlock_00048328;
    local_98 = DAT_0003ddc0;
    local_90 = FUN_00007d28;
    puStack_88 = &DAT_000486e0;
    auVar9 = _objc_retain(uVar5);
    local_80 = auVar9._0_8_;
    IStack_78 = param_1;
    FUN_00035120(puVar2,auVar9._8_8_,uVar4,2,&local_a0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_IMPORT_CONTAINERS);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    local_d0 = puVar1;
    local_c8 = uVar3;
    local_c0 = &DAT_00007e70;
    puStack_b8 = &DAT_000486e0;
    auVar9 = _objc_retain(auVar9._0_8_);
    local_b0 = auVar9._0_8_;
    IStack_a8 = param_1;
    FUN_00035120(puVar2,auVar9._8_8_,uVar4,0,&local_d0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_REMIND_ME_LATER);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar9._8_8_,auVar9._0_8_,1,0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_000351a0(uVar7,extraout_x1_00,uVar3);
    FUN_000351a0(uVar7,extraout_x1_01,uVar8);
    FUN_000351a0(uVar7,extraout_x1_02,uVar4);
    FUN_00037980(param_1,extraout_x1_03,uVar7,1,0);
    _objc_release(uVar4);
    _objc_release(uVar3);
    _objc_release(local_b0);
    _objc_release(uVar8);
    _objc_release(local_80);
    _objc_release(uVar7);
  }
  _objc_release(uVar5);
  return;
}


