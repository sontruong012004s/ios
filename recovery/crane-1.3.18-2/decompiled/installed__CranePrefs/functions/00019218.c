/* Address: 00019218 | setPreferenceValue:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPRootListController::setPreferenceValue_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar8;
  undefined8 uVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00037ae0(uVar3,auVar10._8_8_,&cf_key);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00038940(auVar10._0_8_,auVar11._8_8_,uVar2,auVar11._0_8_);
  _objc_release(auVar11._0_8_);
  _objc_release(auVar10._0_8_);
  lVar4 = FUN_000357a0(uVar3);
  if (lVar4 == 6) {
    uVar5 = _objc_retain(uVar2);
    FUN_00037ac0(uVar3);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_00037640(auVar10._0_8_,auVar10._8_8_,&cf_nestedEntryCount);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    if (lVar4 != 0) {
      lVar8 = (long)_allSpecifiers;
      lVar6 = FUN_000368e0(*(undefined8 *)(param_1 + lVar8),extraout_x1,uVar3);
      uVar9 = *(undefined8 *)(param_1 + lVar8);
      iVar1 = FUN_00036d80(lVar4);
      FUN_00039340(uVar9,extraout_x1_00,lVar6 + 1,(long)iVar1);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      uVar7 = FUN_00037400();
      _objc_release(uVar9);
      FUN_00037e40(param_1,extraout_x1_01,uVar7);
      iVar1 = FUN_000355e0(uVar5);
      if (iVar1 == 0) {
        FUN_00037e20(param_1,extraout_x1_02,uVar7,1);
      }
      else {
        FUN_00036c80(param_1,extraout_x1_02,uVar7,uVar3,1);
      }
      _objc_release(uVar7);
    }
    _objc_release(lVar4);
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


