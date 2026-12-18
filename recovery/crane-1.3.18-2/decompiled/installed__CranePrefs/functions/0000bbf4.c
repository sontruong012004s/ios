/* Address: 0000bbf4 | specifiersForDeviceIdentifierGroup */

/* Function Stack Size: 0x10 bytes */

ID CRPContainerConfigurationListController::specifiersForDeviceIdentifierGroup
             (ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ID IVar9;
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
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined auVar13 [16];
  
  iVar3 = FUN_00038ea0();
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar4 = FUN_00036ec0(param_1);
    uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_DEVICE_IDENTIFIER_FOR_VENDOR);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_000388a0(uVar7,auVar13._8_8_,auVar13._0_8_);
    _objc_release(auVar13._0_8_);
    FUN_00035200(uVar6,extraout_x1,uVar7);
    FUN_000378c0(PTR__OBJC_CLASS___PSSpecifier_000552e0,extraout_x1_00,&cf___,param_1,0,0,0,7,0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    lVar11 = (long)_deviceIdentifierSpecifier;
    uVar10 = *(undefined8 *)(param_1 + lVar11);
    *(undefined8 *)(param_1 + lVar11) = uVar8;
    _objc_release(uVar10);
    FUN_00038760(*(undefined8 *)(param_1 + lVar11),extraout_x1_01,&cf_deviceIdentifierSpecifier);
    puVar1 = PTR____kCFBooleanTrue_00048258;
    FUN_00038a80(*(undefined8 *)(param_1 + lVar11),extraout_x1_02,PTR____kCFBooleanTrue_00048258,
                 &cf_enabled);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar11),extraout_x1_03,puVar1,&cf_isCopyable);
    uVar8 = *(undefined8 *)(param_1 + lVar11);
    auVar13 = _objc_opt_class(PTR_PTR_00055368);
    FUN_00038a80(uVar8,auVar13._8_8_,auVar13._0_8_,&cf_cellClass);
    FUN_00035200(uVar6,extraout_x1_04,*(undefined8 *)(param_1 + lVar11));
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    if ((uVar4 & 1) == 0) {
      _localize(&cf_USE_CONTAINER_IDENTIFIER);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar13._8_8_,auVar13._0_8_,param_1,
                   PTR_s_setUseContainerIdentifierAsDevic_00055138,
                   PTR_s_readPreferenceValue__000544c0,0,6,0);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar13._0_8_);
      FUN_00038760(uVar8,extraout_x1_05,&cf_useContainerIdentifierAsDeviceIdentifier);
      puVar1 = PTR____kCFBooleanTrue_00048258;
      FUN_00038a80(uVar8,extraout_x1_06,PTR____kCFBooleanTrue_00048258,&cf_enabled);
      FUN_00038a80(uVar8,extraout_x1_07,puVar1,&cf_default);
      FUN_00038a80(uVar8,extraout_x1_08,&cf_useContainerIdentifierAsDeviceIdentifier,&cf_key);
      FUN_00035200(uVar6,extraout_x1_09,uVar8);
      _objc_release(uVar8);
    }
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_GENERATE_NEW);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar13._8_8_,auVar13._0_8_,param_1,0,0,0,0xd,0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    lVar12 = (long)_generateNewIdentifierSpecifier;
    uVar10 = *(undefined8 *)(param_1 + lVar12);
    *(undefined8 *)(param_1 + lVar12) = uVar8;
    _objc_release(uVar10);
    _objc_release(auVar13._0_8_);
    FUN_00038760(*(undefined8 *)(param_1 + lVar12),extraout_x1_10,&cf_generateNewIdentifier);
    puVar1 = PTR____kCFBooleanTrue_00048258;
    FUN_00038a80(*(undefined8 *)(param_1 + lVar12),extraout_x1_11,PTR____kCFBooleanTrue_00048258,
                 &cf_enabled);
    FUN_00038380(*(undefined8 *)(param_1 + lVar12),extraout_x1_12,
                 PTR_s_generateNewIdentifierButtonPress_00055140);
    puVar2 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_SET_CUSTOM);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar2,auVar13._8_8_,auVar13._0_8_,param_1,0,0,0,0xd,0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    lVar11 = (long)_setCustomIdentifierSpecifier;
    uVar10 = *(undefined8 *)(param_1 + lVar11);
    *(undefined8 *)(param_1 + lVar11) = uVar8;
    _objc_release(uVar10);
    _objc_release(auVar13._0_8_);
    FUN_00038760(*(undefined8 *)(param_1 + lVar11),extraout_x1_13,&cf_setCustomIdentifier);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar11),extraout_x1_14,puVar1,&cf_enabled);
    FUN_00038380(*(undefined8 *)(param_1 + lVar11),extraout_x1_15,
                 PTR_s_setCustomIdentifierButtonPressed_00055148);
    uVar5 = FUN_000398a0(param_1);
    if (((uVar4 | uVar5 ^ 0xffffffff) & 1) != 0) {
      FUN_00035200(uVar6,extraout_x1_16,*(undefined8 *)(param_1 + lVar12));
      FUN_00035200(uVar6,extraout_x1_17,*(undefined8 *)(param_1 + lVar11));
    }
    _objc_release(uVar7);
  }
  IVar9 = _objc_autoreleaseReturnValue(uVar6);
  return IVar9;
}


