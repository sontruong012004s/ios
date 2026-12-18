/* Address: 000074cc | setApplicationSettings:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::setApplicationSettings_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = _sanityCheckDictionary(uVar2);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000f7a0(&cf_appSettings_,extraout_x1,uVar3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f6e0(param_1,auVar4._8_8_,uVar2,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


