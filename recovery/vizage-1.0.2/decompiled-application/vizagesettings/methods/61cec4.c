// Metadata identity: -[VZPrefsManager savePrefs:]
/* Address: 0061cec4 | savePrefs: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZPrefsManager::savePrefs_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar3 = _objc_retain(param_3);
  iVar1 = FUN_006209a0(param_1);
  if (iVar1 != 0) {
    FUN_00621a40(PTR__OBJC_CLASS___NSUserDefaults_006b0180);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00621620(auVar4._0_8_,auVar4._8_8_,uVar3,&cf_com_foxfort_vizagesettings);
    _objc_release(auVar4._0_8_);
  }
  FUN_00620da0(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  bVar2 = FUN_00621d60(uVar3,auVar4._8_8_,auVar4._0_8_,1);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return bVar2;
}


