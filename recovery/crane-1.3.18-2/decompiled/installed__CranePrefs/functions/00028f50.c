/* Address: 00028f50 | _mz_stream_buffered_open */

void _mz_stream_buffered_open(long param_1)

{
  *(undefined8 *)(&DAT_00008014 + param_1) = 0;
  *(undefined8 *)(param_1 + 0x10024) = 0;
  *(undefined8 *)(param_1 + 0x10038) = 0;
  _mz_stream_open(*(undefined8 *)(param_1 + 8));
  return;
}


