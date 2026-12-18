/* Address: 000083b4 | _populateContainerDirectory:ofType: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_populateContainerDirectory_ofType_
               (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 != 0) {
    _createDirectoryIfNotExists(uVar2);
    FUN_0000f760(uVar2,extraout_x1,&cf_Library);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar3);
    FUN_0000f760(uVar2,extraout_x1_00,&cf_Library_Caches);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _createDirectoryIfNotExists();
    _objc_release(uVar3);
    if (param_4 != 1) {
      FUN_0000f760(uVar2,extraout_x1_01,&cf_Documents);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      FUN_0000f760(uVar2,extraout_x1_02,&cf_tmp);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      FUN_0000f760(uVar2,extraout_x1_03,&cf_SystemData);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      FUN_0000f760(uVar2,extraout_x1_04,&cf_Library_Preferences);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _createDirectoryIfNotExists();
      _objc_release(uVar3);
      if (param_4 == 0) {
        FUN_0000f760(uVar2,extraout_x1_05,&cf_Library_SplashBoard);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        _createDirectoryIfNotExists();
        _objc_release(uVar3);
      }
    }
  }
  _objc_release(uVar2);
  return;
}


