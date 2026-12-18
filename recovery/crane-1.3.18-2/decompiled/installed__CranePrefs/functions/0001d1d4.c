/* Address: 0001d1d4 | addMultiBackupInformation */

/* Function Stack Size: 0x10 bytes */

void CRPBackupOperation::addMultiBackupInformation(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  undefined8 local_38;
  
  auVar5 = FUN_00035da0();
  FUN_000384e0(param_1,auVar5._8_8_,auVar5._0_8_ + 1);
  FUN_00036400(PTR__OBJC_CLASS___NSURL_00055320,extraout_x1,&cf__virtual_Info_plist);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00038a20(param_1,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  uVar1 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
  uVar4 = *(undefined8 *)(param_1 + (long)_containersToBackup);
  local_60 = PTR___NSConcreteStackBlock_00048328;
  local_58 = DAT_0003ddc0;
  local_50 = FUN_0001d354;
  puStack_48 = &DAT_00049160;
  local_40 = param_1;
  auVar5 = _objc_retain();
  uVar2 = auVar5._0_8_;
  local_38 = uVar2;
  FUN_00036240(uVar4,auVar5._8_8_,&local_60);
  auVar5 = FUN_00035b60(uVar2);
  FUN_000388e0(uVar1,auVar5._8_8_,auVar5._0_8_,&cf_containedContainers);
  _objc_release(auVar5._0_8_);
  FUN_00035e00(PTR__OBJC_CLASS___NSPropertyListSerialization_00055488,extraout_x1_00,uVar1,200,0,0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar5._0_8_;
  if (lVar3 != 0) {
    FUN_00039960(*(undefined8 *)(param_1 + (long)_zipArchive),auVar5._8_8_,lVar3,&cf_Info_plist,
                 0xffffffff,*(undefined8 *)(param_1 + (long)_passwordToUse),0);
  }
  _objc_release(lVar3);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


