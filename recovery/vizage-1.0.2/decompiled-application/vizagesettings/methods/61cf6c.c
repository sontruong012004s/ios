// Metadata identity: +[VZPasscodeManager sharedInstance]
/* Address: 0061cf6c | sharedInstance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::sharedInstance(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  
  uVar2 = _objc_retain();
  _objc_sync_enter();
  if (lRam00000000006ccbd8 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam00000000006ccbd8;
    lRam00000000006ccbd8 = lVar3;
    _objc_release(lVar1);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam00000000006ccbd8);
  return IVar4;
}


