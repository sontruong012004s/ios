/* Address: 00021eb4 | updatePathsOfContainer:withBackupContainer: */

/* Function Stack Size: 0x20 bytes */

void CRPRestoreOperation::updatePathsOfContainer_withBackupContainer_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined auVar15 [16];
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  long local_80;
  undefined8 local_78;
  
  uVar2 = _objc_retain(param_4);
  auVar13 = _objc_retain(param_3);
  uVar3 = auVar13._0_8_;
  FUN_000377c0(param_1,auVar13._8_8_,uVar2);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_00039180(auVar13._0_8_,auVar13._8_8_,&cf_Info_plist);
  auVar14 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSDictionary_000553d8;
  FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar14._8_8_,auVar14._0_8_,0);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_00035fe0(puVar1,auVar15._8_8_,auVar15._0_8_,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar15._0_8_);
  FUN_00037660(uVar4,extraout_x1,&cf_originalPaths);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  lVar7 = auVar15._0_8_;
  if (lVar7 == 0) {
    FUN_00037660(uVar4,auVar15._8_8_,&cf_applicationGroups);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    auVar15 = FUN_00037400();
    uVar12 = auVar15._0_8_;
    FUN_00037660(uVar4,auVar15._8_8_,&cf_originalPath);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if ((lVar5 != 0) && (lVar6 != 0)) {
      FUN_00035400(uVar2);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_000388e0(uVar12,auVar15._8_8_,lVar6,auVar15._0_8_);
      _objc_release(auVar15._0_8_);
      lVar7 = FUN_00035b60(uVar12);
    }
    _objc_release(lVar6);
    _objc_release(uVar12);
    _objc_release(lVar5);
  }
  uVar8 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR___NSConcreteStackBlock_00048328;
  uVar12 = DAT_0003ddc0;
  local_a0 = PTR___NSConcreteStackBlock_00048328;
  local_98 = DAT_0003ddc0;
  local_90 = FUN_00022214;
  puStack_88 = &DAT_00049450;
  local_80 = lVar7;
  uVar8 = _objc_retain(uVar8);
  local_78 = uVar8;
  uVar10 = _objc_retain(lVar7);
  FUN_00035980(uVar3);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_00036200(uVar9,auVar15._8_8_,&local_a0,uVar11,auVar15._0_8_);
  _objc_release(auVar15._0_8_);
  _objc_release(uVar11);
  _objc_release(uVar9);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  local_c8 = puVar1;
  local_c0 = uVar12;
  local_b8 = FUN_00022318;
  puStack_b0 = &DAT_000487d0;
  local_a8 = uVar8;
  uVar12 = _objc_retain(uVar8);
  FUN_00035980(uVar3);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar3);
  uVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_00036200(uVar9,extraout_x1_00,&local_c8,uVar8,uVar11);
  _objc_release(uVar11);
  _objc_release(uVar8);
  _objc_release(uVar9);
  _objc_release(local_a8);
  _objc_release(local_78);
  _objc_release(local_80);
  _objc_release(uVar12);
  _objc_release(uVar10);
  _objc_release(uVar4);
  _objc_release(auVar14._0_8_);
  _objc_release(auVar13._0_8_);
  _objc_release(uVar2);
  return;
}


