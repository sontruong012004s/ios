/* Address: 0001205c | _didFinishLaunching */

void _didFinishLaunching(void)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_0001b380();
  _objc_release(uVar2);
  if ((uVar3 & 1) == 0) {
    _cranehelperd_start();
  }
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001b380();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b3a0();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c320(auVar4._0_8_,auVar4._8_8_,&PTR___NSConcreteGlobalBlock_00024a80);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
  }
  uVar2 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar2,&cf_com_opa334_cranesb_Loaded,0,0,1);
  _checkKeychainVersion();
  _dispatch_get_global_queue(0,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _dispatch_async(uVar2,&PTR___NSConcreteGlobalBlock_00024aa0);
  _objc_release(uVar2);
  if (((*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f030) &&
      (iVar1 = _applicationShortcutsEnabled(), iVar1 != 0)) && (DAT_00029f88 != -1)) {
    FUN_0001a0b0();
  }
  _hasFinishedLaunching = 1;
  return;
}


