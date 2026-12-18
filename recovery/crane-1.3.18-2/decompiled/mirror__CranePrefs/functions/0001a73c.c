/* Address: 0001a73c | FUN_0001a73c */

undefined8 FUN_0001a73c(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00035620(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_00036e60(uVar1,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar1);
  return uVar2;
}


