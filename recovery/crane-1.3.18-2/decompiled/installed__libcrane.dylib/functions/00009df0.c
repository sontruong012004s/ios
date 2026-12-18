/* Address: 00009df0 | createNewContainerWithName:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::createNewContainerWithName_forApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    uVar5 = 0;
  }
  else {
    FUN_0000e1c0(PTR__OBJC_CLASS___NSUUID_00018a98);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e1e0();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    FUN_0000e980(param_1,extraout_x1,uVar2,uVar5,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar6 = _objc_autoreleaseReturnValue(uVar5);
  return IVar6;
}


