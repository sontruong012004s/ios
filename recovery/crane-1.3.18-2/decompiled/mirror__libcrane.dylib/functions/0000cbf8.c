/* Address: 0000cbf8 | _userNotificationsSyncRemoteProxy */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::_userNotificationsSyncRemoteProxy(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  FUN_0000e2c0();
  if (*(char *)(param_1 + 9) == '\x01') {
    FUN_0000f720(*(undefined8 *)(param_1 + 0x20));
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f940(auVar3._0_8_,auVar3._8_8_,&cf__userNotificationServerConnectionListener);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar3._0_8_);
  }
  else {
    FUN_0000f880(*(undefined8 *)(param_1 + 0x18),extraout_x1,&PTR___NSConcreteGlobalBlock_000148f0);
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


