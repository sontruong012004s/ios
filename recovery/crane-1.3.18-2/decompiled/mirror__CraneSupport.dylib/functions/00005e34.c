/* Address: 00005e34 | FUN_00005e34 */

uint FUN_00005e34(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined auVar13 [16];
  undefined auVar14 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_00018ec0(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00018cc0(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _normalizedContainerID();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _normalizedContainerID(uVar2);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar13._0_8_;
  auVar13 = FUN_00019360(uVar5,auVar13._8_8_,uVar4);
  if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00019de0(uVar3,auVar13._8_8_,&cf__persistentStoreCoordinator);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      FUN_00018d60(param_1);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_00019960(auVar14._0_8_,auVar14._8_8_,lVar6,uVar5);
      _objc_release(auVar14._0_8_);
    }
    FUN_00018d60(param_1);
    auVar14 = _objc_retainAutoreleasedReturnValue();
    FUN_00019500(auVar14._0_8_,auVar14._8_8_,uVar4);
    lVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar14._0_8_);
    uVar10 = extraout_x1;
    if (lVar7 == 0) {
      (*_ACDManagedObjectModel)();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      auVar14 = _objc_alloc(PTR__OBJC_CLASS___NSPersistentStoreCoordinator_00024938);
      lVar7 = FUN_00019260(auVar14._0_8_,auVar14._8_8_,uVar8);
      FUN_00018f20(uVar3);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_00019de0(auVar14._0_8_,auVar14._8_8_,&cf__storeOptions);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar14._0_8_);
      uVar10 = extraout_x1_00;
      if (DAT_00024b70 == 0) {
        FUN_00018f20(uVar3);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_00018ee0();
        uVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_00018660();
        auVar14 = _objc_retainAutoreleasedReturnValue();
        FUN_00018640(auVar14._0_8_,auVar14._8_8_,&cf_Crane);
        lVar12 = _objc_retainAutoreleasedReturnValue();
        lVar1 = DAT_00024b70;
        DAT_00024b70 = lVar12;
        _objc_release(lVar1);
        _objc_release(auVar14._0_8_);
        _objc_release(uVar11);
        _objc_release(uVar10);
        FUN_00019540(DAT_00024b70);
        uVar10 = _objc_retainAutoreleasedReturnValue();
        _createDirectoryIfNotExists();
        _objc_release(uVar10);
        uVar10 = extraout_x1_01;
      }
      lVar1 = DAT_00024b70;
      FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,uVar10,&cf____sqlite);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_00018640(lVar1,auVar14._8_8_,auVar14._0_8_);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar14._0_8_);
      FUN_00018800(lVar7,extraout_x1_02,*(undefined8 *)PTR__NSSQLiteStoreType_000205c8,0,uVar10,
                   uVar9,0);
      _objc_unsafeClaimAutoreleasedReturnValue();
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      uVar10 = extraout_x1_03;
    }
    FUN_00019a40(uVar3,uVar10,lVar7,&cf__persistentStoreCoordinator);
    FUN_00018780(uVar3,extraout_x1_04,lVar7);
    if (DAT_00024b78 == 0) {
      DAT_00024b78 = _objc_getClass("ACDDatabaseInitializer");
    }
    _objc_retainAutorelease();
    auVar14 = _objc_alloc();
    auVar14 = FUN_00019240(auVar14._0_8_,auVar14._8_8_,uVar3);
    FUN_00019d40(auVar14._0_8_,auVar14._8_8_,0);
    FUN_00019820(param_1,extraout_x1_05,uVar2);
    _objc_release(auVar14._0_8_);
    _objc_release(lVar7);
    _objc_release(lVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return auVar13._0_4_ ^ 1;
}


