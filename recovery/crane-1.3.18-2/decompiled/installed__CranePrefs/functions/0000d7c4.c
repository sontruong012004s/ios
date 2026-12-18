/* Address: 0000d7c4 | setUseContainerIdentifierAsDeviceIdentifier:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::setUseContainerIdentifierAsDeviceIdentifier_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  ID local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  auVar11 = _objc_retain(uVar2);
  uVar2 = auVar11._0_8_;
  FUN_00037b60(param_1,auVar11._8_8_,uVar3);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  auVar12 = FUN_00036f20(auVar11._0_8_,auVar11._8_8_,uVar2);
  if ((auVar12 & (undefined  [16])0x1) != (undefined  [16])0x0) goto LAB_0000dab8;
  local_80 = *(undefined8 *)(param_1 + (long)_generateNewIdentifierSpecifier);
  uStack_78 = *(undefined8 *)(param_1 + (long)_setCustomIdentifierSpecifier);
  FUN_000354a0(PTR__OBJC_CLASS___NSArray_000553b0,auVar12._8_8_,&local_80,2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000355e0(uVar2);
  if (iVar1 == 0) {
    local_100 = PTR___NSConcreteStackBlock_00048328;
    local_f8 = DAT_0003ddc0;
    local_f0 = FUN_0000db70;
    puStack_e8 = &DAT_00048a10;
    puVar8 = &local_d8;
    local_e0 = param_1;
    local_d8 = _objc_retain(uVar2);
    puVar10 = &local_d0;
    local_d0 = _objc_retain(uVar3);
    puVar9 = &uStack_c8;
    uStack_c8 = uVar4;
    _objc_retain(uVar4);
    lVar5 = _objc_retainBlock(&local_100);
    FUN_00035dc0(param_1);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000359c0(param_1);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar12._0_8_;
    if (lVar6 == 0) {
      FUN_00038500(param_1,auVar12._8_8_,uVar7);
      _objc_release(uVar7);
      (**(code **)(lVar5 + 0x10))(lVar5,1);
    }
    else {
      iVar1 = FUN_00036f40(lVar6,auVar12._8_8_,uVar7);
      _objc_release(uVar7);
      if (iVar1 == 0) {
        FUN_00038f00(param_1,extraout_x1_00,lVar5);
      }
      else {
        (**(code **)(lVar5 + 0x10))(lVar5,1);
      }
    }
  }
  else {
    local_c0 = PTR___NSConcreteStackBlock_00048328;
    local_b8 = DAT_0003ddc0;
    local_b0 = FUN_0000db14;
    puStack_a8 = &DAT_00048a10;
    puVar8 = &local_98;
    local_a0 = param_1;
    local_98 = _objc_retain(uVar2);
    puVar10 = &local_90;
    local_90 = _objc_retain(uVar3);
    puVar9 = &local_88;
    local_88 = uVar4;
    _objc_retain(uVar4);
    lVar5 = _objc_retainBlock(&local_c0);
    FUN_00035dc0(param_1);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      FUN_000359c0(param_1);
      auVar12 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_00036f40(lVar6,auVar12._8_8_,auVar12._0_8_);
      _objc_release(auVar12._0_8_);
      if (iVar1 == 0) {
        FUN_00038f00(param_1,extraout_x1,lVar5);
        goto LAB_0000da88;
      }
    }
    (**(code **)(lVar5 + 0x10))(lVar5,1);
  }
LAB_0000da88:
  _objc_release(lVar6);
  _objc_release(lVar5);
  _objc_release(*puVar9);
  _objc_release(*puVar10);
  _objc_release(*puVar8);
  _objc_release(uVar4);
LAB_0000dab8:
  _objc_release(auVar11._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


