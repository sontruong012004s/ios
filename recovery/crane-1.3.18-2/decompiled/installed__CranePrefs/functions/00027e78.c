/* Address: 00027e78 | _mz_crypt_hmac_update */

undefined8 _mz_crypt_hmac_update(CCHmacContext *param_1,void *param_2,int param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != (CCHmacContext *)0x0) && (param_2 != (void *)0x0)) {
    _CCHmacUpdate(param_1,param_2,(long)param_3);
    uVar1 = 0;
  }
  return uVar1;
}


