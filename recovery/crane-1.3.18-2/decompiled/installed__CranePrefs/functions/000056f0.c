/* Address: 000056f0 | loadApplicationSettings */

/* Function Stack Size: 0x10 bytes */

void CRPApplicationConfigurationListController::loadApplicationSettings(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035480(uVar1,auVar5._8_8_,auVar5._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00037400();
  uVar4 = *(undefined8 *)(param_1 + (long)_applicationSettings);
  *(undefined8 *)(param_1 + (long)_applicationSettings) = uVar3;
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar1);
  return;
}


