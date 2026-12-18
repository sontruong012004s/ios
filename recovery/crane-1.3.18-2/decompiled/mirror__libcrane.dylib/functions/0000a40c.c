/* Address: 0000a40c | makeDefaultForContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::makeDefaultForContainerWithIdentifier_forApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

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
  ID IVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  ulong extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  cfstringStruct *pcVar14;
  undefined auVar15 [16];
  undefined auVar16 [16];
  undefined auVar17 [16];
  undefined *local_1d8;
  undefined8 local_1d0;
  code *local_1c8;
  undefined *puStack_1c0;
  ID local_1b8;
  undefined8 local_1b0;
  undefined *local_1a8;
  undefined8 local_1a0;
  code *local_198;
  undefined *puStack_190;
  ID local_188;
  undefined8 local_180;
  undefined *local_178;
  undefined8 local_170;
  code *local_168;
  undefined *puStack_160;
  ID local_158;
  undefined8 local_150;
  undefined *local_148;
  undefined8 local_140;
  code *local_138;
  undefined *puStack_130;
  ID local_128;
  undefined8 local_120;
  undefined *local_118;
  undefined8 local_110;
  code *local_108;
  undefined *puStack_100;
  undefined8 local_f8;
  ID IStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  code *local_90;
  code *pcStack_88;
  undefined8 local_80;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    uVar12 = 0;
    goto LAB_0000aa90;
  }
  local_a8 = 0;
  local_98 = DAT_00010c48;
  local_90 = FUN_00005324;
  pcStack_88 = FUN_00005334;
  local_80 = 0;
  local_a0 = &local_a8;
  FUN_0000e940(param_1);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  uVar12 = DAT_00010c50;
  local_d0 = PTR___NSConcreteStackBlock_00014198;
  local_c8 = DAT_00010c50;
  local_c0 = FUN_0000ab0c;
  puStack_b8 = &DAT_000144e0;
  local_b0 = &local_a8;
  FUN_0000f3a0(auVar15._0_8_,auVar15._8_8_,uVar3,&local_d0);
  _objc_release(auVar15._0_8_);
  FUN_0000ea80(param_1,extraout_x1,uVar2,uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  lVar4 = auVar15._0_8_;
  FUN_0000e5e0(param_1,auVar15._8_8_,uVar3);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar15._0_8_;
  auVar15 = FUN_0000f0a0(uVar5,auVar15._8_8_,&cf_DEFAULT);
  uVar6 = auVar15._8_8_;
  if (((auVar15 & (undefined  [16])0x1) != (undefined  [16])0x0) ||
     (iVar1 = FUN_0000f0a0(uVar5,uVar6,uVar2), uVar6 = extraout_x1_00, iVar1 != 0)) {
    FUN_0000f400(param_1,uVar6,uVar3);
  }
  uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00018a60);
  auVar15 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00018a60);
  FUN_0000f320(param_1,auVar15._8_8_,&cf_DEFAULT,uVar3);
  auVar16 = _objc_retainAutoreleasedReturnValue();
  uVar7 = auVar16._0_8_;
  FUN_0000f320(param_1,auVar16._8_8_,uVar2,uVar3);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e1c0(PTR__OBJC_CLASS___NSUUID_00018a98);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e1e0();
  uVar10 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar9);
  FUN_0000f320(param_1,extraout_x1_01,uVar10,uVar3);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  local_118 = PTR___NSConcreteStackBlock_00014198;
  local_110 = uVar12;
  local_108 = FUN_0000ab1c;
  puStack_100 = &DAT_000146c0;
  uVar6 = _objc_retain(uVar6);
  local_f8 = uVar6;
  IStack_f0 = param_1;
  uVar9 = _objc_retain(uVar9);
  local_e8 = uVar9;
  uVar11 = _objc_retain(auVar15._0_8_);
  local_e0 = uVar11;
  auVar15 = _objc_retain(uVar8);
  uVar8 = auVar15._0_8_;
  local_d8 = uVar8;
  FUN_0000ec20(uVar7,auVar15._8_8_,&local_118);
  local_148 = PTR___NSConcreteStackBlock_00014198;
  local_140 = uVar12;
  local_138 = FUN_0000ace0;
  puStack_130 = &DAT_000146f0;
  local_128 = param_1;
  auVar15 = _objc_retain(uVar9);
  uVar9 = auVar15._0_8_;
  local_120 = uVar9;
  FUN_0000ec20(uVar7,auVar15._8_8_,&local_148);
  FUN_0000e940(param_1);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f220(auVar15._0_8_,auVar15._8_8_,&cf_DEFAULT,uVar10,uVar3,
               &PTR___NSConcreteGlobalBlock_00014740);
  _objc_release(auVar15._0_8_);
  FUN_0000f860(param_1,extraout_x1_02,&cf_DEFAULT,uVar10,uVar3);
  local_178 = PTR___NSConcreteStackBlock_00014198;
  local_170 = uVar12;
  local_168 = FUN_0000ad50;
  puStack_160 = &DAT_000146f0;
  local_158 = param_1;
  auVar15 = _objc_retain(uVar7);
  uVar7 = auVar15._0_8_;
  local_150 = uVar7;
  FUN_0000ec20(uVar8,auVar15._8_8_,&local_178);
  FUN_0000e940(param_1);
  auVar15 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f220(auVar15._0_8_,auVar15._8_8_,uVar2,&cf_DEFAULT,uVar3,
               &PTR___NSConcreteGlobalBlock_00014760);
  _objc_release(auVar15._0_8_);
  FUN_0000f860(param_1,extraout_x1_03,uVar2,&cf_DEFAULT,uVar3);
  local_1a8 = PTR___NSConcreteStackBlock_00014198;
  local_1a0 = uVar12;
  local_198 = FUN_0000adc0;
  puStack_190 = &DAT_000146f0;
  local_188 = param_1;
  auVar15 = _objc_retain(uVar6);
  local_180 = auVar15._0_8_;
  FUN_0000ec20(uVar9,auVar15._8_8_,&local_1a8);
  local_1d8 = PTR___NSConcreteStackBlock_00014198;
  local_1d0 = uVar12;
  local_1c8 = FUN_0000ae18;
  puStack_1c0 = &DAT_000146f0;
  local_1b8 = param_1;
  auVar16 = _objc_retain(uVar11);
  local_1b0 = auVar16._0_8_;
  FUN_0000ec20(uVar7,auVar16._8_8_,&local_1d8);
  FUN_0000ec20(uVar8,extraout_x1_04,&PTR___NSConcreteGlobalBlock_00014780);
  FUN_0000f8e0(param_1,extraout_x1_05,&cf_DEFAULT,uVar3);
  FUN_0000f8e0(param_1,extraout_x1_06,uVar2,uVar3);
  FUN_0000e540(param_1,extraout_x1_07,uVar2,uVar10,uVar3);
  FUN_0000e7a0(param_1,extraout_x1_08,&cf_DEFAULT,uVar3);
  uVar12 = _objc_retainAutoreleasedReturnValue();
  uVar6 = FUN_0000f260();
  _objc_release(uVar12);
  FUN_0000f6c0(uVar6,extraout_x1_09,uVar10,&cf_identifier);
  uVar12 = extraout_x1_10;
  if (local_a0[5] != 0) {
    FUN_0000f6a0(uVar6,extraout_x1_10,&PTR__OBJC_CLASS___NSConstantIntegerNumber_00015678,
                 &cf_useContainerIdentifierAsDeviceIdentifier);
    FUN_0000f6a0(uVar6,extraout_x1_11,local_a0[5],&cf_customDeviceIdentifier);
    uVar12 = extraout_x1_12;
  }
  FUN_0000f680(param_1,uVar12,uVar6,&cf_DEFAULT,uVar3);
  uVar12 = extraout_x1_13;
  if (lVar4 != 0) {
    FUN_0000e940(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f980(auVar17._0_8_,auVar17._8_8_,lVar4,uVar3);
    _objc_release(auVar17._0_8_);
    uVar12 = extraout_x1_14;
  }
  FUN_0000e7a0(param_1,uVar12,uVar2,uVar3);
  uVar12 = _objc_retainAutoreleasedReturnValue();
  uVar11 = FUN_0000f260();
  _objc_release(uVar12);
  FUN_0000f6c0(uVar11,extraout_x1_15,&cf_DEFAULT,&cf_identifier);
  FUN_0000f680(param_1,extraout_x1_16,uVar11,uVar2,uVar3);
  iVar1 = FUN_0000f0a0(uVar5,extraout_x1_17,&cf_DEFAULT);
  if (iVar1 == 0) {
    auVar17._8_8_ = 0;
    auVar17._0_8_ = extraout_x1_18;
    auVar17 = auVar17 << 0x40;
  }
  else {
    auVar17 = _objc_retain(uVar10);
  }
  pcVar14 = auVar17._0_8_;
  iVar1 = FUN_0000f0a0(uVar5,auVar17._8_8_,uVar2);
  if (iVar1 == 0) {
    uVar12 = extraout_x1_19;
    if (pcVar14 != (cfstringStruct *)0x0) goto LAB_0000a9c4;
  }
  else {
    _objc_release(pcVar14);
    pcVar14 = &cf_DEFAULT;
    uVar12 = extraout_x1_20;
LAB_0000a9c4:
    FUN_0000f600(param_1,uVar12,pcVar14,uVar3,0);
  }
  uVar12 = _objc_retain(uVar10);
  _objc_release(pcVar14);
  _objc_release(uVar11);
  _objc_release(uVar6);
  _objc_release(local_1b0);
  _objc_release(local_180);
  _objc_release(local_150);
  _objc_release(local_120);
  _objc_release(local_d8);
  _objc_release(local_e0);
  _objc_release(local_e8);
  _objc_release(local_f8);
  _objc_release(uVar12);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(auVar16._0_8_);
  _objc_release(auVar15._0_8_);
  _objc_release(uVar5);
  _objc_release(lVar4);
  __Block_object_dispose(&local_a8,8);
  _objc_release(local_80);
LAB_0000aa90:
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar13 = _objc_autoreleaseReturnValue(uVar12);
  return IVar13;
}


