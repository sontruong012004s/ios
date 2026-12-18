/* Address: 00007530 | _handleMessageMessageHook */

void _handleMessageMessageHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar12 [16];
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  lVar4 = _objc_retain(param_3);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    local_80 = 0;
    local_70 = DAT_0001c410;
    local_78 = &local_80;
    FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    local_a8 = PTR___NSConcreteStackBlock_000202c8;
    local_a0 = DAT_0001c3e0;
    local_98 = FUN_000077ac;
    puStack_90 = &DAT_00020730;
    local_88 = &local_80;
    FUN_00019780(auVar12._0_8_,auVar12._8_8_,&local_a8);
    _objc_release(auVar12._0_8_);
    if (*(char *)(local_78 + 3) == '\x01') {
      FUN_00019520(uVar3,extraout_x1,&cf_APSProtocolToken);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00019000(uVar2);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00018fe0();
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      FUN_00019520(uVar3,extraout_x1_00,&cf_APSProtocolTopicHash);
      lVar8 = _objc_retainAutoreleasedReturnValue();
      if (lVar8 != 0) {
        _fetchTopicHash(uVar7,uVar5,uVar2);
        auVar12 = _objc_retainAutoreleasedReturnValue();
        lVar9 = auVar12._0_8_;
        if ((lVar9 != 0) && (uVar10 = FUN_00019340(lVar9,auVar12._8_8_,lVar8), (uVar10 & 1) == 0)) {
          auVar12 = FUN_00019440(uVar3);
          uVar6 = auVar12._0_8_;
          FUN_00019980(uVar6,auVar12._8_8_,lVar9,&cf_APSProtocolTopicHash);
          uVar11 = FUN_00018c40(uVar6);
          (**(code **)(lVar4 + 0x10))(lVar4,uVar11);
          _objc_release(uVar11);
          _objc_release(uVar6);
          _objc_release(lVar9);
          _objc_release(lVar8);
          _objc_release(uVar7);
          _objc_release(uVar5);
          __Block_object_dispose(&local_80,8);
          goto LAB_000076d0;
        }
        _objc_release(lVar9);
      }
      _objc_release(lVar8);
      _objc_release(uVar7);
      _objc_release(uVar5);
    }
    __Block_object_dispose(&local_80,8);
  }
  (**(code **)(lVar4 + 0x10))(lVar4,uVar3);
LAB_000076d0:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


