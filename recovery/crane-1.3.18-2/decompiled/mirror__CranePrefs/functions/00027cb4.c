/* Address: 00027cb4 | _mz_crypt_aes_set_decrypt_key */

undefined4 _mz_crypt_aes_set_decrypt_key(CCCryptorRef *param_1,void *param_2,int param_3)

{
  CCCryptorStatus CVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffff9a;
  if (((param_1 != (CCCryptorRef *)0x0) && (param_2 != (void *)0x0)) && (param_3 != 0)) {
    if (*param_1 != (CCCryptorRef)0x0) {
      _CCCryptorRelease(*param_1);
    }
    *param_1 = (CCCryptorRef)0x0;
    CVar1 = _CCCryptorCreate(1,0,2,param_2,(long)param_3,(void *)0x0,param_1);
    *(CCCryptorStatus *)((long)param_1 + 0xc) = CVar1;
    uVar2 = 0;
    if (CVar1 != 0) {
      uVar2 = 0xffffff92;
    }
  }
  return uVar2;
}


