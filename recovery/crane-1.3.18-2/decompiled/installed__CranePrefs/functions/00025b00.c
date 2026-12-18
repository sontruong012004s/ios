/* Address: 00025b00 | writeFolderAtPath:withFolderName:withPassword: */

/* Function Stack Size: 0x28 bytes */

bool SSZipArchive::writeFolderAtPath_withFolderName_withPassword_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  auVar6 = _objc_retain(param_5);
  uVar4 = auVar6._8_8_;
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_00034594(param_2,param_1);
    uVar4 = extraout_x1_00;
  }
  local_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  FUN_00039b20(PTR_PTR_00055478,uVar4,&local_90,uVar2);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  FUN_000391a0(uVar3,extraout_x1,&cf__);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = __zipOpenEntry(uVar5,uVar4,&local_90,0,auVar6._0_8_,0);
  _objc_release(uVar4);
  _zipWriteInFileInZip(*(undefined8 *)(param_1 + 0x10),0,0);
  _zipCloseFileInZip(*(undefined8 *)(param_1 + 0x10));
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return (bool)(iVar1 == 0);
}


