/* Address: 00012afc | setPreset:forIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CRPMultiBackupPresetListController::setPreset_forIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  long local_78;
  ID IStack_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined local_48;
  
  uVar1 = _objc_retain(param_3);
  _objc_retain(param_4);
  local_60 = 0;
  local_50 = DAT_0003ddd0;
  local_48 = 0;
  lVar5 = (long)_presets;
  uVar4 = *(undefined8 *)(param_1 + lVar5);
  local_a0 = PTR___NSConcreteStackBlock_00048328;
  local_98 = DAT_0003ddc0;
  local_90 = FUN_00012c30;
  puStack_88 = &DAT_00048cf0;
  local_58 = &local_60;
  uVar2 = _objc_retain();
  local_80 = uVar2;
  auVar6 = _objc_retain(uVar1);
  lVar3 = auVar6._0_8_;
  local_78 = lVar3;
  IStack_70 = param_1;
  local_68 = &local_60;
  FUN_00036260(uVar4,auVar6._8_8_,2,&local_a0);
  if ((lVar3 != 0) && ((*(byte *)(local_58 + 3) & 1) == 0)) {
    FUN_00035200(*(undefined8 *)(param_1 + lVar5),extraout_x1,lVar3);
  }
  FUN_00038200(param_1);
  _objc_release(local_78);
  _objc_release(local_80);
  __Block_object_dispose(&local_60,8);
  _objc_release(uVar2);
  _objc_release(lVar3);
  return;
}


