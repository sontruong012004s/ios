/* Address: 0000afdc | deviceIdentifierToUseForContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::deviceIdentifierToUseForContainerWithIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  undefined auVar10 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  code *local_58;
  code *pcStack_50;
  undefined8 local_48;
  
  lVar2 = _objc_retain(param_3);
  auVar10 = _objc_retain(param_4);
  lVar3 = auVar10._0_8_;
  uVar9 = 0;
  if ((lVar2 != 0) && (lVar3 != 0)) {
    iVar1 = FUN_0000f0a0(lVar2,auVar10._8_8_,&cf_DEFAULT);
    if (iVar1 == 0) {
      FUN_0000e7a0(param_1,extraout_x1,lVar2,lVar3);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      uVar7 = auVar10._0_8_;
      FUN_0000f2a0(uVar7,auVar10._8_8_,&cf_useContainerIdentifierAsDeviceIdentifier);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      lVar4 = auVar10._0_8_;
      FUN_0000f2a0(uVar7,auVar10._8_8_,&cf_customDeviceIdentifier);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      lVar6 = lVar2;
      if (lVar4 != 0) {
        iVar1 = FUN_0000e6c0(lVar4);
        if (lVar5 == 0) {
          iVar1 = 1;
        }
        if (iVar1 == 0) {
          lVar6 = lVar5;
        }
      }
      uVar9 = _objc_retain(lVar6);
      _objc_release(lVar5);
      _objc_release(lVar4);
    }
    else {
      local_70 = 0;
      local_60 = DAT_00010c48;
      local_58 = FUN_00005324;
      pcStack_50 = FUN_00005334;
      local_48 = 0;
      local_68 = &local_70;
      FUN_0000e940(param_1);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      local_98 = PTR___NSConcreteStackBlock_00014198;
      local_90 = DAT_00010c50;
      local_88 = FUN_0000b1b0;
      puStack_80 = &DAT_000144e0;
      local_78 = &local_70;
      FUN_0000f3a0(auVar10._0_8_,auVar10._8_8_,lVar3,&local_98);
      _objc_release(auVar10._0_8_);
      uVar9 = _objc_retain(local_68[5]);
      __Block_object_dispose(&local_70,8);
      uVar7 = local_48;
    }
    _objc_release(uVar7);
  }
  _objc_release(lVar3);
  _objc_release(lVar2);
  IVar8 = _objc_autoreleaseReturnValue(uVar9);
  return IVar8;
}


