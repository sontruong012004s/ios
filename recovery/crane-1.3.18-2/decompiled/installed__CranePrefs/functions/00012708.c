/* Address: 00012708 | resetSelection */

/* Function Stack Size: 0x10 bytes */

void CRPMultiBackupPresetListController::resetSelection(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  undefined8 uVar2;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  FUN_000398c0(param_1,param_2,&cf__table);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_000382a0(param_1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  pcVar3 = auVar6._0_8_;
  pcVar1 = &cf_NEW_PRESET;
  if (pcVar3 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar3;
  }
  FUN_00039040(param_1,auVar6._8_8_,pcVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(pcVar3);
  FUN_00036960(param_1,extraout_x1,uVar4);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035780(uVar2,auVar6._8_8_,auVar6._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_000383e0(uVar5,extraout_x1_00,0);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar2);
  return;
}


