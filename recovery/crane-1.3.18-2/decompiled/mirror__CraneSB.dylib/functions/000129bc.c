/* Address: 000129bc | FUN_000129bc */

void FUN_000129bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_000139e4;
  puStack_48 = &DAT_00024600;
  uVar1 = _objc_retain(uVar1);
  local_40 = uVar1;
  uVar2 = _objc_retain(uVar2);
  local_38 = uVar2;
  uVar3 = _objc_retainBlock(&local_60);
  auVar4 = _objc_opt_respondsToSelector(uVar1,PTR_s__executeBlockAfterLaunchComplete_000287a8);
  if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    auVar4 = _objc_opt_respondsToSelector(uVar1,PTR_s_executeBlockAfterLaunchCompletes_00028bb8);
    if ((auVar4 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001b720(uVar1,auVar4._8_8_,uVar3);
    }
  }
  else {
    FUN_0001a6e0(uVar1,auVar4._8_8_,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


