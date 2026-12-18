/* Address: 0000c9a0 | _initPkd */

void _initPkd(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  char acStack_860 [1032];
  undefined8 local_458;
  char *pcStack_450;
  char *local_448;
  char *pcStack_440;
  char *local_438;
  char *pcStack_430;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000202f8;
  lVar1 = _NSClassFromString(&cf_Transaction);
  if (lVar1 == 0) {
    lVar1 = _NSClassFromString(&cf_PKDTransaction);
  }
  uVar2 = _objc_getClass("PKDPlugIn");
  local_458 = "T";
  pcStack_450 = "@\"NSString\"";
  local_448 = "&";
  pcStack_440 = "";
  local_438 = "N";
  pcStack_430 = "";
  _class_addProperty(uVar2,"crane_activeContainerID",&local_458,3);
  (*(code *)PTR____chkstk_darwin_000202e0)();
  _snprintf(acStack_860,0x400,"%s@:");
  _class_addMethod(uVar2,PTR_s_crane_activeContainerID_000242f0,FUN_0000c870,acStack_860);
  _snprintf(acStack_860,0x400,"v@:%s");
  _class_addMethod(uVar2,PTR_s_setCrane_activeContainerID__000245c8,FUN_0000c87c,acStack_860);
  _class_addMethod(uVar2,PTR_s_crane_updateActiveContainerID__00024320,FUN_0000cd2c,&local_458);
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment_lang_00024868,FUN_0000ce24,&DAT_00024ca8)
  ;
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment_lang_00024870,FUN_0000d010,&DAT_00024cb0)
  ;
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment_oneS_00024878,FUN_0000d190,&DAT_00024cb8)
  ;
  _MSHookMessageEx(uVar2,PTR_s_enableForClient_environment__00024880,FUN_0000d2d8,&DAT_00024cc0);
  _MSHookMessageEx(lVar1,PTR_s_matchPlugIns_00024888,FUN_0000d3fc,&DAT_00024cc8);
  uVar2 = _objc_getClass("PKDatabase");
  _MSHookMessageEx(uVar2,PTR_s_findPlugIns__00024890,FUN_0000d50c,&DAT_00024cd0);
  _MSHookMessageEx(uVar2,PTR_s_findPlugIns_discoveryInstanceUUI_00024898,FUN_0000d5a0,&DAT_00024cd8)
  ;
  _MSHookMessageEx(uVar2,PTR_s_findPlugIns_discoveryInstanceUUI_000248a0,FUN_0000d668,&DAT_00024ce0)
  ;
  _MSHookMessageEx(uVar2,PTR_s_findPlugInsForQuery_discoveryIns_000248a8,FUN_0000d740,&DAT_00024ce8)
  ;
  uVar2 = _objc_getClass("LSApplicationWorkspace");
  _MSHookMessageEx(uVar2,PTR_s_pluginsMatchingQuery_applyFilter_000248b0,FUN_0000d818,&DAT_00024cf0)
  ;
  uVar2 = _CFNotificationCenterGetDistributedCenter();
  _CFNotificationCenterAddObserver
            (uVar2,0,_reloadApplication,&cf_com_opa334_crane_ReloadApplication,&cf_ReloadApplication
             ,4);
  uVar2 = _NSClassFromString(&cf_PKDServer);
  uVar3 = _objc_opt_respondsToSelector(uVar2,PTR_s_server_000245b0);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_getClass("PKDServer");
    _MSHookMessageEx(uVar2,PTR_s_initWithConnection_queue_databas_000248b8,FUN_0000da08,
                     &DAT_00024cf8);
    _MSHookMessageEx(uVar2,PTR_s_initWithConnection_queue_databas_000248c0,FUN_0000da4c,
                     &DAT_00024d00);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


