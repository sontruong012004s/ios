/* Address: 00027ad0 | _mz_crypt_sha_create */

void _mz_crypt_sha_create(void **param_1)

{
  void *pvVar1;
  
  pvVar1 = _calloc(1,0xd4);
  if (pvVar1 != (void *)0x0) {
    *(undefined2 *)((long)pvVar1 + 0xd0) = 0x17;
  }
  if (param_1 != (void **)0x0) {
    *param_1 = pvVar1;
  }
  return;
}


