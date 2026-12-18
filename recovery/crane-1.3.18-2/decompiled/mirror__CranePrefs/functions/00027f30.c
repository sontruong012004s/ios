/* Address: 00027f30 | _mz_crypt_hmac_create */

void _mz_crypt_hmac_create(void **param_1)

{
  void *pvVar1;
  
  pvVar1 = _calloc(1,0x18c);
  if (pvVar1 != (void *)0x0) {
    *(undefined2 *)((long)pvVar1 + 0x188) = 0x17;
  }
  if (param_1 != (void **)0x0) {
    *param_1 = pvVar1;
  }
  return;
}


