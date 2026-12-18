/* Address: 000052fc | _initNoStartUsingiCloudHooks */

void _initNoStartUsingiCloudHooks(void)

{
  undefined8 uVar1;
  
  if (*(double *)PTR__kCFCoreFoundationVersionNumber_00020210 < DAT_0001c3e8) {
    uVar1 = _objc_getClass("AAFollowUpController");
    _MSHookMessageEx(uVar1,PTR_s_postFollowUpWithIdentifier_userI_00024790,FUN_00005424,
                     &DAT_00024b30);
    return;
  }
  uVar1 = _objc_getClass("AAAccountNotificationFollowUpController");
  _MSHookMessageEx(uVar1,PTR_s__updateStartUsingiCloudFollowupF_00024788,FUN_00005378,&DAT_00024b28)
  ;
  return;
}


