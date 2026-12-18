/* Address: 00034390 | FUN_00034390 */

void FUN_00034390(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  FUN_00035420();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035140(auVar5._0_8_,auVar5._8_8_,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  iVar1 = FUN_00036f40(uVar4,extraout_x1,uVar3);
  if (iVar1 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00037c40(auVar5._0_8_,auVar5._8_8_,uVar2);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


