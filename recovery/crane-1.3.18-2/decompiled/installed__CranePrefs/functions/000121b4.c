/* Address: 000121b4 | FUN_000121b4 */

void FUN_000121b4(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  
  uVar4 = _objc_retain(param_2);
  FUN_00035440();
  auVar11 = _objc_retainAutoreleasedReturnValue();
  uVar5 = auVar11._0_8_;
  lVar9 = (long)CRPMultiBackupContainerSelectionListController::_searchKey;
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + lVar9);
  if (((lVar6 == 0) ||
      (auVar11 = FUN_00036f40(lVar6,auVar11._8_8_,&cf___),
      (auVar11 & (undefined  [16])0x1) != (undefined  [16])0x0)) ||
     (iVar3 = FUN_00037240(uVar5,auVar11._8_8_,*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar9)),
     iVar3 != 0)) {
    uVar10 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28);
    FUN_00035400(uVar4);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar7 = FUN_00036f40(uVar10,auVar11._8_8_,auVar11._0_8_);
    _objc_release(auVar11._0_8_);
    puVar1 = PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
    if ((uVar7 & 1) == 0) {
      FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar10 = auVar11._0_8_;
      FUN_000388a0(uVar10,auVar11._8_8_,uVar5);
      FUN_00035200(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)*(int *)puVar1),extraout_x1,
                   uVar10);
      _objc_release(uVar10);
    }
    FUN_00035400(uVar4);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 8);
    uVar8 = *(undefined8 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar6 + 0x28) = uVar10;
    _objc_release(uVar8);
    puVar2 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    FUN_00035a20(uVar4);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar2,auVar11._8_8_,auVar11._0_8_,*(undefined8 *)(param_1 + 0x20),0,0,0,7,0);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar11._0_8_);
    FUN_00038a80(uVar10,extraout_x1_00,PTR____kCFBooleanTrue_00048258,&cf_enabled);
    FUN_00038a80(uVar10,extraout_x1_01,uVar4,&cf_container);
    FUN_00035200(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)*(int *)puVar1),extraout_x1_02,
                 uVar10);
    _objc_release(uVar10);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  return;
}


