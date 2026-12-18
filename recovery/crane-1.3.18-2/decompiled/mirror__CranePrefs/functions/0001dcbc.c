/* Address: 0001dcbc | _openFilePickerForBackupWithExtension:completion: */

/* Function Stack Size: 0x20 bytes */

void CRPBackupRestoreController::_openFilePickerForBackupWithExtension_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_40 = _objc_retain(*(undefined8 *)(param_1 + 8));
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_0001ddf4;
  puStack_50 = &DAT_000491c0;
  local_48 = uVar1;
  local_38 = uVar2;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  uVar4 = _objc_retainBlock(&local_68);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  _objc_release(uVar5);
  auVar6 = _objc_alloc(PTR__OBJC_CLASS___UIDocumentPickerViewController_000554b0);
  uVar4 = FUN_00036b40(auVar6._0_8_,auVar6._8_8_,&PTR__OBJC_CLASS___NSConstantArray_0004c900,0);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  _objc_release(uVar5);
  FUN_00038560(*(undefined8 *)(param_1 + 0x30),extraout_x1,param_1);
  FUN_00037980(uVar3,extraout_x1_00,*(undefined8 *)(param_1 + 0x30),1,0);
  _objc_release(local_40);
  _objc_release(local_38);
  _objc_release(local_48);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


