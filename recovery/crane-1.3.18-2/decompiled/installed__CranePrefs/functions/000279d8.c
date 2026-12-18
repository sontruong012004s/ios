/* Address: 000279d8 | _mz_crypt_sha_update */

CC_LONG _mz_crypt_sha_update(CC_SHA1_CTX *param_1,void *param_2,CC_LONG param_3)

{
  CC_LONG CVar1;
  CC_LONG CVar2;
  
  CVar2 = 0xffffff9a;
  if (((param_1 != (CC_SHA1_CTX *)0x0) && (param_2 != (void *)0x0)) && (param_1->data[0x2c] != 0)) {
    if (*(short *)(param_1->data + 0x2d) == 0x14) {
      CVar1 = _CC_SHA1_Update(param_1,param_2,param_3);
    }
    else {
      CVar1 = _CC_SHA256_Update((CC_SHA256_CTX *)(param_1->data + 0x11),param_2,param_3);
    }
    param_1->data[0x2b] = CVar1;
    CVar2 = 0xffffff92;
    if (CVar1 != 0) {
      CVar2 = param_3;
    }
  }
  return CVar2;
}


