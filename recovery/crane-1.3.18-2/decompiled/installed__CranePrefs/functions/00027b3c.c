/* Address: 00027b3c | _mz_crypt_aes_reset */

CCCryptorRef _mz_crypt_aes_reset(CCCryptorRef *param_1)

{
  uint uVar1;
  CCCryptorRef cryptorRef;
  
  cryptorRef = *param_1;
  if (cryptorRef != (CCCryptorRef)0x0) {
    uVar1 = _CCCryptorRelease(cryptorRef);
    cryptorRef = (CCCryptorRef)(ulong)uVar1;
  }
  *param_1 = (CCCryptorRef)0x0;
  return cryptorRef;
}


