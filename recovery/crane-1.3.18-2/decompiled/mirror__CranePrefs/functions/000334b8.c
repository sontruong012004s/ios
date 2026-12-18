/* Address: 000334b8 | _clearActiveContainerCache */

void _clearActiveContainerCache(void)

{
  undefined8 uVar1;
  
  FUN_00038e00(PTR_PTR_00055500);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00034f00();
  _objc_release(uVar1);
  return;
}


