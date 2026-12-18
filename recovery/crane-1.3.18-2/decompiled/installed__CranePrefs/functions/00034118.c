/* Address: 00034118 | FUN_00034118 */

void FUN_00034118(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a60(uVar1,auVar5._8_8_,uVar2,auVar5._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  FUN_00037660(uVar3,extraout_x1,&cf_choicyConfigurationOverwrite);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  auVar5 = FUN_00037400();
  FUN_000389e0(param_1,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar1);
  FUN_00037a40(param_1);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar4 == 0) {
    auVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
    FUN_000389e0(param_1,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar3);
  return;
}


