/* Address: 00016434 | activator:receiveEvent:forListenerName: */

/* Function Stack Size: 0x28 bytes */

void CraneActivatorManager::activator_receiveEvent_forListenerName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  cfstringStruct *local_58;
  undefined8 uStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_4);
  auVar5 = _objc_retain(param_5);
  uVar4 = auVar5._0_8_;
  FUN_0001ac00(param_1,auVar5._8_8_,uVar4);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar5._0_8_;
  FUN_0001b000(param_1,auVar5._8_8_,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a9e0(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  auVar5 = FUN_0001bca0(uVar3,extraout_x1,uVar4);
  if ((auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    local_58 = &cf_previousContainerID;
    uStack_50 = uVar4;
    FUN_0001b580(PTR__OBJC_CLASS___NSDictionary_000296b8,auVar5._8_8_,&uStack_50,&local_58,1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c8c0(uVar1,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c420(auVar5._0_8_,auVar5._8_8_,uVar3,uVar2,&PTR___NSConcreteGlobalBlock_00024ee0);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


