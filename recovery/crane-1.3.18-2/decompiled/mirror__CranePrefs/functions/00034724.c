/* Address: 00034724 | _CCCryptorUpdate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CCCryptorStatus
_CCCryptorUpdate(CCCryptorRef cryptorRef,void *dataIn,size_t dataInLength,void *dataOut,
                size_t dataOutAvailable,size_t *dataOutMoved)

{
  CCCryptorStatus CVar1;
  
  CVar1 = (*(code *)PTR__CCCryptorUpdate_000482c8)((int)cryptorRef);
  return CVar1;
}


