// Metadata identity: -[VZPrefsManager removePrefsObjectForKey:]
/* Address: 006581e0 | removePrefsObjectForKey: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZPrefsManager::removePrefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  if (param_3 != 0) {
    uVar1 = _objc_retain(param_3);
    FUN_0065c8c0(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0065d280();
    _objc_release(uVar2);
    FUN_0065d760(uVar3,extraout_x1,uVar1);
    _objc_release(uVar1);
    auVar4 = FUN_0065bee0(uVar3);
    FUN_0065d8e0(param_1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
    return;
  }
  return;
}


