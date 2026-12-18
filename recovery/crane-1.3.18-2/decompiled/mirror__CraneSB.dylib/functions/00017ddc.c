/* Address: 00017ddc | _copyWithOverrideChildren: */

/* Function Stack Size: 0x18 bytes */

ID CRSubtitleMenu::_copyWithOverrideChildren_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029798;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s__copyWithOverrideChildren__00029660);
  FUN_0001ca60(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c800(IVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(auVar2._0_8_);
  return IVar1;
}


