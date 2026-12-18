// Metadata identity: -[VZPasscodeManager isPasscodeNumeric:]
/* Address: 00006a90 | isPasscodeNumeric: */

/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::isPasscodeNumeric_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined auVar2 [16];
  
  if (param_3 != 0) {
    FUN_000072e0(PTR__OBJC_CLASS___NSCharacterSet_0000c538);
    auVar2 = FUN_00007420();
    lVar1 = FUN_00007640(param_3,auVar2._8_8_,auVar2._0_8_);
    return (bool)(lVar1 == 0x7fffffffffffffff);
  }
  return 0;
}


