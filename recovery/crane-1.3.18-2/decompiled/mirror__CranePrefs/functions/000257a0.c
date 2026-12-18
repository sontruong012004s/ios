/* Address: 000257a0 | writeSymlinkFileAtPath:withFileName:compressionLevel:password:AES: */

/* Function Stack Size: 0x30 bytes */

bool SSZipArchive::writeSymlinkFileAtPath_withFileName_compressionLevel_password_AES_
               (ID param_1,SEL param_2,ID param_3,ID param_4,int param_5,ID param_6,bool param_7)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  size_t sVar8;
  undefined8 extraout_x1;
  bool bVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 local_470;
  char acStack_468 [1024];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  uVar3 = _objc_retain(param_3);
  lVar4 = _objc_retain(param_4);
  uVar5 = _objc_retain(param_6);
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_00034498(param_2,param_1);
  }
  _objc_retainAutorelease(uVar3);
  uVar6 = FUN_000363e0();
  iVar2 = _mz_os_read_symlink(uVar6,acStack_468,0x400);
  auVar11._8_8_ = extraout_x1;
  auVar11._0_8_ = lVar4;
  if (iVar2 == 0) {
    if (lVar4 == 0) {
      FUN_000370a0(uVar3);
      auVar11 = _objc_retainAutoreleasedReturnValue();
    }
    lVar4 = auVar11._0_8_;
    local_470 = 0;
    uStack_488 = 0;
    local_490 = 0;
    uStack_478 = 0;
    uStack_480 = 0;
    uStack_4a8 = 0;
    local_4b0 = 0;
    uStack_498 = 0;
    uStack_4a0 = 0;
    FUN_00039b20(PTR_PTR_00055478,auVar11._8_8_,&local_4b0,uVar3);
    local_4b8 = 0;
    _objc_retainAutorelease(uVar3);
    uVar6 = FUN_000363e0();
    _mz_os_get_file_attribs(uVar6,&local_4b8);
    iVar2 = _mz_zip_attrib_convert(0x13,local_4b8 & 0xffffffff,0,(long)&local_4b8 + 4);
    puVar1 = &local_4b8;
    if (iVar2 != 0) {
      puVar1 = &local_470;
    }
    local_470 = CONCAT44(*(uint *)((long)puVar1 + 4) | (int)local_4b8 << 0x10,(undefined4)local_470)
    ;
    uVar10 = *(undefined8 *)(param_1 + 0x10);
    _objc_retainAutorelease(lVar4);
    uVar6 = FUN_000363e0();
    _objc_retainAutorelease(uVar5);
    uVar7 = FUN_00034e60();
    iVar2 = _zipOpenNewFileInZip5
                      (uVar10,uVar6,&local_4b0,0,0,0,0,0,8,param_5,0xfffffff100000000,8,uVar7,
                       (char)param_7);
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    sVar8 = _strlen(acStack_468);
    _zipWriteInFileInZip(uVar6,acStack_468,sVar8);
    _zipCloseFileInZip(*(undefined8 *)(param_1 + 0x10));
    bVar9 = (bool)(iVar2 == 0);
  }
  else {
    _NSLog(&cf__SSZipArchive_Failedtoreadsylink);
    bVar9 = 0;
  }
  _objc_release(uVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    return bVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


