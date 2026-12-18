// Metadata identity: -[VZPrefsManager prefsObjectForKey:]
/* Address: 00006ff0 | prefsObjectForKey: */

/* Function Stack Size: 0x18 bytes */

ID VZPrefsManager::prefsObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined auVar2 [16];
  
  if (param_3 != 0) {
    auVar2 = FUN_000073e0();
    IVar1 = FUN_00007580(auVar2._0_8_,auVar2._8_8_,param_3);
    return IVar1;
  }
  return 0;
}


