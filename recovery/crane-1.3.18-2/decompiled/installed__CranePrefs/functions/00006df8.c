/* Address: 00006df8 | setPreferenceValue:key: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::setPreferenceValue_key_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  long lVar4;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00037f60(auVar5._0_8_,auVar5._8_8_,param_1);
  _objc_release(auVar5._0_8_);
  lVar4 = (long)_applicationSettings;
  FUN_000388c0(*(undefined8 *)(param_1 + lVar4),extraout_x1,uVar3,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar3);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00035b60(*(undefined8 *)(param_1 + lVar4));
  FUN_00035420(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00038320(uVar2,auVar5._8_8_,uVar3,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035240(auVar5._0_8_,auVar5._8_8_,param_1);
  _objc_release(auVar5._0_8_);
  return;
}


