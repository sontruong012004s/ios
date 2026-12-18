/* Address: 00007b94 | FUN_00007b94 */

void FUN_00007b94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00018f20(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00018d80();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _topicStorage_getUncranedHash(uVar5,uVar2);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    _objc_release(uVar4);
    if (lVar6 != 0) {
      (*DAT_00024b98)(param_1,param_2,lVar6,uVar3,param_5,param_6);
      _objc_release(lVar6);
      goto LAB_00007c84;
    }
  }
  (*DAT_00024b98)(param_1,param_2,uVar2,uVar3,param_5,param_6);
LAB_00007c84:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


