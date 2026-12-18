/* Address: 00026ae0 | _zipCloseFileInZipRaw64 */

undefined8 _zipCloseFileInZipRaw64(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_entry_close_raw(*(undefined8 *)(param_1 + 8));
    return uVar1;
  }
  return 0xffffff9a;
}


