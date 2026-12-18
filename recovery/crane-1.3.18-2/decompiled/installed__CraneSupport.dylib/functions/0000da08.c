/* Address: 0000da08 | FUN_0000da08 */

undefined8 FUN_0000da08(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  (*DAT_00024cf8)();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = DAT_00024ca0;
  DAT_00024ca0 = uVar2;
  _objc_release(uVar1);
  return uVar2;
}


