/* Address: 0000ca48 | FUN_0000ca48 */

void FUN_0000ca48(undefined8 param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  FUN_0001cd20();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000d7d8();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  _objc_release(uVar1);
  if (lVar2 == 0) {
    uVar1 = _objc_retain(param_1);
  }
  else {
    FUN_0001cd20(param_1);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_0001bea0();
    _objc_release(uVar1);
    FUN_0001c200(uVar3,extraout_x1,&cf_crane_sourceContainerID);
    if (DAT_00029ec8 == 0) {
      DAT_00029ec8 = _objc_getClass("UNSNotificationRecord");
    }
    _objc_retainAutorelease();
    uVar1 = _objc_alloc();
    FUN_0001b520(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    uVar1 = FUN_0001bb20(uVar1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    auVar4 = FUN_0001b120(uVar3);
    FUN_0001c8c0(uVar1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


