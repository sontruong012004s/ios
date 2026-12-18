/* Address: 00019c7c | alertControllerForSpecifierIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPRootPageSuggestionProvider::alertControllerForSpecifierIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  cfstringStruct *pcVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined *puVar7;
  undefined auVar8 [16];
  
  auVar8 = _objc_retain(param_3);
  uVar2 = auVar8._0_8_;
  iVar1 = FUN_00036f40(uVar2,auVar8._8_8_,&cf_choicyLoaderSuggestion);
  puVar7 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if (iVar1 == 0) {
    iVar1 = FUN_00036f40(uVar2,extraout_x1,&cf_activatorInfoSuggestion);
    puVar7 = PTR__OBJC_CLASS___UIAlertController_000552f0;
    if (iVar1 == 0) {
      iVar1 = FUN_00036f40(uVar2,extraout_x1_01,&cf_shortcutsInfoSuggestion);
      puVar7 = PTR__OBJC_CLASS___UIAlertController_000552f0;
      if (iVar1 == 0) {
        lVar4 = 0;
        goto LAB_00019e88;
      }
      _localize(&cf_SHORTCUTS_INFO_SUGGESTION_TITLE);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      pcVar5 = &cf_SHORTCUTS_INFO_SUGGESTION_MESSAGE;
    }
    else {
      _localize(&cf_ACTIVATOR_INFO_SUGGESTION_TITLE);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      pcVar5 = &cf_ACTIVATOR_INFO_SUGGESTION_MESSAGE;
    }
    _localize(pcVar5);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar7,auVar8._8_8_,uVar3,auVar8._0_8_,1);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
  }
  else {
    _localize(&cf_CHOICYLOADER_SUGGESTION_TITLE);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_CHOICYLOADER_SUGGESTION_MESSAGE);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar7,auVar8._8_8_,uVar3,auVar8._0_8_,1);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    _objc_release(uVar3);
    puVar7 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_OPEN_REPO);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar7,auVar8._8_8_,auVar8._0_8_,0,&PTR___NSConcreteGlobalBlock_00048f60);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_000351a0(lVar4,extraout_x1_00,uVar3);
  }
  _objc_release(uVar3);
  puVar7 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  if (lVar4 != 0) {
    _localize(&cf_CLOSE);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar7,auVar8._8_8_,auVar8._0_8_,1,0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_000351a0(lVar4,extraout_x1_02,uVar3);
    _objc_release(uVar3);
  }
LAB_00019e88:
  _objc_release(uVar2);
  IVar6 = _objc_autoreleaseReturnValue(lVar4);
  return IVar6;
}


