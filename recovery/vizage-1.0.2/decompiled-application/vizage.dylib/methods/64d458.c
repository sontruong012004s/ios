// Metadata identity: -[VZManager hasEnrolledFaces]
/* Address: 0064d458 | hasEnrolledFaces */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

bool VZManager::hasEnrolledFaces(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  FUN_0065c840();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  lVar2 = FUN_0065bf00();
  _objc_release(uVar1);
  return (bool)(lVar2 != 0);
}


