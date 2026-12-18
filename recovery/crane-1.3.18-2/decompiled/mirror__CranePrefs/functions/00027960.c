/* Address: 00027960 | _mz_crypt_sha_begin */

undefined8 _mz_crypt_sha_begin(CC_SHA1_CTX *param_1)

{
  CC_LONG CVar1;
  undefined8 uVar2;
  
  if (param_1 == (CC_SHA1_CTX *)0x0) {
    return 0xffffff9a;
  }
  *(undefined8 *)(param_1->data + 0x2b) = 0;
  if (*(short *)(param_1->data + 0x2d) == 0x17) {
    CVar1 = _CC_SHA256_Init((CC_SHA256_CTX *)(param_1->data + 0x11));
  }
  else {
    if (*(short *)(param_1->data + 0x2d) != 0x14) {
      return 0xffffff9a;
    }
    CVar1 = _CC_SHA1_Init(param_1);
  }
  param_1->data[0x2b] = CVar1;
  if (CVar1 == 0) {
    uVar2 = 0xffffff92;
  }
  else {
    uVar2 = 0;
    param_1->data[0x2c] = 1;
  }
  return uVar2;
}


