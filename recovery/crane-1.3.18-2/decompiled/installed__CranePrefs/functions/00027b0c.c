/* Address: 00027b0c | _mz_crypt_sha_delete */

void _mz_crypt_sha_delete(void **param_1)

{
  if (param_1 != (void **)0x0) {
    if (*param_1 != (void *)0x0) {
      _free(*param_1);
    }
    *param_1 = (void *)0x0;
  }
  return;
}


