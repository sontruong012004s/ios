/* Address: 000080b0 | FUN_000080b0 */

void FUN_000080b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined auVar10 [16];
  undefined2 local_6a;
  undefined8 local_68;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  iVar2 = _apsd_notificationSupportEnabled();
  if (iVar2 != 0) {
    FUN_00018d80(param_1);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 == 0) {
      auVar10 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
      FUN_000198a0(param_1,auVar10._8_8_,auVar10._0_8_);
      _objc_release(auVar10._0_8_);
    }
    FUN_00019ce0(uVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    iVar2 = _isCraneTopic();
    _objc_release(uVar6);
    if (iVar2 != 0) {
      FUN_00019ce0(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      local_68 = 0;
      _decodeCraneTopic(uVar6,&local_68,0);
      uVar7 = _objc_retain(local_68);
      _objc_release(uVar6);
      pcVar1 = _APSCopyHashForString;
      FUN_000191c0(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      (*pcVar1)();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      local_6a = 0;
      FUN_00019140(uVar8,extraout_x1,&local_6a,2);
      pcVar1 = _APSCopyHashForString;
      FUN_00019ce0(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      (*pcVar1)();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      (*_APSCopyHashForString)(uVar7);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar7);
      FUN_00018d80(param_1);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _topicStorage_writePair(uVar7,local_6a,uVar6,uVar9);
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar9);
      _objc_release(uVar8);
    }
  }
  (*DAT_00024bb0)(param_1,param_2,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


