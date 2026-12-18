/* Address: 00027ea8 | _mz_crypt_hmac_end */

undefined8 _mz_crypt_hmac_end(CCHmacContext *param_1,void *param_2,int param_3)

{
  if (param_1 == (CCHmacContext *)0x0) {
    return 0xffffff9a;
  }
  if (param_2 == (void *)0x0) {
    return 0xffffff9a;
  }
  if (*(short *)(param_1[1].ctx + 2) == 0x14) {
    if (0x13 < param_3) {
LAB_00027ed8:
      _CCHmacFinal(param_1,param_2);
      return 0;
    }
  }
  else if (0x1f < param_3) goto LAB_00027ed8;
  return 0xfffffffb;
}


