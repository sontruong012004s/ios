/* Address: 00006b34 | _badgeCountStoreSetContainerCount */

void _badgeCountStoreSetContainerCount(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain();
  uVar2 = _objc_retain(param_2);
  FUN_0000683c(uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_0001bea0();
  _objc_release(uVar3);
  if ((int)param_3 == 0) {
    FUN_0001bfc0(uVar4,extraout_x1,uVar2);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 != 0) {
      FUN_0001c200(uVar4,extraout_x1_00,uVar2);
    }
  }
  else {
    FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,extraout_x1,param_3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c780(uVar4,auVar6._8_8_,auVar6._0_8_,uVar2);
    _objc_release(auVar6._0_8_);
  }
  _badgeCountStoreSetAppDict(uVar1,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


