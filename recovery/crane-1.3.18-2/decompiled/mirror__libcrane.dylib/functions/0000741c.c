/* Address: 0000741c | applicationSettingsForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::applicationSettingsForApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **ppuVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    ppuVar4 = (undefined **)0x0;
  }
  else {
    FUN_0000f7a0(&cf_appSettings_,extraout_x1,uVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f380(param_1,auVar6._8_8_,auVar6._0_8_);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    if (lVar3 == 0) {
      ppuVar4 = &PTR__OBJC_CLASS___NSConstantDictionary_000157f8;
    }
    else {
      ppuVar4 = (undefined **)_objc_retain(lVar3);
    }
    _objc_release(lVar3);
    _objc_release(auVar6._0_8_);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(ppuVar4);
  return IVar5;
}


