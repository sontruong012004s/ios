/* Address: 0002fa14 | _mz_zip_set_number_entry */

undefined8 _mz_zip_set_number_entry(long param_1,undefined8 param_2)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x180) = param_2;
    return 0;
  }
  return 0xffffff9a;
}


