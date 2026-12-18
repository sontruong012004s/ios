/* Address: 00016f08 | FUN_00016f08 */

void FUN_00016f08(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined auVar8 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  uVar3 = _objc_retain(param_2);
  FUN_000361a0(puVar1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar8._0_8_;
  FUN_00037060(*(undefined8 *)(param_1 + 0x20),auVar8._8_8_,uVar3);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_000388a0(uVar4,auVar8._8_8_,auVar8._0_8_);
  _objc_release(auVar8._0_8_);
  FUN_00038a80(uVar4,extraout_x1,uVar3,&cf_container);
  puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
  _localize(&cf_RESTORE);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_000378c0(puVar1,auVar8._8_8_,auVar8._0_8_,*(undefined8 *)(param_1 + 0x20),
               PTR_s_setShouldRestoreContainer_specif_00055248,
               PTR_s_readShouldRestoreContainer__00055250,0,6,0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  puVar1 = PTR____kCFBooleanTrue_00048258;
  FUN_00038a80(uVar5,extraout_x1_00,PTR____kCFBooleanTrue_00048258,&cf_enabled);
  puVar2 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
  _localize(&cf_INTO_CONTAINER);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_000378c0(puVar2,auVar8._8_8_,auVar8._0_8_,*(undefined8 *)(param_1 + 0x20),
               PTR_s_setTargetContainer_specifier__00055258,PTR_s_readTargetContainer__00055260,0,2,
               0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  FUN_00038a80(uVar6,extraout_x1_01,puVar1,&cf_enabled);
  auVar8 = _objc_opt_class(PTR_PTR_00055438);
  FUN_00038580(uVar6,auVar8._8_8_,auVar8._0_8_);
  FUN_00038a80(uVar6,extraout_x1_02,&cf_getAvailableContainerValuesForSpecifier_,
               &cf_valuesDataSource);
  FUN_00038a80(uVar6,extraout_x1_03,&cf_getAvailableContainerTitlesForSpecifier_,
               &cf_titlesDataSource);
  puVar2 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
  _localize(&cf_NEW_CONTAINER_NAME);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_000378c0(puVar2,auVar8._8_8_,auVar8._0_8_,*(undefined8 *)(param_1 + 0x20),
               PTR_s_setNewContainerName_specifier__00055268,PTR_s_readNewContainerName__00055270,0,
               8,0);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  FUN_00038a80(uVar7,extraout_x1_04,puVar1,&cf_enabled);
  auVar8 = _objc_opt_class(PTR_PTR_00055388);
  FUN_00038a80(uVar7,auVar8._8_8_,auVar8._0_8_,&cf_cellClass);
  local_88 = uVar4;
  uStack_80 = uVar5;
  local_78 = uVar6;
  uStack_70 = uVar7;
  FUN_000354a0(PTR__OBJC_CLASS___NSArray_000553b0,extraout_x1_05,&local_88,4);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_000388e0(*(undefined8 *)(param_1 + 0x28),auVar8._8_8_,auVar8._0_8_,uVar3);
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


