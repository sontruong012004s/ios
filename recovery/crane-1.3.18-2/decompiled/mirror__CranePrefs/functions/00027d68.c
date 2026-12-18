/* Address: 00027d68 | _mz_crypt_aes_delete */

void _mz_crypt_aes_delete(undefined8 *param_1)

{
  CCCryptorRef *pp_Var1;
  
  if (param_1 != (undefined8 *)0x0) {
    pp_Var1 = (CCCryptorRef *)*param_1;
    if (pp_Var1 != (CCCryptorRef *)0x0) {
      if (*pp_Var1 != (CCCryptorRef)0x0) {
        _CCCryptorRelease(*pp_Var1);
      }
      _free(pp_Var1);
    }
    *param_1 = 0;
  }
  return;
}


