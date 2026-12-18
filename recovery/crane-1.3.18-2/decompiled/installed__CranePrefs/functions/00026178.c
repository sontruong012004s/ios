/* Address: 00026178 | zipInfo:setAttributesOfItemAtPath: */

/* Function Stack Size: 0x20 bytes */

void SSZipArchive::zipInfo_setAttributesOfItemAtPath_
               (ID param_1,SEL param_2,AnonymousStructure0 *param_3,ID param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar7 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSFileManager_00055310;
  uVar3 = _objc_retain(param_4);
  FUN_00035e80(puVar1);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035540(auVar7._0_8_,auVar7._8_8_,uVar3,0);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(auVar7._0_8_);
  if (lVar4 != 0) {
    FUN_00037640(lVar4,extraout_x1,*(undefined8 *)PTR__NSFileModificationDate_000481b0);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar7._8_8_;
    lVar5 = auVar7._0_8_;
    if (lVar5 != 0) {
      FUN_00039b40(param_1,uVar3,param_3,lVar5);
      uVar3 = extraout_x1_00;
    }
    FUN_00037640(lVar4,uVar3,*(undefined8 *)PTR__NSFilePosixPermissions_000481c8);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      iVar2 = FUN_00038e40(lVar6);
      FUN_000375a0(PTR__OBJC_CLASS___NSNumber_000553a8,extraout_x1_01,(long)iVar2 + 0x8000);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      iVar2 = FUN_000395a0();
      _objc_release(uVar3);
      *(int *)((long)&param_3[1].field1_0x4.field0_0x0 + 2) = iVar2 << 0x10;
    }
    _objc_release(lVar6);
    _objc_release(lVar5);
  }
  _objc_release(lVar4);
  return;
}


