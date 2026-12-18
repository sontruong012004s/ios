/* Address: 00025ed4 | writeData:filename:compressionLevel:password:AES: */

/* Function Stack Size: 0x30 bytes */

bool SSZipArchive::writeData_filename_compressionLevel_password_AES_
               (ID param_1,SEL param_2,ID param_3,ID param_4,int param_5,ID param_6,bool param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  puVar2 = PTR_PTR_00055478;
  puVar1 = PTR__OBJC_CLASS___NSDate_000553f8;
  uVar3 = 0;
  if ((param_3 != 0) && (*(long *)(param_1 + 0x10) != 0)) {
    local_60 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uVar5 = _objc_retain(param_6);
    uVar6 = _objc_retain(param_4);
    uVar7 = _objc_retain(param_3);
    FUN_00035e20(puVar1);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00039b40(puVar2,auVar9._8_8_,&local_a0,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    iVar4 = __zipOpenEntry(*(undefined8 *)(param_1 + 0x10),uVar6,&local_a0,param_5,uVar5,param_7);
    _objc_release(uVar5);
    _objc_release(uVar6);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    _objc_retainAutorelease(uVar7);
    uVar5 = FUN_00035660();
    uVar6 = FUN_000370c0(uVar7);
    _objc_release(uVar7);
    _zipWriteInFileInZip(uVar8,uVar5,uVar6);
    _zipCloseFileInZip(*(undefined8 *)(param_1 + 0x10));
    uVar3 = (uint)(iVar4 == 0);
  }
  return uVar3;
}


