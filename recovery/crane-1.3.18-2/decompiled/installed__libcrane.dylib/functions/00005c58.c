/* Address: 00005c58 | _syncOtherManagers */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_syncOtherManagers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0000e520();
    uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
    _CFNotificationCenterPostNotification(uVar1,&cf_com_opa334_craneprefs_ReloadPrefs,0,0,1);
    FUN_0000e500(param_1);
    return;
  }
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar1,&cf_com_opa334_craneprefs_ReloadPrefs,0,0,1);
  return;
}


