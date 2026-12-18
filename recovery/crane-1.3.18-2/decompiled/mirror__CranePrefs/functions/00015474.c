/* Address: 00015474 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPNewBackupListController::specifiers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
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
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  SEL extraout_x1_20;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
  
  lVar10 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  if (*(long *)(param_1 + lVar10) == 0) {
    uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar7 = *(undefined8 *)(param_1 + lVar10);
    *(undefined8 *)(param_1 + lVar10) = uVar4;
    _objc_release(uVar7);
    if (*(char *)(param_1 + (long)_isMultiSelection) == '\x01') {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_00035200(*(undefined8 *)(param_1 + lVar10),auVar11._8_8_,auVar11._0_8_);
      puVar3 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
      _localize(&cf_INCLUDED_CONTAINERS);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      puVar2 = PTR_s_getContainersToBackup__000551f8;
      puVar1 = PTR_s_setContainersToBackup_specifier__00054718;
      auVar12 = _objc_opt_class(PTR_PTR_00055410);
      FUN_000378c0(puVar3,auVar12._8_8_,uVar4,param_1,puVar1,puVar2,auVar12._0_8_,2,0);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      FUN_00038760(uVar7,extraout_x1,&cf_INCLUDED_CONTAINERS);
      FUN_00038a80(uVar7,extraout_x1_00,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c868,
                   &cf_enabled);
      auVar12 = _objc_opt_class(PTR_PTR_00055418);
      FUN_00038a80(uVar7,auVar12._8_8_,auVar12._0_8_,&cf_cellClass);
      FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_01,uVar7);
      puVar3 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
      _localize(&cf_PRESETS);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      puVar2 = PTR_s_getSelectedPresetIdentifier__00055208;
      puVar1 = PTR_s_setSelectedPresetIdentifier_spec_00055200;
      auVar12 = _objc_opt_class(PTR_PTR_00055420);
      FUN_000378c0(puVar3,auVar12._8_8_,uVar4,param_1,puVar1,puVar2,auVar12._0_8_,2,0);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      FUN_00038a80(uVar5,extraout_x1_02,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c868,
                   &cf_enabled);
      auVar12 = _objc_opt_class(PTR_PTR_00055428);
      FUN_00038a80(uVar5,auVar12._8_8_,auVar12._0_8_,&cf_cellClass);
      FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_03,uVar5);
      _objc_release(uVar5);
      _objc_release(uVar7);
      _objc_release(auVar11._0_8_);
    }
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar9 = (long)_nameGroupSpecifier;
    uVar7 = *(undefined8 *)(param_1 + lVar9);
    *(undefined8 *)(param_1 + lVar9) = uVar4;
    _objc_release(uVar7);
    FUN_000396a0(param_1,extraout_x1_04,0);
    FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_05,*(undefined8 *)(param_1 + lVar9));
    puVar1 = PTR__OBJC_CLASS___PSTextFieldSpecifier_00055380;
    _localize(&cf_NAME);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar11._8_8_,auVar11._0_8_,param_1,PTR_s_setBackupName_specifier__00055210,
                 PTR_s_getBackupName__00055218,0,8,0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar9 = (long)_nameSpecifier;
    uVar7 = *(undefined8 *)(param_1 + lVar9);
    *(undefined8 *)(param_1 + lVar9) = uVar4;
    _objc_release(uVar7);
    _objc_release(auVar11._0_8_);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_06,
                 &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c868,&cf_enabled);
    uVar4 = *(undefined8 *)(param_1 + lVar9);
    auVar11 = _objc_opt_class(PTR_PTR_00055388);
    FUN_00038a80(uVar4,auVar11._8_8_,auVar11._0_8_,&cf_cellClass);
    FUN_00038920(*(undefined8 *)(param_1 + lVar9),extraout_x1_07,&cf_Optional);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_08,&cf_backupName,&cf_key);
    FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_09,*(undefined8 *)(param_1 + lVar9));
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_ENCRYPT_BACKUP_FOOTER);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar4,auVar11._8_8_,auVar11._0_8_,&cf_footerText);
    _objc_release(auVar11._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_10,uVar4);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_ENCRYPT_BACKUP);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar11._8_8_,auVar11._0_8_,param_1,
                 PTR_s_setEncryptBackup_specifier__00054778,PTR_s_getEncryptBackup__00055220,0,6,0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    lVar9 = (long)_encryptBackupSpecifier;
    uVar5 = *(undefined8 *)(param_1 + lVar9);
    *(undefined8 *)(param_1 + lVar9) = uVar7;
    _objc_release(uVar5);
    _objc_release(auVar11._0_8_);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_11,
                 &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c868,&cf_enabled);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_12,&cf_encryptBackupEnabled,&cf_key);
    FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_13,*(undefined8 *)(param_1 + lVar9));
    puVar1 = PTR__OBJC_CLASS___PSTextFieldSpecifier_00055380;
    _localize(&cf_PASSWORD);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar11._8_8_,auVar11._0_8_,param_1,
                 PTR_s_setBackupPassword_specifier__00055228,PTR_s_getBackupPassword__00055230,0,0xc
                 ,0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    lVar9 = (long)_passwordSpecifier;
    uVar5 = *(undefined8 *)(param_1 + lVar9);
    *(undefined8 *)(param_1 + lVar9) = uVar7;
    _objc_release(uVar5);
    _objc_release(auVar11._0_8_);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_14,
                 &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c868,&cf_enabled);
    uVar7 = *(undefined8 *)(param_1 + lVar9);
    auVar11 = _objc_opt_class(PTR_PTR_00055388);
    FUN_00038a80(uVar7,auVar11._8_8_,auVar11._0_8_,&cf_cellClass);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_15,&cf_backupPassword,&cf_key);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_INCLUDE_KEYCHAIN_FOOTER);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar7,auVar11._8_8_,auVar11._0_8_,&cf_footerText);
    _objc_release(auVar11._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_16,uVar7);
    puVar1 = PTR__OBJC_CLASS___PSTextFieldSpecifier_00055380;
    _localize(&cf_INCLUDE_KEYCHAIN);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar11._8_8_,auVar11._0_8_,param_1,
                 PTR_s_setIncludeKeychain_specifier__000547d0,PTR_s_getIncludeKeychain__00055238,0,6
                 ,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    lVar9 = (long)_includeKeychainSpecifier;
    uVar8 = *(undefined8 *)(param_1 + lVar9);
    *(undefined8 *)(param_1 + lVar9) = uVar5;
    _objc_release(uVar8);
    _objc_release(auVar11._0_8_);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_17,
                 &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c868,&cf_enabled);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar9),extraout_x1_18,&cf_includeKeychainEnabled,&cf_key)
    ;
    FUN_00035200(*(undefined8 *)(param_1 + lVar10),extraout_x1_19,*(undefined8 *)(param_1 + lVar9));
    _objc_release(uVar7);
    _objc_release(uVar4);
    param_2 = extraout_x1_20;
  }
  FUN_00037460(param_1,param_2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_NEW_BACKUP);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ce0(uVar4,auVar11._8_8_,auVar11._0_8_);
  _objc_release(auVar11._0_8_);
  _objc_release(uVar4);
  IVar6 = _objc_retainAutoreleaseReturnValue(*(undefined8 *)(param_1 + lVar10));
  return IVar6;
}


