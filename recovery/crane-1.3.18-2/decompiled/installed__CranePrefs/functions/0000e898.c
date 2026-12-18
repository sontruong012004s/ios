/* Address: 0000e898 | setPreferenceValue:key: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::setPreferenceValue_key_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  long lVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00037f60(auVar6._0_8_,auVar6._8_8_,param_1);
  _objc_release(auVar6._0_8_);
  lVar4 = (long)_containerSettings;
  FUN_000388c0(*(undefined8 *)(param_1 + lVar4),extraout_x1,uVar3,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar3);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar5 = *(undefined8 *)(param_1 + lVar4);
  FUN_000359c0(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00038480(uVar2,auVar6._8_8_,uVar5,uVar3,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035240(auVar6._0_8_,auVar6._8_8_,param_1);
  _objc_release(auVar6._0_8_);
  return;
}


