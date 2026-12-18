/* Address: 00007ee8 | FUN_00007ee8 */

void FUN_00007ee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined2 local_6a;
  undefined8 local_68;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00018d80(param_1);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 == 0) {
      auVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
      FUN_000198a0(param_1,auVar9._8_8_,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
    }
    iVar1 = _isCraneTopic(uVar3);
    if (iVar1 != 0) {
      local_68 = 0;
      _decodeCraneTopic(uVar3,&local_68,0);
      uVar6 = _objc_retain(local_68);
      (*_APSCopyHashForString)(uVar4);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      local_6a = 0;
      FUN_00019140(auVar9._0_8_,auVar9._8_8_,&local_6a,2);
      (*_APSCopyHashForString)(uVar3);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      (*_APSCopyHashForString)(uVar6);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      FUN_00018d80(param_1);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _topicStorage_writePair(uVar6,local_6a,uVar8,uVar7);
      _objc_release(uVar6);
      _objc_release(uVar8);
      _objc_release(uVar7);
      _objc_release(auVar9._0_8_);
    }
  }
  (*DAT_00024ba8)(param_1,param_2,uVar2,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


