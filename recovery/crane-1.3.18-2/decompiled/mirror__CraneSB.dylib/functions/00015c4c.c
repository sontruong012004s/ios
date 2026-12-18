/* Address: 00015c4c | FUN_00015c4c */

void FUN_00015c4c(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_opt_new(*(undefined8 *)(param_1 + 0x20));
  uVar1 = DAT_0002a438;
  DAT_0002a438 = uVar2;
  _objc_release(uVar1);
  return;
}


