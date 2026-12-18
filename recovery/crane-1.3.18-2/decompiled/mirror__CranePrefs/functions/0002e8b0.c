/* Address: 0002e8b0 | _mz_zip_writer_get_raw */

undefined8 _mz_zip_writer_get_raw(long param_1,undefined *param_2)

{
  if (param_2 != (undefined *)0x0) {
    *param_2 = *(undefined *)(param_1 + 0x130);
    return 0;
  }
  return 0xffffff9a;
}


