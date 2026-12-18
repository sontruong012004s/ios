/* Address: 0000c214 | updateChoicyIntegrationGroup */

/* Function Stack Size: 0x10 bytes */

bool CRPContainerConfigurationListController::updateChoicyIntegrationGroup(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  lVar2 = FUN_00035820();
  if (lVar2 != 0) {
    lVar5 = (long)_choicyIntegrationGroupSpecifier;
    if (*(long *)(param_1 + lVar5) == 0) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar4 = *(undefined8 *)(param_1 + lVar5);
      *(undefined8 *)(param_1 + lVar5) = uVar3;
      _objc_release(uVar4);
      _localize(&cf_CHOICY_INTEGRATION);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000388a0(*(undefined8 *)(param_1 + lVar5),auVar6._8_8_,auVar6._0_8_);
      _objc_release(auVar6._0_8_);
    }
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    lVar5 = (long)_choicyConfigurationOverwriteToggleSpecifier;
    if (*(long *)(param_1 + lVar5) == 0) {
      _localize(&cf_OVERWRITE_CHOICY_CONFIGURATION);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar6._8_8_,auVar6._0_8_,param_1,
                   PTR_s_setChoicyOverwriteEnabled_specif_00055150,
                   PTR_s_readPreferenceValue__000544c0,0,6,0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar4 = *(undefined8 *)(param_1 + lVar5);
      *(undefined8 *)(param_1 + lVar5) = uVar3;
      _objc_release(uVar4);
      _objc_release(auVar6._0_8_);
      FUN_00038a80(*(undefined8 *)(param_1 + lVar5),extraout_x1,PTR____kCFBooleanTrue_00048258,
                   &cf_enabled);
      FUN_00038a80(*(undefined8 *)(param_1 + lVar5),extraout_x1_00,
                   &cf_choicyConfigurationOverwriteEnabled,&cf_key);
    }
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    lVar5 = (long)_choicyConfigurationOverwriteSpecifier;
    if (*(long *)(param_1 + lVar5) == 0) {
      _localize(&cf_CHOICY_CONFIGURATION);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_000378c0(puVar1,auVar6._8_8_,auVar6._0_8_,param_1,0,
                   PTR_s_previewStringForChoicyConfigurat_00055158,lVar2,2,0);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar4 = *(undefined8 *)(param_1 + lVar5);
      *(undefined8 *)(param_1 + lVar5) = uVar3;
      _objc_release(uVar4);
      _objc_release(auVar6._0_8_);
      FUN_00038a80(*(undefined8 *)(param_1 + lVar5),extraout_x1_01,PTR____kCFBooleanTrue_00048258,
                   &cf_enabled);
      uVar3 = *(undefined8 *)(param_1 + lVar5);
      FUN_00035420(param_1);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a80(uVar3,auVar6._8_8_,auVar6._0_8_,&cf_applicationIdentifier);
      _objc_release(auVar6._0_8_);
      uVar3 = *(undefined8 *)(param_1 + lVar5);
      FUN_000359c0(param_1);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00038a80(uVar3,auVar6._8_8_,auVar6._0_8_,&cf_containerIdentifier);
      _objc_release(auVar6._0_8_);
      FUN_00038a80(*(undefined8 *)(param_1 + lVar5),extraout_x1_02,&cf_choicyConfigurationOverwrite,
                   &cf_key);
    }
  }
  return (bool)(lVar2 != 0);
}


