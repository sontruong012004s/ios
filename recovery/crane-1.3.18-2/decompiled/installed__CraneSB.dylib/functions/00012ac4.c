/* Address: 00012ac4 | FUN_00012ac4 */

void FUN_00012ac4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_respondsToSelector(uVar2,PTR_s_applicationBundleIdentifier_000288d0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _objc_opt_respondsToSelector(uVar2,PTR_s_applicationBundleIdentifierForSh_000288d8);
    if ((uVar3 & 1) == 0) {
      FUN_0001b980(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      if (DAT_0002a018 == 0) {
        DAT_0002a018 = _objc_getClass("SBApplicationIcon");
      }
      lVar1 = DAT_0002a018;
      _objc_retainAutorelease(DAT_0002a018);
      uVar3 = _objc_opt_isKindOfClass(uVar4,lVar1);
      _objc_release(uVar4);
      if ((uVar3 & 1) == 0) {
        uVar4 = 0;
      }
      else {
        FUN_0001b980(uVar2);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ab60();
        uVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ae40();
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar6);
        _objc_release(uVar5);
      }
    }
    else {
      FUN_0001aba0(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    FUN_0001ab80(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  uVar3 = _alwaysAskBeforeLaunchEnabled(uVar4);
  if ((uVar3 & 1) == 0) {
    (*DAT_00029fc0)(param_1,param_2,uVar2);
  }
  else {
    FUN_0001a8c0(uVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_78 = PTR___NSConcreteStackBlock_000241d0;
    local_70 = DAT_0001f008;
    local_68 = FUN_00013b78;
    puStack_60 = &DAT_000248d0;
    local_50 = param_1;
    uStack_48 = param_2;
    local_58 = _objc_retain(uVar2);
    _handleAppLaunchContainerPicker(uVar5,local_58,uVar4,&local_78,0);
    _objc_release(uVar5);
    _objc_release(local_58);
  }
  _objc_release(uVar4);
  _objc_release(uVar2);
  return;
}


