/* Address: 1000091ac | _serviceNameForDaemon: */

/* Function Stack Size: 0x18 bytes */

ID CRHServiceShared::_serviceNameForDaemon_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar1 = auVar4._0_8_;
  auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_cfprefsd);
  if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_pkd);
    if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_lsd);
      if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        auVar4 = FUN_10000c040(uVar1,auVar4._8_8_,&cf_accountsd);
        if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
          FUN_10000c480(&cf_com_apple_,auVar4._8_8_,uVar1);
          pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
        }
        else {
          pcVar3 = &cf_com_apple_accountsd_accountmanager;
        }
      }
      else {
        pcVar3 = &cf_com_apple_lsd_xpc;
      }
    }
    else {
      pcVar3 = &cf_com_apple_pluginkit_pkd;
    }
  }
  else {
    pcVar3 = &cf_com_apple_cfprefsd_daemon;
  }
  _objc_release(uVar1);
  IVar2 = _objc_autoreleaseReturnValue(pcVar3);
  return IVar2;
}


