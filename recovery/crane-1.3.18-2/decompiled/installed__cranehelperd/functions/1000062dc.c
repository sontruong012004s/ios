/* Address: 1000062dc | _containerIdentifierForLegacyItemIdentifier */

void _containerIdentifierForLegacyItemIdentifier(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  cfstringStruct *pcVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  
  lVar2 = _CFGetTypeID();
  lVar3 = _CFStringGetTypeID();
  if (lVar2 == lVar3) {
    uVar4 = _objc_retain(param_1);
    uVar5 = FUN_10000c0a0();
    if (0x29 < uVar5) {
      auVar8 = FUN_10000c0a0(uVar4);
      FUN_10000c560(uVar4,auVar8._8_8_,auVar8._0_8_ + -0x2a,0x2a);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      uVar4 = auVar8._0_8_;
      iVar1 = FUN_10000bf40(uVar4,auVar8._8_8_,&cf_crane_);
      if (iVar1 == 0) goto LAB_100006440;
      auVar8 = FUN_10000c0a0(uVar4);
      FUN_10000c560(uVar4,auVar8._8_8_,6,auVar8._0_8_ + -6);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      goto LAB_100006448;
    }
    pcVar6 = &cf_DEFAULT;
  }
  else {
    lVar2 = _CFGetTypeID(param_1);
    lVar3 = _CFDataGetTypeID();
    if (lVar2 != lVar3) {
      pcVar6 = &cf_DEFAULT;
      goto LAB_100006470;
    }
    auVar8 = _objc_retain(param_1);
    uVar7 = auVar8._0_8_;
    FUN_10000bda0(&cf_crane_,auVar8._8_8_,4);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar8 = FUN_10000c0a0(uVar7);
    auVar8 = FUN_10000c260(uVar7,auVar8._8_8_,uVar4,1,0,auVar8._0_8_);
    if (auVar8._0_8_ != 0x7fffffffffffffff) {
      lVar2 = auVar8._0_8_ + auVar8._8_8_;
      auVar8 = FUN_10000c0a0(uVar7);
      if (auVar8._0_8_ - lVar2 == 0x24) {
        FUN_10000c540(uVar7,auVar8._8_8_,lVar2,0x24);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        auVar8 = _objc_alloc(PTR__OBJC_CLASS___NSString_100015020);
        pcVar6 = (cfstringStruct *)FUN_10000bf80(auVar8._0_8_,auVar8._8_8_,uVar7,4);
        _objc_release(uVar7);
        goto LAB_100006448;
      }
    }
LAB_100006440:
    pcVar6 = &cf_DEFAULT;
LAB_100006448:
    _objc_release(uVar4);
  }
  _objc_release(param_1);
LAB_100006470:
  _objc_autoreleaseReturnValue(pcVar6);
  return;
}


