/* Address: 00031d70 | _mz_zip_entry_get_info */

undefined8 _mz_zip_entry_get_info(long param_1,long *param_2)

{
  if ((param_1 != 0) &&
     (((*(byte *)(param_1 + 0x138) >> 1 & 1) != 0 || (*(char *)(param_1 + 0x174) != '\0')))) {
    *param_2 = param_1;
    return 0;
  }
  return 0xffffff9a;
}


