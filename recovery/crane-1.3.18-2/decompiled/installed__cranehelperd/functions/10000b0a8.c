/* Address: 10000b0a8 | _shared_displayNameForApplicationWithIdentifier */

void _shared_displayNameForApplicationWithIdentifier(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain();
  uVar3 = auVar4._8_8_;
  lVar1 = auVar4._0_8_;
  if (lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    if (DAT_100015510 != -1) {
      FUN_10000b310();
      uVar3 = extraout_x1;
    }
    FUN_10000bae0(_LSApplicationProxy_class,uVar3,lVar1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c120();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


