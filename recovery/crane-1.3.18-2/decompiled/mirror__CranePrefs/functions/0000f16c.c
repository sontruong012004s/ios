/* Address: 0000f16c | miniZipLink */

/* Function Stack Size: 0x10 bytes */

void CRPCreditsController::miniZipLink(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  
  FUN_00038de0(PTR__OBJC_CLASS___UIApplication_00055340);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00034e40(PTR__OBJC_CLASS___NSURL_00055320,auVar1._8_8_,&cf_https___github_com_nmoinvaz_minizip
              );
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_000376e0(auVar1._0_8_,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  _objc_release(auVar1._0_8_);
  return;
}


