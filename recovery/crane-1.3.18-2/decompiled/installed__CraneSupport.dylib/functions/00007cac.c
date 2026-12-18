/* Address: 00007cac | FUN_00007cac */

void FUN_00007cac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,ulong param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_7);
  iVar1 = _apsd_notificationSupportEnabled();
  if (iVar1 != 0) {
    FUN_00018f20(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = _NSClassFromString(&cf_APSCourier);
    uVar7 = _objc_opt_isKindOfClass(uVar5,uVar6);
    _objc_release(uVar5);
    FUN_00018f20(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    if ((uVar7 & 1) == 0) {
      FUN_00018f20(uVar5);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      uVar7 = _objc_opt_respondsToSelector(uVar6,PTR_s_mainCourier_000244c0);
      _objc_release(uVar6);
      FUN_00018f20(uVar5);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      if ((uVar7 & 1) == 0) {
        FUN_00019760();
        uVar8 = _objc_retainAutoreleasedReturnValue();
      }
      else {
        FUN_00019420();
        uVar8 = _objc_retainAutoreleasedReturnValue();
      }
      _objc_release(uVar6);
      FUN_00018d80(uVar8);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
    }
    else {
      FUN_00018d80(uVar5);
      uVar6 = _objc_retainAutoreleasedReturnValue();
    }
    _objc_release(uVar5);
    _topicStorage_getUncranedHash(uVar6,uVar2);
    lVar9 = _objc_retainAutoreleasedReturnValue();
    if (lVar9 != 0) {
      (*DAT_00024ba0)(param_1,param_2,lVar9,uVar3,param_5 & 0xffffffff,param_6 & 0xffffffff,uVar4,
                      param_8,param_9);
      _objc_release(lVar9);
      _objc_release(uVar6);
      goto LAB_00007eb4;
    }
    _objc_release(uVar6);
    param_5 = param_5 & 0xffffffff;
    param_6 = param_6 & 0xffffffff;
  }
  (*DAT_00024ba0)(param_1,param_2,uVar2,uVar3,param_5,param_6,uVar4,param_8,param_9);
LAB_00007eb4:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


