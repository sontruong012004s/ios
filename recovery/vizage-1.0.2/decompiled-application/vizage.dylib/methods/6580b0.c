// Metadata identity: -[VZPrefsManager getPrefs]
/* Address: 006580b0 | getPrefs */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::getPrefs(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSDictionary_007170d8;
  FUN_0065d5e0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c2e0(puVar1,auVar4._8_8_,auVar4._0_8_);
  puVar2 = (undefined *)_objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  puVar1 = PTR____NSDictionary0__struct_006dc6b8;
  if (puVar2 != (undefined *)0x0) {
    puVar1 = puVar2;
  }
  IVar3 = _objc_retainAutoreleaseReturnValue(puVar1);
  _objc_release(puVar2);
  return IVar3;
}


