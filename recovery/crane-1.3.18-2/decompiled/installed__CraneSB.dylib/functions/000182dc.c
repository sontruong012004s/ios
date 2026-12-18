/* Address: 000182dc | _alwaysAskBeforeLaunchEnabled */

undefined8 _alwaysAskBeforeLaunchEnabled(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000296a0;
  uVar2 = _objc_retain();
  FUN_0001c960(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac40(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  FUN_0001bfc0(uVar3,extraout_x1,&cf_alwaysAskBeforeLaunchEnabled);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0001ade0(lVar4);
  }
  _objc_release(lVar4);
  _objc_release(uVar3);
  return uVar2;
}


