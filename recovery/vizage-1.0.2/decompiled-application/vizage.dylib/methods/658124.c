// Metadata identity: -[VZPrefsManager setPrefsObject:forKey:]
/* Address: 00658124 | setPrefsObject:forKey: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

void VZPrefsManager::setPrefsObject_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_retain(param_4);
    uVar2 = _objc_retain(param_3);
    FUN_0065c8c0(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_0065d280();
    _objc_release(uVar3);
    FUN_0065dda0(uVar4,extraout_x1,uVar2,uVar1);
    _objc_release(uVar1);
    _objc_release(uVar2);
    auVar5 = FUN_0065bee0(uVar4);
    FUN_0065d8e0(param_1,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar4);
    return;
  }
  return;
}


