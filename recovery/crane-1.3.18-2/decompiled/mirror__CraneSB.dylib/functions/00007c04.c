/* Address: 00007c04 | _removePendingNotificationRequestsWithIdentifiers_hook */

void _removePendingNotificationRequestsWithIdentifiers_hook
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  uVar4 = _objc_retain(param_3);
  lVar5 = _objc_retain(param_4);
  iVar1 = FUN_000072f0(uVar4);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      local_70 = PTR___NSConcreteStackBlock_000241d0;
      local_68 = DAT_0001f008;
      local_60 = FUN_00007d34;
      puStack_58 = &DAT_000245a0;
      local_50 = _objc_retain(uVar3);
      auVar7 = _objc_retain(lVar5);
      local_48 = auVar7._0_8_;
      FUN_0001b8e0(uVar2,auVar7._8_8_,uVar4,&local_70);
      _objc_release(local_48);
      _objc_release(local_50);
      _objc_release(lVar6);
      goto LAB_00007cfc;
    }
  }
  (**(code **)(lVar5 + 0x10))(lVar5,uVar3);
LAB_00007cfc:
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


