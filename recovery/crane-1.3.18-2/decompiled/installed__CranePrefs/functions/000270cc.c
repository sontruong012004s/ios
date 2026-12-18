/* Address: 000270cc | _unzCloseCurrentFile */

undefined8 _unzCloseCurrentFile(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _mz_zip_entry_close(*(undefined8 *)(param_1 + 8));
    return uVar1;
  }
  return 0xffffff9a;
}


