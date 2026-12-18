/* Address: 00011280 | openTwitterWithUsername: */

/* Function Stack Size: 0x18 bytes */

void CRPListController::openTwitterWithUsername_(ID param_1,SEL param_2,ID param_3)

{
  cfstringStruct *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  puVar2 = PTR__OBJC_CLASS___UIApplication_00055340;
  uVar4 = _objc_retain(param_3);
  FUN_00038de0(puVar2);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00034e40(PTR__OBJC_CLASS___NSURL_00055320,auVar6._8_8_,&cf_twitter___);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  iVar3 = FUN_00035720(auVar6._0_8_,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_00038de0(PTR__OBJC_CLASS___UIApplication_00055340);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  puVar2 = PTR__OBJC_CLASS___NSURL_00055320;
  pcVar1 = &cf_twitter___user_screen_name___;
  if (iVar3 == 0) {
    pcVar1 = &cf_https___twitter_com___;
  }
  FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,auVar6._8_8_,pcVar1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  FUN_00034e40(puVar2,extraout_x1,uVar5);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_000376e0(auVar6._0_8_,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar5);
  _objc_release(auVar6._0_8_);
  return;
}


