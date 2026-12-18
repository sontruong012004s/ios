/* Address: 0000c660 | _enableForClientHook */

void _enableForClientHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined auVar11 [16];
  
  uVar3 = _objc_retain();
  lVar4 = _objc_retain(param_2);
  lVar5 = _objc_retain(param_3);
  iVar2 = FUN_00019320(uVar3);
  if (iVar2 != 0) {
    FUN_00018be0(uVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    puVar1 = PTR__OBJC_CLASS___NSBundle_000248e0;
    if (lVar6 != 0) {
      FUN_00018be0(uVar3);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_000189e0(puVar1,auVar11._8_8_,auVar11._0_8_);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      FUN_000189a0(uVar7);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_000195c0(uVar3);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_00019520(auVar11._0_8_,auVar11._8_8_,&cf_NSExtensionPointIdentifier);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar11._0_8_);
      iVar2 = FUN_00019360(uVar9,extraout_x1,&cf_com_apple_usernotifications_service);
      if (iVar2 == 0) {
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_000187a0(auVar11._0_8_,auVar11._8_8_,uVar8);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar11._0_8_);
      }
      else {
        FUN_00018ce0(uVar3);
        lVar6 = _objc_retainAutoreleasedReturnValue();
      }
      if (lVar6 != 0) {
        if (lVar4 == 0) {
          auVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
        }
        else {
          auVar11 = FUN_00019440(lVar4);
        }
        uVar10 = auVar11._0_8_;
        FUN_00019960(uVar10,auVar11._8_8_,lVar6,&cf_CRANE_CONTAINER_IDENTIFIER);
        (**(code **)(lVar5 + 0x10))(lVar5,uVar10);
        _objc_release(uVar10);
        _objc_release(lVar6);
        _objc_release(uVar9);
        _objc_release(uVar8);
        _objc_release(uVar7);
        goto LAB_0000c7e8;
      }
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
    }
  }
  (**(code **)(lVar5 + 0x10))(lVar5,lVar4);
LAB_0000c7e8:
  _objc_release(lVar5);
  _objc_release(lVar4);
  _objc_release(uVar3);
  return;
}


