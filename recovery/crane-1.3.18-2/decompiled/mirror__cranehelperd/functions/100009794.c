/* Address: 100009794 | _injectDylib:intoProcessWithName:error: */

/* Function Stack Size: 0x28 bytes */

bool CRHServiceShared::_injectDylib_intoProcessWithName_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5)

{
  bool bVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_3);
  auVar3 = FUN_10000b9a0(param_1,auVar2._8_8_,param_4);
  bVar1 = FUN_10000b900(param_1,auVar3._8_8_,auVar2._0_8_,auVar3._0_8_,param_5);
  _objc_release(auVar2._0_8_);
  return bVar1;
}


