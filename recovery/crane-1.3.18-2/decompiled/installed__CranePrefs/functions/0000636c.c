/* Address: 0000636c | FUN_0000636c */

void FUN_0000636c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auStack_58 [8];
  
  uVar1 = _objc_retain(param_2);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_58,uVar6);
  _objc_retainAutoreleasedReturnValue();
  FUN_000394a0(uVar6);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036440();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039460();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar6);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00037f60(auVar7._0_8_,auVar7._8_8_,*(undefined8 *)(param_1 + 0x28));
  _objc_release(auVar7._0_8_);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(*(undefined8 *)(param_1 + 0x28));
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035c80(uVar2,auVar7._8_8_,uVar4,auVar7._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  _objc_release(uVar2);
  FUN_00037120(*(undefined8 *)(param_1 + 0x28));
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035240(auVar7._0_8_,auVar7._8_8_,*(undefined8 *)(param_1 + 0x28));
  _objc_release(auVar7._0_8_);
  FUN_00035a80(*(undefined8 *)(param_1 + 0x28));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar5 = FUN_00035b80();
  _objc_release(uVar2);
  FUN_00036940(PTR__OBJC_CLASS___NSIndexPath_00055300,extraout_x1,lVar5 + -1,1);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  auVar8 = FUN_000368c0(*(undefined8 *)(param_1 + 0x28),auVar7._8_8_,auVar7._0_8_);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  auVar9 = FUN_000374a0(uVar2,auVar8._8_8_,uVar3);
  FUN_00036d40(uVar2,auVar9._8_8_,auVar9._0_8_,auVar8._0_8_,1);
  _objc_release(auVar9._0_8_);
  FUN_00037be0(*(undefined8 *)(param_1 + 0x28));
  _objc_release(auVar7._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_destroyWeak(auStack_58);
  _objc_release(uVar1);
  return;
}


