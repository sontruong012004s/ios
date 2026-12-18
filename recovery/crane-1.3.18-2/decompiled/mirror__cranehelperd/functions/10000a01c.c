/* Address: 10000a01c | _killallProcessesWithName: */

/* Function Stack Size: 0x18 bytes */

void CRHServiceShared::_killallProcessesWithName_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  iVar1 = FUN_10000b9a0(param_1,auVar4._8_8_,auVar4._0_8_);
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar2 = iVar1;
      if (iVar2 == iVar3) {
        _kill(iVar2,9);
      }
      _kill(iVar2,0xf);
      iVar1 = FUN_10000b9a0(param_1);
      iVar3 = iVar2;
    } while (iVar1 != 0);
  }
  _objc_release(auVar4._0_8_);
  return;
}


