/* Address: 0002cfc0 | _mz_zip_reader_entry_is_dir */

undefined8 _mz_zip_reader_entry_is_dir(long *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    uVar1 = _mz_zip_entry_is_dir();
    return uVar1;
  }
  return 0xffffff9a;
}


