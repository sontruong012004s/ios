/* Address: 1000093cc | _injectDylib:intoProcessWithPid:error: */

/* Function Stack Size: 0x24 bytes */

bool CRHServiceShared::_injectDylib_intoProcessWithPid_error_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID *param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  bool bVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  uVar3 = _objc_retain(param_3);
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_10000bee0(auVar10._0_8_,auVar10._8_8_,uVar3);
  _objc_release(auVar10._0_8_);
  puVar1 = PTR__OBJC_CLASS___NSString_100015020;
  if ((uVar4 & 1) == 0) {
    _localize(&cf_CRANEHELPERD_INJECTION_ERROR_DYLIB_FILE_NOT_FOUND);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c500(puVar1,auVar10._8_8_,auVar10._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    _CRDCreateError(0x3e9,uVar6);
    _objc_retainAutoreleasedReturnValue();
    if (param_5 != (ID *)0x0) {
      IVar8 = _objc_retainAutorelease();
      *param_5 = IVar8;
    }
    _objc_release();
    _objc_release(uVar6);
  }
  else {
    FUN_10000c060(uVar3);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_10000b940(param_1,auVar10._8_8_,auVar10._0_8_,param_4);
    _objc_release(auVar10._0_8_);
    if ((uVar4 & 1) == 0) {
      _findInjectionBinary();
      auVar10 = _objc_retainAutoreleasedReturnValue();
      lVar5 = auVar10._0_8_;
      if (lVar5 == 0) {
        _getInjectionPlatform();
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c040(auVar10._0_8_,auVar10._8_8_,&cf_libhooker);
        puVar1 = PTR__OBJC_CLASS___NSString_100015020;
        _localize(&cf_CRANEHELPERD_INJECTION_ERROR_INJECTION_BINARY_NOT_FOUND);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c500(puVar1,auVar11._8_8_,auVar11._0_8_);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
        _CRDCreateError(0x3ea,uVar6);
        _objc_retainAutoreleasedReturnValue();
        if (param_5 != (ID *)0x0) {
          IVar8 = _objc_retainAutorelease();
          *param_5 = IVar8;
        }
        _objc_release();
        _objc_release(uVar6);
        _objc_release(auVar10._0_8_);
        bVar9 = 0;
      }
      else {
        FUN_10000c500(PTR__OBJC_CLASS___NSString_100015020,auVar10._8_8_,&cf__d);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        auVar10 = _objc_alloc_init(PTR__OBJC_CLASS___NSTask_100015098);
        uVar7 = auVar10._0_8_;
        FUN_10000c400(uVar7,auVar10._8_8_,lVar5);
        local_78 = uVar6;
        uStack_70 = uVar3;
        FUN_10000bb20(PTR__OBJC_CLASS___NSArray_100015058,extraout_x1,&local_78,2);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c340(uVar7,auVar10._8_8_,auVar10._0_8_);
        _objc_release(auVar10._0_8_);
        FUN_10000c080(uVar7);
        FUN_10000c5e0(uVar7);
        _objc_release(uVar6);
        iVar2 = FUN_10000c5a0(uVar7);
        bVar9 = (bool)(iVar2 == 0);
        _objc_release(uVar7);
      }
      _objc_release(lVar5);
      goto LAB_100009688;
    }
  }
  bVar9 = 0;
LAB_100009688:
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return bVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


