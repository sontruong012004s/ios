/* Address: 000188ac | FUN_000188ac */

void FUN_000188ac(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar3 = _objc_retain(param_2);
  FUN_00037420();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_00036f40(auVar5._0_8_,auVar5._8_8_,&cf_REPLACE_WITH_SUGGESTIONS);
  _objc_release(auVar5._0_8_);
  if (iVar2 != 0) {
    iVar2 = *(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
    FUN_00037ee0(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar2),extraout_x1,uVar3);
    FUN_000393c0(PTR_PTR_00055448);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR__OBJC_CLASS___NSIndexSet_00055450;
    auVar5 = FUN_00035b80();
    FUN_00036980(puVar1,auVar5._8_8_,param_3,auVar5._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00036ce0(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar2),auVar5._8_8_,uVar4,
                 auVar5._0_8_);
    *param_4 = 1;
    _objc_release(auVar5._0_8_);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  return;
}


