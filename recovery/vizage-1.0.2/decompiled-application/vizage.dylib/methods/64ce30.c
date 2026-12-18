// Metadata identity: +[VZManager sharedInstance]
/* Address: 0064ce30 | sharedInstance */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::sharedInstance(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  
  uVar2 = _objc_retain();
  _objc_sync_enter();
  if (lRam0000000000733cd0 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam0000000000733cd0;
    lRam0000000000733cd0 = lVar3;
    _objc_release(lVar1);
    FUN_0065e040(lRam0000000000733cd0,extraout_x1,1);
    FUN_0065e020(lRam0000000000733cd0,extraout_x1_00,0);
    FUN_0065dd00(lRam0000000000733cd0,extraout_x1_01,0);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam0000000000733cd0);
  return IVar4;
}


