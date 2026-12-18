/* Address: 0002c448 | _mz_stream_raw_create */

void _mz_stream_raw_create(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc(1,0x28);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR__mz_stream_raw_open_00056838;
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = puVar1;
  }
  return;
}


