/* Address: 00007fb8 | _removeAllPendingNotificationRequestsForBundleIdentifier_hook */

void _removeAllPendingNotificationRequestsForBundleIdentifier_hook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  lVar4 = _objc_retain(param_3);
  iVar1 = FUN_000072f0(uVar3);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    if (lVar5 != 0) {
      local_70 = PTR___NSConcreteStackBlock_000241d0;
      local_68 = DAT_0001f008;
      local_60 = FUN_000080d0;
      puStack_58 = &DAT_000245d0;
      uVar6 = _objc_retain(uVar2);
      local_50 = uVar6;
      auVar7 = _objc_retain(uVar3);
      local_48 = auVar7._0_8_;
      FUN_0001b8e0(uVar6,auVar7._8_8_,local_48,&local_70);
      _objc_release(local_48);
      _objc_release(local_50);
      _objc_release(lVar5);
      goto LAB_000080a0;
    }
  }
  (**(code **)(lVar4 + 0x10))(lVar4);
LAB_000080a0:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


