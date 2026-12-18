/* Address: 0000abc8 | isDefaultContainer */

/* Function Stack Size: 0x10 bytes */

bool CRPContainerConfigurationListController::isDefaultContainer(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined auVar2 [16];
  
  FUN_000359c0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_00036f40(auVar2._0_8_,auVar2._8_8_,&cf_DEFAULT);
  _objc_release(auVar2._0_8_);
  return bVar1;
}


