/* Address: 0002b50c | _mz_stream_zlib_create */

void _mz_stream_zlib_create(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc(1,0x80b0);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR__mz_stream_zlib_open_000567d8;
    *(undefined2 *)((long)puVar1 + 0x80a2) = 0xffff;
    *(undefined4 *)((long)puVar1 + 0x80a4) = 0xfffffff1;
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = puVar1;
  }
  return;
}


