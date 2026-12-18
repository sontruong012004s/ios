/* Address: 100006680 | _stripCraneContainerFromLegacyIdentifier */

cfstringStruct * _stripCraneContainerFromLegacyIdentifier(cfstringStruct *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  cfstringStruct *pcVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  lVar2 = _CFGetTypeID();
  lVar3 = _CFStringGetTypeID();
  if (lVar2 == lVar3) {
    auVar7 = _objc_retain(param_1);
    uVar5 = auVar7._0_8_;
    iVar1 = FUN_10000bca0(uVar5,auVar7._8_8_,&cf__crane);
    if (iVar1 != 0) {
      FUN_10000bc60(uVar5,extraout_x1,&cf__crane);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      uVar5 = FUN_10000c1c0(uVar4);
      _objc_release(uVar4);
      FUN_10000c2a0(uVar5);
      FUN_10000bc40(uVar5,extraout_x1_00,&cf__crane);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      goto LAB_100006854;
    }
    iVar1 = FUN_10000bf40(uVar5,extraout_x1,&cf_crane_);
    _objc_release(uVar5);
    pcVar6 = &cf___;
    if (iVar1 == 0) {
      pcVar6 = (cfstringStruct *)0x0;
    }
  }
  else {
    lVar2 = _CFGetTypeID(param_1);
    lVar3 = _CFDataGetTypeID();
    if (lVar2 != lVar3) goto LAB_100006860;
    auVar7 = _objc_retain(param_1);
    uVar5 = auVar7._0_8_;
    FUN_10000bda0(&cf__crane,auVar7._8_8_,4);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_10000bda0(&cf_crane,auVar7._8_8_,4);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar8 = FUN_10000c0a0(uVar5);
    lVar2 = FUN_10000c260(uVar5,auVar8._8_8_,auVar7._0_8_,1,0,auVar8._0_8_);
    auVar8 = FUN_10000c0a0(uVar5);
    auVar8 = FUN_10000c260(uVar5,auVar8._8_8_,uVar4,1,0,auVar8._0_8_);
    if (lVar2 == 0x7fffffffffffffff) {
      if (auVar8._0_8_ == 0x7fffffffffffffff) {
        pcVar6 = (cfstringStruct *)0x0;
      }
      else {
        pcVar6 = (cfstringStruct *)_objc_alloc_init(PTR__OBJC_CLASS___NSData_100015068);
      }
    }
    else {
      FUN_10000c540(uVar5,auVar8._8_8_,0,lVar2);
      pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
LAB_100006854:
    _objc_release(uVar5);
  }
  if (pcVar6 != (cfstringStruct *)0x0) {
    return pcVar6;
  }
LAB_100006860:
  if (param_1 == (cfstringStruct *)0x0) {
    param_1 = (cfstringStruct *)0x0;
  }
  else {
    _CFRetain(param_1);
  }
  return param_1;
}


