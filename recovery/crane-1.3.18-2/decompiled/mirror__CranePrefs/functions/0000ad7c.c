/* Address: 0000ad7c | updateTopSectionAndReload: */

/* Function Stack Size: 0x14 bytes */

void CRPContainerConfigurationListController::updateTopSectionAndReload_
               (ID param_1,SEL param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  cfstringStruct *pcVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined *puVar4;
  long lVar5;
  undefined auVar6 [16];
  
  iVar1 = FUN_00036ec0();
  lVar5 = (long)_containerIdentifierSpecifier;
  uVar2 = FUN_00035ae0(param_1,extraout_x1,*(undefined8 *)(param_1 + lVar5));
  if (iVar1 == 0) {
    if (((uVar2 | param_3 ^ 1) & 1) == 0) {
      FUN_00036d00(param_1,extraout_x1_00,*(undefined8 *)(param_1 + lVar5),
                   *(undefined8 *)(param_1 + (long)_containerNameSpecifier),0);
    }
    pcVar3 = &cf_MAKE_DEFAULT_CONTAINER;
    puVar4 = PTR____kCFBooleanTrue_00048258;
  }
  else {
    if ((uVar2 & param_3) == 1) {
      FUN_00037fc0(param_1,extraout_x1_00,*(undefined8 *)(param_1 + lVar5),0);
    }
    pcVar3 = &cf_DEFAULT_CONTAINER;
    puVar4 = PTR____kCFBooleanFalse_00048250;
  }
  _localize(pcVar3);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  lVar5 = (long)_makeDefaultSpecifier;
  FUN_000388a0(*(undefined8 *)(param_1 + lVar5),auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_00038a80(*(undefined8 *)(param_1 + lVar5),extraout_x1_01,puVar4,&cf_enabled);
  if (param_3 != 0) {
    FUN_00037d40(param_1,extraout_x1_02,*(undefined8 *)(param_1 + lVar5));
    return;
  }
  return;
}


