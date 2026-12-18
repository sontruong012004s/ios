/* Address: 0003470c | _CCCryptorCreate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CCCryptorStatus
_CCCryptorCreate(CCOperation op,CCAlgorithm alg,CCOptions options,void *key,size_t keyLength,
                void *iv,CCCryptorRef *cryptorRef)

{
  CCCryptorStatus CVar1;
  
  CVar1 = (*(code *)PTR__CCCryptorCreate_000482b8)(op,alg,options);
  return CVar1;
}


