/* Address: 0003423c | FUN_0003423c */

void FUN_0003423c(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a60(uVar1,auVar5._8_8_,uVar2,auVar5._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_00037400();
  _objc_release(uVar3);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  FUN_00037a40(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_000388e0(uVar4,auVar5._8_8_,auVar5._0_8_,&cf_choicyConfigurationOverwrite);
  _objc_release(auVar5._0_8_);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00038480(uVar1,auVar5._8_8_,uVar4,uVar2,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(uVar4);
  return;
}


