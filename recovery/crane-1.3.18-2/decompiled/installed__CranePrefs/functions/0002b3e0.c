/* Address: 0002b3e0 | _mz_stream_zlib_close */

undefined4 _mz_stream_zlib_close(long param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x80a8) >> 1 & 1) == 0) {
    if ((*(uint *)(param_1 + 0x80a8) & 1) != 0) {
      _inflateEnd((z_streamp)(param_1 + 0x10));
    }
  }
  else {
    FUN_0002b2fc(param_1,4);
    _mz_stream_write(*(undefined8 *)(param_1 + 8),param_1 + 0x80,*(undefined4 *)(param_1 + 0x8080));
    _deflateEnd((z_streamp)(param_1 + 0x10));
  }
  *(undefined *)(param_1 + 0x80a0) = 0;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x80ac) != 0) {
    uVar1 = 0xffffff90;
  }
  return uVar1;
}


