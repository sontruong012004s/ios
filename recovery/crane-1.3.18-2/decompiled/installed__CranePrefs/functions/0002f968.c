/* Address: 0002f968 | _mz_zip_set_recover */

undefined8 _mz_zip_set_recover(long param_1,undefined param_2)

{
  if (param_1 != 0) {
    *(undefined *)(param_1 + 0x13c) = param_2;
    return 0;
  }
  return 0xffffff9a;
}


