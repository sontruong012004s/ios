/* Address: 00007774 | _privSetBadgeNumberHook */

void _privSetBadgeNumberHook
               (undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 *puVar8;
  undefined auVar9 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  lVar5 = _objc_retain(param_5);
  iVar1 = FUN_000072f0(uVar4);
  if (iVar1 == 0) {
    (**(code **)(lVar5 + 0x10))(lVar5,uVar3);
  }
  else {
    FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cae0();
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bfc0(auVar9._0_8_,auVar9._8_8_,&cf_saveNotification_containerID);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar6);
    if (lVar7 != 0) {
      uVar6 = FUN_0001bbe0(uVar3);
      _badgeCountStoreSetContainerCount(uVar4,lVar7,uVar6);
      iVar1 = FUN_0001bc80(uVar3,extraout_x1,&PTR__OBJC_CLASS___NSConstantIntegerNumber_000268d0);
      if (iVar1 != 0) {
        if (param_2 == 0) {
          local_a0 = PTR___NSConcreteStackBlock_000241d0;
          local_98 = DAT_0001f008;
          local_90 = FUN_00007a64;
          puStack_88 = &DAT_00024570;
          puVar8 = &local_80;
          auVar9 = _objc_retain(lVar7);
          local_80 = auVar9._0_8_;
          FUN_0001c1c0(uVar2,auVar9._8_8_,&local_a0,uVar4);
        }
        else {
          local_78 = PTR___NSConcreteStackBlock_000241d0;
          local_70 = DAT_0001f008;
          local_68 = FUN_00007998;
          puStack_60 = &DAT_00024570;
          puVar8 = &local_58;
          auVar9 = _objc_retain(lVar7);
          local_58 = auVar9._0_8_;
          FUN_0001a7c0(uVar2,auVar9._8_8_,&local_78,uVar4);
        }
        _objc_release(*puVar8);
      }
    }
    auVar9 = _badgeCountStoreGetAppCount(uVar4,1);
    FUN_0001bf40(PTR__OBJC_CLASS___NSNumber_000296b0,auVar9._8_8_,auVar9._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar5 + 0x10))(lVar5,uVar6);
    _objc_release(uVar6);
    _objc_release(lVar7);
  }
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


