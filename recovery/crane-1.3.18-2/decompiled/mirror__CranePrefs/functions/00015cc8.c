/* Address: 00015cc8 | layoutSubviews */

/* Function Stack Size: 0x10 bytes */

void CRPNonBlueButtonTableCell::layoutSubviews(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  ID local_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_PTR_00055570;
  local_40 = param_1;
  _objc_msgSendSuper2(&local_40,PTR_s_layoutSubviews_000551a0);
  FUN_00037040(PTR__OBJC_CLASS___UIColor_000553d0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000394c0(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038cc0(auVar2._0_8_,auVar2._8_8_,uVar1);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  FUN_00037040(PTR__OBJC_CLASS___UIColor_000553d0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000394c0(param_1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038720(auVar2._0_8_,auVar2._8_8_,uVar1);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


