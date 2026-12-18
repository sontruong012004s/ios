/* Address: 0000c73c | updateSizeGroupSpecifierAndReload: */

/* Function Stack Size: 0x14 bytes */

void CRPContainerConfigurationListController::updateSizeGroupSpecifierAndReload_
               (ID param_1,SEL param_2,bool param_3)

{
  undefined *puVar1;
  undefined8 extraout_x1;
  cfstringStruct *pcVar2;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  if (*(char *)(param_1 + (long)_sizeCached) == '\x01') {
    FUN_00039280(PTR__OBJC_CLASS___NSByteCountFormatter_00055378,param_2,
                 *(undefined8 *)(param_1 + (long)_cachedSize),0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    param_2 = auVar5._8_8_;
    pcVar2 = auVar5._0_8_;
  }
  else {
    pcVar2 = &cf______;
  }
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  lVar4 = (long)_sizeGroupSpecifier;
  uVar3 = *(undefined8 *)(param_1 + lVar4);
  _localize(&cf_SIZE_OF_CONTAINER,param_2);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00039300(puVar1,auVar5._8_8_,&cf______);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00038a80(uVar3,auVar6._8_8_,auVar6._0_8_,&cf_footerText);
  _objc_release(auVar6._0_8_);
  _objc_release(auVar5._0_8_);
  if (param_3 != 0) {
    FUN_00037d60(param_1,extraout_x1,*(undefined8 *)(param_1 + lVar4),0);
  }
  _objc_release(pcVar2);
  return;
}


