/* Address: 0002f984 | _mz_zip_set_data_descriptor */

undefined8 _mz_zip_set_data_descriptor(long param_1,undefined param_2)

{
  if (param_1 != 0) {
    *(undefined *)(param_1 + 0x13d) = param_2;
    return 0;
  }
  return 0xffffff9a;
}


