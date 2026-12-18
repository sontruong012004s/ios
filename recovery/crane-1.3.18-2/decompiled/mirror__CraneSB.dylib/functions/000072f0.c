/* Address: 000072f0 | FUN_000072f0 */

undefined8 FUN_000072f0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar5._0_8_,auVar5._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  uVar3 = FUN_0001b140(uVar2);
  if (uVar3 < 2) {
    uVar4 = 0;
  }
  else {
    uVar4 = _notificationRedirectionEnabledForApp(uVar1);
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  return uVar4;
}


