/* Address: 00012e2c | FUN_00012e2c */

void FUN_00012e2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_opt_respondsToSelector(uVar1,PTR_s_applicationBundleIdentifier_000288d0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _objc_opt_respondsToSelector(uVar1,PTR_s_applicationBundleIdentifierForSh_000288d8);
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      FUN_0001aba0(uVar1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    FUN_0001ab80(uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  uVar3 = _alwaysAskBeforeLaunchEnabled(uVar4);
  if ((uVar3 & 1) == 0) {
    (*DAT_00029fd0)(param_1,param_2,uVar1,uVar2,param_5);
  }
  else {
    FUN_0001a8c0(uVar1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_98 = PTR___NSConcreteStackBlock_000241d0;
    local_90 = DAT_0001f008;
    local_88 = FUN_00013ba8;
    puStack_80 = &DAT_00024810;
    local_68 = param_1;
    uStack_60 = param_2;
    uVar6 = _objc_retain(uVar1);
    local_78 = uVar6;
    local_70 = _objc_retain(uVar2);
    local_58 = param_5;
    _handleAppLaunchContainerPicker(uVar5,uVar6,uVar4,&local_98,0);
    _objc_release(uVar5);
    _objc_release(local_70);
    _objc_release(local_78);
  }
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


