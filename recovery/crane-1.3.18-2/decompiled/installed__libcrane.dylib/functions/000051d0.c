/* Address: 000051d0 | _stopObservingPreferenceChanges */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_stopObservingPreferenceChanges(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
    _CFNotificationCenterRemoveObserver
              (uVar1,_preferencesObserver,&cf_com_opa334_craneprefs_ReloadPrefs,0);
    *(undefined *)(param_1 + 8) = 0;
  }
  return;
}


