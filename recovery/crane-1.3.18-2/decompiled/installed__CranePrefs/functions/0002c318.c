/* Address: 0002c318 | _mz_stream_raw_read */

void _mz_stream_raw_read(long param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  
  if (0 < *(long *)(param_1 + 0x20)) {
    lVar2 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x10);
    uVar1 = (uint)lVar2;
    if ((int)(uint)param_3 <= lVar2) {
      uVar1 = (uint)param_3;
    }
    param_3 = (ulong)uVar1;
  }
  uVar1 = _mz_stream_read(*(undefined8 *)(param_1 + 8),param_2,param_3);
  if (0 < (int)uVar1) {
    *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + (ulong)uVar1;
    *(ulong *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + (ulong)uVar1;
  }
  return;
}


