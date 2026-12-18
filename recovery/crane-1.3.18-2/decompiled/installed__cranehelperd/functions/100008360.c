/* Address: 100008360 | _findInjectionBinary */

void _findInjectionBinary(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100010220;
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_10000bf00(&cf__usr_libexec_libhooker_libsyringe);
  auVar6 = FUN_100004118(uVar3,auStack_448);
  if (auVar6._0_8_ == 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = auVar6._8_8_;
    auVar7 = auVar7 << 0x40;
  }
  else {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,auVar6._0_8_);
    auVar7 = _objc_retainAutoreleasedReturnValue();
  }
  iVar1 = FUN_10000bee0(uVar2,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar2);
  if (iVar1 == 0) {
    FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_10000bf00(&cf__usr_bin_cynject);
    auVar6 = FUN_100004118(uVar3,auStack_448);
    if (auVar6._0_8_ == 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar6._8_8_;
      auVar8 = auVar8 << 0x40;
    }
    else {
      FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,auVar6._0_8_);
      auVar8 = _objc_retainAutoreleasedReturnValue();
    }
    iVar1 = FUN_10000bee0(uVar2,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar2);
    if (iVar1 == 0) {
      FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      uVar3 = FUN_10000bf00(&cf__usr_bin_cynject_old);
      auVar6 = FUN_100004118(uVar3,auStack_448);
      if (auVar6._0_8_ == 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar6._8_8_;
        auVar9 = auVar9 << 0x40;
      }
      else {
        FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,auVar6._0_8_);
        auVar9 = _objc_retainAutoreleasedReturnValue();
      }
      iVar1 = FUN_10000bee0(uVar2,auVar9._8_8_,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(uVar2);
      if (iVar1 == 0) {
        lVar5 = 0;
        goto LAB_100008530;
      }
      pcVar4 = &cf__usr_bin_cynject_old;
    }
    else {
      pcVar4 = &cf__usr_bin_cynject;
    }
  }
  else {
    pcVar4 = &cf__usr_libexec_libhooker_libsyringe;
  }
  uVar2 = FUN_10000bf00(pcVar4);
  auVar6 = FUN_100004118(uVar2,auStack_448);
  lVar5 = auVar6._0_8_;
  if (lVar5 != 0) {
    FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar6._8_8_,lVar5);
    lVar5 = _objc_retainAutoreleasedReturnValue();
  }
LAB_100008530:
  if (*(long *)PTR____stack_chk_guard_100010220 == local_48) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(lVar5);
}


