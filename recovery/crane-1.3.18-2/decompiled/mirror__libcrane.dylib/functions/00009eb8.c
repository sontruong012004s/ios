/* Address: 00009eb8 | deleteContentOfContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::deleteContentOfContainerWithIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) &&
     (auVar4 = FUN_0000f0a0(uVar2,extraout_x1,&cf_DEFAULT),
     (auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0000f420(param_1,auVar4._8_8_,uVar3,uVar2);
    FUN_0000f320(param_1,extraout_x1_00,uVar2,uVar3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ec20(auVar4._0_8_,auVar4._8_8_,&PTR___NSConcreteGlobalBlock_00014680);
    FUN_0000e940(param_1);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000ea60(auVar5._0_8_,auVar5._8_8_,uVar2,uVar3);
    _objc_release(auVar5._0_8_);
    FUN_0000e420(param_1,extraout_x1_01,uVar2);
    FUN_0000f8e0(param_1,extraout_x1_02,uVar2,uVar3);
    FUN_0000f580(param_1,extraout_x1_03,uVar2,uVar3);
    FUN_0000e220(param_1,extraout_x1_04,uVar2,uVar3);
    FUN_0000e260(param_1,extraout_x1_05,uVar2,uVar3);
    _objc_release(auVar4._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


