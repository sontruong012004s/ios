/* Address: 000069dc | _hexStringForData */

void _hexStringForData(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain();
  _objc_retainAutorelease();
  lVar2 = FUN_00018a00();
  if (lVar2 == 0) {
    FUN_00019ae0(PTR__OBJC_CLASS___NSString_000248f0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    auVar5 = FUN_000193e0(uVar1);
    lVar2 = auVar5._0_8_;
    FUN_00019be0(PTR__OBJC_CLASS___NSMutableString_00024948,auVar5._8_8_,lVar2 << 1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar5._8_8_;
    uVar3 = auVar5._0_8_;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,uVar4,&cf__02lx);
      auVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_000188c0(uVar3,auVar5._8_8_,auVar5._0_8_);
      _objc_release(auVar5._0_8_);
      uVar4 = extraout_x1;
    }
    FUN_00019c20(PTR__OBJC_CLASS___NSString_000248f0,uVar4,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


