/* Address: 0001180c | FUN_0001180c */

void FUN_0001180c(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_2);
  FUN_00035440();
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar6._8_8_;
  lVar5 = (long)CRPMultiBackupContainerSelectionListController::_searchKey;
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + lVar5);
  if (((lVar3 == 0) ||
      (auVar7 = FUN_00036f40(lVar3,uVar4,&cf___), uVar4 = auVar7._8_8_,
      (auVar7 & (undefined  [16])0x1) != (undefined  [16])0x0)) ||
     (iVar1 = FUN_00037240(auVar6._0_8_,uVar4,*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar5)),
     uVar4 = extraout_x1, iVar1 != 0)) {
    FUN_00035200(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28),uVar4,uVar2);
  }
  _objc_release(auVar6._0_8_);
  _objc_release(uVar2);
  return;
}


