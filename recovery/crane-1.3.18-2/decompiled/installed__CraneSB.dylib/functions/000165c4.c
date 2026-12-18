/* Address: 000165c4 | activator:abortEvent:forListenerName: */

/* Function Stack Size: 0x28 bytes */

void CraneActivatorManager::activator_abortEvent_forListenerName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_5);
  FUN_0001cd20(param_4);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bfc0(auVar4._0_8_,auVar4._8_8_,&cf_previousContainerID);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  if (lVar2 != 0) {
    FUN_0001ac00(param_1,extraout_x1,uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3e0(auVar4._0_8_,auVar4._8_8_,lVar2,uVar3);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


