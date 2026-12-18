// Metadata identity: -[VZManager startCamera]
/* Address: 006139f4 | startCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::startCamera(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00621020();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00621a80();
  _objc_release(uVar1);
  return;
}


