/* Address: 00027efc | _mz_crypt_hmac_copy */

undefined8 _mz_crypt_hmac_copy(void *param_1,void *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != (void *)0x0) && (param_2 != (void *)0x0)) {
    _memcpy(param_2,param_1,0x180);
    uVar1 = 0;
  }
  return uVar1;
}


