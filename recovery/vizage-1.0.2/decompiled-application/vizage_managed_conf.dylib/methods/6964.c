// Metadata identity: +[VZPasscodeManager sharedInstance]
/* Address: 00006964 | sharedInstance */

/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::sharedInstance(ID param_1,SEL param_2)

{
  _objc_sync_enter();
  if (DAT_0000c638 == 0) {
    DAT_0000c638 = _objc_alloc_init(param_1);
  }
  _objc_sync_exit(param_1);
  return DAT_0000c638;
}


