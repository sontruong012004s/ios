/* Address: 00015de0 | dealloc */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::dealloc(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  ID local_30;
  undefined *puStack_28;
  
  FUN_0001cbe0();
  FUN_0001cbc0(param_1);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c220(auVar1._0_8_,auVar1._8_8_,param_1);
  _objc_release(auVar1._0_8_);
  FUN_0001b4e0(PTR__OBJC_CLASS___LSApplicationWorkspace_00029770);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c220(auVar1._0_8_,auVar1._8_8_,param_1);
  _objc_release(auVar1._0_8_);
  puStack_28 = PTR_PTR_00029790;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s_dealloc_00029650);
  return;
}


