/* Address: 00017f34 | _notificationRedirectionEnabledForApp */

undefined8 _notificationRedirectionEnabledForApp(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar7._0_8_,auVar7._8_8_,&cf_notificationsSupportEnabled);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  if ((lVar3 == 0) || (iVar1 = FUN_0001ade0(lVar3), iVar1 != 0)) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac40(auVar7._0_8_,auVar7._8_8_,uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    FUN_0001bfc0(uVar4,extraout_x1,&cf_separateNotificationRegistrationsEnabled);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = FUN_0001ade0(lVar5);
    }
    _objc_release(lVar5);
    _objc_release(uVar4);
  }
  else {
    uVar6 = 0;
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  return uVar6;
}


