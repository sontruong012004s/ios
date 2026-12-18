/* Address: 00029a18 | _mz_stream_os_is_open */

undefined4 _mz_stream_os_is_open(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffff91;
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}


