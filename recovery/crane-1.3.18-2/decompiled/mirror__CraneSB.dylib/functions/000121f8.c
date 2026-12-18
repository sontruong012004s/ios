/* Address: 000121f8 | _crane_initSpringBoard */

void _crane_initSpringBoard(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined4 local_438;
  undefined2 local_434;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar3 = _objc_autoreleasePoolPush();
  _hasFinishedLaunching = 0;
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a860(auVar6._0_8_,auVar6._8_8_,&PTR___NSConcreteGlobalBlock_00024ae0);
  _objc_release(auVar6._0_8_);
  FUN_0001c9a0(PTR_PTR_00029748);
  uVar4 = _objc_getClass("FBProcess");
  local_438 = (undefined4)DAT_0001efe8;
  _class_addMethod(uVar4,PTR_s_crane_containerIdentifier_00028a60,FUN_0001255c,&local_438);
  uVar4 = _objc_getClass("FBProcessManager");
  _MSHookMessageEx(uVar4,PTR_s__bootstrapProcessWithExecutionCo_00029618,FUN_00012600,&DAT_00029fa8)
  ;
  _MSHookMessageEx(uVar4,PTR_s__createProcessWithExecutionConte_00029620,FUN_000126fc,&DAT_00029fb0)
  ;
  _MSHookMessageEx(uVar4,PTR_s_createApplicationProcessForBundl_00029628,FUN_000127e0,&DAT_00029fb8)
  ;
  local_438 = (undefined4)DAT_0001efe0;
  local_434 = 0x40;
  _class_addMethod(uVar4,PTR_s_crane_applyModificationsIfNeeded_00028a58,FUN_000128a0,&local_438);
  local_438 = (undefined4)DAT_0001eff8;
  local_434 = 0x40;
  _class_addMethod(uVar4,PTR_s_crane_registerInjectionCheckForP_00028ab8,FUN_000129bc,&local_438);
  uVar4 = _objc_getClass("SBIconController");
  _MSHookMessageEx(uVar4,PTR_s__launchFromIconView__00029630,FUN_00012ac4,&DAT_00029fc0);
  _MSHookMessageEx(uVar4,PTR_s__launchFromIconView_withActions__00029638,FUN_00012cac,&DAT_00029fc8)
  ;
  _MSHookMessageEx(uVar4,PTR_s__launchFromIconView_withActions__00029640,FUN_00012e2c,&DAT_00029fd0)
  ;
  puVar1 = PTR__OBJC_CLASS___NSBundle_00029750;
  if (DAT_0001f030 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
    _initRunningboarddErrorAlertHooks();
  }
  else {
    uVar4 = FUN_0001b7e0(&cf__Library_ApplicationSupport_Crane_bundle_Icons);
    auVar6 = FUN_00004118(uVar4,&local_438);
    if (auVar6._0_8_ == 0) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar6._8_8_;
      auVar7 = auVar7 << 0x40;
    }
    else {
      FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,auVar6._8_8_,auVar6._0_8_);
      auVar7 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_0001ae60(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar4 = _craneIconBundle;
    _craneIconBundle = uVar5;
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
    _crane_initChoicyIntegration();
  }
  uVar4 = _CFNotificationCenterGetLocalCenter();
  _CFNotificationCenterAddObserver
            (uVar4,0,_didFinishLaunching,
             *(undefined8 *)PTR__UIApplicationDidFinishLaunchingNotification_00024378,0,4);
  uVar4 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar4,0,_keychainMigrationSuceeded,&cf_com_opa334_craneprefs_MigrationSucceeded,0,4);
  iVar2 = _applicationShortcutsEnabled();
  if ((iVar2 != 0) && (DAT_00029f00 != -1)) {
    FUN_0001a0c4();
  }
  _initNotificationSupport();
  _initCRBadgeContextMenuActionView();
  _initUIMenuHooks();
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


