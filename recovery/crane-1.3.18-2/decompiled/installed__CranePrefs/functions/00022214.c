/* Address: 00022214 | FUN_00022214 */

void FUN_00022214(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_4);
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar3 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00037660(*(undefined8 *)(param_1 + 0x20),auVar6._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_00035080(auVar6._0_8_,extraout_x1,uVar4);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _objc_release(auVar6._0_8_);
  if (lVar5 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00035080(auVar6._0_8_,auVar6._8_8_,uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000388e0(*(undefined8 *)(param_1 + 0x28),auVar7._8_8_,auVar7._0_8_,lVar5);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
  }
  _objc_release(lVar5);
  _objc_release(uVar2);
  return;
}


