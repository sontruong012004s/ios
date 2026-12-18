/* Address: 00013200 | FUN_00013200 */

void FUN_00013200(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c5a0(auVar2._0_8_,auVar2._8_8_,1);
  _objc_release(auVar2._0_8_);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b8a0(*(undefined8 *)(param_1 + 0x20));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a880(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  _preventDismissingForceTouchMenu = 1;
  if (DAT_0002a000 == 0) {
    DAT_0002a000 = _objc_getClass("SBIconController");
  }
  _objc_retainAutorelease();
  FUN_0001c940();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c8e0(uVar1,auVar2._8_8_,auVar2._0_8_,&cf__appIconForceTouchController);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a720(0,auVar2._0_8_,auVar2._8_8_,0,0);
  _objc_release(auVar2._0_8_);
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a740(auVar2._0_8_,auVar2._8_8_,1,&PTR___NSConcreteGlobalBlock_00024b60);
  _objc_release(auVar2._0_8_);
  return;
}


