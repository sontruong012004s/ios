/* Address: 0002f828 | _mz_zip_entry_is_open */

undefined4 _mz_zip_entry_is_open(long param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0xffffff95;
    if (*(char *)(param_1 + 0x175) != '\0') {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffff9a;
}


