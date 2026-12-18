/* Address: 0002b190 | _mz_stream_zlib_is_open */

undefined4 _mz_stream_zlib_is_open(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x80a0) != '\x01') {
    uVar1 = 0xffffff91;
  }
  return uVar1;
}


