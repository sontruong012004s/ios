/* Address: 0000739c | _handleAppTokenGenerateResponseHook */

void _handleAppTokenGenerateResponseHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined auVar11 [16];
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  lVar4 = _objc_retain(param_3);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00019520(uVar3,extraout_x1,&cf_APSProtocolAppTokenGenerateResponseTopicHash);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    lVar5 = auVar11._0_8_;
    FUN_00019520(uVar3,auVar11._8_8_,&cf_APSProtocolAppTokenGenerateResponseAppId);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = FUN_00019d20();
    if ((lVar5 != 0) && (lVar6 != 0)) {
      FUN_00018d80(uVar2);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _topicStorage_getCranedHash(uVar8,uVar7,lVar5);
      lVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
      if (lVar9 != 0) {
        auVar11 = FUN_00019440(uVar3);
        uVar8 = auVar11._0_8_;
        FUN_00019980(uVar8,auVar11._8_8_,lVar9,&cf_APSProtocolAppTokenGenerateResponseTopicHash);
        FUN_00018d80(uVar2);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        _topicStorage_removePair(uVar10,uVar7,lVar5);
        _objc_release(uVar10);
        (**(code **)(lVar4 + 0x10))(lVar4,uVar8);
        _objc_release(uVar8);
        _objc_release(lVar9);
        _objc_release(lVar6);
        _objc_release(lVar5);
        goto LAB_00007500;
      }
    }
    _objc_release(lVar6);
    _objc_release(lVar5);
  }
  (**(code **)(lVar4 + 0x10))(lVar4,uVar3);
LAB_00007500:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


