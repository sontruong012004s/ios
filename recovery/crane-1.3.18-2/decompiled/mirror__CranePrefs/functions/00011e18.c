/* Address: 00011e18 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPMultiBackupContainerSelectionListController::specifiers(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  SEL extraout_x1_02;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  ID local_b8;
  undefined8 *puStack_b0;
  undefined8 local_a8;
  undefined8 *puStack_a0;
  undefined8 local_98;
  code *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  
  lVar6 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  lVar1 = *(long *)(param_1 + lVar6);
  if (lVar1 == 0) {
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar5 = *(undefined8 *)(param_1 + lVar6);
    *(undefined8 *)(param_1 + lVar6) = uVar2;
    _objc_release(uVar5);
    FUN_000371a0(param_1);
    local_d8 = PTR___NSConcreteStackBlock_00048328;
    lVar7 = (long)_allContainersSortedByAppName;
    lVar1 = *(long *)(param_1 + lVar7);
    uVar2 = extraout_x1;
    if (lVar1 == 0) {
      uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
      FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00036880();
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      local_78 = local_d8;
      local_70 = DAT_0003ddc0;
      local_68 = FUN_00011fec;
      puStack_60 = &DAT_00048c80;
      local_58 = uVar2;
      auVar8 = _objc_retain(uVar2);
      FUN_00036240(uVar3,auVar8._8_8_,&local_78);
      FUN_00038fc0(auVar8._0_8_,extraout_x1_00,&PTR___NSConcreteGlobalBlock_00048cd0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      uVar5 = *(undefined8 *)(param_1 + lVar7);
      *(undefined8 *)(param_1 + lVar7) = uVar2;
      _objc_release(uVar5);
      _objc_release(local_58);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar3);
      lVar1 = *(long *)(param_1 + lVar7);
      uVar2 = extraout_x1_01;
    }
    puStack_b0 = &local_a8;
    local_a8 = 0;
    local_98 = DAT_0003ddc8;
    local_90 = FUN_000117f4;
    pcStack_88 = FUN_00011804;
    local_80 = 0;
    local_d0 = DAT_0003ddc0;
    local_c8 = FUN_000121b4;
    puStack_c0 = &DAT_00048c20;
    local_b8 = param_1;
    puStack_a0 = puStack_b0;
    FUN_00036240(lVar1,uVar2,&local_d8);
    __Block_object_dispose(&local_a8,8);
    _objc_release(local_80);
    lVar1 = *(long *)(param_1 + lVar6);
    param_2 = extraout_x1_02;
  }
  IVar4 = _objc_retainAutoreleaseReturnValue(lVar1,param_2);
  return IVar4;
}


