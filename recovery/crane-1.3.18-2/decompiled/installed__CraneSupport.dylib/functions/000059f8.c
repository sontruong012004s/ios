/* Address: 000059f8 | FUN_000059f8 */

void FUN_000059f8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  cfstringStruct *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  cfstringStruct *pcVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined auVar15 [16];
  
  uVar5 = _objc_retain(param_3);
  FUN_00019460();
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar6 = FUN_00019360(auVar13._0_8_,auVar13._8_8_,&cf_appstored);
  if ((uVar6 & 1) == 0) {
    FUN_00019460(uVar5);
    auVar14 = _objc_retainAutoreleasedReturnValue();
    uVar6 = FUN_00019360(auVar14._0_8_,auVar14._8_8_,&cf_itunesstored);
    if ((uVar6 & 1) == 0) {
      FUN_00019460(uVar5);
      auVar15 = _objc_retainAutoreleasedReturnValue();
      uVar1 = FUN_00019360(auVar15._0_8_,auVar15._8_8_,&cf_StoreKitUIServic);
      _objc_release(auVar15._0_8_);
    }
    else {
      uVar1 = 1;
    }
    _objc_release(auVar14._0_8_);
  }
  else {
    uVar1 = 1;
  }
  _objc_release(auVar13._0_8_);
  FUN_00019460(uVar5);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_00019360(auVar13._0_8_,auVar13._8_8_,&cf_itunescloudd);
  _objc_release(auVar13._0_8_);
  FUN_00019460(uVar5);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00019360(auVar13._0_8_,auVar13._8_8_,&cf_gamed);
  _objc_release(auVar13._0_8_);
  FUN_00018980(uVar5);
  pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
  if (((uVar1 & 1) != 0) || (pcVar12 = pcVar7, iVar2 != 0)) {
    pcVar12 = &cf_com_apple_AppStore;
    if (uVar1 == 0) {
      pcVar12 = &cf_com_apple_Music;
    }
    _objc_release(pcVar7);
  }
  uVar4 = _separateSystemAccountsEnabledForBundleID(pcVar12);
  if (((uVar4 | uVar3) & 1) == 0) {
LAB_00005bbc:
    uVar9 = 0;
  }
  else {
    if (uVar3 == 0) {
      if (uVar1 == 0) {
        if (iVar2 == 0) {
          FUN_00019aa0(PTR_PTR_00024928);
          uVar8 = _objc_retainAutoreleasedReturnValue();
          FUN_00019580(uVar5);
          uVar11 = _objc_retainAutoreleasedReturnValue();
          auVar13 = FUN_000192e0();
          FUN_000187c0(uVar8,auVar13._8_8_,auVar13._0_8_);
          uVar9 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar11);
          goto LAB_00005c20;
        }
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        pcVar7 = &cf_com_apple_Music;
      }
      else {
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        pcVar7 = &cf_com_apple_AppStore;
      }
      uVar8 = auVar13._0_8_;
      FUN_000187a0(uVar8,auVar13._8_8_,pcVar7);
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019120();
      uVar9 = _objc_retainAutoreleasedReturnValue();
      lVar10 = FUN_00018c80();
      _objc_release(uVar9);
      _objc_release(uVar8);
      if (lVar10 == 0) goto LAB_00005bbc;
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00019100();
      uVar9 = _objc_retainAutoreleasedReturnValue();
    }
LAB_00005c20:
    _objc_release(uVar8);
  }
  _objc_release(pcVar12);
  _objc_release(uVar5);
  _objc_autoreleaseReturnValue(uVar9);
  return;
}


