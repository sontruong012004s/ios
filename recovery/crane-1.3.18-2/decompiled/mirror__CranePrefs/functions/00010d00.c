/* Address: 00010d00 | migrateFromVersion1IfNeeded */

/* Function Stack Size: 0x10 bytes */

bool CRPKeychainManager::migrateFromVersion1IfNeeded(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_00036fa0();
  _objc_release(uVar2);
  if ((uVar1 & 1) == 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00035be0();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_000381a0(auVar4._0_8_,auVar4._8_8_,&PTR___NSConcreteGlobalBlock_00048bc0);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00036840();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    FUN_00036240(uVar3,extraout_x1,&PTR___NSConcreteGlobalBlock_00048c00);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00039780();
    _objc_release(uVar2);
    uVar2 = _CFNotificationCenterGetDarwinNotifyCenter();
    _CFNotificationCenterPostNotification(uVar2,&cf_com_opa334_craneprefs_MigrationSucceeded,0,0,1);
    _objc_release(uVar3);
  }
  return uVar1 ^ 1;
}


