/* Address: 0000db3c | _shared_isApplicationProxySupportedByCrane */

byte _shared_isApplicationProxySupportedByCrane(void)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 extraout_x1;
  byte bVar7;
  undefined auVar8 [16];
  
  lVar3 = _objc_retain();
  if (lVar3 == 0) {
    bVar7 = 0;
  }
  else {
    if (DAT_000190b8 != -1) {
      FUN_0000dea0();
    }
    FUN_0000e6e0(lVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    bVar1 = FUN_0000e6a0(lVar3);
    uVar5 = FUN_0000e7c0(&PTR__OBJC_CLASS___NSConstantArray_000158b0,extraout_x1,uVar4);
    FUN_0000e6e0(lVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    bVar2 = FUN_0000e7c0(&PTR__OBJC_CLASS___NSConstantArray_000158c8,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_0000e9c0(lVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    bVar7 = 0;
    if ((uVar5 & 1) == 0) {
      bVar7 = lVar6 != 0 & (bVar1 ^ 0xff) | bVar2;
    }
    _objc_release(uVar4);
  }
  _objc_release(lVar3);
  return bVar7 & 1;
}


