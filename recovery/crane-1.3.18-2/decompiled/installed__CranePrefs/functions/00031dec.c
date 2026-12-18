/* Address: 00031dec | _mz_zip_get_entry */

undefined8 _mz_zip_get_entry(long param_1)

{
  if (param_1 != 0) {
    return *(undefined8 *)(param_1 + 0x158);
  }
  return 0xffffffffffffff9a;
}


