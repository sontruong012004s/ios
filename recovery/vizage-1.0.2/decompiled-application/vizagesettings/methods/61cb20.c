// Metadata identity: +[VZPrefsManager sharedInstance]
/* Address: 0061cb20 | sharedInstance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPrefsManager::sharedInstance(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  
  uVar2 = _objc_retain();
  _objc_sync_enter();
  if (lRam00000000006ccbd0 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam00000000006ccbd0;
    lRam00000000006ccbd0 = lVar3;
    _objc_release(lVar1);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam00000000006ccbd0);
  return IVar4;
}


