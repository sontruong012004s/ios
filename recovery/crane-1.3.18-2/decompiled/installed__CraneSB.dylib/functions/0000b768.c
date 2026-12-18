/* Address: 0000b768 | FUN_0000b768 */

undefined8 FUN_0000b768(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = (*DAT_00029e38)(param_1,param_2,uVar1);
  if ((int)uVar2 != 0 && _g_containerIDForForegroundCheck != 0) {
    if (DAT_00029eb0 == 0) {
      DAT_00029eb0 = _objc_getClass("FBProcessManager");
    }
    _objc_retainAutorelease();
    FUN_0001c940();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c0e0(auVar4._0_8_,auVar4._8_8_,uVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b840();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    FUN_0001b1c0(uVar3);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar2 = FUN_0001bca0(_g_containerIDForForegroundCheck,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar3);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar1);
  return uVar2;
}


