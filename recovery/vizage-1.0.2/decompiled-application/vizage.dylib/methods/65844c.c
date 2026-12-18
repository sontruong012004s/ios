// Metadata identity: -[VZPasscodeManager isPasscodeSet]
/* Address: 0065844c | isPasscodeSet */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isPasscodeSet(ID param_1,SEL param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  
  uVar1 = FUN_0065cde0();
  if ((uVar1 & 1) == 0) {
    FUN_0065c8a0(param_1);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    bVar3 = (bool)(lVar2 != 0);
    _objc_release();
  }
  else {
    bVar3 = 1;
  }
  return bVar3;
}


