// Metadata identity: -[VizageHud show]
/* Address: 00657c40 | show */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VizageHud::show(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0065c880();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0065d8c0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  FUN_0065e620(uVar2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0065b8c0(auVar3._0_8_,auVar3._8_8_,param_1);
  _objc_release(auVar3._0_8_);
  _NSLog(&cf__tx_addingvizagehudin__);
  FUN_0065c540(param_1);
  _objc_release(uVar2);
  return;
}


