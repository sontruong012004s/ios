/* Address: 0000a5b4 | FUN_0000a5b4 */

void FUN_0000a5b4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  lVar2 = *(long *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(lVar2 + *(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0);
  auVar5 = _objc_retain(param_2);
  uVar1 = auVar5._0_8_;
  FUN_00037640(uVar3,auVar5._8_8_,uVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00039060(lVar2,auVar5._8_8_,uVar1,auVar5._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  FUN_00035200(uVar4,extraout_x1,uVar3);
  _objc_release(uVar3);
  _objc_release(auVar5._0_8_);
  return;
}


