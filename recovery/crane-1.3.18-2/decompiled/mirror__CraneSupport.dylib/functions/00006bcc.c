/* Address: 00006bcc | _apsd_notificationSupportEnabled */

undefined8 _apsd_notificationSupportEnabled(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019660(auVar3._0_8_,auVar3._8_8_,&cf_notificationsSupportEnabled);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_00018960(lVar1);
  }
  _objc_release(lVar1);
  return uVar2;
}


