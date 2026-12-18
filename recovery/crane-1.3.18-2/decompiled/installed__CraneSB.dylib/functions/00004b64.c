/* Address: 00004b64 | FUN_00004b64 */

void FUN_00004b64(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_trailingView_000290d0);
  if ((uVar1 & 1) == 0) {
    uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_imageView_00028c90);
    if ((uVar1 & 1) == 0) {
      uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_iconImageView_00028c58);
      if ((uVar1 & 1) == 0) {
        uVar2 = 0;
      }
      else {
        FUN_0001b9a0(param_1);
        uVar2 = _objc_retainAutoreleasedReturnValue();
      }
    }
    else {
      FUN_0001ba80(param_1);
      uVar2 = _objc_retainAutoreleasedReturnValue();
    }
  }
  else {
    FUN_0001cb80(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


