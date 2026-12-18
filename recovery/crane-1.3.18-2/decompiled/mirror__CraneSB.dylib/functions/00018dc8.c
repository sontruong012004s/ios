/* Address: 00018dc8 | _isDylibLoaded */

undefined8 _isDylibLoaded(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined auVar7 [16];
  
  uVar3 = _objc_retain();
  iVar1 = __dyld_image_count();
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    do {
      auVar7 = __dyld_get_image_name(uVar6);
      FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar7._8_8_,auVar7._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001bd80();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0001bca0(auVar7._0_8_,auVar7._8_8_,uVar3);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar4);
      if ((int)uVar5 != 0) break;
      uVar6 = uVar6 + 1;
      uVar2 = __dyld_image_count();
    } while (uVar6 < uVar2);
  }
  _objc_release(uVar3);
  return uVar5;
}


