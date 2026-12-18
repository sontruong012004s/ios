/* Address: 00027a44 | _mz_crypt_sha_end */

undefined4 _mz_crypt_sha_end(CC_SHA1_CTX *param_1,uchar *param_2,int param_3)

{
  CC_LONG CVar1;
  undefined4 uVar2;
  
  if (param_1 == (CC_SHA1_CTX *)0x0) {
    return 0xffffff9a;
  }
  if (param_2 != (uchar *)0x0) {
    if (param_1->data[0x2c] == 0) {
      return 0xffffff9a;
    }
    if (*(short *)(param_1->data + 0x2d) == 0x14) {
      if (param_3 < 0x14) {
        return 0xfffffffb;
      }
      CVar1 = _CC_SHA1_Final(param_2,param_1);
    }
    else {
      if (param_3 < 0x20) {
        return 0xfffffffb;
      }
      CVar1 = _CC_SHA256_Final(param_2,(CC_SHA256_CTX *)(param_1->data + 0x11));
    }
    param_1->data[0x2b] = CVar1;
    uVar2 = 0xffffff92;
    if (CVar1 != 0) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffffff9a;
}


