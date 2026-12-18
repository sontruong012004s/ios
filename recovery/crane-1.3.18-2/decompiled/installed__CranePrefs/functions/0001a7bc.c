/* Address: 0001a7bc | unzipFile:fromArchiveAtPath:toDestination:preserveAttributes:password:error: */

/* Function Stack Size: 0x3c bytes */

bool SSZipArchive::unzipFile_fromArchiveAtPath_toDestination_preserveAttributes_password_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6,ID param_7,
               ID *param_8)

{
  char cVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  ID IVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *pcVar18;
  FILE *pFVar19;
  size_t sVar20;
  ID IVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  uint uVar22;
  undefined8 uVar23;
  undefined auVar24 [16];
  undefined8 local_1140;
  undefined8 local_1138;
  undefined8 local_1130;
  ulong uStack_1128;
  undefined8 local_1120;
  ulong uStack_1118;
  undefined8 uStack_1110;
  undefined8 uStack_1108;
  undefined8 local_1100;
  undefined8 uStack_10f8;
  cfstringStruct *local_10f0;
  cfstringStruct *pcStack_10e8;
  undefined8 local_10e0;
  undefined8 uStack_10d8;
  undefined8 local_10d0;
  undefined8 uStack_10c8;
  undefined8 local_10c0;
  undefined8 uStack_10b8;
  undefined8 local_10b0;
  cfstringStruct *pcStack_10a8;
  undefined auStack_10a0 [4096];
  undefined8 local_a0;
  cfstringStruct *pcStack_98;
  undefined8 local_90;
  cfstringStruct *pcStack_88;
  undefined8 local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar6 = _objc_retain(param_4);
  uVar7 = _objc_retain(param_5);
  uVar8 = _objc_retain(param_7);
  _objc_retainAutorelease(param_3);
  lVar9 = FUN_00034e60();
  auVar24 = FUN_000370c0(uVar6);
  uVar11 = auVar24._8_8_;
  if (auVar24._0_8_ == 0) {
LAB_0001a8e8:
    local_80 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
    pcStack_78 = &cf_receivedinvalidargument_s_;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,uVar11,&pcStack_78,&local_80,1);
    auVar24 = _objc_retainAutoreleasedReturnValue();
    uVar11 = 0xfffffffffffffffa;
LAB_0001a93c:
    uVar12 = auVar24._0_8_;
    FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470,auVar24._8_8_,_SSZipArchiveErrorDomain,uVar11,
                 uVar12);
    _objc_retainAutoreleasedReturnValue();
    if (param_8 != (ID *)0x0) {
      IVar15 = _objc_retainAutorelease();
      *param_8 = IVar15;
    }
    _objc_release();
  }
  else {
    auVar24 = FUN_000370c0(uVar7);
    uVar11 = auVar24._8_8_;
    if (auVar24._0_8_ == 0) goto LAB_0001a8e8;
    _objc_retainAutorelease(uVar6);
    FUN_000363e0();
    auVar24 = _unzOpen();
    lVar10 = auVar24._0_8_;
    if (lVar10 == 0) {
      local_90 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
      pcStack_88 = &cf_failedtoopenzipfile;
      FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar24._8_8_,&pcStack_88,&local_90,1);
      auVar24 = _objc_retainAutoreleasedReturnValue();
      uVar11 = 0xffffffffffffffff;
      goto LAB_0001a93c;
    }
    iVar4 = _unzLocateFile(lVar10,lVar9,_caseSensitiveComparer);
    if ((iVar4 == -100) || (iVar4 == 0)) {
      _bzero(auStack_10a0,0x1000);
      FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      uVar12 = _objc_alloc_init(PTR__OBJC_CLASS___NSMutableArray_000552d8);
      lVar13 = FUN_000370c0(uVar8);
      if (lVar13 == 0) {
        _unzOpenCurrentFile(lVar10);
      }
      else {
        auVar24 = _objc_retainAutorelease(uVar8);
        uVar14 = FUN_00035680(auVar24._0_8_,auVar24._8_8_,4);
        _unzOpenCurrentFilePassword(lVar10,uVar14);
      }
      uStack_1118 = 0;
      local_1120 = 0;
      uStack_1108 = 0;
      uStack_1110 = 0;
      uStack_1128 = 0;
      local_1130 = 0;
      iVar4 = _unzGetCurrentFileInfo(lVar10,&local_1130,0,0,0,0,0,0);
      puVar2 = PTR__OBJC_CLASS___NSError_00055470;
      if (iVar4 == 0) {
        bVar3 = __fileIsSymbolicLink(&local_1130);
        FUN_00034f80(PTR_PTR_00055478,extraout_x1_01,lVar9,local_1130 & 0xffff,local_1130._4_2_,
                     uStack_1118 & 0xffff);
        auVar24 = _objc_retainAutoreleasedReturnValue();
        uVar14 = auVar24._0_8_;
        iVar4 = FUN_000367a0(uVar14,auVar24._8_8_,&cf___MACOSX_);
        if (iVar4 == 0) {
          cVar1 = *(char *)(lVar9 + (uStack_1118 & 0xffff) + -1);
          FUN_000350a0(uVar14);
          uVar16 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar14);
          FUN_00039180(uVar7,extraout_x1_02,uVar16);
          auVar24 = _objc_retainAutoreleasedReturnValue();
          uVar14 = auVar24._8_8_;
          uVar17 = auVar24._0_8_;
          if (param_6 == 0) {
            uVar23 = 0;
          }
          else {
            auVar24 = _objc_opt_class(param_1);
            FUN_00034f40(auVar24._0_8_,auVar24._8_8_,uStack_1128 & 0xffffffff);
            auVar24 = _objc_retainAutoreleasedReturnValue();
            uVar14 = auVar24._0_8_;
            local_10d0 = *(undefined8 *)PTR__NSFileCreationDate_00048178;
            uStack_10c8 = *(undefined8 *)PTR__NSFileModificationDate_000481b0;
            local_10c0 = uVar14;
            uStack_10b8 = uVar14;
            FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar24._8_8_,&local_10c0,
                         &local_10d0,2);
            auVar24 = _objc_retainAutoreleasedReturnValue();
            uVar23 = auVar24._0_8_;
            local_10f0 = &cf_path;
            pcStack_10e8 = &cf_modDate;
            local_10e0 = uVar17;
            uStack_10d8 = uVar14;
            FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar24._8_8_,&local_10e0,
                         &local_10f0,2);
            auVar24 = _objc_retainAutoreleasedReturnValue();
            FUN_00035200(uVar12,auVar24._8_8_,auVar24._0_8_);
            _objc_release(auVar24._0_8_);
            _objc_release(uVar14);
            uVar14 = extraout_x1_03;
          }
          if ((cVar1 == '\\') || (cVar1 == '/')) {
            local_1138 = 0;
            FUN_00035c00(uVar11,uVar14,uVar17,1,uVar23,&local_1138);
            auVar24 = _objc_retain(local_1138);
          }
          else {
            FUN_000391c0(uVar17);
            auVar24 = _objc_retainAutoreleasedReturnValue();
            local_1140 = 0;
            FUN_00035c00(uVar11,auVar24._8_8_,auVar24._0_8_,1,uVar23,&local_1140);
            uVar14 = _objc_retain(local_1140);
            _objc_release(auVar24._0_8_);
            auVar24._8_8_ = extraout_x1_04;
            auVar24._0_8_ = uVar14;
          }
          uVar14 = auVar24._8_8_;
          lVar9 = auVar24._0_8_;
          if (lVar9 == 0) {
LAB_0001ae28:
            iVar4 = FUN_00036380(uVar11,uVar14,uVar17);
            if (((iVar4 != 0) && (cVar1 != '\\')) && (cVar1 != '/')) {
              IVar15 = 0;
              goto LAB_0001af0c;
            }
            if (((bVar3 | ((cVar1 != '/' && cVar1 != '\\') | bVar3) ^ 0xff) & 1) == 0) {
              uVar5 = _unzReadCurrentFile(lVar10,auStack_10a0,0x1000);
              if ((int)uVar5 < 0) {
                IVar15 = 0;
                uVar22 = 1;
              }
              else {
                _objc_retainAutorelease(uVar17);
                pcVar18 = (char *)FUN_000363e0();
                pFVar19 = _fopen(pcVar18,"wb");
                uVar22 = 1;
                if ((pFVar19 != (FILE *)0x0) && (uVar5 != 0)) {
                  uVar22 = 1;
                  do {
                    sVar20 = _fwrite(auStack_10a0,(ulong)uVar5,1,pFVar19);
                    if ((sVar20 == 0) && (iVar4 = _ferror(pFVar19), iVar4 != 0)) {
                      FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8);
                      uVar14 = _objc_retainAutoreleasedReturnValue();
                      _NSLog(&cf__SSZipArchive___);
                      puVar2 = PTR__OBJC_CLASS___NSError_00055470;
                      local_1100 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
                      uStack_10f8 = uVar14;
                      FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_06,
                                   &uStack_10f8,&local_1100,1);
                      auVar24 = _objc_retainAutoreleasedReturnValue();
                      FUN_000362e0(puVar2,auVar24._8_8_,&cf_SSZipArchiveErrorDomain,
                                   0xfffffffffffffffb,auVar24._0_8_);
                      IVar21 = _objc_retainAutoreleasedReturnValue();
                      _objc_release(auVar24._0_8_);
                      _objc_release(uVar14);
                      uVar22 = 0;
                      goto LAB_0001b020;
                    }
                    uVar5 = _unzReadCurrentFile(lVar10,auStack_10a0,0x1000);
                    uVar22 = -1 < (int)uVar5 & uVar22;
                  } while (0 < (int)uVar5);
                }
                IVar21 = 0;
                IVar15 = 0;
                if (pFVar19 != (FILE *)0x0) {
LAB_0001b020:
                  _fclose(pFVar19);
                  IVar15 = IVar21;
                }
              }
            }
            else {
              IVar15 = 0;
              uVar22 = 1;
            }
          }
          else {
            FUN_00036140(lVar9);
            auVar24 = _objc_retainAutoreleasedReturnValue();
            uVar14 = auVar24._0_8_;
            iVar4 = FUN_00036f40(uVar14,auVar24._8_8_,
                                 *(undefined8 *)PTR__NSCocoaErrorDomain_00048168);
            if (iVar4 == 0) {
              _objc_release(uVar14);
LAB_0001adfc:
              FUN_00037260(lVar9);
              uVar14 = _objc_retainAutoreleasedReturnValue();
              _NSLog(&cf__SSZipArchive_Error___);
              _objc_release(uVar14);
              uVar14 = extraout_x1_05;
              goto LAB_0001ae28;
            }
            lVar13 = FUN_00035860(lVar9);
            _objc_release(uVar14);
            if (lVar13 != 0x280) goto LAB_0001adfc;
            IVar15 = _objc_retain(lVar9);
LAB_0001af0c:
            uVar22 = 0;
          }
          _unzCloseCurrentFile(lVar10);
          _unzClose(lVar10);
          _objc_release(uVar23);
          _objc_release(lVar9);
          _objc_release(uVar17);
        }
        else {
          _unzCloseCurrentFile(lVar10);
          _unzGoToNextFile(lVar10);
          _unzClose(lVar10);
          IVar15 = 0;
          uVar22 = 0;
          uVar16 = uVar14;
        }
        _objc_release(uVar16);
      }
      else {
        local_10b0 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
        pcStack_10a8 = &cf_failedtoretrieveinfoforfile;
        FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_00,&pcStack_10a8,
                     &local_10b0,1);
        auVar24 = _objc_retainAutoreleasedReturnValue();
        FUN_000362e0(puVar2,auVar24._8_8_,&cf_SSZipArchiveErrorDomain,0xfffffffffffffffd,
                     auVar24._0_8_);
        IVar15 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar24._0_8_);
        _unzCloseCurrentFile(lVar10);
        _unzClose(lVar10);
        if (param_8 == (ID *)0x0) {
          uVar22 = 0;
        }
        else {
          _objc_retainAutorelease(IVar15);
          uVar22 = 0;
          *param_8 = IVar15;
        }
      }
      _objc_release(IVar15);
      _objc_release(uVar12);
      _objc_release(uVar11);
      goto LAB_0001a968;
    }
    local_a0 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
    pcStack_98 = &cf_failedtoopenspecifiedfileinzipfile;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1,&pcStack_98,&local_a0,1);
    auVar24 = _objc_retainAutoreleasedReturnValue();
    uVar12 = auVar24._0_8_;
    FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470,auVar24._8_8_,_SSZipArchiveErrorDomain,
                 0xfffffffffffffffe,uVar12);
    IVar15 = _objc_retainAutoreleasedReturnValue();
    if (param_8 != (ID *)0x0) {
      _objc_retainAutorelease(IVar15);
      *param_8 = IVar15;
    }
    _unzClose(lVar10);
    _objc_release(IVar15);
  }
  _objc_release(uVar12);
  uVar22 = 0;
LAB_0001a968:
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return uVar22;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


