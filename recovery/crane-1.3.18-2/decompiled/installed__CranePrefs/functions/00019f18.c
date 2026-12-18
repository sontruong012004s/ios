/* Address: 00019f18 | suggestionSpecifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPRootPageSuggestionProvider::suggestionSpecifiers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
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
  undefined auVar9 [16];
  
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
  uVar2 = FUN_00038e80(param_1);
  uVar3 = FUN_00038e60(param_1);
  iVar4 = FUN_00038ec0(param_1);
  if ((((uVar2 & 1) != 0) || ((uVar3 & 1) != 0)) || (iVar4 != 0)) {
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_SUGGESTIONS);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_000388a0(uVar6,auVar9._8_8_,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    FUN_00038760(uVar6,extraout_x1,&cf_suggestionsGroup);
    FUN_00035200(uVar5,extraout_x1_00,uVar6);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    if (uVar2 != 0) {
      _localize(&cf_CHOICYLOADER_SUGGESTION_TITLE);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar9._8_8_,auVar9._0_8_,param_1,0,0,0,7,0);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      FUN_00038760(uVar7,extraout_x1_04,&cf_choicyLoaderSuggestion);
      FUN_00038a80(uVar7,extraout_x1_05,PTR____kCFBooleanTrue_00048258,&cf_enabled);
      auVar9 = _objc_opt_class(PTR_PTR_00055368);
      FUN_00038a80(uVar7,auVar9._8_8_,auVar9._0_8_,&cf_cellClass);
      FUN_00035200(uVar5,extraout_x1_06,uVar7);
      _objc_release(uVar7);
      puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    }
    if (uVar3 != 0) {
      PTR__OBJC_CLASS___PSSpecifier_000552e0 = puVar1;
      _localize(&cf_ACTIVATOR_INFO_SUGGESTION_TITLE);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar9._8_8_,auVar9._0_8_,param_1,0,0,0,7,0);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      FUN_00038760(uVar7,extraout_x1_07,&cf_activatorInfoSuggestion);
      FUN_00038a80(uVar7,extraout_x1_08,PTR____kCFBooleanTrue_00048258,&cf_enabled);
      auVar9 = _objc_opt_class(PTR_PTR_00055368);
      FUN_00038a80(uVar7,auVar9._8_8_,auVar9._0_8_,&cf_cellClass);
      FUN_00035200(uVar5,extraout_x1_09,uVar7);
      _objc_release(uVar7);
      puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    }
    PTR__OBJC_CLASS___PSSpecifier_000552e0 = puVar1;
    if (iVar4 != 0) {
      _localize(&cf_SHORTCUTS_INFO_SUGGESTION_TITLE);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar9._8_8_,auVar9._0_8_,param_1,0,0,0,7,0);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar9._0_8_);
      FUN_00038760(uVar7,extraout_x1_01,&cf_shortcutsInfoSuggestion);
      FUN_00038a80(uVar7,extraout_x1_02,PTR____kCFBooleanTrue_00048258,&cf_enabled);
      auVar9 = _objc_opt_class(PTR_PTR_00055368);
      FUN_00038a80(uVar7,auVar9._8_8_,auVar9._0_8_,&cf_cellClass);
      FUN_00035200(uVar5,extraout_x1_03,uVar7);
      _objc_release(uVar7);
    }
    _objc_release(uVar6);
  }
  IVar8 = _objc_autoreleaseReturnValue(uVar5);
  return IVar8;
}


