/* Address: 0002d680 | _mz_zip_reader_set_recover */

undefined8 _mz_zip_reader_set_recover(long param_1,undefined param_2)

{
  if (param_1 != 0) {
    *(undefined *)(param_1 + 0x100a8) = param_2;
    return 0;
  }
  return 0xffffff9a;
}


