// Metadata identity: -[VZPrefsManager getPrefs]
/* Address: 00006eec | getPrefs */

/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::getPrefs(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *puVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  puVar2 = PTR__OBJC_CLASS___NSDictionary_0000c548;
  auVar4 = FUN_000075e0();
  IVar3 = FUN_00007320(puVar2,auVar4._8_8_,auVar4._0_8_);
  IVar1 = *(ID *)PTR____NSDictionary0___00008008;
  if (IVar3 != 0) {
    IVar1 = IVar3;
  }
  return IVar1;
}


