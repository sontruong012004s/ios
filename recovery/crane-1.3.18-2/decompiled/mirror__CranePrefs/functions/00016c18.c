/* Address: 00016c18 | FUN_00016c18 */

void FUN_00016c18(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_2);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_000360e0(auVar7._0_8_,auVar7._8_8_,uVar2,*(undefined8 *)(param_1 + 0x20),1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  iVar1 = FUN_00036f40(*(undefined8 *)(param_1 + 0x28),extraout_x1,uVar3);
  if (iVar1 != 0) {
    auVar7 = _objc_alloc(PTR_PTR_000553c0);
    uVar4 = FUN_00036ae0(auVar7._0_8_,auVar7._8_8_,uVar2,*(undefined8 *)(param_1 + 0x20));
    lVar6 = *(long *)(*(long *)(param_1 + 0x30) + 8);
    uVar5 = *(undefined8 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar6 + 0x28) = uVar4;
    _objc_release(uVar5);
    *param_4 = 1;
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


