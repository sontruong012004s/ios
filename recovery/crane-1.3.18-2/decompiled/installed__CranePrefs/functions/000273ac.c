/* Address: 000273ac | _unzGoToFirstFile */

undefined8 _unzGoToFirstFile(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    uVar1 = _mz_zip_goto_first_entry(*(undefined8 *)(param_1 + 8));
    return uVar1;
  }
  return 0xffffff9a;
}


