/* Address: 0001c4a4 | processBackupOfPath:withIdentifier:pathPrefix:collectAttributes: */

/* Function Stack Size: 0x30 bytes */

void CRPBackupOperation::processBackupOfPath_withIdentifier_pathPrefix_collectAttributes_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  cfstringStruct *pcVar1;
  undefined8 uVar2;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined auVar9 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  undefined8 local_70;
  undefined8 local_68;
  cfstringStruct *local_60;
  undefined8 local_58;
  
  uVar2 = _objc_retain(param_4);
  pcVar3 = (cfstringStruct *)_objc_retain(param_5);
  uVar4 = _objc_retain(param_6);
  auVar9 = _objc_retain(param_3);
  uVar5 = auVar9._0_8_;
  FUN_00038a40(param_1,auVar9._8_8_,uVar2);
  pcVar1 = &cf___;
  if (pcVar3 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar3;
  }
  FUN_00039240(uVar5);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  local_98 = PTR___NSConcreteStackBlock_00048328;
  local_90 = DAT_0003ddc0;
  local_88 = FUN_0001c63c;
  puStack_80 = &DAT_00049130;
  local_78 = param_1;
  local_70 = uVar6;
  local_68 = uVar2;
  local_60 = pcVar1;
  local_58 = uVar4;
  uVar4 = _objc_retain(uVar4);
  uVar8 = _objc_retain(pcVar1);
  uVar2 = _objc_retain(uVar2);
  auVar9 = _objc_retain(uVar6);
  FUN_00034f60(uVar7,auVar9._8_8_,&local_98,uVar5,0);
  _objc_release(uVar5);
  _objc_release(uVar7);
  FUN_00038a40(param_1,extraout_x1,0);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(uVar4);
  _objc_release(uVar8);
  _objc_release(uVar2);
  _objc_release(auVar9._0_8_);
  return;
}


