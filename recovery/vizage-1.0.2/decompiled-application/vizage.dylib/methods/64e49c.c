// Metadata identity: -[VZManager startCamera]
/* Address: 0064e49c | startCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::startCamera(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0065d960();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0065e1e0();
  _objc_release(uVar1);
  return;
}


