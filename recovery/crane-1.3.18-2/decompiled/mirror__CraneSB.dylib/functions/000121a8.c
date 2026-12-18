/* Address: 000121a8 | FUN_000121a8 */

void FUN_000121a8(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = _objc_retain(param_3);
  if ((param_2 & 1) == 0) {
    _objc_storeStrong(&_injectionFixupError,param_3);
  }
  _objc_release(uVar1);
  return;
}


