/* Address: 00022d14 | isPasswordValidForArchiveAtPath:password:error: */

/* Function Stack Size: 0x28 bytes */

bool SSZipArchive::isPasswordValidForArchiveAtPath_password_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  uint uVar9;
  undefined auVar10 [16];
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_98;
  cfstringStruct *pcStack_90;
  undefined8 local_88;
  undefined2 local_80;
  undefined8 local_78;
  cfstringStruct *pcStack_70;
  undefined8 local_68;
  cfstringStruct *pcStack_60;
  undefined8 local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  uVar3 = _objc_retain(param_4);
  if (param_5 != (ID *)0x0) {
    *param_5 = 0;
  }
  _objc_retainAutorelease(param_3);
  FUN_000363e0();
  auVar10 = _unzOpen();
  puVar7 = PTR__OBJC_CLASS___NSError_00055470;
  lVar4 = auVar10._0_8_;
  if (lVar4 == 0) {
    if (param_5 != (ID *)0x0) {
      local_58 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
      pcStack_50 = &cf_failedtoopenzipfile;
      FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar10._8_8_,&pcStack_50,&local_58,1);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_000362e0(puVar7,auVar10._8_8_,&cf_SSZipArchiveErrorDomain,0xffffffffffffffff,auVar10._0_8_
                  );
      _objc_retainAutoreleasedReturnValue();
      IVar8 = _objc_autorelease();
      *param_5 = IVar8;
      _objc_release(auVar10._0_8_);
    }
    uVar9 = 0;
  }
  else {
    iVar1 = _unzGoToFirstFile();
    while (iVar1 == 0) {
      lVar5 = FUN_000370c0(uVar3);
      if (lVar5 == 0) {
        iVar1 = _unzOpenCurrentFile(lVar4);
        uVar6 = extraout_x1_00;
        if (iVar1 == 0) goto LAB_00022dc4;
LAB_00022ed0:
        puVar7 = PTR__OBJC_CLASS___NSError_00055470;
        uVar9 = 0;
        if ((param_5 != (ID *)0x0) && (iVar1 != -0x6c)) {
          local_68 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
          pcStack_60 = &cf_failedtoopenfileinziparchive;
          FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,uVar6,&pcStack_60,&local_68,1);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          uVar6 = 0xfffffffffffffffe;
LAB_00022f90:
          FUN_000362e0(puVar7,auVar10._8_8_,&cf_SSZipArchiveErrorDomain,uVar6,auVar10._0_8_);
          _objc_retainAutoreleasedReturnValue();
          IVar8 = _objc_autorelease();
          *param_5 = IVar8;
          _objc_release(auVar10._0_8_);
LAB_00022fb0:
          uVar9 = 0;
        }
        goto LAB_00022d7c;
      }
      auVar10 = _objc_retainAutorelease(uVar3);
      uVar6 = FUN_00035680(auVar10._0_8_,auVar10._8_8_,4);
      iVar1 = _unzOpenCurrentFilePassword(lVar4,uVar6);
      uVar6 = extraout_x1;
      if (iVar1 != 0) goto LAB_00022ed0;
LAB_00022dc4:
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      iVar1 = _unzGetCurrentFileInfo(lVar4,&local_d0,0,0,0,0,0,0);
      puVar7 = PTR__OBJC_CLASS___NSError_00055470;
      if (iVar1 != 0) {
        if (param_5 != (ID *)0x0) {
          local_78 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
          pcStack_70 = &cf_failedtoretrieveinfoforfile;
          FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_01,&pcStack_70,&local_78,
                       1);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          uVar6 = 0xfffffffffffffffd;
          goto LAB_00022f90;
        }
        goto LAB_00022fb0;
      }
      if ((local_d0 & 0x100000000) != 0) {
        local_80 = 0;
        local_88 = 0;
        uVar9 = local_c0._4_4_;
        if (9 < local_c0._4_4_) {
          uVar9 = 10;
        }
        uVar2 = _unzReadCurrentFile(lVar4,&local_88,uVar9);
        puVar7 = PTR__OBJC_CLASS___NSError_00055470;
        uVar9 = ~uVar2 >> 0x1f;
        if (-1 < (int)uVar2 != (uVar2 != 0xfffffffd) && param_5 != (ID *)0x0) {
          local_98 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
          pcStack_90 = &cf_failedtoreadcontentsoffileentry;
          FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_02,&pcStack_90,&local_98,
                       1);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          FUN_000362e0(puVar7,auVar10._8_8_,&cf_SSZipArchiveErrorDomain,0xfffffffffffffffc,
                       auVar10._0_8_);
          _objc_retainAutoreleasedReturnValue();
          IVar8 = _objc_autorelease();
          *param_5 = IVar8;
          _objc_release(auVar10._0_8_);
        }
        goto LAB_00022d7c;
      }
      _unzCloseCurrentFile(lVar4);
      iVar1 = _unzGoToNextFile(lVar4);
    }
    uVar9 = 1;
LAB_00022d7c:
    _unzClose(lVar4);
  }
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


