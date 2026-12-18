/* Address: 0000eb7c | dealloc */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::dealloc(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  ID local_30;
  undefined *puStack_28;
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00037f60(auVar1._0_8_,auVar1._8_8_,param_1);
  _objc_release(auVar1._0_8_);
  _clearTempPath();
  puStack_28 = PTR_PTR_00055530;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s_dealloc_000550d0);
  return;
}


