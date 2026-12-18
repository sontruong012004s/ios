// Metadata identity: +[VZPrefsManager sharedInstance]
/* Address: 00006e20 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::sharedInstance(ID param_1,SEL param_2)

{
  _objc_sync_enter();
  if (DAT_0000c640 == 0) {
    DAT_0000c640 = _objc_alloc_init(param_1);
  }
  _objc_sync_exit(param_1);
  return DAT_0000c640;
}


