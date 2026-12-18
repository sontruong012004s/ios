/* Address: 0000a530 | FUN_0000a530 */

void FUN_0000a530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  FUN_0001cb40();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = _notificationRedirectionEnabledForApp();
  if (iVar1 != 0) {
    FUN_0001cd20(uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00007a04();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b060(auVar9._0_8_,auVar9._8_8_,uVar6,uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001bfc0(uVar5,extraout_x1,&cf_notificationsAllowed);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    if (lVar7 == 0) {
      _objc_release(uVar5);
      _objc_release(uVar6);
    }
    else {
      uVar8 = FUN_0001ade0();
      _objc_release(lVar7);
      _objc_release(uVar5);
      _objc_release(uVar6);
      if ((uVar8 & 1) == 0) goto LAB_0000a660;
    }
  }
  (*DAT_00029db0)(param_1,param_2,uVar2,uVar3);
LAB_0000a660:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


