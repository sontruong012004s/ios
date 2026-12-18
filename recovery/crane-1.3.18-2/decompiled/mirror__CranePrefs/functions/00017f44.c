/* Address: 00017f44 | initWithStyle:reuseIdentifier:specifier: */

/* Function Stack Size: 0x28 bytes */

ID CRPRightAlignedEditableTableCell::initWithStyle_reuseIdentifier_specifier_
             (ID param_1,SEL param_2,long_long param_3,ID param_4,ID param_5)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00055588;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_initWithStyle_reuseIdentifier_sp_00055278);
  FUN_00039480();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ca0(auVar2._0_8_,auVar2._8_8_,2);
  _objc_release(auVar2._0_8_);
  return IVar1;
}


