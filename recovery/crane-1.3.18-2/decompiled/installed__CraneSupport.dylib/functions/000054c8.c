/* Address: 000054c8 | _initAccountsd */

void _initAccountsd(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  char acStack_c70 [1008];
  char *local_880;
  char acStack_868 [1024];
  undefined8 local_468;
  char *local_460;
  char *local_458;
  char *local_450;
  char *local_448;
  char *local_440;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar1 = _CFNotificationCenterGetLocalCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,FUN_0000594c,*(undefined8 *)PTR__NSBundleDidLoadNotification_00020110,0,2);
  uVar1 = _MSGetImageByName(
                           "/System/Library/PrivateFrameworks/AccountsDaemon.framework/AccountsDaemon"
                           );
  uVar2 = _objc_getClass("ACDAccountStore");
  local_468 = "T";
  local_460 = "@\"NSString\"";
  local_458 = "&";
  local_450 = "";
  local_448 = "N";
  local_440 = "";
  _class_addProperty(uVar2,"crane_activeContainer",&local_468,3);
  local_880 = "@";
  _snprintf(acStack_868,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_crane_activeContainer_000242e8,FUN_000052a8,acStack_868);
  local_880 = "@";
  _snprintf(acStack_868,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setCrane_activeContainer__000245c0,FUN_000052b4,acStack_868);
  local_468._0_5_ = (uint5)(uint)DAT_0001c3f0;
  _class_addMethod(uVar2,PTR_s_crane_containerToRedirectToForCl_00024300,FUN_000059f8,&local_468);
  if (DAT_0001c3f8 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
    _ACDManagedObjectModel = _MSFindSymbol(uVar1,"__ACDManagedObjectModel");
    uVar1 = _objc_getClass("ACDAccountStore");
    local_468 = "T";
    local_460 = "@\"NSMutableDictionary\"";
    local_458 = "&";
    local_450 = "";
    local_448 = "N";
    local_440 = "";
    _class_addProperty(uVar1,"crane_storeCoordinatorsByContainerIdentifiers",&local_468,3);
    (*(code *)PTR____chkstk_darwin_000202e0)();
    _snprintf(acStack_c70,0x400,"%s@:");
    _class_addMethod(uVar1,PTR_s_crane_storeCoordinatorsByContain_00024310,FUN_000052c4,acStack_c70)
    ;
    _snprintf(acStack_c70,0x400,"v@:%s");
    _class_addMethod(uVar1,PTR_s_setCrane_storeCoordinatorsByCont_000245d8,FUN_000052d0,acStack_c70)
    ;
    _MSHookMessageEx(uVar1,PTR_s_initWithClient_databaseConnectio_00024798,FUN_00005ca4,
                     &DAT_00024b38);
    local_468._0_5_ = (uint5)(uint)DAT_0001c400;
    pcVar3 = FUN_00005e34;
  }
  else {
    DAT_00024b40 = _MSFindSymbol(uVar1,"___persistentStoreCoordinatorOnceToken");
    DAT_00024b48 = _MSFindSymbol(uVar1,"___persistentStoreCoordinator");
    _objc_getClass("ACDDatabase");
    uVar1 = _object_getClass();
    _MSHookMessageEx(uVar1,PTR_s__sharedPersistentCoordinatorForS_000247a0,FUN_000061a8,
                     &DAT_00024b50);
    uVar1 = _objc_getClass("ACDAccountStore");
    local_468 = "T";
    local_460 = "@\"NSMutableDictionary\"";
    local_458 = "&";
    local_450 = "";
    local_448 = "N";
    local_440 = "";
    _class_addProperty(uVar1,"crane_databasesByContainerIdentifiers",&local_468,3);
    (*(code *)PTR____chkstk_darwin_000202e0)();
    _snprintf(acStack_c70,0x400,"%s@:");
    _class_addMethod(uVar1,PTR_s_crane_databasesByContainerIdenti_00024308,FUN_000052e0,acStack_c70)
    ;
    _snprintf(acStack_c70,0x400,"v@:%s");
    _class_addMethod(uVar1,PTR_s_setCrane_databasesByContainerIde_000245d0,FUN_000052ec,acStack_c70)
    ;
    _MSHookMessageEx(uVar1,PTR_s_initWithClient__000247a8,FUN_00006288,&DAT_00024b58);
    local_468._0_5_ = (uint5)(uint)DAT_0001c400;
    pcVar3 = FUN_00006380;
  }
  _class_addMethod(uVar1,PTR_s_crane_applyRedirectionForContain_000242f8,pcVar3,&local_468);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


