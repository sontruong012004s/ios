/* Address: 00018d84 | _getProcessName */

void _getProcessName(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _safe_getExecutablePath();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bd80();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


