/* Address: 10000a460 | entry */

undefined8 entry(void)

{
  pid_t pid;
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  uVar2 = _objc_autoreleasePoolPush();
  pid = _getpid();
  _memorystatus_control(5,pid,0x19,(void *)0x0,0);
  FUN_10000bdc0(PTR__OBJC_CLASS___NSFileManager_100015088);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_10000bee0(auVar6._0_8_,auVar6._8_8_,&cf__var_jb_xina);
  _objc_release(auVar6._0_8_);
  if (iVar1 != 0) {
    _xpc_fixProc();
  }
  _preferencesPermissionFixup();
  _initLSDProtocol();
  _initLSDProtocolHook();
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___NSXPCListener_1000150a0);
  uVar3 = FUN_10000bfa0(auVar6._0_8_,auVar6._8_8_,&cf_com_opa334_cranehelperd_xpc);
  auVar6 = _objc_opt_new(PTR_PTR_1000150a8);
  FUN_10000c3a0(uVar3,auVar6._8_8_,auVar6._0_8_);
  FUN_10000c300(uVar3);
  auVar7 = _objc_alloc(PTR__OBJC_CLASS___NSXPCListener_1000150a0);
  uVar4 = FUN_10000bfa0(auVar7._0_8_,auVar7._8_8_,&cf_com_opa334_cranehelperd_preferences_xpc);
  auVar7 = _objc_opt_new(PTR_PTR_1000150b0);
  FUN_10000c3a0(uVar4,auVar7._8_8_,auVar7._0_8_);
  FUN_10000c300(uVar4);
  uVar5 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterPostNotification(uVar5,&cf_com_opa334_cranehelperd_Started,0,0,1);
  FUN_10000bd60(PTR__OBJC_CLASS___NSRunLoop_1000150b8);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c320();
  _objc_release(uVar5);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar4);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_autoreleasePoolPop(uVar2);
  return 0;
}


