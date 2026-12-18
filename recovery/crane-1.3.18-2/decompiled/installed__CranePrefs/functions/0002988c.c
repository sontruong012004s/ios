/* Address: 0002988c | _mz_stream_mem_create */

void _mz_stream_mem_create(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc(1,0x30);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR__mz_stream_mem_open_000565f8;
    *(undefined4 *)((long)puVar1 + 0x2c) = 0x1000;
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = puVar1;
  }
  return;
}


