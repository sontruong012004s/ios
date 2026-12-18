/* Address: 00026ac8 | _zipCloseFileInZipRaw */

undefined8 _zipCloseFileInZipRaw(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_entry_close_raw(*(undefined8 *)(param_1 + 8),param_2);
    return uVar1;
  }
  return 0xffffff9a;
}


