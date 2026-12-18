/* Address: 0002aff8 | _mz_stream_wzaes_create */

undefined8 * _mz_stream_wzaes_create(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)_calloc(1,0x10080);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR__mz_stream_wzaes_open_00056778;
    *(undefined2 *)(puVar1 + 0x2007) = 3;
    _mz_crypt_hmac_create(puVar1 + 0x200d);
    _mz_crypt_aes_create(puVar1 + 0x2009);
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = puVar1;
  }
  return puVar1;
}


