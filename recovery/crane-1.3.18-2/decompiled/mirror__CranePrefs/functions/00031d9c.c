/* Address: 00031d9c | _mz_zip_entry_get_local_info */

undefined8 _mz_zip_entry_get_local_info(long param_1,long *param_2)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x175) != '\0')) {
    *param_2 = param_1 + 0x80;
    return 0;
  }
  return 0xffffff9a;
}


