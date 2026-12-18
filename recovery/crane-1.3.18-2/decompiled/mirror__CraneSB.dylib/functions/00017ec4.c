/* Address: 00017ec4 | _mutableCopy */

/* Function Stack Size: 0x10 bytes */

ID CRSubtitleMenu::_mutableCopy(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029798;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s__mutableCopy_00029670);
  FUN_0001ca60(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c800(IVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  return IVar1;
}


