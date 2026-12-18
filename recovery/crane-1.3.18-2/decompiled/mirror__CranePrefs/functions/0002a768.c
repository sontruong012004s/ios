/* Address: 0002a768 | _mz_stream_split_create */

void _mz_stream_split_create(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc(1,0x80);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR__mz_stream_split_open_00056718;
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = puVar1;
  }
  return;
}


