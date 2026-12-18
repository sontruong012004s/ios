/* Address: 00009294 | FUN_00009294 */

void FUN_00009294(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  
  (*DAT_00029d28)();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cae0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfa0(auVar4._0_8_,auVar4._8_8_,&cf_crane_requestOriginContainerID);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  if (lVar3 == 0) {
    uVar2 = _objc_retain(uVar1);
  }
  else {
    _buildCraneTopic(uVar1,lVar3);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(lVar3);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


