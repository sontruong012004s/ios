// Metadata identity: -[VZPrefsManager removePrefsObjectForKey:]
/* Address: 00006f9c | removePrefsObjectForKey: */

/* Function Stack Size: 0x18 bytes */

void VZPrefsManager::removePrefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  undefined auVar1 [16];
  
  if (param_3 != 0) {
    FUN_000073e0();
    auVar1 = FUN_00007560();
    FUN_00007660(auVar1._0_8_,auVar1._8_8_,param_3);
    auVar1 = FUN_00007280(auVar1._0_8_);
    FUN_000076a0(param_1,auVar1._8_8_,auVar1._0_8_);
    return;
  }
  return;
}


