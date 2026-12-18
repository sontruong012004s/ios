/* Address: 00016b04 | FUN_00016b04 */

void FUN_00016b04(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_2);
  FUN_00035980(*(undefined8 *)(param_1 + 0x20));
  auVar6 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar6._0_8_,auVar6._8_8_,uVar2);
  _objc_release(auVar6._0_8_);
  if (iVar1 != 0) {
    auVar6 = _objc_alloc(PTR_PTR_000553c0);
    uVar3 = FUN_00036ae0(auVar6._0_8_,auVar6._8_8_,uVar2,*(undefined8 *)(param_1 + 0x28));
    lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 8);
    uVar4 = *(undefined8 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar5 + 0x28) = uVar3;
    _objc_release(uVar4);
    *param_4 = 1;
  }
  _objc_release(uVar2);
  return;
}


