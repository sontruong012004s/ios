/* Address: 00017e4c | _immutableCopy */

/* Function Stack Size: 0x10 bytes */

ID CRSubtitleMenu::_immutableCopy(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029798;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s__immutableCopy_00029668);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ca60(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c800(uVar1,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


