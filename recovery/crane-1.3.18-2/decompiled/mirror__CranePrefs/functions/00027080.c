/* Address: 00027080 | _unzReadCurrentFile */

ulong _unzReadCurrentFile(long param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  
  uVar1 = 0xffffff9a;
  if (((param_1 != 0) && (param_3 < 0x7fffffff)) &&
     (uVar1 = _mz_zip_entry_read(*(undefined8 *)(param_1 + 8)), 0 < (int)uVar1)) {
    *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + (uVar1 & 0xffffffff);
  }
  return uVar1;
}


