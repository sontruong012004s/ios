/* Address: 00031eac | _mz_zip_goto_next_entry */

undefined8 _mz_zip_goto_next_entry(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    *(ulong *)(param_1 + 0x158) =
         (ulong)*(ushort *)(param_1 + 0x38) + (ulong)*(ushort *)(param_1 + 0x3a) +
         (ulong)*(ushort *)(param_1 + 0x3c) + *(long *)(param_1 + 0x158) + 0x2e;
    uVar1 = FUN_00031e30();
    return uVar1;
  }
  return 0xffffff9a;
}


