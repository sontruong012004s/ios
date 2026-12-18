/* Address: 0000fa64 | _clearActiveContainerCache */

void _clearActiveContainerCache(void)

{
  undefined8 uVar1;
  
  FUN_00019aa0(PTR_PTR_00024928);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000186c0();
  _objc_release(uVar1);
  return;
}


