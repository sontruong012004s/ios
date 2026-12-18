/* Address: 0000caf0 | FUN_0000caf0 */

void FUN_0000caf0(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  FUN_0000e700(PTR__OBJC_CLASS___NSBundle_00018a80,param_2,
               &cf__System_Library_Frameworks_UserNotifications_framework);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f120();
  _initUNProtocol();
  if (*(char *)(*(long *)(param_1 + 0x20) + 9) == '\x01') {
    uVar3 = _NSClassFromString(&cf_UNSUserNotificationServer);
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20) = uVar3;
  }
  else {
    auVar5 = _objc_alloc(PTR__OBJC_CLASS___NSXPCConnection_00018aa0);
    uVar3 = FUN_0000ef80(auVar5._0_8_,auVar5._8_8_,
                         &cf_com_apple_usernotifications_usernotificationservice);
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18) = uVar3;
    _objc_release(uVar4);
    puVar1 = PTR__OBJC_CLASS___NSXPCInterface_00018aa8;
    _objc_getProtocol("UNUserNotificationServerProtocolPlusCraneAdditions");
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f020(puVar1,auVar5._8_8_,auVar5._0_8_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f700(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18),auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(auVar5._0_8_);
    FUN_0000f5a0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18));
  }
  _objc_release(uVar2);
  return;
}


