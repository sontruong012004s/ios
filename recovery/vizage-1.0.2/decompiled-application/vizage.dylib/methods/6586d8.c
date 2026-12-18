// Metadata identity: -[VZPasscodeManager doesPasscodeMatch:]
/* Address: 006586d8 | doesPasscodeMatch: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::doesPasscodeMatch_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_0065c8a0(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_0065cd60(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return bVar1;
}


