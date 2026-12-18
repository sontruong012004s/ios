/* Address: 0002a1a4 | _mz_stream_pkcrypt_create */

void _mz_stream_pkcrypt_create(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc(1,0x10048);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR__mz_stream_pkcrypt_open_000566b8;
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = puVar1;
  }
  return;
}


