/* Address: 00004d8c | resetLastError */

/* Function Stack Size: 0x10 bytes */

void CraneManager::resetLastError(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _g_errorStore;
  _g_errorStore = 0;
  _objc_release(uVar1);
  return;
}


