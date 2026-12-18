/* Address: 00027bd0 | _mz_crypt_aes_decrypt */

undefined4 _mz_crypt_aes_decrypt(CCCryptorRef *param_1,void *param_2,int param_3)

{
  CCCryptorStatus CVar1;
  undefined4 uVar2;
  size_t local_28;
  
  local_28 = 0;
  uVar2 = 0xffffff9a;
  if (((param_1 != (CCCryptorRef *)0x0) && (param_2 != (void *)0x0)) && (param_3 == 0x10)) {
    CVar1 = _CCCryptorUpdate(*param_1,param_2,0x10,param_2,0x10,&local_28);
    *(CCCryptorStatus *)((long)param_1 + 0xc) = CVar1;
    uVar2 = 0x10;
    if (CVar1 != 0) {
      uVar2 = 0xffffff92;
    }
  }
  return uVar2;
}


