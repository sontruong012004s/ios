/* Address: 00005208 | _separateSystemAccountsEnabledForBundleID */

undefined8 _separateSystemAccountsEnabledForBundleID(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_00024920;
  uVar2 = _objc_retain();
  FUN_00019ac0(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00018900(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  FUN_00019520(uVar3,extraout_x1,&cf_separateSystemAccountsEnabled);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_00018960();
  _objc_release(uVar2);
  _objc_release(uVar3);
  return uVar4;
}


