/* Address: 0000be4c | FUN_0000be4c */

void FUN_0000be4c(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  FUN_000191e0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x40));
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019500(auVar6._0_8_,auVar6._8_8_,*(undefined8 *)(param_1 + 0x28));
  auVar7 = _objc_retainAutoreleasedReturnValue();
  lVar2 = auVar7._0_8_;
  if (lVar2 != 0) {
    FUN_00019500(lVar2,auVar7._8_8_,&cf_LSApplications);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar7._0_8_;
    iVar1 = FUN_00018c00(uVar3,auVar7._8_8_,*(undefined8 *)(param_1 + 0x30));
    if (iVar1 != 0) {
      FUN_00019520(lVar2,extraout_x1,&cf_LSVendorIdentifier);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      lVar5 = *(long *)(param_1 + 0x38);
      local_50 = auVar7._0_8_;
      FUN_00018920(PTR__OBJC_CLASS___NSArray_00024970,auVar7._8_8_,&local_50,1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar5 + 0x10))(lVar5,uVar4);
      _objc_release(uVar4);
      _objc_release(auVar7._0_8_);
      _objc_release(uVar3);
      goto LAB_0000bf58;
    }
    _objc_release(uVar3);
  }
  (**(code **)(*(long *)(param_1 + 0x38) + 0x10))(*(long *)(param_1 + 0x38),0);
LAB_0000bf58:
  _objc_release(lVar2);
  _objc_release(auVar6._0_8_);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


