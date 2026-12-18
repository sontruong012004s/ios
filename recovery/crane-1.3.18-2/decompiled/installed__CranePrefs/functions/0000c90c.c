/* Address: 0000c90c | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPContainerConfigurationListController::specifiers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ID IVar12;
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
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  undefined8 extraout_x1_28;
  undefined8 extraout_x1_29;
  undefined8 extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  undefined8 extraout_x1_33;
  undefined8 extraout_x1_34;
  undefined8 extraout_x1_35;
  undefined8 extraout_x1_36;
  undefined8 extraout_x1_37;
  undefined8 extraout_x1_38;
  undefined8 extraout_x1_39;
  undefined8 extraout_x1_40;
  undefined8 extraout_x1_41;
  undefined8 extraout_x1_42;
  undefined8 extraout_x1_43;
  SEL extraout_x1_44;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined auVar22 [16];
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  
  lVar17 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  if (*(long *)(param_1 + lVar17) == 0) {
    uVar6 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar13 = *(undefined8 *)(param_1 + lVar17);
    *(undefined8 *)(param_1 + lVar17) = uVar6;
    _objc_release(uVar13);
    FUN_00037160(param_1);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00035420(param_1);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    FUN_00035480(uVar6,auVar20._8_8_,auVar20._0_8_);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar20._0_8_);
    _objc_release(uVar6);
    FUN_00037660(*(undefined8 *)(param_1 + (long)_containerSettings),extraout_x1,
                 &cf_requireBiometricAuthentication);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    iVar3 = FUN_000355e0();
    if ((iVar3 != 0) && (*(char *)(param_1 + (long)_authenticatedWithBiometrics) != '\x01')) {
      FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_000359c0(param_1);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00035420(param_1);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_000360e0(uVar7,auVar20._8_8_,uVar8,auVar20._0_8_,1);
      uVar14 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar20._0_8_);
      _objc_release(uVar8);
      _objc_release(uVar7);
      puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
      _localize(&cf_ACCESS_CONTAINER_SETTINGS_DESCRIPTION);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_00039300(puVar1,auVar20._8_8_,auVar20._0_8_);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      local_88 = PTR___NSConcreteStackBlock_00048328;
      local_80 = DAT_0003ddc0;
      local_78 = FUN_0000d704;
      puStack_70 = &DAT_00048640;
      local_68 = param_1;
      _requestAuthentication(uVar7,&local_88);
      _objc_release(uVar7);
      _objc_release(auVar20._0_8_);
      uVar7 = _objc_retain(*(undefined8 *)(param_1 + lVar17));
      _objc_release(uVar14);
      _objc_release(uVar6);
      _objc_release(uVar13);
      goto LAB_0000d5c0;
    }
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_DEFAULT_CONTAINER_DESCRIPTION);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar7,auVar20._8_8_,auVar20._0_8_,&cf_footerText);
    _objc_release(auVar20._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_00,uVar7);
    puVar2 = PTR__OBJC_CLASS___PSTextFieldSpecifier_00055380;
    _localize(&cf_CONTAINER_NAME);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR_s_readPreferenceValue__000544c0;
    FUN_000378c0(puVar2,auVar20._8_8_,auVar20._0_8_,param_1,
                 PTR_s_setContainerName_specifier__00055160,PTR_s_readPreferenceValue__000544c0,0,8,
                 0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    lVar19 = (long)_containerNameSpecifier;
    uVar14 = *(undefined8 *)(param_1 + lVar19);
    *(undefined8 *)(param_1 + lVar19) = uVar8;
    _objc_release(uVar14);
    _objc_release(auVar20._0_8_);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar19),extraout_x1_01,&cf_name,&cf_key);
    uVar8 = *(undefined8 *)(param_1 + lVar19);
    auVar20 = _objc_opt_class(PTR_PTR_00055388);
    FUN_00038a80(uVar8,auVar20._8_8_,auVar20._0_8_,&cf_cellClass);
    FUN_000397a0(param_1,extraout_x1_02,0);
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_03,*(undefined8 *)(param_1 + lVar19))
    ;
    puVar2 = PTR__OBJC_CLASS___PSTextFieldSpecifier_00055380;
    _localize(&cf_CONTAINER_IDENTIFIER);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar2,auVar20._8_8_,auVar20._0_8_,param_1,0,PTR_s_containerIdentifier_00053c58,0,4
                 ,0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    lVar19 = (long)_containerIdentifierSpecifier;
    uVar14 = *(undefined8 *)(param_1 + lVar19);
    *(undefined8 *)(param_1 + lVar19) = uVar8;
    _objc_release(uVar14);
    _objc_release(auVar20._0_8_);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar19),extraout_x1_04,
                 &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c820,&cf_isCopyable);
    auVar20 = FUN_00036ec0(param_1);
    if ((auVar20 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),auVar20._8_8_,*(undefined8 *)(param_1 + lVar19)
                  );
    }
    puVar2 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_PROTECT_USING_BIOMETRICS);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar2,auVar20._8_8_,auVar20._0_8_,param_1,
                 PTR_s_setRequiresBiometricAuthenticati_00055168,puVar1,0,6,0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar20._0_8_);
    FUN_00038a80(uVar8,extraout_x1_05,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c820,
                 &cf_enabled);
    FUN_00038a80(uVar8,extraout_x1_06,&cf_requireBiometricAuthentication,&cf_key);
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_07,uVar8);
    FUN_000378c0(PTR__OBJC_CLASS___PSSpecifier_000552e0,extraout_x1_08,&cf___,param_1,0,0,0,0xd,0);
    uVar14 = _objc_retainAutoreleasedReturnValue();
    lVar19 = (long)_makeDefaultSpecifier;
    uVar15 = *(undefined8 *)(param_1 + lVar19);
    *(undefined8 *)(param_1 + lVar19) = uVar14;
    _objc_release(uVar15);
    FUN_00038380(*(undefined8 *)(param_1 + lVar19),extraout_x1_09,
                 PTR_s_makeDefaultButtonPressed_00055170);
    FUN_00039860(param_1,extraout_x1_10,0);
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_11,*(undefined8 *)(param_1 + lVar19))
    ;
    FUN_000390a0(param_1);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    lVar19 = auVar20._0_8_;
    if (lVar19 != 0) {
      FUN_00035220(*(undefined8 *)(param_1 + lVar17),auVar20._8_8_,lVar19);
      FUN_00039740(param_1,extraout_x1_12,0);
    }
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    FUN_000378e0(auVar20._0_8_,auVar20._8_8_,&cf_notificationsSupportEnabled);
    lVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar20._0_8_);
    FUN_00037660(uVar13,extraout_x1_13,&cf_separateNotificationRegistrationsEnabled);
    lVar10 = _objc_retainAutoreleasedReturnValue();
    if (lVar9 == 0) {
      uVar4 = 0;
      if (lVar10 == 0) goto LAB_0000cd80;
LAB_0000cd68:
      uVar5 = FUN_000355e0(lVar10);
      uVar5 = uVar5 ^ 1;
    }
    else {
      uVar4 = FUN_000355e0(lVar9);
      uVar4 = uVar4 ^ 1;
      if (lVar10 != 0) goto LAB_0000cd68;
LAB_0000cd80:
      uVar5 = 0;
    }
    if (((uVar4 | uVar5) & 1) == 0) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      uVar14 = _objc_retainAutoreleasedReturnValue();
      _localize(&cf_NOTIFICATIONS);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_000388a0(uVar14,auVar20._8_8_,auVar20._0_8_);
      _objc_release(auVar20._0_8_);
      _localize(&cf_NOTIFICATIONS_FOOTER);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a80(uVar14,auVar20._8_8_,auVar20._0_8_,&cf_footerText);
      _objc_release(auVar20._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_14,uVar14);
      puVar2 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
      _localize(&cf_ALLOW_NOTIFICATIONS);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar2,auVar20._8_8_,auVar20._0_8_,param_1,
                   PTR_s_setPreferenceValue_specifier__00054848,puVar1,0,6,0);
      uVar15 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar20._0_8_);
      FUN_00038a80(uVar15,extraout_x1_15,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c820,
                   &cf_enabled);
      FUN_00038a80(uVar15,extraout_x1_16,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c820,
                   &cf_default);
      FUN_00038a80(uVar15,extraout_x1_17,&cf_notificationsAllowed,&cf_key);
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_18,uVar15);
      puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
      _localize(&cf_RESET_NOTIFICATION_REGISTRATION);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar20._8_8_,auVar20._0_8_,param_1,0,0,0,0xd,0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar20._0_8_);
      FUN_00038a80(uVar11,extraout_x1_19,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c820,
                   &cf_enabled);
      FUN_00038380(uVar11,extraout_x1_20,PTR_s_resetNotificationRegistrationBut_00055178);
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_21,uVar11);
      _objc_release(uVar11);
      _objc_release(uVar15);
      _objc_release(uVar14);
    }
    iVar3 = FUN_000396c0(param_1);
    uVar14 = extraout_x1_22;
    if ((iVar3 != 0) &&
       (auVar20 = FUN_00036ec0(param_1), uVar14 = auVar20._8_8_,
       (auVar20 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),uVar14,
                   *(undefined8 *)(param_1 + (long)_choicyIntegrationGroupSpecifier));
      lVar18 = (long)_choicyConfigurationOverwriteToggleSpecifier;
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_23,
                   *(undefined8 *)(param_1 + lVar18));
      FUN_00037b60(param_1,extraout_x1_24,*(undefined8 *)(param_1 + lVar18));
      uVar14 = _objc_retainAutoreleasedReturnValue();
      iVar3 = FUN_000355e0();
      if (iVar3 != 0) {
        FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_25,
                     *(undefined8 *)(param_1 + (long)_choicyConfigurationOverwriteSpecifier));
      }
      _objc_release(uVar14);
      uVar14 = extraout_x1_26;
    }
    FUN_00037660(uVar13,uVar14,&cf_separateSystemAccountsEnabled);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    FUN_00037660(uVar13,auVar20._8_8_,&cf_gameCenterSupportEnabled);
    uVar14 = _objc_retainAutoreleasedReturnValue();
    iVar3 = FUN_000355e0(auVar20._0_8_);
    if ((iVar3 != 0) && (iVar3 = FUN_000355e0(uVar14), iVar3 != 0)) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      uVar15 = _objc_retainAutoreleasedReturnValue();
      _localize(&cf_GAME_CENTER_SECTION_HEADER);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      FUN_000388a0(uVar15,auVar21._8_8_,auVar21._0_8_);
      _objc_release(auVar21._0_8_);
      _localize(&cf_GAME_CENTER_SECTION_FOOTER);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a80(uVar15,auVar21._8_8_,auVar21._0_8_,&cf_footerText);
      _objc_release(auVar21._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_27,uVar15);
      puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
      _localize(&cf_GAME_CENTER_ACCOUNT);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar21._8_8_,auVar21._0_8_,param_1,
                   PTR_s_setAssociatedGameCenterAccount_s_00055180,
                   PTR_s_readAssociatedGameCenterAccount__000544b8,0,2,0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      lVar18 = (long)_associatedGameCenterAccountSpecifier;
      uVar16 = *(undefined8 *)(param_1 + lVar18);
      *(undefined8 *)(param_1 + lVar18) = uVar11;
      _objc_release(uVar16);
      _objc_release(auVar21._0_8_);
      FUN_00038a80(*(undefined8 *)(param_1 + lVar18),extraout_x1_28,&cf_associatedGameCenterAccount,
                   &cf_key);
      auVar21 = _NSClassFromString(&cf_PSListItemsController);
      FUN_00038580(*(undefined8 *)(param_1 + lVar18),auVar21._8_8_,auVar21._0_8_);
      FUN_00038a80(*(undefined8 *)(param_1 + lVar18),extraout_x1_29,
                   &cf_availableGameCenterAccountIdentifiers,&cf_valuesDataSource);
      FUN_00038a80(*(undefined8 *)(param_1 + lVar18),extraout_x1_30,
                   &cf_availableGameCenterAccountNames,&cf_titlesDataSource);
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_31,
                   *(undefined8 *)(param_1 + lVar18));
      puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
      _localize(&cf_MANAGE_GAME_CENTER_ACCOUNTS);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar21._8_8_,auVar21._0_8_,param_1,0,0,0,2,0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar21._0_8_);
      FUN_00038a80(uVar11,extraout_x1_32,PTR____kCFBooleanTrue_00048258,&cf_enabled);
      auVar21 = _objc_opt_class(PTR_PTR_00055390);
      FUN_00038580(uVar11,auVar21._8_8_,auVar21._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_33,uVar11);
      _objc_release(uVar11);
      _objc_release(uVar15);
    }
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar15 = _objc_retainAutoreleasedReturnValue();
    lVar18 = (long)_sizeGroupSpecifier;
    uVar11 = *(undefined8 *)(param_1 + lVar18);
    *(undefined8 *)(param_1 + lVar18) = uVar15;
    _objc_release(uVar11);
    FUN_00039840(param_1,extraout_x1_34,0);
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_35,*(undefined8 *)(param_1 + lVar18))
    ;
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_BACKUP_DATA_TO_FILE);
    auVar21 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar21._8_8_,auVar21._0_8_,param_1,0,0,0,0xd,0);
    uVar15 = _objc_retainAutoreleasedReturnValue();
    lVar18 = (long)_backupSpecifier;
    uVar11 = *(undefined8 *)(param_1 + lVar18);
    *(undefined8 *)(param_1 + lVar18) = uVar15;
    _objc_release(uVar11);
    _objc_release(auVar21._0_8_);
    FUN_00038380(*(undefined8 *)(param_1 + lVar18),extraout_x1_36,PTR_s_backupButtonPressed_00055188
                );
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_37,*(undefined8 *)(param_1 + lVar18))
    ;
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_RESTORE_DATA_FROM_BACKUP_FILE);
    auVar21 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar21._8_8_,auVar21._0_8_,param_1,0,0,0,0xd,0);
    uVar15 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar21._0_8_);
    FUN_00038380(uVar15,extraout_x1_38,PTR_s_restoreButtonPressed_00055190);
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_39,uVar15);
    FUN_00038de0(PTR__OBJC_CLASS___UIApplication_00055340);
    auVar21 = _objc_retainAutoreleasedReturnValue();
    FUN_00034e40(PTR__OBJC_CLASS___NSURL_00055320,auVar21._8_8_,&cf_filza___);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    iVar3 = FUN_00035720(auVar21._0_8_,auVar22._8_8_,auVar22._0_8_);
    _objc_release(auVar22._0_8_);
    _objc_release(auVar21._0_8_);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    if (iVar3 != 0) {
      _localize(&cf_BROWSE_DATA);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar21._8_8_,auVar21._0_8_,param_1,0,0,0,2,0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar21._0_8_);
      FUN_00038a80(uVar11,extraout_x1_40,PTR____kCFBooleanTrue_00048258,&cf_enabled);
      auVar21 = _objc_opt_class(PTR_PTR_00055398);
      FUN_00038580(uVar11,auVar21._8_8_,auVar21._0_8_);
      FUN_00035420(param_1);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a80(uVar11,auVar21._8_8_,auVar21._0_8_,&cf_applicationIdentifier);
      _objc_release(auVar21._0_8_);
      FUN_000359c0(param_1);
      auVar21 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a80(uVar11,auVar21._8_8_,auVar21._0_8_,&cf_containerIdentifier);
      _objc_release(auVar21._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_41,uVar11);
      _objc_release(uVar11);
    }
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_DELETE_DATA);
    auVar21 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar21._8_8_,auVar21._0_8_,param_1,0,0,0,0xd,0);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar21._0_8_);
    FUN_00038380(uVar11,extraout_x1_42,PTR_s_wipeButtonPressed_00055198);
    auVar21 = _objc_opt_class(PTR_PTR_000553a0);
    FUN_00038a80(uVar11,auVar21._8_8_,auVar21._0_8_,&cf_cellClass);
    FUN_00035200(*(undefined8 *)(param_1 + lVar17),extraout_x1_43,uVar11);
    _objc_release(uVar11);
    _objc_release(uVar15);
    _objc_release(uVar14);
    _objc_release(auVar20._0_8_);
    _objc_release(lVar10);
    _objc_release(lVar9);
    _objc_release(lVar19);
    _objc_release(uVar8);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar13);
    param_2 = extraout_x1_44;
  }
  FUN_00037dc0(param_1,param_2);
  uVar7 = _objc_retain(*(undefined8 *)(param_1 + lVar17));
LAB_0000d5c0:
  IVar12 = _objc_autoreleaseReturnValue(uVar7);
  return IVar12;
}


