/* Address: 000290e0 | FUN_000290e0 */

undefined8 FUN_000290e0(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10024);
  *param_2 = 0;
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  else {
    uVar1 = _mz_stream_write(*(undefined8 *)(param_1 + 8),_pathForSlice + param_1,(ulong)uVar2);
    if (uVar1 != uVar2) {
      return 0xffffff8c;
    }
    *(int *)(param_1 + 0x10030) = *(int *)(param_1 + 0x10030) + 1;
    *(ulong *)(param_1 + 0x10038) = *(long *)(param_1 + 0x10038) + (ulong)uVar2;
  }
  *(undefined4 *)(param_1 + 0x10024) = 0;
  *(undefined4 *)(param_1 + 0x10028) = 0;
  *param_2 = uVar2;
  return 0;
}


