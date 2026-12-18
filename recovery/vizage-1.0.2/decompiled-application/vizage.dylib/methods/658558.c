// Metadata identity: -[VZPasscodeManager isPasscodeNumeric:]
/* Address: 00658558 | isPasscodeNumeric: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::isPasscodeNumeric_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSCharacterSet_00717340;
  if (param_3 == 0) {
    bVar5 = 0;
  }
  else {
    uVar2 = _objc_retain(param_3);
    FUN_0065c160(puVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0065cce0();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    lVar4 = FUN_0065d680(uVar2,auVar6._8_8_,auVar6._0_8_);
    _objc_release(uVar2);
    bVar5 = (bool)(lVar4 == 0x7fffffffffffffff);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
  }
  return bVar5;
}


