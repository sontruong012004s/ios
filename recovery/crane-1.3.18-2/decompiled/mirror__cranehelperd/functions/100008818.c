/* Address: 100008818 | _CRDTerminateApp */

void _CRDTerminateApp(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  cfstringStruct *local_38;
  long lStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100010220;
  lVar1 = _objc_retain();
  if (lVar1 != 0) {
    _BKSTerminateApplicationForReasonAndReportWithDescription
              (lVar1,5,0,&cf_Crane_Reloadrequested_killed);
  }
  auVar3 = _CFNotificationCenterGetDistributedCenter();
  local_38 = &cf_applicationIdentifier;
  lStack_30 = lVar1;
  uVar2 = FUN_10000be40(PTR__OBJC_CLASS___NSDictionary_100015078,auVar3._8_8_,&lStack_30,&local_38,1
                       );
  _CFNotificationCenterPostNotification
            (auVar3._0_8_,&cf_com_opa334_crane_ReloadApplication,&cf_ReloadApplication,uVar2,1);
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


