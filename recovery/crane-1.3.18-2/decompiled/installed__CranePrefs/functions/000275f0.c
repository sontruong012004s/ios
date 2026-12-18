/* Address: 000275f0 | _unzSetOffset */

undefined8 _unzSetOffset(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_goto_entry(*(undefined8 *)(param_1 + 8),param_2);
    return uVar1;
  }
  return 0xffffff9a;
}


