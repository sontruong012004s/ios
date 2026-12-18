/* Address: 00031bc4 | _mz_zip_entry_close_raw */

undefined8 _mz_zip_entry_close_raw(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x175) != '\0')) {
    if ((*(byte *)(param_1 + 0x138) >> 1 & 1) == 0) {
      uVar1 = _mz_zip_entry_read_close(param_1,0,0,0);
      return uVar1;
    }
    uVar1 = _mz_zip_entry_write_close(param_1,param_3,0xffffffffffffffff,param_2);
    return uVar1;
  }
  return 0xffffff9a;
}


