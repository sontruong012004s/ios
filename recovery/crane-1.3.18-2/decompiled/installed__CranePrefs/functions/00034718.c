/* Address: 00034718 | _CCCryptorRelease */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CCCryptorStatus _CCCryptorRelease(CCCryptorRef cryptorRef)

{
  CCCryptorStatus CVar1;
  
  CVar1 = (*(code *)PTR__CCCryptorRelease_000482c0)((int)cryptorRef);
  return CVar1;
}


