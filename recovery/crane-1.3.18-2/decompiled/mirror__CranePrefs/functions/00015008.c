/* Address: 00015008 | updateBackupNameFooterAndReload: */

/* Function Stack Size: 0x14 bytes */

void CRPNewBackupListController::updateBackupNameFooterAndReload_
               (ID param_1,SEL param_2,bool param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  cfstringStruct *pcVar7;
  undefined8 uVar8;
  long lVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  
  uVar2 = _objc_alloc_init(PTR__OBJC_CLASS___NSDateFormatter_00055400);
  auVar10 = _objc_alloc(PTR__OBJC_CLASS___NSLocale_00055408);
  auVar10 = FUN_00036b60(auVar10._0_8_,auVar10._8_8_,&cf_en_US);
  FUN_00038800(uVar2,auVar10._8_8_,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  FUN_00038520(uVar2,extraout_x1,&cf_MM_dd_yyyy_hh_mm_ss);
  FUN_000392a0(uVar2,extraout_x1_00,*(undefined8 *)(param_1 + (long)_openDate));
  auVar10 = _objc_retainAutoreleasedReturnValue();
  if (*(char *)(param_1 + (long)_isMultiSelection) == '\x01') {
    if ((*(long *)(param_1 + (long)_backupName) == 0) ||
       (auVar11 = FUN_00036f40(*(long *)(param_1 + (long)_backupName),auVar10._8_8_,&cf___),
       uVar3 = auVar11._8_8_, (auVar11 & (undefined  [16])0x1) != (undefined  [16])0x0)) {
      FUN_00035aa0(param_1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar4 = FUN_00035b80();
      _objc_release(uVar3);
      puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
      if (1 < uVar4) {
        FUN_00035aa0(param_1);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_00035b80();
        _localize(&cf_CONTAINERS);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_00039300(puVar1,auVar11._8_8_,&cf__zd___);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
        _objc_release(uVar5);
        FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,extraout_x1_02,&cf_______cranebk);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        uVar5 = *(undefined8 *)(param_1 + (long)_fullBackupFilename);
        *(undefined8 *)(param_1 + (long)_fullBackupFilename) = uVar6;
        goto LAB_000152c0;
      }
      pcVar7 = &cf____cranebk;
      uVar3 = extraout_x1_01;
    }
    else {
      pcVar7 = &cf_______cranebk;
    }
    FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,uVar3,pcVar7);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar3 = *(undefined8 *)(param_1 + (long)_fullBackupFilename);
    *(undefined8 *)(param_1 + (long)_fullBackupFilename) = uVar5;
  }
  else {
    FUN_00037500(param_1);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar11._0_8_;
    FUN_00035460(PTR__OBJC_CLASS___LSApplicationProxy_00055318,auVar11._8_8_,uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000354e0();
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar6 = auVar11._8_8_;
    if ((*(long *)(param_1 + (long)_backupName) == 0) ||
       (auVar12 = FUN_00036f40(*(long *)(param_1 + (long)_backupName),uVar6,&cf___),
       uVar6 = auVar12._8_8_, (auVar12 & (undefined  [16])0x1) != (undefined  [16])0x0)) {
      pcVar7 = &cf__________cranect;
    }
    else {
      pcVar7 = &cf_____________cranect;
    }
    FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,uVar6,pcVar7);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar8 = *(undefined8 *)(param_1 + (long)_fullBackupFilename);
    *(undefined8 *)(param_1 + (long)_fullBackupFilename) = uVar6;
    _objc_release(uVar8);
    _objc_release(auVar11._0_8_);
LAB_000152c0:
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  lVar9 = (long)_nameGroupSpecifier;
  uVar3 = *(undefined8 *)(param_1 + lVar9);
  _localize(&cf_FILENAME);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_00039300(puVar1,auVar11._8_8_,&cf______);
  auVar12 = _objc_retainAutoreleasedReturnValue();
  FUN_00038a80(uVar3,auVar12._8_8_,auVar12._0_8_,&cf_footerText);
  _objc_release(auVar12._0_8_);
  _objc_release(auVar11._0_8_);
  if (param_3 != 0) {
    FUN_00037d40(param_1,extraout_x1_03,*(undefined8 *)(param_1 + lVar9));
  }
  _objc_release(auVar10._0_8_);
  _objc_release(uVar2);
  return;
}


