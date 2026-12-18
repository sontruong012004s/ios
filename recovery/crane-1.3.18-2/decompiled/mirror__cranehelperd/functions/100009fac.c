/* Address: 100009fac | _waitUntilDylib:isLoadedIntoProcessWithName:timeoutInSeconds: */

/* Function Stack Size: 0x28 bytes */

bool CRHServiceShared::_waitUntilDylib_isLoadedIntoProcessWithName_timeoutInSeconds_
               (ID param_1,SEL param_2,ID param_3,ID param_4,double param_5)

{
  bool bVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_3);
  auVar3 = FUN_10000b9a0(param_1,auVar2._8_8_,param_4);
  bVar1 = FUN_10000ba40(param_5,param_1,auVar3._8_8_,auVar2._0_8_,auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  return bVar1;
}


