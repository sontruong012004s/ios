/* Address: 0000ae94 | updateNameSpecifierAndReload: */

/* Function Stack Size: 0x14 bytes */

void CRPContainerConfigurationListController::updateNameSpecifierAndReload_
               (ID param_1,SEL param_2,bool param_3)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 extraout_x1;
  long lVar3;
  undefined auVar4 [16];
  
  iVar2 = FUN_00036ec0();
  pcVar1 = &cf_DEFAULT;
  if (iVar2 == 0) {
    pcVar1 = &cf_UNNAMED;
  }
  _localize(pcVar1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  lVar3 = (long)_containerNameSpecifier;
  FUN_00038920(*(undefined8 *)(param_1 + lVar3),auVar4._8_8_,auVar4._0_8_);
  if (param_3 != 0) {
    FUN_00037d40(param_1,extraout_x1,*(undefined8 *)(param_1 + lVar3));
  }
  _objc_release(auVar4._0_8_);
  return;
}


