/* Address: 0001537c | _crane_containerToRedirectTo */

void _crane_containerToRedirectTo(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bc60(auVar6._0_8_,auVar6._8_8_,uVar2);
  _objc_release(auVar6._0_8_);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a9e0(auVar6._0_8_,auVar6._8_8_,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    uVar4 = FUN_0001bca0(uVar3,extraout_x1,&cf_DEFAULT);
    if ((uVar4 & 1) == 0) {
      uVar5 = _objc_retain(uVar3);
    }
    else {
      uVar5 = 0;
    }
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


