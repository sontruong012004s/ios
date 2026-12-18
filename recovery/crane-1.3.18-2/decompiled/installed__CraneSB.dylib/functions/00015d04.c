/* Address: 00015d04 | init */

/* Function Stack Size: 0x10 bytes */

ID CraneActivatorManager::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00029790;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_000295a0);
  if (IVar1 != 0) {
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
    uVar3 = *(undefined8 *)(IVar1 + 8);
    *(undefined8 *)(IVar1 + 8) = uVar2;
    _objc_release(uVar3);
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
    uVar3 = *(undefined8 *)(IVar1 + 0x10);
    *(undefined8 *)(IVar1 + 0x10) = uVar2;
    _objc_release(uVar3);
    FUN_0001cc80(IVar1);
    FUN_0001ccc0(IVar1);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aa60(auVar4._0_8_,auVar4._8_8_,IVar1);
    _objc_release(auVar4._0_8_);
    FUN_0001b4e0(PTR__OBJC_CLASS___LSApplicationWorkspace_00029770);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aa60(auVar4._0_8_,auVar4._8_8_,IVar1);
    _objc_release(auVar4._0_8_);
  }
  return IVar1;
}


