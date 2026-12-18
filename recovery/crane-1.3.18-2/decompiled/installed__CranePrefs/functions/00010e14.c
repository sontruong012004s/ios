/* Address: 00010e14 | FUN_00010e14 */

void FUN_00010e14(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_2);
  FUN_00038e20(puVar1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035480(auVar4._0_8_,auVar4._8_8_,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _cranehelperdPreferencesRemoteObjectProxy();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00037320(auVar4._0_8_,auVar4._8_8_,uVar2,uVar3);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return;
}


