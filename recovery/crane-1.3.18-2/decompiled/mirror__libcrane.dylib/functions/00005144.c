/* Address: 00005144 | _startObservingPreferenceChanges */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_startObservingPreferenceChanges(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
    _CFNotificationCenterAddObserver
              (uVar1,_preferencesObserver,FUN_00005198,&cf_com_opa334_craneprefs_ReloadPrefs,0,4);
    *(undefined *)(param_1 + 8) = 1;
  }
  return;
}


