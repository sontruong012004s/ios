/* Address: 100004cdc | FUN_100004cdc */

void FUN_100004cdc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_2);
  FUN_1000069e0(_CraneManagerClass);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_1000066c0(auVar6._0_8_,auVar6._8_8_,uVar1,*(undefined8 *)(param_1 + 0x20));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_100006960(uVar2,extraout_x1,&cf_requireBiometricAuthentication);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_100006640();
  if ((uVar4 & 1) == 0) {
    FUN_1000069e0(_CraneManagerClass);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_100006760(auVar6._0_8_,auVar6._8_8_,uVar1,*(undefined8 *)(param_1 + 0x20),1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    auVar6 = _objc_alloc(PTR_PTR_100011640);
    auVar6 = FUN_100006880(auVar6._0_8_,auVar6._8_8_,uVar1,uVar5);
    FUN_1000065a0(*(undefined8 *)(param_1 + 0x28),auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


