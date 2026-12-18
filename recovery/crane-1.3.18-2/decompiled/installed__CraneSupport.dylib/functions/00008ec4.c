/* Address: 00008ec4 | _new_CFPrefsGetPathForTriplet */

undefined8 _new_CFPrefsGetPathForTriplet(void)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long in_x4;
  long lVar9;
  undefined auVar10 [16];
  
  uVar2 = (*_orig_CFPrefsGetPathForTriplet)();
  if ((in_x4 != 0) && ((int)uVar2 != 0)) {
    FUN_00018e20(PTR__OBJC_CLASS___NSThread_00024900);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00019cc0();
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_00019500(auVar10._0_8_,auVar10._8_8_,&cf_CFPrefsGetPathForTripletHook_activeContainerID);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    _objc_release(uVar3);
    if (lVar4 != 0) {
      FUN_00019c40(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1,in_x4);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_000193c0();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019b60();
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      if (lVar6 != 0) {
        FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,extraout_x1_00,&cf____c_r_a_n_e____plist);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_00019b40(uVar3);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_00019b00(auVar10._0_8_,auVar10._8_8_,uVar7);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar10._0_8_);
        auVar10 = FUN_000193e0(uVar8);
        uVar5 = auVar10._8_8_;
        lVar9 = 0;
        do {
          if (auVar10._0_8_ == lVar9) {
            *(undefined *)(in_x4 + auVar10._0_8_) = 0;
            break;
          }
          uVar1 = FUN_00018a60(uVar8,uVar5,lVar9);
          *(undefined *)(in_x4 + lVar9) = uVar1;
          lVar9 = lVar9 + 1;
          uVar5 = extraout_x1_01;
        } while (lVar9 != 0x400);
        _objc_release(uVar8);
        _objc_release(uVar7);
      }
      _objc_release(lVar6);
      _objc_release(uVar3);
    }
    _objc_release(lVar4);
  }
  return uVar2;
}


