// Metadata identity: -[VZPasscodeManager doesPasscodeMatch:]
/* Address: 0061d2b0 | doesPasscodeMatch: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool VZPasscodeManager::doesPasscodeMatch_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_00620600(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_006208c0(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return bVar1;
}


