/* Address: 00031e00 | _mz_zip_goto_entry */

undefined8 _mz_zip_goto_entry(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if (((param_1 != 0) && (*(long *)(param_1 + 0x150) <= param_2)) &&
     (param_2 <= *(long *)(param_1 + 0x168) + *(long *)(param_1 + 0x150))) {
    *(long *)(param_1 + 0x158) = param_2;
    uVar1 = FUN_00031e30();
    return uVar1;
  }
  return 0xffffff9a;
}


