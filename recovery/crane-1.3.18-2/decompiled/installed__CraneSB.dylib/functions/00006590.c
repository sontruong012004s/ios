/* Address: 00006590 | _existingBadgeCountForApplication */

undefined8 _existingBadgeCountForApplication(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain();
  lVar2 = _NSClassFromString(&cf_UISApplicationState);
  if (lVar2 == 0) {
    _NSClassFromString(&cf_FBSSystemService);
    FUN_0001c980();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar6._0_8_;
    FUN_0001ad80(uVar3,auVar6._8_8_,uVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar1);
  }
  else {
    auVar6 = _objc_alloc();
    uVar3 = FUN_0001bb00(auVar6._0_8_,auVar6._8_8_,uVar1);
    _objc_release(uVar1);
    FUN_0001ad60(uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar3);
  uVar1 = _objc_opt_class(PTR__OBJC_CLASS___NSNumber_000296b0);
  uVar5 = _objc_opt_isKindOfClass(uVar4,uVar1);
  if ((uVar5 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0001bbe0(uVar4);
  }
  _objc_release(uVar4);
  return uVar1;
}


