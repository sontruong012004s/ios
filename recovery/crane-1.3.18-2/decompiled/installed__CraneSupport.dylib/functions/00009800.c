/* Address: 00009800 | _metadataCopyForMetadata */

void _metadataCopyForMetadata(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain();
  auVar7 = _objc_opt_respondsToSelector(uVar2,PTR_s_copyWithZone__000242d0);
  if ((auVar7 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    if (DAT_00024c68 == 0) {
      DAT_00024c68 = _objc_getClass("MCMMetadata");
    }
    _objc_retainAutorelease();
    uVar3 = _objc_alloc_init();
    uVar4 = _objc_opt_respondsToSelector(uVar2,PTR_s_url_00024710);
    puVar1 = PTR__OBJC_CLASS___NSNumber_00024960;
    auVar7 = FUN_00018ae0(uVar2);
    FUN_000194e0(puVar1,auVar7._8_8_,auVar7._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a40(uVar3,auVar7._8_8_,auVar7._0_8_,&cf__containerClass);
    _objc_release(auVar7._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSNumber_00024960;
    if ((uVar4 & 1) == 0) {
      auVar7 = FUN_000195a0(uVar2);
      FUN_000194c0(puVar1,auVar7._8_8_,auVar7._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_00019a40(uVar3,auVar7._8_8_,auVar7._0_8_,&cf__platform);
      _objc_release(auVar7._0_8_);
    }
    FUN_00019d80(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a40(uVar3,auVar7._8_8_,auVar7._0_8_,&cf__userIdentity);
    _objc_release(auVar7._0_8_);
    auVar7 = FUN_00019d00(uVar2);
    FUN_000199c0(uVar3,auVar7._8_8_,auVar7._0_8_);
    auVar7 = FUN_00019040(uVar2);
    FUN_000198e0(uVar3,auVar7._8_8_,auVar7._0_8_);
    FUN_00019200(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019920(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    FUN_00019dc0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a20(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    uVar5 = _objc_opt_respondsToSelector(uVar3,PTR_s_setIdentifier__000245f8);
    FUN_000191c0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar7._0_8_;
    if ((uVar5 & 1) == 0) {
      FUN_00019a40(uVar3,auVar7._8_8_,uVar6,&cf__identifier);
    }
    else {
      FUN_00019900(uVar3,auVar7._8_8_,uVar6);
    }
    _objc_release(uVar6);
    FUN_00019da0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00019a00(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    if ((uVar4 & 1) == 0) {
      auVar7 = FUN_00018e40(uVar2);
      FUN_000198c0(uVar3,auVar7._8_8_,auVar7._0_8_);
      FUN_000197c0(uVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_000199a0(uVar3,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
      FUN_00018b40(uVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar6 = auVar7._0_8_;
      FUN_00019800(uVar3,auVar7._8_8_,uVar6);
    }
    else {
      FUN_00019d60();
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar6 = auVar7._0_8_;
      FUN_000199e0(uVar3,auVar7._8_8_,uVar6);
    }
    _objc_release(uVar6);
  }
  else {
    uVar3 = FUN_00018c60(uVar2,auVar7._8_8_,0);
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


