/* Address: 0001688c | targetContainerMatchingBackupContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::targetContainerMatchingBackupContainer_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ID IVar9;
  undefined auVar10 [16];
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *puStack_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  code *local_78;
  code *pcStack_70;
  undefined8 local_68;
  
  uVar2 = _objc_retain(param_3);
  local_88 = &local_90;
  local_90 = 0;
  local_80 = DAT_0003ddc8;
  local_78 = FUN_00016aec;
  pcStack_70 = FUN_00016afc;
  local_68 = 0;
  FUN_00035a20();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a00(auVar10._0_8_,auVar10._8_8_,uVar4);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  puVar1 = PTR___NSConcreteStackBlock_00048328;
  uVar7 = DAT_0003ddc0;
  local_c8 = PTR___NSConcreteStackBlock_00048328;
  local_c0 = DAT_0003ddc0;
  local_b8 = FUN_00016b04;
  puStack_b0 = &DAT_00048df0;
  uVar2 = _objc_retain(uVar2);
  local_98 = &local_90;
  local_a8 = uVar2;
  auVar10 = _objc_retain(uVar4);
  uVar4 = auVar10._0_8_;
  local_a0 = uVar4;
  FUN_00036240(uVar5,auVar10._8_8_,&local_c8);
  lVar6 = local_88[5];
  if (lVar6 == 0) {
    local_100 = puVar1;
    local_f8 = uVar7;
    local_f0 = FUN_00016c18;
    puStack_e8 = &DAT_00048df0;
    uVar7 = _objc_retain(uVar4);
    local_e0 = uVar7;
    auVar10 = _objc_retain(uVar3);
    local_d8 = auVar10._0_8_;
    puStack_d0 = &local_90;
    FUN_00036240(uVar5,auVar10._8_8_,&local_100);
    _objc_release(local_d8);
    _objc_release(local_e0);
    lVar6 = local_88[5];
    if (lVar6 == 0) {
      uVar8 = _objc_alloc(PTR_PTR_000553c0);
      FUN_00035a20(uVar2);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      uVar7 = FUN_000369e0(uVar8,auVar10._8_8_,auVar10._0_8_,uVar7);
      uVar8 = local_88[5];
      local_88[5] = uVar7;
      _objc_release(uVar8);
      _objc_release(auVar10._0_8_);
      lVar6 = local_88[5];
    }
  }
  uVar7 = _objc_retain(lVar6);
  _objc_release(local_a0);
  _objc_release(local_a8);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  __Block_object_dispose(&local_90,8);
  _objc_release(local_68);
  _objc_release(uVar2);
  IVar9 = _objc_autoreleaseReturnValue(uVar7);
  return IVar9;
}


