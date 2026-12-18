/* Address: 00006734 | _badgeCountStoreGetContainerCount */

undefined8 _badgeCountStoreGetContainerCount(undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  lVar1 = _objc_retain();
  lVar2 = _objc_retain(param_2);
  uVar5 = 0;
  if ((lVar1 == 0) || (lVar2 == 0)) goto LAB_00006814;
  FUN_0000683c(lVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar6._8_8_;
  lVar3 = auVar6._0_8_;
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else {
    if (param_3 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b020(auVar6._0_8_,auVar6._8_8_,lVar1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar6._0_8_);
      uVar5 = FUN_0001b080(uVar4,extraout_x1,lVar2);
      _objc_release(uVar4);
      uVar4 = extraout_x1_00;
      if ((int)uVar5 == 0) goto LAB_0000680c;
    }
    FUN_0001bfc0(lVar3,uVar4,lVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_0001bbe0();
    _objc_release(uVar4);
  }
LAB_0000680c:
  _objc_release(lVar3);
LAB_00006814:
  _objc_release(lVar2);
  _objc_release(lVar1);
  return uVar5;
}


