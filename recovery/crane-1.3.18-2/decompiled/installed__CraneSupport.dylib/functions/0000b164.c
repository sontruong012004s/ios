/* Address: 0000b164 | _vendorIdentifierForNameAndBundleIdentifier */

void _vendorIdentifierForNameAndBundleIdentifier(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  lVar1 = _objc_retain();
  auVar4 = _objc_retain(param_2);
  lVar2 = auVar4._0_8_;
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      uVar3 = 0;
    }
    else {
      auVar4 = FUN_000196a0(lVar2,auVar4._8_8_,&cf__,4);
      if (auVar4._0_8_ == 0x7fffffffffffffff) {
        auVar4 = _objc_retain(lVar2);
      }
      else {
        FUN_00019c60(lVar2,auVar4._8_8_,0,auVar4._0_8_);
        auVar4 = _objc_retainAutoreleasedReturnValue();
      }
      FUN_00019b20(&cf_BundleID_,auVar4._8_8_,auVar4._0_8_);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar4._0_8_);
    }
  }
  else {
    uVar3 = _objc_retain(lVar1);
  }
  _objc_release(lVar2);
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


