/* Address: 0002d63c | _mz_zip_reader_get_zip_cd */

undefined8 _mz_zip_reader_get_zip_cd(long param_1,undefined *param_2)

{
  if (param_2 != (undefined *)0x0) {
    *param_2 = *(undefined *)(param_1 + 0x100a6);
    return 0;
  }
  return 0xffffff9a;
}


