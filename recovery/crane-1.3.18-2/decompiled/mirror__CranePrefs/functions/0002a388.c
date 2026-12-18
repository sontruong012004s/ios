/* Address: 0002a388 | _mz_stream_split_is_open */

undefined4 _mz_stream_split_is_open(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 1) {
    uVar1 = 0xffffff91;
  }
  return uVar1;
}


