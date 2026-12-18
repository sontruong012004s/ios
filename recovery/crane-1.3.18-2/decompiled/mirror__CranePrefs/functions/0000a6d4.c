/* Address: 0000a6d4 | init */

/* Function Stack Size: 0x10 bytes */

ID CRPContainerConfigurationListController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined auVar2 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00055530;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  if (IVar1 != 0) {
    *(undefined8 *)(IVar1 + (long)_cachedSize) = 0;
    *(undefined *)(IVar1 + (long)_sizeCached) = 0;
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00035240(auVar2._0_8_,auVar2._8_8_,IVar1);
    _objc_release(auVar2._0_8_);
  }
  return IVar1;
}


