/* Address: 0001ea2c | observeValueForKeyPath:ofObject:change:context: */

/* Function Stack Size: 0x30 bytes */

void CRPBackupRestoreController::observeValueForKeyPath_ofObject_change_context_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,void *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_3);
  uVar2 = auVar5._0_8_;
  FUN_00037660(param_5,auVar5._8_8_,*(undefined8 *)PTR__NSKeyValueChangeNewKey_000481e0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00037540(PTR__OBJC_CLASS___NSNull_000554c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f00(uVar3,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  uVar4 = extraout_x1;
  if (iVar1 != 0) {
    _objc_release(uVar3);
    uVar3 = 0;
    uVar4 = extraout_x1_00;
  }
  iVar1 = FUN_00036f40(uVar2,uVar4,&cf_status);
  if (iVar1 == 0) {
    iVar1 = FUN_00036f40(uVar2,extraout_x1_01,&cf_totalSuboperationsCount);
    if (iVar1 == 0) {
      iVar1 = FUN_00036f40(uVar2,extraout_x1_02,&cf_currentSuboperationIndex);
      if (iVar1 == 0) {
        iVar1 = FUN_00036f40(uVar2,extraout_x1_03,&cf_processedFile);
        if (iVar1 == 0) {
          iVar1 = FUN_00036f40(uVar2,extraout_x1_04,&cf_processedContainer);
          if (iVar1 == 0) {
            iVar1 = FUN_00036f40(uVar2,extraout_x1_05,&cf_processedIdentifier);
            if (iVar1 != 0) {
              FUN_00038a40(*(undefined8 *)(param_1 + 0x10),extraout_x1_06,uVar3);
            }
          }
          else {
            FUN_00038a00(*(undefined8 *)(param_1 + 0x10),extraout_x1_05,uVar3);
          }
        }
        else {
          FUN_00038a20(*(undefined8 *)(param_1 + 0x10),extraout_x1_04,uVar3);
        }
      }
      else {
        auVar5 = FUN_00039560(uVar3);
        FUN_000384e0(*(undefined8 *)(param_1 + 0x10),auVar5._8_8_,auVar5._0_8_);
      }
    }
    else {
      auVar5 = FUN_00039560(uVar3);
      FUN_00038d20(*(undefined8 *)(param_1 + 0x10),auVar5._8_8_,auVar5._0_8_);
    }
  }
  else {
    FUN_00038c60(*(undefined8 *)(param_1 + 0x10),extraout_x1_01,uVar3);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


