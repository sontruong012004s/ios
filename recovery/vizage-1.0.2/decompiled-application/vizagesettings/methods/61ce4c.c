// Metadata identity: -[VZPrefsManager prefsObjectForKey:]
/* Address: 0061ce4c | prefsObjectForKey: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID VZPrefsManager::prefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  SEL extraout_x1;
  undefined auVar4 [16];
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = _objc_retain(param_3);
    FUN_00620620(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00620ca0(auVar4._0_8_,auVar4._8_8_,uVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar1);
    _objc_release(auVar4._0_8_);
    param_2 = extraout_x1;
  }
  IVar3 = _objc_autoreleaseReturnValue(uVar2,param_2);
  return IVar3;
}


