/* Address: 0000594c | FUN_0000594c */

void FUN_0000594c(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 in_x3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(in_x3);
  if (DAT_0001c3e8 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00020210) {
    FUN_000189a0(uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00019360(auVar4._0_8_,auVar4._8_8_,&cf_com_apple_AAAccountNotificationPlugin);
    _objc_release(auVar4._0_8_);
    if (iVar1 != 0) {
      _initNoStartUsingiCloudHooks();
    }
  }
  else {
    lVar3 = _NSClassFromString(&cf_AAFollowUpController);
    if ((lVar3 != 0) && (DAT_00024b68 != -1)) {
      FUN_00017e24();
    }
  }
  _objc_release(uVar2);
  return;
}


