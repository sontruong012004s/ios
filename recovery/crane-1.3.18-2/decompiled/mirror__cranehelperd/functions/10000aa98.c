/* Address: 10000aa98 | _getInjectionPlatform */

void _getInjectionPlatform(void)

{
  cfstringStruct *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  cfstringStruct *pcVar7;
  uint uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auStack_470 [1024];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  if ((DAT_1000154f8 == (cfstringStruct *)0x0) && (iVar2 = __dyld_image_count(), iVar2 != 0)) {
    uVar8 = 0;
    do {
      auVar9 = __dyld_get_image_name(uVar8);
      FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_10000bf00(&cf__usr_lib_substitute_inserter_dylib);
      auVar9 = FUN_100004118(uVar5,auStack_470);
      if (auVar9._0_8_ == 0) {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = auVar9._8_8_;
        auVar10 = auVar10 << 0x40;
      }
      else {
        FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
        auVar10 = _objc_retainAutoreleasedReturnValue();
      }
      uVar6 = FUN_10000c040(uVar4,auVar10._8_8_,auVar10._0_8_);
      _objc_release(auVar10._0_8_);
      pcVar7 = &cf_Substitute;
      if ((uVar6 & 1) == 0) {
        uVar5 = FUN_10000bf00(&cf__usr_lib_TweakInject_dylib);
        auVar9 = FUN_100004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = auVar9._8_8_;
          auVar11 = auVar11 << 0x40;
        }
        else {
          FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
          auVar11 = _objc_retainAutoreleasedReturnValue();
        }
        uVar6 = FUN_10000c040(uVar4,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        pcVar7 = &cf_libhooker;
        if ((uVar6 & 1) != 0) goto LAB_10000ac28;
        uVar5 = FUN_10000bf00(&cf__usr_lib_substrate_SubstrateInserter_dylib);
        auVar9 = FUN_100004118(uVar5,auStack_470);
        if (auVar9._0_8_ == 0) {
          auVar12._8_8_ = 0;
          auVar12._0_8_ = auVar9._8_8_;
          auVar12 = auVar12 << 0x40;
        }
        else {
          FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,auVar9._8_8_,auVar9._0_8_);
          auVar12 = _objc_retainAutoreleasedReturnValue();
        }
        iVar2 = FUN_10000c040(uVar4,auVar12._8_8_,auVar12._0_8_);
        _objc_release(auVar12._0_8_);
        pcVar7 = &cf_Substrate;
        if (iVar2 != 0) goto LAB_10000ac28;
      }
      else {
LAB_10000ac28:
        pcVar1 = DAT_1000154f8;
        DAT_1000154f8 = pcVar7;
        _objc_release(pcVar1);
      }
      _objc_release(uVar4);
      uVar8 = uVar8 + 1;
      uVar3 = __dyld_image_count();
    } while (uVar8 < uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    _objc_retainAutoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(DAT_1000154f8);
}


