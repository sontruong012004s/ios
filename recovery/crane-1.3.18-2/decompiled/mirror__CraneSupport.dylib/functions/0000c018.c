/* Address: 0000c018 | FUN_0000c018 */

void FUN_0000c018(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  FUN_000191e0(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x40));
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar5._0_8_;
  FUN_00019500(uVar2,auVar5._8_8_,*(undefined8 *)(param_1 + 0x28));
  auVar5 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar5._0_8_;
  if (lVar3 != 0) {
    FUN_00019500(lVar3,auVar5._8_8_,&cf_LSApplications);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00018c00(auVar5._0_8_,auVar5._8_8_,*(undefined8 *)(param_1 + 0x30));
    if (iVar1 != 0) {
      auVar6 = FUN_00019440(lVar3);
      uVar4 = auVar6._0_8_;
      FUN_00019960(uVar4,auVar6._8_8_,*(undefined8 *)(param_1 + 0x38),&cf_LSVendorIdentifier);
      auVar6 = FUN_00018c40(uVar4);
      FUN_00019960(uVar2,auVar6._8_8_,auVar6._0_8_,*(undefined8 *)(param_1 + 0x28));
      _objc_release(auVar6._0_8_);
      FUN_000197a0(*(undefined8 *)(param_1 + 0x20));
      _objc_release(uVar4);
    }
    _objc_release(auVar5._0_8_);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


