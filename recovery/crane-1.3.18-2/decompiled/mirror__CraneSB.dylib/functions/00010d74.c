/* Address: 00010d74 | FUN_00010d74 */

void FUN_00010d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar3 = _objc_retain(param_5);
  iVar2 = _applicationShortcutsEnabled();
  if (iVar2 != 0) {
    uVar4 = _objc_opt_respondsToSelector(param_3,PTR_s_applicationBundleIdentifier_000288d0);
    if ((uVar4 & 1) == 0) {
      uVar4 = _objc_opt_respondsToSelector(param_3,PTR_s_applicationBundleIdentifierForSh_000288d8);
      if ((uVar4 & 1) == 0) {
        uVar5 = 0;
      }
      else {
        FUN_0001aba0(param_3);
        uVar5 = _objc_retainAutoreleasedReturnValue();
      }
    }
    else {
      FUN_0001ab80(param_3);
      uVar5 = _objc_retainAutoreleasedReturnValue();
    }
    uVar1 = _selectedApplicationIdentifier;
    _selectedApplicationIdentifier = uVar5;
    _objc_release(uVar1);
  }
  (*DAT_00029f50)(param_1,param_2,param_3,param_4,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


