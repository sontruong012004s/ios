/* Address: 000061c4 | preferenceValueForKey: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::preferenceValueForKey_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0000f280(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


