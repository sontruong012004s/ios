/* Address: 0000b368 | setContainerSettings:forContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::setContainerSettings_forContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar10 [16];
  
  lVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar3,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar4,0), iVar1 == 0)) goto LAB_0000b518;
  uVar5 = extraout_x1;
  if (lVar2 != 0) {
    uVar5 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    auVar10 = _objc_opt_isKindOfClass(lVar2,uVar5);
    uVar5 = auVar10._8_8_;
    if ((auVar10 & (undefined  [16])0x1) == (undefined  [16])0x0) goto LAB_0000b518;
  }
  FUN_0000e660(param_1,uVar5,uVar4);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar6 = FUN_0000f260();
  _objc_release(uVar5);
  FUN_0000f280(uVar6,extraout_x1_00,&cf_Containers);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar7 = FUN_0000f260();
  _objc_release(uVar5);
  _containerWithIdentifierInArray(uVar3,uVar7);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  lVar8 = auVar10._0_8_;
  if (lVar8 == 0) {
    if (lVar2 != 0) {
      auVar10 = FUN_0000e840(lVar2);
      uVar5 = auVar10._0_8_;
      FUN_0000e600(uVar7,auVar10._8_8_,uVar5);
      goto LAB_0000b4bc;
    }
  }
  else if (lVar2 == 0) {
    FUN_0000f520(uVar7,auVar10._8_8_,lVar8);
  }
  else {
    uVar9 = FUN_0000ef40();
    auVar10 = FUN_0000e840(lVar2);
    uVar5 = auVar10._0_8_;
    FUN_0000f560(uVar7,auVar10._8_8_,uVar9,uVar5);
LAB_0000b4bc:
    _objc_release(uVar5);
  }
  auVar10 = FUN_0000e840(uVar7);
  FUN_0000f6a0(uVar6,auVar10._8_8_,auVar10._0_8_,&cf_Containers);
  _objc_release(auVar10._0_8_);
  FUN_0000f640(param_1,extraout_x1_01,uVar6,uVar4);
  _objc_release(lVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
LAB_0000b518:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(lVar2);
  return;
}


