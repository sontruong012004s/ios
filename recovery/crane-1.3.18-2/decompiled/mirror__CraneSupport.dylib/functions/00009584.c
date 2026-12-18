/* Address: 00009584 | _initCfprefsd */

void _initCfprefsd(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = _MSGetImageByName("/System/Library/Frameworks/CoreFoundation.framework/CoreFoundation");
  if (DAT_0001c3e8 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
    if (DAT_0001c408 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
      _gHandleSourceMessageSym =
           _MSFindSymbol(uVar1,"-[CFPrefsDaemon handleSourceMessage:replyHandler:]");
      _gWithSourceForDomainHookSym =
           _MSFindSymbol(uVar1,
                         "-[CFPrefsDaemon withSourceForDomain:inContainer:user:byHost:managed:managedUsesContainer:cloudStoreEntitlement:cloudConfigurationPath:performWithSourceLock:afterReleasingSourceLock:]"
                        );
    }
    else {
      uVar2 = _NSClassFromString(&cf_CFPrefsDaemon);
      FUN_00009698(uVar2,PTR_s_withSourceForDomain_inContainer__00024810,"v@:@@@BBB@@@@");
      FUN_00009698(uVar2,PTR_s_handleSourceMessage_replyHandler_00024800,"v@:@@");
    }
  }
  _initHandleSourceMessage();
  _initWithSourceForDomain();
  lVar3 = _MSFindSymbol(uVar1,"__CFPrefsGetPathForTriplet");
  if (lVar3 != 0) {
    DAT_00024c08 = _new_CFPrefsGetPathForTriplet;
    DAT_00024c10 = &_orig_CFPrefsGetPathForTriplet;
    DAT_00024c18 = 0;
    DAT_00024c00 = lVar3;
    _HCHookFunctions(&DAT_00024c00,1);
    return;
  }
  return;
}


