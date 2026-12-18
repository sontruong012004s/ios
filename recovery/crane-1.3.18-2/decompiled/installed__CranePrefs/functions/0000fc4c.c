/* Address: 0000fc4c | addAccountWithName: */

/* Function Stack Size: 0x18 bytes */

ID CRPGameCenterAccountsController::addAccountWithName_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  SEL extraout_x1_00;
  
  puVar1 = PTR__OBJC_CLASS___NSUUID_00055360;
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = _objc_retain(param_3);
    FUN_00034e80(puVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00034ea0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    FUN_00035160(param_1,extraout_x1,uVar4,uVar2);
    _objc_release(uVar2);
    param_2 = extraout_x1_00;
  }
  IVar5 = _objc_autoreleaseReturnValue(uVar4,param_2);
  return IVar5;
}


