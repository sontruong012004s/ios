/* Address: 00029f10 | _mz_stream_pkcrypt_is_open */

undefined4 _mz_stream_pkcrypt_is_open(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffff91;
  if (*(short *)(param_1 + 0x14) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}


