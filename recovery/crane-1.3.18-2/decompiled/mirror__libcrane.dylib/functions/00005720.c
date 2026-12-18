/* Address: 00005720 | FUN_00005720 */

void FUN_00005720(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined *puStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  
  uVar2 = _objc_retain(param_2);
  auVar15 = _objc_retain(param_3);
  uVar3 = auVar15._0_8_;
  iVar1 = FUN_0000ef20(uVar2,auVar15._8_8_,&cf_appSettings_);
  if (iVar1 == 0) {
    if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) & 1) != 0) goto LAB_00005a38;
    FUN_0000f280(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    lVar4 = auVar15._0_8_;
    if ((lVar4 == 0) || (uVar13 = FUN_0000f040(lVar4,auVar15._8_8_,uVar3), (uVar13 & 1) == 0)) {
      *(undefined *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) = 1;
      FUN_0000e360(*(undefined8 *)(param_1 + 0x28));
    }
  }
  else {
    FUN_0000f7e0(uVar2,extraout_x1,&cf_appSettings_,&cf___);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    auVar15 = _objc_retain(uVar3);
    uVar5 = auVar15._0_8_;
    FUN_0000f280(*(undefined8 *)(param_1 + 0x20),auVar15._8_8_,uVar2);
    auVar15 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar15._0_8_;
    auVar15 = FUN_0000f080(uVar5,auVar15._8_8_,uVar6);
    if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      FUN_0000f280(uVar5,auVar15._8_8_,&cf_Containers);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      uVar7 = auVar15._0_8_;
      FUN_0000f280(uVar6,auVar15._8_8_,&cf_Containers);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      uVar9 = FUN_0000f260(uVar5);
      auVar15 = FUN_0000f260(uVar6);
      uVar10 = auVar15._0_8_;
      FUN_0000f540(uVar9,auVar15._8_8_,&cf_Containers);
      FUN_0000f540(uVar10,extraout_x1_00,&cf_Containers);
      auVar15 = FUN_0000f080(uVar9,extraout_x1_01,uVar10);
      uVar14 = auVar15._8_8_;
      if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_0000e380(*(undefined8 *)(param_1 + 0x28),uVar14,lVar4);
        uVar14 = extraout_x1_02;
      }
      auVar15 = FUN_0000f060(uVar7,uVar14,uVar8);
      if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_0000e340(*(undefined8 *)(param_1 + 0x28),auVar15._8_8_,lVar4);
        uVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableSet_00018a88);
        uVar14 = DAT_00010c50;
        local_a8 = PTR___NSConcreteStackBlock_00014198;
        local_a0 = DAT_00010c50;
        local_98 = FUN_00005a68;
        puStack_90 = &DAT_000142f0;
        uVar12 = _objc_retain(uVar8);
        local_88 = uVar12;
        auVar15 = _objc_retain(uVar11);
        uVar11 = auVar15._0_8_;
        local_80 = uVar11;
        FUN_0000ec40(uVar7,auVar15._8_8_,&local_a8);
        local_d8 = PTR___NSConcreteStackBlock_00014198;
        local_d0 = uVar14;
        local_c8 = FUN_00005b48;
        puStack_c0 = &DAT_000142f0;
        local_b8 = _objc_retain(uVar7);
        local_b0 = uVar11;
        auVar15 = _objc_retain(uVar11);
        FUN_0000ec40(uVar12,auVar15._8_8_,&local_d8);
        local_108 = PTR___NSConcreteStackBlock_00014198;
        local_100 = uVar14;
        local_f8 = FUN_00005bd8;
        puStack_f0 = &DAT_00014320;
        local_e8 = *(undefined8 *)(param_1 + 0x28);
        auVar16 = _objc_retain(lVar4);
        local_e0 = auVar16._0_8_;
        FUN_0000ec40(auVar15._0_8_,auVar16._8_8_,&local_108);
        _objc_release(local_e0);
        _objc_release(local_b0);
        _objc_release(local_b8);
        _objc_release(local_80);
        _objc_release(local_88);
        _objc_release(auVar15._0_8_);
      }
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
    }
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(lVar4);
LAB_00005a38:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


