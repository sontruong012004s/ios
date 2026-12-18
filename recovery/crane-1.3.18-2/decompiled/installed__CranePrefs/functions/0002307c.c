/* Address: 0002307c | payloadSizeForArchiveAtPath:error: */

/* Function Stack Size: 0x20 bytes */

ID SSZipArchive::payloadSizeForArchiveAtPath_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  ID IVar4;
  undefined **ppuVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_78;
  cfstringStruct *pcStack_70;
  undefined8 local_68;
  cfstringStruct *pcStack_60;
  undefined8 local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  if (param_4 != (ID *)0x0) {
    *param_4 = 0;
  }
  _objc_retainAutorelease(param_3);
  FUN_000363e0();
  auVar8 = _unzOpen();
  puVar3 = PTR__OBJC_CLASS___NSError_00055470;
  lVar2 = auVar8._0_8_;
  if (lVar2 == 0) {
    if (param_4 != (ID *)0x0) {
      local_58 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
      pcStack_50 = &cf_failedtoopenzipfile;
      FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar8._8_8_,&pcStack_50,&local_58,1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_000362e0(puVar3,auVar8._8_8_,&cf_SSZipArchiveErrorDomain,0xffffffffffffffff,auVar8._0_8_);
      _objc_retainAutoreleasedReturnValue();
      IVar4 = _objc_autorelease();
      *param_4 = IVar4;
      _objc_release(auVar8._0_8_);
    }
    ppuVar5 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c880;
  }
  else {
    iVar1 = _unzGoToFirstFile();
    lVar7 = 0;
    while (iVar1 == 0) {
      iVar1 = _unzOpenCurrentFile(lVar2);
      puVar3 = PTR__OBJC_CLASS___NSError_00055470;
      if (iVar1 != 0) {
        if (param_4 != (ID *)0x0) {
          local_68 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
          pcStack_60 = &cf_failedtoopenfileinziparchive;
          FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1_00,&pcStack_60,&local_68,
                       1);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          uVar6 = 0xfffffffffffffffe;
LAB_0002326c:
          FUN_000362e0(puVar3,auVar8._8_8_,&cf_SSZipArchiveErrorDomain,uVar6,auVar8._0_8_);
          _objc_retainAutoreleasedReturnValue();
          IVar4 = _objc_autorelease();
          *param_4 = IVar4;
          _objc_release(auVar8._0_8_);
        }
        break;
      }
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      iVar1 = _unzGetCurrentFileInfo(lVar2,&local_b0,0,0,0,0,0,0);
      puVar3 = PTR__OBJC_CLASS___NSError_00055470;
      if (iVar1 != 0) {
        if (param_4 != (ID *)0x0) {
          local_78 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
          pcStack_70 = &cf_failedtoretrieveinfoforfile;
          FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1,&pcStack_70,&local_78,1);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          uVar6 = 0xfffffffffffffffd;
          goto LAB_0002326c;
        }
        break;
      }
      lVar7 = lVar7 + (local_a0 >> 0x20);
      _unzCloseCurrentFile(lVar2);
      iVar1 = _unzGoToNextFile(lVar2);
    }
    _unzClose(lVar2);
    FUN_000375e0(PTR__OBJC_CLASS___NSNumber_000553a8,extraout_x1_01,lVar7);
    ppuVar5 = (undefined **)_objc_retainAutoreleasedReturnValue();
  }
  if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
    IVar4 = _objc_autoreleaseReturnValue();
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(ppuVar5);
}


