/* Address: 0000cc48 | FUN_0000cc48 */

void FUN_0000cc48(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  FUN_0001b0c0();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0000d7d8();
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (lVar3 == 0) {
    uVar1 = _objc_retain(param_1);
  }
  else {
    FUN_0001b0c0(param_1);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cd20();
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_0001bea0();
    _objc_release(uVar2);
    _objc_release(uVar1);
    FUN_0001c200(uVar4,extraout_x1,&cf_crane_sourceContainerID);
    uVar1 = FUN_0001b120(param_1);
    FUN_0001b0c0();
    uVar2 = _objc_retainAutoreleasedReturnValue();
    auVar5 = FUN_0001b120(uVar4);
    FUN_0001c8e0(uVar2,auVar5._8_8_,auVar5._0_8_,&cf__userInfo);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar2);
    _objc_release(uVar4);
  }
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


