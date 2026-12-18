/* Address: 0002c374 | _mz_stream_raw_write */

void _mz_stream_raw_write(long param_1)

{
  uint uVar1;
  
  uVar1 = _mz_stream_write(*(undefined8 *)(param_1 + 8));
  if (0 < (int)uVar1) {
    *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + (ulong)uVar1;
    *(ulong *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + (ulong)uVar1;
  }
  return;
}


