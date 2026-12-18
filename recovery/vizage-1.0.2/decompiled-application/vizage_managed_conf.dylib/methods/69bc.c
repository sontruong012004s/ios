// Metadata identity: -[VZPasscodeManager isNativePasscodeSet]
/* Address: 000069bc | isNativePasscodeSet */

/* Function Stack Size: 0x10 bytes */

bool VZPasscodeManager::isNativePasscodeSet(ID param_1,SEL param_2)

{
  bool bVar1;
  
  _NSClassFromString(&cf_MCPasscodeManager);
  FUN_00007780();
  bVar1 = FUN_000074a0();
  return bVar1;
}


