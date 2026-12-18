// Metadata identity: +[VZManager sharedInstance]
/* Address: 00612368 | sharedInstance */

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
  if (lRam00000000006ccbc8 == 0) {
    lVar3 = _objc_alloc_init(uVar2);
    lVar1 = lRam00000000006ccbc8;
    lRam00000000006ccbc8 = lVar3;
    _objc_release(lVar1);
    FUN_00621900(lRam00000000006ccbc8,extraout_x1,1);
    FUN_006218e0(lRam00000000006ccbc8,extraout_x1_00,0);
    FUN_00621420(lRam00000000006ccbc8,extraout_x1_01,0);
  }
  _objc_sync_exit(uVar2);
  _objc_release(uVar2);
  IVar4 = _objc_retainAutoreleaseReturnValue(lRam00000000006ccbc8);
  return IVar4;
}


