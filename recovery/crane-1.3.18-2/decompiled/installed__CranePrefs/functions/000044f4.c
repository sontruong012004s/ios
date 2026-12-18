/* Address: 000044f4 | tableView:didSelectRowAtIndexPath: */

/* Function Stack Size: 0x20 bytes */

void CRPActiveContainerListItemsController::tableView_didSelectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  int iVar2;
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
  undefined auVar11 [16];
  ID local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  ID IStack_68;
  
  uVar3 = _objc_retain(param_3);
  auVar11 = _objc_retain(param_4);
  uVar4 = auVar11._0_8_;
  auVar11 = FUN_000368c0(param_1,auVar11._8_8_,uVar4);
  FUN_00039020(param_1,auVar11._8_8_,auVar11._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00039000(param_1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_000398e0();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  auVar11 = FUN_00038180(uVar4);
  FUN_00037600(uVar7,auVar11._8_8_,auVar11._0_8_);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  _objc_release(uVar6);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a60(uVar6,auVar11._8_8_,uVar8,auVar11._0_8_);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar11._0_8_);
  _objc_release(uVar6);
  FUN_00037660(uVar7,extraout_x1,&cf_requireBiometricAuthentication);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_000355e0();
  if (iVar2 == 0) {
    puStack_a0 = PTR_PTR_00055508;
    local_a8 = param_1;
    _objc_msgSendSuper2(&local_a8,PTR_s_tableView_didSelectRowAtIndexPat_000550c0,uVar3,uVar4);
  }
  else {
    FUN_00035f00(uVar3,extraout_x1_00,uVar4,1);
    puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
    _localize(&cf_SET_ACTIVE_CONTAINER_DESCRIPTION);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00037420(uVar5);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar11._8_8_,uVar9);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    local_98 = PTR___NSConcreteStackBlock_00048328;
    local_90 = DAT_0003ddc0;
    local_88 = FUN_00004778;
    puStack_80 = &DAT_00048610;
    local_78 = _objc_retain(uVar3);
    local_70 = _objc_retain(uVar4);
    IStack_68 = param_1;
    _requestAuthentication(uVar10,&local_98);
    _objc_release(uVar10);
    _objc_release(auVar11._0_8_);
    _objc_release(uVar9);
    _objc_release(local_70);
    _objc_release(local_78);
  }
  _objc_release(uVar6);
  _objc_release(uVar7);
  _objc_release(uVar8);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


