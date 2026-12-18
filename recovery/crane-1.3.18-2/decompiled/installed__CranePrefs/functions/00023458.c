/* Address: 00023458 | unzipFileAtPath:toDestination:preserveAttributes:overwrite:nestedZipLevel:password:error:delegate:progressHandler:completionHandler: */

/* Function Stack Size: 0x58 bytes */

bool SSZipArchive::
     unzipFileAtPath_toDestination_preserveAttributes_overwrite_nestedZipLevel_password_error_delegate_progressHandler_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,bool param_6,
               long_long param_7,ID param_8,ID *param_9,ID param_10,ID param_11,undefined4 param_12,
               ID param_13,undefined4 param_14)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  short sVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  undefined8 uVar28;
  ulong uVar29;
  void *pvVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  long lVar33;
  char *pcVar34;
  FILE *pFVar35;
  size_t sVar36;
  undefined8 uVar37;
  char *pcVar38;
  int *piVar39;
  undefined8 uVar40;
  ID IVar41;
  long lVar42;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  ulong uVar49;
  bool bVar50;
  int iVar51;
  long lVar52;
  long lVar53;
  undefined auVar54 [16];
  undefined auVar55 [16];
  undefined auVar56 [16];
  undefined auVar57 [16];
  uint local_13cc;
  ID local_1350;
  undefined8 local_12e0;
  long local_12c8;
  undefined8 local_12c0;
  long lStack_12b8;
  long *local_12b0;
  undefined8 uStack_12a8;
  undefined8 local_12a0;
  undefined8 uStack_1298;
  undefined8 uStack_1290;
  undefined8 uStack_1288;
  undefined8 local_1278;
  undefined8 local_1270;
  undefined8 local_1268;
  ulong local_1260;
  ulong uStack_1258;
  ulong uStack_1250;
  ulong uStack_1248;
  undefined8 local_1240;
  undefined8 uStack_1238;
  undefined8 local_1230;
  ulong uStack_1228;
  ulong local_1220;
  ulong uStack_1218;
  undefined8 local_1210;
  undefined8 uStack_1208;
  ulong local_11f8;
  undefined4 local_11f0;
  undefined8 local_11e8;
  cfstringStruct *local_11e0;
  undefined8 local_11d8;
  undefined8 local_11d0;
  undefined auStack_11c8 [128];
  undefined8 local_1148;
  undefined8 local_1140;
  undefined8 local_1138;
  undefined8 local_1130;
  undefined8 local_1128;
  undefined8 local_1120;
  undefined8 local_1118;
  undefined8 local_1110;
  cfstringStruct *local_1108;
  cfstringStruct *local_1100;
  undefined8 local_10f8;
  undefined8 local_10f0;
  undefined8 local_10e8;
  undefined8 local_10e0;
  undefined8 local_10d8;
  undefined8 local_10d0;
  undefined8 local_10c8;
  cfstringStruct *local_10c0;
  undefined8 local_10b8;
  cfstringStruct *local_10b0;
  undefined auStack_10a8 [4096];
  undefined8 local_a8;
  cfstringStruct *pcStack_a0;
  undefined8 local_98;
  cfstringStruct *pcStack_90;
  undefined8 local_88;
  cfstringStruct *pcStack_80;
  long local_78;
  
  uVar15 = (*(code *)PTR____chkstk_darwin_00048340)();
  local_78 = *(long *)PTR____stack_chk_guard_00048360;
  uVar16 = _objc_retain(param_3);
  uVar17 = _objc_retain(param_4);
  uVar18 = _objc_retain(param_8);
  uVar19 = _objc_retain(param_10);
  lVar20 = _objc_retain(param_11);
  lVar21 = _objc_retain(CONCAT44((undefined4)param_13,param_12));
  auVar54 = FUN_000370c0(uVar16);
  uVar22 = auVar54._8_8_;
  if (auVar54._0_8_ == 0) {
LAB_0002446c:
    local_88 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
    pcStack_80 = &cf_receivedinvalidargument_s_;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,uVar22,&pcStack_80,&local_88,1);
    auVar54 = _objc_retainAutoreleasedReturnValue();
    uVar22 = auVar54._0_8_;
    FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470,auVar54._8_8_,&cf_SSZipArchiveErrorDomain,
                 0xfffffffffffffffa);
    IVar41 = _objc_retainAutoreleasedReturnValue();
    if (param_9 != (ID *)0x0) {
      _objc_retainAutorelease(IVar41);
      *param_9 = IVar41;
    }
  }
  else {
    auVar54 = FUN_000370c0(uVar17);
    uVar22 = auVar54._8_8_;
    if (auVar54._0_8_ == 0) goto LAB_0002446c;
    _objc_retainAutorelease(uVar16);
    FUN_000363e0();
    auVar54 = _unzOpen();
    lVar42 = auVar54._0_8_;
    if (lVar42 != 0) {
      FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
      auVar54 = _objc_retainAutoreleasedReturnValue();
      FUN_00035540(auVar54._0_8_,auVar54._8_8_,uVar16,0);
      uVar22 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar54._0_8_);
      FUN_00037640(uVar22,extraout_x1,*(undefined8 *)PTR__NSFileSize_000481d0);
      uVar23 = _objc_retainAutoreleasedReturnValue();
      uVar24 = FUN_00039580();
      _objc_release(uVar23);
      local_11f0 = 0;
      local_11f8 = 0;
      _unzGetGlobalInfo(lVar42,&local_11f8);
      iVar12 = _unzGoToFirstFile(lVar42);
      puVar2 = PTR__NSLocalizedDescriptionKey_000481e8;
      if ((iVar12 != -100) && (iVar12 != 0)) {
        local_a8 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
        pcStack_a0 = &cf_failedtoopenfirstfileinzipfile;
        FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_00,&pcStack_a0,&local_a8,1)
        ;
        auVar54 = _objc_retainAutoreleasedReturnValue();
        FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470,auVar54._8_8_,&cf_SSZipArchiveErrorDomain,
                     0xfffffffffffffffe,auVar54._0_8_);
        IVar41 = _objc_retainAutoreleasedReturnValue();
        if (param_9 != (ID *)0x0) {
          _objc_retainAutorelease(IVar41);
          *param_9 = IVar41;
        }
        if (lVar21 != 0) {
          (**(code **)(lVar21 + 0x10))(lVar21,0,0,IVar41);
        }
        _unzClose(lVar42);
        _objc_release(IVar41);
        _objc_release(auVar54._0_8_);
        bVar50 = 0;
        goto LAB_000248b0;
      }
      _bzero(auStack_10a8,0x1000);
      FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
      uVar23 = _objc_retainAutoreleasedReturnValue();
      uVar25 = _objc_alloc_init(PTR__OBJC_CLASS___NSMutableArray_000552d8);
      auVar54 = _objc_opt_respondsToSelector(uVar19,PTR_s_zipArchiveWillUnzipArchiveAtPath_00054ca0)
      ;
      if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
        FUN_00039ae0(uVar19,auVar54._8_8_,uVar16,local_11f8,local_11f0);
      }
      puVar5 = PTR_s_zipArchiveProgressEvent_total__00054c90;
      auVar54 = _objc_opt_respondsToSelector(uVar19);
      if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
        FUN_00039aa0(uVar19,auVar54._8_8_,0,uVar24);
      }
      puVar7 = PTR_s_zipArchiveWillUnzipFileAtIndex_t_00054ca8;
      puVar6 = PTR_s_zipArchiveShouldUnzipFileAtIndex_00054c98;
      puVar4 = PTR_s_zipArchiveDidUnzipFileAtIndex_to_00054c88;
      puVar3 = PTR_s_zipArchiveDidUnzipFileAtIndex_to_00054c80;
      local_1350 = 0;
      iVar14 = 0;
      lVar52 = 0;
      uVar48 = *(undefined8 *)puVar2;
      bVar9 = iVar12 == -100;
      lVar53 = -1;
      uVar43 = *(undefined8 *)PTR__NSFileCreationDate_00048178;
      uVar44 = *(undefined8 *)PTR__NSFileModificationDate_000481b0;
      uVar45 = *(undefined8 *)PTR__NSCocoaErrorDomain_00048168;
      uVar47 = *(undefined8 *)PTR__NSPOSIXErrorDomain_000481f8;
      uVar46 = *(undefined8 *)PTR__NSFilePosixPermissions_000481c8;
      while (!bVar9) {
        uVar26 = _objc_autoreleasePoolPush();
        lVar27 = FUN_000370c0(uVar18);
        if (lVar27 == 0) {
          iVar12 = _unzOpenCurrentFile(lVar42);
          uVar28 = extraout_x1_02;
          if (iVar12 == 0) goto LAB_0002376c;
LAB_00024658:
          puVar2 = PTR__OBJC_CLASS___NSError_00055470;
          local_10b0 = &cf_failedtoopenfileinzipfile;
          local_10b8 = uVar48;
          FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,uVar28,&local_10b0,&local_10b8,1);
          auVar54 = _objc_retainAutoreleasedReturnValue();
          FUN_000362e0(puVar2,auVar54._8_8_,&cf_SSZipArchiveErrorDomain,0xfffffffffffffffe,
                       auVar54._0_8_);
          IVar41 = _objc_retainAutoreleasedReturnValue();
          _objc_release(local_1350);
          _objc_release(auVar54._0_8_);
          local_1350 = IVar41;
LAB_00024758:
          _objc_autoreleasePoolPop(uVar26);
          _unzClose(lVar42);
          goto LAB_00024768;
        }
        auVar54 = _objc_retainAutorelease(uVar18);
        uVar28 = FUN_00035680(auVar54._0_8_,auVar54._8_8_,4);
        iVar12 = _unzOpenCurrentFilePassword(lVar42,uVar28);
        uVar28 = extraout_x1_01;
        if (iVar12 != 0) goto LAB_00024658;
LAB_0002376c:
        uStack_1218 = 0;
        local_1220 = 0;
        uStack_1208 = 0;
        local_1210 = 0;
        uStack_1228 = 0;
        local_1230 = 0;
        iVar12 = _unzGetCurrentFileInfo(lVar42,&local_1230,0,0,0,0,0,0);
        puVar2 = PTR__OBJC_CLASS___NSError_00055470;
        if (iVar12 != 0) {
          local_10c0 = &cf_failedtoretrieveinfoforfile;
          local_10c8 = uVar48;
          FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_03,&local_10c0,
                       &local_10c8,1);
          auVar54 = _objc_retainAutoreleasedReturnValue();
          FUN_000362e0(puVar2,auVar54._8_8_,&cf_SSZipArchiveErrorDomain,0xfffffffffffffffd,
                       auVar54._0_8_);
          IVar41 = _objc_retainAutoreleasedReturnValue();
          _objc_release(local_1350);
          _objc_release(auVar54._0_8_);
          _unzCloseCurrentFile(lVar42);
          local_1350 = IVar41;
          goto LAB_00024758;
        }
        lVar53 = lVar53 + 1;
        uVar49 = local_1220 & 0xffffffff;
        auVar54 = _objc_opt_respondsToSelector(uVar19,puVar6);
        if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          uStack_1258 = uStack_1228;
          local_1260 = local_1230;
          uStack_1248 = uStack_1218;
          uStack_1250 = local_1220;
          uStack_1238 = uStack_1208;
          local_1240 = local_1210;
          uVar29 = FUN_00039ac0(uVar19,auVar54._8_8_,lVar53,local_11f8 & 0xffffffff,uVar16,
                                &local_1260);
          if ((uVar29 & 1) == 0) {
            _objc_autoreleasePoolPop(uVar26);
            _unzClose(lVar42);
            bVar50 = 0;
            uVar15 = extraout_x1_15;
            goto LAB_00024790;
          }
        }
        auVar54 = _objc_opt_respondsToSelector(uVar19,puVar7);
        if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          uStack_1258 = uStack_1228;
          local_1260 = local_1230;
          uStack_1248 = uStack_1218;
          uStack_1250 = local_1220;
          uStack_1238 = uStack_1208;
          local_1240 = local_1210;
          FUN_00039b00(uVar19,auVar54._8_8_,lVar53,local_11f8 & 0xffffffff,uVar16,&local_1260);
        }
        lVar52 = lVar52 + uVar49;
        auVar54 = _objc_opt_respondsToSelector(uVar19,puVar5);
        if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_00039aa0(uVar19,auVar54._8_8_,lVar52,uVar24);
        }
        sVar8 = (short)uStack_1218;
        pvVar30 = _malloc((uStack_1218 & 0xffff) + 1);
        if (pvVar30 == (void *)0x0) goto LAB_00024758;
        _unzGetCurrentFileInfo(lVar42,&local_1230,pvVar30,sVar8 + 1,0,0,0,0);
        *(undefined *)((long)pvVar30 + (uStack_1218 & 0xffff)) = 0;
        bVar10 = ((ushort)local_1230 & 0xff00) == 0x300;
        bVar9 = local_1210._4_4_ >> 0x1c == 10;
        FUN_00034f80(PTR_PTR_00055478,extraout_x1_04,pvVar30,local_1230 & 0xffff,local_1230._4_2_);
        auVar54 = _objc_retainAutoreleasedReturnValue();
        uVar28 = auVar54._0_8_;
        iVar12 = FUN_000367a0(uVar28,auVar54._8_8_,&cf___MACOSX_);
        if (iVar12 == 0) {
          cVar1 = *(char *)((long)pvVar30 + ((uStack_1218 & 0xffff) - 1));
          _free(pvVar30);
          FUN_000350a0(uVar28);
          uVar31 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar28);
          auVar54 = FUN_000370c0(uVar31);
          uVar28 = auVar54._8_8_;
          if (auVar54._0_8_ == 0) {
            FUN_000375a0(PTR__OBJC_CLASS___NSNumber_000553a8,uVar28,lVar53);
            uVar28 = _objc_retainAutoreleasedReturnValue();
            FUN_000392c0();
            uVar32 = _objc_retainAutoreleasedReturnValue();
            _objc_release(uVar31);
            _objc_release(uVar28);
            uVar28 = extraout_x1_05;
            uVar31 = uVar32;
          }
          FUN_00039180(uVar17,uVar28,uVar31);
          auVar54 = _objc_retainAutoreleasedReturnValue();
          uVar28 = auVar54._8_8_;
          uVar32 = auVar54._0_8_;
          if (param_5 == 0) {
            local_12e0 = 0;
          }
          else {
            auVar54 = _objc_opt_class(uVar15);
            FUN_00034f40(auVar54._0_8_,auVar54._8_8_,uStack_1228 & 0xffffffff);
            auVar54 = _objc_retainAutoreleasedReturnValue();
            uVar28 = auVar54._0_8_;
            local_10e8 = uVar43;
            local_10e0 = uVar44;
            local_10d8 = uVar28;
            local_10d0 = uVar28;
            FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar54._8_8_,&local_10d8,
                         &local_10e8,2);
            auVar54 = _objc_retainAutoreleasedReturnValue();
            local_12e0 = auVar54._0_8_;
            local_1108 = &cf_path;
            local_1100 = &cf_modDate;
            local_10f8 = uVar32;
            local_10f0 = uVar28;
            FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar54._8_8_,&local_10f8,
                         &local_1108,2);
            auVar54 = _objc_retainAutoreleasedReturnValue();
            FUN_00035200(uVar25,auVar54._8_8_,auVar54._0_8_);
            _objc_release(auVar54._0_8_);
            _objc_release(uVar28);
            uVar28 = extraout_x1_06;
          }
          if ((cVar1 == '\\') || (cVar1 == '/')) {
            local_1268 = 0;
            FUN_00035c00(uVar23,uVar28,uVar32,1,local_12e0,&local_1268);
            auVar54 = _objc_retain(local_1268);
            lVar27 = auVar54._0_8_;
            if (lVar27 != 0) goto LAB_00023af4;
LAB_00023b98:
            lVar27 = auVar54._0_8_;
            bVar11 = FUN_00036380(uVar23,auVar54._8_8_,uVar32);
            if ((((cVar1 == '/' || cVar1 == '\\') | (bVar11 ^ 1) & 1) == 0) && ((param_6 & 1) == 0))
            {
              _unzCloseCurrentFile(lVar42);
              iVar12 = _unzGoToNextFile(lVar42);
              iVar51 = 3;
              local_13cc = 1;
            }
            else {
              if ((cVar1 == '/' || cVar1 == '\\') && (!bVar10 || !bVar9)) {
                local_13cc = 1;
                goto LAB_00024300;
              }
              if (bVar10 && bVar9) {
                FUN_00039140(PTR__OBJC_CLASS___NSMutableString_00055328);
                uVar40 = _objc_retainAutoreleasedReturnValue();
                auVar54 = _unzReadCurrentFile(lVar42,auStack_10a8,0x1000);
                uVar28 = auVar54._8_8_;
                iVar12 = auVar54._0_4_;
                while (0 < iVar12) {
                  auStack_10a8[auVar54._0_8_ & 0xffffffff] = 0;
                  FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar54._8_8_,auStack_10a8);
                  auVar54 = _objc_retainAutoreleasedReturnValue();
                  FUN_000353c0(uVar40,auVar54._8_8_,auVar54._0_8_);
                  _objc_release(auVar54._0_8_);
                  auVar54 = _unzReadCurrentFile(lVar42,auStack_10a8,0x1000);
                  uVar28 = auVar54._8_8_;
                  iVar12 = auVar54._0_4_;
                }
                if (-1 < iVar12) {
                  if ((param_6 == 0) || (iVar12 = FUN_00036380(uVar23,uVar28,uVar32), iVar12 == 0))
                  {
                    local_13cc = 1;
                  }
                  else {
                    local_1278 = 0;
                    local_13cc = FUN_00037e60(uVar23,extraout_x1_09,uVar32,&local_1278);
                    uVar28 = _objc_retain(local_1278);
                    puVar2 = PTR__OBJC_CLASS___NSString_000552c8;
                    if ((local_13cc & 1) == 0) {
                      FUN_00037260(uVar28);
                      auVar54 = _objc_retainAutoreleasedReturnValue();
                      FUN_00039300(puVar2,auVar54._8_8_,&cf_Failedtodeleteexistingsymboliclinkat____
                                  );
                      uVar37 = _objc_retainAutoreleasedReturnValue();
                      _objc_release(auVar54._0_8_);
                      _NSLog(&cf__SSZipArchive___);
                      puVar2 = PTR__OBJC_CLASS___NSError_00055470;
                      auVar54 = FUN_00035860(uVar28);
                      local_1138 = uVar48;
                      local_1130 = uVar37;
                      FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar54._8_8_,&local_1130
                                   ,&local_1138,1);
                      auVar55 = _objc_retainAutoreleasedReturnValue();
                      FUN_000362e0(puVar2,auVar55._8_8_,&cf_SSZipArchiveErrorDomain,auVar54._0_8_,
                                   auVar55._0_8_);
                      IVar41 = _objc_retainAutoreleasedReturnValue();
                      _objc_release(local_1350);
                      _objc_release(auVar55._0_8_);
                      _objc_release(uVar37);
                      local_1350 = IVar41;
                    }
                    _objc_release(uVar28);
                  }
                  auVar54 = _objc_retainAutorelease(uVar40);
                  pcVar34 = (char *)FUN_00035680(auVar54._0_8_,auVar54._8_8_,4);
                  auVar54 = _objc_retainAutorelease(uVar32);
                  pcVar38 = (char *)FUN_00035680(auVar54._0_8_,auVar54._8_8_,4);
                  iVar12 = _symlink(pcVar34,pcVar38);
                  puVar2 = PTR__OBJC_CLASS___NSString_000552c8;
                  if (iVar12 != 0) {
                    ___error();
                    FUN_00039300(puVar2);
                    uVar28 = _objc_retainAutoreleasedReturnValue();
                    _NSLog(&cf__SSZipArchive___);
                    puVar2 = PTR__OBJC_CLASS___NSError_00055470;
                    local_1148 = uVar48;
                    local_1140 = uVar28;
                    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_10,&local_1140,
                                 &local_1148,1);
                    auVar54 = _objc_retainAutoreleasedReturnValue();
                    FUN_000362e0(puVar2,auVar54._8_8_,uVar47,(long)iVar12,auVar54._0_8_);
                    IVar41 = _objc_retainAutoreleasedReturnValue();
                    _objc_release(local_1350);
                    _objc_release(auVar54._0_8_);
                    _objc_release(uVar28);
                    local_13cc = 0;
                    local_1350 = IVar41;
                  }
                  goto LAB_000242f8;
                }
                _objc_release(uVar40);
                local_13cc = 0;
                iVar12 = 0;
                iVar51 = 2;
              }
              else {
                uVar13 = _unzReadCurrentFile(lVar42,auStack_10a8,0x1000);
                if ((int)uVar13 < 0) {
                  local_13cc = 0;
                  iVar12 = 0;
                  iVar51 = 2;
                }
                else {
                  _objc_retainAutorelease(uVar32);
                  pcVar34 = (char *)FUN_000363e0();
                  pFVar35 = _fopen(pcVar34,"wb");
                  local_13cc = 1;
                  if ((pFVar35 != (FILE *)0x0) && (uVar13 != 0)) {
                    do {
                      sVar36 = _fwrite(auStack_10a8,(ulong)uVar13,1,pFVar35);
                      if ((sVar36 == 0) && (iVar12 = _ferror(pFVar35), iVar12 != 0)) {
                        FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8);
                        uVar28 = _objc_retainAutoreleasedReturnValue();
                        _NSLog(&cf__SSZipArchive___);
                        puVar2 = PTR__OBJC_CLASS___NSError_00055470;
                        local_1118 = uVar48;
                        local_1110 = uVar28;
                        FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_11,
                                     &local_1110,&local_1118,1);
                        auVar54 = _objc_retainAutoreleasedReturnValue();
                        FUN_000362e0(puVar2,auVar54._8_8_,&cf_SSZipArchiveErrorDomain,
                                     0xfffffffffffffffb,auVar54._0_8_);
                        IVar41 = _objc_retainAutoreleasedReturnValue();
                        _objc_release(local_1350);
                        _objc_release(auVar54._0_8_);
                        _objc_release(uVar28);
                        local_13cc = 0;
                        local_1350 = IVar41;
                        goto LAB_000240bc;
                      }
                      uVar13 = _unzReadCurrentFile(lVar42,auStack_10a8,0x1000);
                      local_13cc = -1 < (int)uVar13 & local_13cc;
                    } while (0 < (int)uVar13);
                  }
                  if (pFVar35 == (FILE *)0x0) {
                    piVar39 = ___error();
                    iVar12 = *piVar39;
                    if (iVar12 != 0x15) {
                      if ((iVar12 != 0x18) && (iVar12 != 0x1c)) {
                        FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470);
                        uVar40 = _objc_retainAutoreleasedReturnValue();
                        _NSLog(&cf__SSZipArchive_Failedtoopenfileonunzipping_____);
                        goto LAB_000242f8;
                      }
                      FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470);
                      IVar41 = _objc_retainAutoreleasedReturnValue();
                      _objc_release(local_1350);
                      _unzCloseCurrentFile(lVar42);
                      _NSLog(&cf__SSZipArchive_Failedtoopenfileonunzipping_____);
                      iVar12 = 0;
                      iVar51 = 2;
                      local_13cc = 0;
                      local_1350 = IVar41;
                      goto LAB_000243dc;
                    }
                  }
                  else {
LAB_000240bc:
                    _fclose(pFVar35);
                    if (param_7 != 0) {
                      FUN_00037780(uVar32);
                      uVar28 = _objc_retainAutoreleasedReturnValue();
                      FUN_000372e0();
                      auVar54 = _objc_retainAutoreleasedReturnValue();
                      uVar40 = auVar54._0_8_;
                      uVar49 = FUN_00036f40(uVar40,auVar54._8_8_,&cf_zip);
                      if ((uVar49 & 1) == 0) {
                        _objc_release(uVar40);
                        _objc_release(uVar28);
                      }
                      else {
                        FUN_000391c0(uVar32);
                        auVar54 = _objc_retainAutoreleasedReturnValue();
                        iVar12 = FUN_00039620(uVar15,auVar54._8_8_,uVar32,auVar54._0_8_,param_5,
                                              param_6,param_7 - 1,uVar18,0,0,0,0);
                        _objc_release(auVar54._0_8_);
                        _objc_release(uVar40);
                        _objc_release(uVar28);
                        if (iVar12 != 0) {
                          FUN_00037ea0(uVar25);
                          FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
                          auVar54 = _objc_retainAutoreleasedReturnValue();
                          uVar40 = auVar54._0_8_;
                          FUN_00037e60(uVar40,auVar54._8_8_,uVar32,0);
                          goto LAB_000242f8;
                        }
                      }
                    }
                    if (param_5 != 0) {
                      if ((int)uStack_1228 != 0) {
                        auVar54 = _objc_opt_class(uVar15);
                        FUN_00034f40(auVar54._0_8_,auVar54._8_8_,uStack_1228 & 0xffffffff);
                        auVar54 = _objc_retainAutoreleasedReturnValue();
                        local_1128 = uVar44;
                        local_1120 = auVar54._0_8_;
                        FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar54._8_8_,
                                     &local_1120,&local_1128,1);
                        auVar55 = _objc_retainAutoreleasedReturnValue();
                        lVar33 = auVar55._0_8_;
                        if ((lVar33 != 0) &&
                           (uVar49 = FUN_00038340(uVar23,auVar55._8_8_,lVar33,uVar32,0),
                           (uVar49 & 1) == 0)) {
                          _NSLog(&
                                 cf__SSZipArchive_Failedtosetattributes_whilstsettingmodificationdate
                                );
                        }
                        _objc_release(lVar33);
                        _objc_release(auVar54._0_8_);
                      }
                      FUN_000375c0(PTR__OBJC_CLASS___NSNumber_000553a8);
                      uVar40 = _objc_retainAutoreleasedReturnValue();
                      auVar54 = _objc_alloc(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
                      FUN_00035540(uVar23,auVar54._8_8_,uVar32,0);
                      auVar55 = _objc_retainAutoreleasedReturnValue();
                      uVar28 = FUN_00036b20(auVar54._0_8_,auVar55._8_8_,auVar55._0_8_);
                      _objc_release(auVar55._0_8_);
                      FUN_000388c0(uVar28,extraout_x1_12,uVar40,uVar46);
                      uVar49 = FUN_00038340(uVar23,extraout_x1_13,uVar28,uVar32,0);
                      if ((uVar49 & 1) == 0) {
                        _NSLog(&cf__SSZipArchive_Failedtosetattributes_whilstsettingpermissions);
                      }
                      _objc_release(uVar28);
LAB_000242f8:
                      _objc_release(uVar40);
                    }
                  }
LAB_00024300:
                  iVar14 = _unzCloseCurrentFile(lVar42);
                  if (iVar14 == -0x69) {
                    local_13cc = 0;
                    iVar12 = 0;
                    iVar51 = 2;
                    iVar14 = -0x69;
                  }
                  else {
                    iVar12 = _unzGoToNextFile(lVar42);
                    auVar54 = _objc_opt_respondsToSelector(uVar19,puVar3);
                    if ((auVar54 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                      auVar54 = _objc_opt_respondsToSelector(uVar19,puVar4);
                      if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
                        FUN_00039a80(uVar19,auVar54._8_8_,lVar53,local_11f8 & 0xffffffff,uVar16,
                                     uVar32);
                      }
                    }
                    else {
                      uStack_1258 = uStack_1228;
                      local_1260 = local_1230;
                      uStack_1248 = uStack_1218;
                      uStack_1250 = local_1220;
                      uStack_1238 = uStack_1208;
                      local_1240 = local_1210;
                      FUN_00039a60(uVar19,auVar54._8_8_,lVar53,local_11f8 & 0xffffffff,uVar16,
                                   &local_1260);
                    }
                    if (lVar20 != 0) {
                      uStack_1258 = uStack_1228;
                      local_1260 = local_1230;
                      uStack_1248 = uStack_1218;
                      uStack_1250 = local_1220;
                      uStack_1238 = uStack_1208;
                      local_1240 = local_1210;
                      (**(code **)(lVar20 + 0x10))
                                (lVar20,uVar31,&local_1260,lVar53,local_11f8 & 0xffffffff);
                    }
                    iVar51 = 0;
                  }
                }
              }
            }
          }
          else {
            FUN_000391c0(uVar32);
            auVar54 = _objc_retainAutoreleasedReturnValue();
            local_1270 = 0;
            FUN_00035c00(uVar23,auVar54._8_8_,auVar54._0_8_,1,local_12e0,&local_1270);
            lVar27 = _objc_retain(local_1270);
            _objc_release(auVar54._0_8_);
            auVar54._8_8_ = extraout_x1_07;
            auVar54._0_8_ = lVar27;
            if (lVar27 == 0) goto LAB_00023b98;
LAB_00023af4:
            FUN_00036140(lVar27);
            auVar54 = _objc_retainAutoreleasedReturnValue();
            uVar28 = auVar54._0_8_;
            iVar12 = FUN_00036f40(uVar28,auVar54._8_8_,uVar45);
            if (iVar12 == 0) {
              _objc_release(uVar28);
LAB_00023b6c:
              FUN_00037260(lVar27);
              uVar28 = _objc_retainAutoreleasedReturnValue();
              _NSLog(&cf__SSZipArchive_Error___);
              _objc_release(uVar28);
              auVar54._8_8_ = extraout_x1_08;
              auVar54._0_8_ = lVar27;
              goto LAB_00023b98;
            }
            lVar33 = FUN_00035860(lVar27);
            _objc_release(uVar28);
            if (lVar33 != 0x280) goto LAB_00023b6c;
            IVar41 = _objc_retain(lVar27);
            _objc_release(local_1350);
            _unzCloseCurrentFile(lVar42);
            iVar12 = 0;
            iVar51 = 2;
            local_13cc = 0;
            local_1350 = IVar41;
          }
LAB_000243dc:
          _objc_release(local_12e0);
          _objc_release(lVar27);
          _objc_release(uVar32);
        }
        else {
          _unzCloseCurrentFile(lVar42);
          iVar12 = _unzGoToNextFile(lVar42);
          _free(pvVar30);
          iVar51 = 3;
          local_13cc = 1;
          uVar31 = uVar28;
        }
        _objc_release(uVar31);
        _objc_autoreleasePoolPop(uVar26);
        if (((iVar51 == 2) || (iVar12 != 0)) || (bVar9 = false, (local_13cc & 1) == 0))
        goto LAB_00024948;
      }
      local_13cc = 1;
LAB_00024948:
      _unzClose(lVar42);
      if ((local_13cc == 0) || (param_5 == 0)) {
        if (local_13cc != 0) goto LAB_00024b5c;
LAB_00024768:
        bVar50 = 0;
      }
      else {
        uStack_1298 = 0;
        local_12a0 = 0;
        uStack_1288 = 0;
        uStack_1290 = 0;
        lStack_12b8 = 0;
        local_12c0 = 0;
        uStack_12a8 = 0;
        local_12b0 = (long *)0x0;
        auVar54 = _objc_retain(uVar25);
        uVar15 = auVar54._0_8_;
        lVar42 = FUN_00035ba0(uVar15,auVar54._8_8_,&local_12c0,auStack_11c8,0x10);
        if (lVar42 != 0) {
          lVar53 = 0;
          lVar52 = *local_12b0;
          do {
            lVar27 = 0;
            lVar33 = lVar53;
            do {
              if (*local_12b0 != lVar52) {
                _objc_enumerationMutation(uVar15);
              }
              uVar45 = *(undefined8 *)(lStack_12b8 + lVar27 * 8);
              FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
              auVar54 = _objc_retainAutoreleasedReturnValue();
              local_11d8 = uVar44;
              FUN_00037640(uVar45,auVar54._8_8_,&cf_modDate);
              auVar55 = _objc_retainAutoreleasedReturnValue();
              local_11d0 = auVar55._0_8_;
              FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar55._8_8_,&local_11d0,
                           &local_11d8,1);
              auVar56 = _objc_retainAutoreleasedReturnValue();
              FUN_00037640(uVar45,auVar56._8_8_,&cf_path);
              auVar57 = _objc_retainAutoreleasedReturnValue();
              local_12c8 = lVar33;
              uVar49 = FUN_00038340(auVar54._0_8_,auVar57._8_8_,auVar56._0_8_,auVar57._0_8_,
                                    &local_12c8);
              lVar53 = _objc_retain(local_12c8);
              _objc_release(lVar33);
              _objc_release(auVar57._0_8_);
              _objc_release(auVar56._0_8_);
              _objc_release(auVar55._0_8_);
              _objc_release(auVar54._0_8_);
              uVar43 = extraout_x1_16;
              if ((uVar49 & 1) == 0) {
                FUN_00037640(uVar45,extraout_x1_16,&cf_path);
                uVar43 = _objc_retainAutoreleasedReturnValue();
                _NSLog(&cf__SSZipArchive_Setattributesfailedfordirectory____);
                _objc_release(uVar43);
                uVar43 = extraout_x1_17;
              }
              if (lVar53 != 0) {
                FUN_00037260(lVar53);
                uVar43 = _objc_retainAutoreleasedReturnValue();
                _NSLog(&cf__SSZipArchive_Errorsettingdirectoryfilemodificationdateattribute___);
                _objc_release(uVar43);
                uVar43 = extraout_x1_18;
              }
              lVar27 = lVar27 + 1;
              lVar33 = lVar53;
            } while (lVar42 != lVar27);
            lVar42 = FUN_00035ba0(uVar15,uVar43,&local_12c0,auStack_11c8,0x10);
          } while (lVar42 != 0);
          _objc_release(lVar53);
        }
        _objc_release(uVar15);
        if ((local_13cc & 1) == 0) goto LAB_00024768;
LAB_00024b5c:
        auVar54 = _objc_opt_respondsToSelector
                            (uVar19,PTR_s_zipArchiveDidUnzipArchiveAtPath__00054c78);
        if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_00039a40(uVar19,auVar54._8_8_,uVar16,local_11f8,local_11f0,uVar17);
        }
        bVar50 = 1;
      }
      auVar54 = _objc_opt_respondsToSelector(uVar19,puVar5);
      uVar15 = auVar54._8_8_;
      if ((auVar54 & (undefined  [16])0x1) != (undefined  [16])0x0) {
        FUN_00039aa0(uVar19,uVar15,uVar24,uVar24);
        uVar15 = extraout_x1_14;
      }
LAB_00024790:
      if (iVar14 == -0x69) {
        local_11e0 = &cf_crccheckfailedforfile;
        local_11e8 = uVar48;
        FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,uVar15,&local_11e0,&local_11e8,1);
        auVar54 = _objc_retainAutoreleasedReturnValue();
        FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470,auVar54._8_8_,&cf_SSZipArchiveErrorDomain,
                     0xfffffffffffffffd,auVar54._0_8_);
        IVar41 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar54._0_8_);
      }
      else {
        IVar41 = 0;
      }
      if (param_9 == (ID *)0x0) {
LAB_00024834:
        if (lVar21 != 0) {
          if (local_1350 == 0) goto LAB_00024870;
          (**(code **)(lVar21 + 0x10))(lVar21,uVar16,bVar50,local_1350);
        }
      }
      else {
        if (local_1350 != 0) {
          _objc_retainAutorelease(local_1350);
          *param_9 = local_1350;
          goto LAB_00024834;
        }
        _objc_retainAutorelease(IVar41);
        *param_9 = IVar41;
        if (lVar21 != 0) {
LAB_00024870:
          (**(code **)(lVar21 + 0x10))(lVar21,uVar16,bVar50,IVar41);
        }
        local_1350 = 0;
      }
      _objc_release(IVar41);
      _objc_release(local_1350);
      _objc_release(uVar25);
      _objc_release(uVar23);
      goto LAB_000248b0;
    }
    local_98 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
    pcStack_90 = &cf_failedtoopenzipfile;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar54._8_8_,&pcStack_90,&local_98,1);
    auVar54 = _objc_retainAutoreleasedReturnValue();
    uVar22 = auVar54._0_8_;
    FUN_000362e0(PTR__OBJC_CLASS___NSError_00055470,auVar54._8_8_,&cf_SSZipArchiveErrorDomain,
                 0xffffffffffffffff);
    IVar41 = _objc_retainAutoreleasedReturnValue();
    if (param_9 != (ID *)0x0) {
      _objc_retainAutorelease(IVar41);
      *param_9 = IVar41;
    }
  }
  if (lVar21 != 0) {
    (**(code **)(lVar21 + 0x10))(lVar21,0,0,IVar41);
  }
  _objc_release(IVar41);
  bVar50 = 0;
LAB_000248b0:
  _objc_release(uVar22);
  _objc_release(lVar21);
  _objc_release(lVar20);
  _objc_release(uVar19);
  _objc_release(uVar18);
  _objc_release(uVar17);
  _objc_release(uVar16);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_78) {
    return bVar50;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


