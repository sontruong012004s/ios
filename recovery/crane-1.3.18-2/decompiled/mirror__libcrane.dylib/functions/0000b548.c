/* Address: 0000b548 | enumerate:pathsAssociatedToContainerWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::enumerate_pathsAssociatedToContainerWithIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4,ID param_5,ID param_6)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined auVar11 [16];
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *puStack_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined local_78;
  
  lVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  uVar5 = _objc_retain(param_5);
  if (((lVar3 != 0) && (iVar2 = __sanityCheckString(uVar4,0), iVar2 != 0)) &&
     (iVar2 = __sanityCheckString(uVar5,0), iVar2 != 0)) {
    FUN_0000f160(param_1);
    FUN_0000e640(_LSApplicationProxy_class,extraout_x1,uVar5);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      local_88 = &local_90;
      local_90 = 0;
      local_80 = DAT_00010c58;
      local_78 = 0;
      FUN_0000e9c0(lVar6);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2c0();
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _containerPathForContainer(uVar4,uVar8);
      lVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar8);
      _objc_release(uVar7);
      if (lVar9 != 0) {
        (**(code **)(lVar3 + 0x10))(lVar3,0,uVar5,lVar9,local_88 + 3);
      }
      if ((*(byte *)(local_88 + 3) & 1) == 0) {
        FUN_0000ef00(lVar6);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        puVar1 = PTR___NSConcreteStackBlock_00014198;
        uVar7 = DAT_00010c50;
        local_c8 = PTR___NSConcreteStackBlock_00014198;
        local_c0 = DAT_00010c50;
        local_b8 = FUN_0000b7f4;
        puStack_b0 = &DAT_000147a0;
        uVar10 = _objc_retain(uVar4);
        local_a8 = uVar10;
        auVar11 = _objc_retain(lVar3);
        puStack_98 = &local_90;
        local_a0 = auVar11._0_8_;
        FUN_0000ec20(uVar8,auVar11._8_8_,&local_c8);
        _objc_release(uVar8);
        if ((*(byte *)(local_88 + 3) & 1) == 0) {
          FUN_0000f340(lVar6);
          uVar8 = _objc_retainAutoreleasedReturnValue();
          local_100 = puVar1;
          local_f8 = uVar7;
          local_f0 = FUN_0000b8dc;
          puStack_e8 = &DAT_000147d0;
          local_e0 = _objc_retain(uVar10);
          auVar11 = _objc_retain(auVar11._0_8_);
          local_d8 = auVar11._0_8_;
          puStack_d0 = &local_90;
          FUN_0000ec40(uVar8,auVar11._8_8_,&local_100);
          _objc_release(uVar8);
          _objc_release(local_d8);
          _objc_release(local_e0);
        }
        _objc_release(local_a0);
        _objc_release(local_a8);
      }
      _objc_release(lVar9);
      __Block_object_dispose(&local_90,8);
    }
    _objc_release(lVar6);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(lVar3);
  return;
}


