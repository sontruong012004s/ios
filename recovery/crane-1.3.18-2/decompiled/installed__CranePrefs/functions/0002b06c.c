/* Address: 0002b06c | _mz_stream_wzaes_delete */

void _mz_stream_wzaes_delete(void **param_1)

{
  void *pvVar1;
  
  if (param_1 != (void **)0x0) {
    pvVar1 = *param_1;
    if (pvVar1 != (void *)0x0) {
      _mz_crypt_aes_delete((long)pvVar1 + 0x10048);
      _mz_crypt_hmac_delete((long)pvVar1 + 0x10068);
      _free(pvVar1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


