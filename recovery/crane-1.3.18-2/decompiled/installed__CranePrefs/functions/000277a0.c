/* Address: 000277a0 | _unzEndOfFile */

ulong _unzEndOfFile(long param_1)

{
  ulong uVar1;
  long local_28;
  
  local_28 = 0;
  if (param_1 == 0) {
    uVar1 = 0xffffff9a;
  }
  else {
    uVar1 = _mz_zip_entry_get_info(*(undefined8 *)(param_1 + 8),&local_28);
    if ((int)uVar1 == 0) {
      uVar1 = (ulong)(*(long *)(param_1 + 0x20) == *(long *)(local_28 + 0x30));
    }
  }
  return uVar1;
}


