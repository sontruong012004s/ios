/* Address: 00029494 | _mz_stream_buffered_close */

void _mz_stream_buffered_close(long param_1)

{
  undefined auStack_24 [4];
  
  FUN_000290e0(param_1,auStack_24);
  *(undefined8 *)(&DAT_00008014 + param_1) = 0;
  *(undefined8 *)(param_1 + 0x10024) = 0;
  *(undefined8 *)(param_1 + 0x10038) = 0;
  _mz_stream_close(*(undefined8 *)(param_1 + 8));
  return;
}


