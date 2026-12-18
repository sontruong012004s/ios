/* Address: 00009f84 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPBrowseContainerListController::specifiers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ID IVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  SEL extraout_x1_02;
  undefined8 uVar13;
  long lVar14;
  undefined auVar15 [16];
  undefined *local_140;
  undefined8 local_138;
  code *local_130;
  undefined *puStack_128;
  ID local_120;
  undefined8 local_118;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  ID local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  ID local_c0;
  undefined8 local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  lVar14 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  lVar2 = *(long *)(param_1 + lVar14);
  if (lVar2 == 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar13 = *(undefined8 *)(param_1 + lVar14);
    *(undefined8 *)(param_1 + lVar14) = uVar3;
    _objc_release(uVar13);
    FUN_00035420(param_1);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_000359c0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
    uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
    uVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    uVar3 = DAT_0003ddc0;
    local_b0 = PTR___NSConcreteStackBlock_00048328;
    local_a8 = DAT_0003ddc0;
    local_a0 = FUN_0000a3e8;
    puStack_98 = &DAT_00048860;
    uVar5 = _objc_retain(uVar5);
    local_90 = uVar5;
    uVar6 = _objc_retain(uVar6);
    local_88 = uVar6;
    auVar15 = _objc_retain(uVar7);
    uVar7 = auVar15._0_8_;
    local_80 = uVar7;
    FUN_00036200(uVar8,auVar15._8_8_,&local_b0,uVar4,uVar13);
    _objc_release(uVar8);
    FUN_00035320(uVar5);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035320(uVar6);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR_s_localizedCaseInsensitiveCompare__00055128;
    FUN_00038fe0(auVar15._0_8_,auVar15._8_8_,PTR_s_localizedCaseInsensitiveCompare__00055128);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar15._0_8_);
    FUN_00035320(uVar7);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    FUN_00038fe0(auVar15._0_8_,auVar15._8_8_,puVar1);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar15._0_8_);
    lVar2 = FUN_00035b80(uVar8);
    if (lVar2 != 0) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _localize(&cf_APPLICATION);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_000388a0(uVar11,auVar15._8_8_,auVar15._0_8_);
      _objc_release(auVar15._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar14),extraout_x1,uVar11);
      local_e0 = PTR___NSConcreteStackBlock_00048328;
      local_d8 = uVar3;
      local_d0 = FUN_0000a48c;
      puStack_c8 = &DAT_00048890;
      local_c0 = param_1;
      auVar15 = _objc_retain(uVar5);
      local_b8 = auVar15._0_8_;
      FUN_00036240(uVar8,auVar15._8_8_,&local_e0);
      _objc_release(local_b8);
      _objc_release(uVar11);
    }
    lVar2 = FUN_00035b80(uVar9);
    if (lVar2 != 0) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _localize(&cf_GROUPS);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_000388a0(uVar11,auVar15._8_8_,auVar15._0_8_);
      _objc_release(auVar15._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar14),extraout_x1_00,uVar11);
      local_110 = PTR___NSConcreteStackBlock_00048328;
      local_108 = uVar3;
      local_100 = FUN_0000a520;
      puStack_f8 = &DAT_00048890;
      local_f0 = param_1;
      auVar15 = _objc_retain(uVar6);
      local_e8 = auVar15._0_8_;
      FUN_00036240(uVar9,auVar15._8_8_,&local_110);
      _objc_release(local_e8);
      _objc_release(uVar11);
    }
    lVar2 = FUN_00035b80(uVar10);
    if (lVar2 != 0) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _localize(&cf_PLUGINS);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      FUN_000388a0(uVar11,auVar15._8_8_,auVar15._0_8_);
      _objc_release(auVar15._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar14),extraout_x1_01,uVar11);
      local_140 = PTR___NSConcreteStackBlock_00048328;
      local_138 = uVar3;
      local_130 = FUN_0000a5b4;
      puStack_128 = &DAT_00048890;
      local_120 = param_1;
      auVar15 = _objc_retain(uVar7);
      local_118 = auVar15._0_8_;
      FUN_00036240(uVar10,auVar15._8_8_,&local_140);
      _objc_release(local_118);
      _objc_release(uVar11);
    }
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
    _objc_release(local_80);
    _objc_release(local_88);
    _objc_release(local_90);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar13);
    lVar2 = *(long *)(param_1 + lVar14);
    param_2 = extraout_x1_02;
  }
  IVar12 = _objc_retainAutoreleaseReturnValue(lVar2,param_2);
  return IVar12;
}


