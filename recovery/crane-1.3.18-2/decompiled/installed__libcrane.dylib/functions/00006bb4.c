/* Address: 00006bb4 | runSafeXPCBlock: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::runSafeXPCBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _objc_retain(param_3,param_2,param_3,param_4);
  uVar2 = __CFGetTSD(0x22);
  (**(code **)(lVar1 + 0x10))(lVar1);
  _objc_release(lVar1);
  __CFSetTSD(0x22,uVar2,0);
  return;
}


