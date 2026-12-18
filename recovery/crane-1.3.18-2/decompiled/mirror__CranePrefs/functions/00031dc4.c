/* Address: 00031dc4 | _mz_zip_entry_set_extrafield */

undefined8 _mz_zip_entry_set_extrafield(long param_1,undefined8 param_2,undefined2 param_3)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x175) != '\0')) {
    *(undefined8 *)(param_1 + 0x60) = param_2;
    *(undefined2 *)(param_1 + 0x3a) = param_3;
    return 0;
  }
  return 0xffffff9a;
}


