/* Address: 00006674 | _setExistingBadgeCountForApplication */

void _setExistingBadgeCountForApplication(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSNumber_000296b0;
  auVar6 = _objc_retain();
  uVar2 = auVar6._0_8_;
  FUN_0001bf40(puVar1,auVar6._8_8_,param_2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = _NSClassFromString(&cf_UISApplicationState);
  if (lVar4 == 0) {
    _NSClassFromString(&cf_FBSSystemService);
    FUN_0001c980();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar6._0_8_;
    FUN_0001c4e0(uVar5,auVar6._8_8_,uVar3,uVar2);
    _objc_release(uVar2);
  }
  else {
    auVar6 = _objc_alloc();
    uVar5 = FUN_0001bb00(auVar6._0_8_,auVar6._8_8_,uVar2);
    _objc_release(uVar2);
    FUN_0001c4c0(uVar5,extraout_x1,uVar3);
  }
  _objc_release(uVar5);
  _objc_release(uVar3);
  return;
}


