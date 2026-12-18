/* Address: 000058fc | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPApplicationConfigurationListController::specifiers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ID IVar17;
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
  SEL extraout_x1_31;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  undefined auVar22 [16];
  
  lVar21 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  lVar6 = *(long *)(param_1 + lVar21);
  if (lVar6 == 0) {
    FUN_00037120(param_1);
    uVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar18 = *(undefined8 *)(param_1 + lVar21);
    *(undefined8 *)(param_1 + lVar21) = uVar7;
    _objc_release(uVar18);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_ACTIVE_CONTAINER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar22._8_8_,auVar22._0_8_,param_1,
                 PTR_s_setActiveContainer_specifier__000550d8,PTR_s_readActiveContainer__000550e0,0,
                 2,0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    FUN_00038a80(uVar7,extraout_x1,&cf_activeContainer,&cf_key);
    auVar22 = _objc_opt_class(PTR_PTR_000552e8);
    FUN_00038580(uVar7,auVar22._8_8_,auVar22._0_8_);
    FUN_00038a80(uVar7,extraout_x1_00,&cf_containerIdentifersForApplication,&cf_valuesDataSource);
    FUN_00038a80(uVar7,extraout_x1_01,&cf_containerNamesForApplication,&cf_titlesDataSource);
    FUN_00035420(param_1);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar7,auVar22._8_8_,auVar22._0_8_,&cf_applicationIdentifier);
    _objc_release(auVar22._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_02,uVar7);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_ALWAYS_ASK_ON_APP_LAUNCH);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    puVar3 = PTR_s_setPreferenceValue_specifier__00054848;
    puVar2 = PTR_s_readPreferenceValue__000544c0;
    FUN_000378c0(puVar1,auVar22._8_8_,auVar22._0_8_,param_1,
                 PTR_s_setPreferenceValue_specifier__00054848,PTR_s_readPreferenceValue__000544c0,0,
                 6,0);
    uVar18 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    puVar1 = PTR____kCFBooleanTrue_00048258;
    FUN_00038a80(uVar18,extraout_x1_03,PTR____kCFBooleanTrue_00048258,&cf_enabled);
    FUN_00038a80(uVar18,extraout_x1_04,&cf_alwaysAskBeforeLaunchEnabled,&cf_key);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_05,uVar18);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_CONTAINERS);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000388a0(uVar8,auVar22._8_8_,auVar22._0_8_);
    _objc_release(auVar22._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_06,uVar8);
    FUN_00036620(param_1);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00035220(*(undefined8 *)(param_1 + lVar21));
    puVar4 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_ADD);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar4,auVar22._8_8_,auVar22._0_8_,param_1,0,0,0,0xd,0);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_07,uVar10);
    FUN_00038a80(uVar10,extraout_x1_08,puVar1,&cf_enabled);
    FUN_00038380(uVar10,extraout_x1_09,PTR_s_addButtonPressed_000550e8);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000378e0(auVar22._0_8_,auVar22._8_8_,&cf_notificationsSupportEnabled);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    if ((lVar6 == 0) || (iVar5 = FUN_000355e0(lVar6), iVar5 != 0)) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _localize(&cf_SEPARATE_NOTIFICATION_REGISTRATIONS_FOOTER);
      auVar22 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a80(uVar11,auVar22._8_8_,auVar22._0_8_,&cf_footerText);
      _objc_release(auVar22._0_8_);
      FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_10,uVar11);
      puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
      _localize(&cf_SEPARATE_NOTIFICATION_REGISTRATIONS);
      auVar22 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar22._8_8_,auVar22._0_8_,param_1,
                   PTR_s_setSeparateNotificationRegistrat_000550f0,puVar2,0,6,0);
      uVar12 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar22._0_8_);
      puVar1 = PTR____kCFBooleanTrue_00048258;
      FUN_00038a80(uVar12,extraout_x1_11,PTR____kCFBooleanTrue_00048258,&cf_enabled);
      FUN_00038a80(uVar12,extraout_x1_12,puVar1,&cf_default);
      FUN_00038a80(uVar12,extraout_x1_13,&cf_separateNotificationRegistrationsEnabled,&cf_key);
      FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_14,uVar12);
      _objc_release(uVar12);
      _objc_release(uVar11);
    }
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_SEPARATE_SYSTEM_ACCOUNTS_FOOTER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar11,auVar22._8_8_,auVar22._0_8_,&cf_footerText);
    _objc_release(auVar22._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_15,uVar11);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_SEPARATE_SYSTEM_ACCOUNTS);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar22._8_8_,auVar22._0_8_,param_1,
                 PTR_s_setSeparateSystemAccountsValue_s_000550f8,puVar2,0,6,0);
    uVar12 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    puVar1 = PTR____kCFBooleanTrue_00048258;
    FUN_00038a80(uVar12,extraout_x1_16,PTR____kCFBooleanTrue_00048258,&cf_enabled);
    FUN_00038a80(uVar12,extraout_x1_17,&cf_separateSystemAccountsEnabled,&cf_key);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_18,uVar12);
    puVar4 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_GAME_CENTER_SUPPORT);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar4,auVar22._8_8_,auVar22._0_8_,param_1,
                 PTR_s_setGameCenterSupportValue_specif_00055100,puVar2,0,6,0);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    lVar20 = (long)_gameCenterSupportEnabledSpecifier;
    uVar19 = *(undefined8 *)(param_1 + lVar20);
    *(undefined8 *)(param_1 + lVar20) = uVar13;
    _objc_release(uVar19);
    _objc_release(auVar22._0_8_);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar20),extraout_x1_19,puVar1,&cf_enabled);
    FUN_00038a80(*(undefined8 *)(param_1 + lVar20),extraout_x1_20,&cf_gameCenterSupportEnabled,
                 &cf_key);
    FUN_00037b80(param_1,extraout_x1_21,&cf_separateSystemAccountsEnabled);
    uVar13 = _objc_retainAutoreleasedReturnValue();
    iVar5 = FUN_000355e0();
    if (iVar5 != 0) {
      FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_22,
                   *(undefined8 *)(param_1 + lVar20));
    }
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar19 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_CONTAINER_PROTECTION_FOOTER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar19,auVar22._8_8_,auVar22._0_8_,&cf_footerText);
    _objc_release(auVar22._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_23,uVar19);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_CONTAINER_PROTECTION);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar22._8_8_,auVar22._0_8_,param_1,puVar3,puVar2,0,6,0);
    uVar14 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    FUN_00038a80(uVar14,extraout_x1_24,PTR____kCFBooleanTrue_00048258,&cf_enabled);
    FUN_00038a80(uVar14,extraout_x1_25,&cf_containerProtectionEnabled,&cf_key);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_26,uVar14);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar15 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_PREVENT_SANDBOX_LOOKUPS_FOOTER);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar15,auVar22._8_8_,auVar22._0_8_,&cf_footerText);
    _objc_release(auVar22._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_27,uVar15);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_PREVENT_SANDBOX_LOOKUPS);
    auVar22 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar22._8_8_,auVar22._0_8_,param_1,puVar3,puVar2,0,6,0);
    uVar16 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar22._0_8_);
    FUN_00038a80(uVar16,extraout_x1_28,PTR____kCFBooleanTrue_00048258,&cf_enabled);
    FUN_00038a80(uVar16,extraout_x1_29,&cf_spoofSandboxLookupsEnabled,&cf_key);
    FUN_00035200(*(undefined8 *)(param_1 + lVar21),extraout_x1_30,uVar16);
    _objc_release(uVar16);
    _objc_release(uVar15);
    _objc_release(uVar14);
    _objc_release(uVar19);
    _objc_release(uVar13);
    _objc_release(uVar12);
    _objc_release(uVar11);
    _objc_release(lVar6);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
    _objc_release(uVar18);
    _objc_release(uVar7);
    lVar6 = *(long *)(param_1 + lVar21);
    param_2 = extraout_x1_31;
  }
  IVar17 = _objc_retainAutoreleaseReturnValue(lVar6,param_2);
  return IVar17;
}


