// Metadata identity: -[VZPasscodeManager isPasscodeSet]
/* Address: 000069dc | isPasscodeSet */

/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isPasscodeSet(ID param_1,SEL param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = FUN_00007480();
  if ((uVar2 & 1) == 0) {
    lVar3 = FUN_000073c0(param_1);
    uVar1 = (uint)(lVar3 != 0);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


