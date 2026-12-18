// Metadata identity: -[VZPrefsManager setPrefsObject:forKey:]
/* Address: 00006f30 | setPrefsObject:forKey: */

/* Function Stack Size: 0x20 bytes */

void VZPrefsManager::setPrefsObject_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined auVar1 [16];
  
  if ((param_3 != 0) && (param_4 != 0)) {
    FUN_000073e0();
    auVar1 = FUN_00007560();
    FUN_000076c0(auVar1._0_8_,auVar1._8_8_,param_3,param_4);
    auVar1 = FUN_00007280(auVar1._0_8_);
    FUN_000076a0(param_1,auVar1._8_8_,auVar1._0_8_);
    return;
  }
  return;
}


