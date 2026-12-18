/* Address: 00004d7c | getLastError */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::getLastError(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_retainAutoreleaseReturnValue(_g_errorStore);
  return IVar1;
}


