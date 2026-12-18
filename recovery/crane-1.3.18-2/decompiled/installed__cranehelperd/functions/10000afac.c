/* Address: 10000afac | _shared_isApplicationProxySupportedByCrane */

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
    if (DAT_100015518 != -1) {
      FUN_10000b2fc();
    }
    FUN_10000bbc0(lVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    bVar1 = FUN_10000bb40(lVar3);
    uVar5 = FUN_10000bc80(&PTR__OBJC_CLASS___NSConstantArray_1000115b0,extraout_x1,uVar4);
    FUN_10000bbc0(lVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    bVar2 = FUN_10000bc80(&PTR__OBJC_CLASS___NSConstantArray_1000115c8,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_10000bd80(lVar3);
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


