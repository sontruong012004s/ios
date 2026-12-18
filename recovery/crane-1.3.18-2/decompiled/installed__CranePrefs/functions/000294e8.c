/* Address: 000294e8 | _mz_stream_buffered_create */

void _mz_stream_buffered_create(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc(1,0x10040);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR__mz_stream_buffered_open_00056598;
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = puVar1;
  }
  return;
}


