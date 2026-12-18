/* Address: 100004a60 | allSupportedApplications */

/* Function Stack Size: 0x10 bytes */

ID CraneIntentHandlerShared::allSupportedApplications(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  FUN_1000069e0(_CraneManagerClass);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_100006820();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006560(param_1,auVar4._8_8_,auVar4._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


