/* Address: 0000b408 | FUN_0000b408 */

void FUN_0000b408(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar13 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  lVar4 = _objc_retain(param_4);
  if (param_3 == 0) {
    FUN_000186a0(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = FUN_00019680();
    _objc_release(uVar5);
    if ((int)uVar6 != 0) {
      FUN_00019aa0(PTR_PTR_00024928);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_000187c0(auVar13._0_8_,auVar13._8_8_,uVar6);
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar13._0_8_);
      if ((lVar7 != 0) && (uVar8 = FUN_00019360(lVar7,extraout_x1,&cf_DEFAULT), (uVar8 & 1) == 0)) {
        FUN_000186a0(param_1);
        lVar9 = _objc_retainAutoreleasedReturnValue();
        if (lVar9 == 0) {
          uStack_68 = 0;
          local_70 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
        }
        else {
          FUN_00018940(lVar9);
        }
        uVar5 = _SecTaskCreateWithAuditToken(0,&local_70);
        _objc_release(lVar9);
        uVar6 = _SecTaskCopySigningIdentifier(uVar5,0);
        _CFRelease(uVar5);
        FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        FUN_00018bc0(auVar13._0_8_,auVar13._8_8_,lVar7,uVar6);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar13._0_8_);
        FUN_00019500(uVar5,extraout_x1_00,&cf_customDeviceIdentifier);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        lVar9 = auVar13._0_8_;
        FUN_00019500(uVar5,auVar13._8_8_,&cf_useContainerIdentifierAsDeviceIdentifier);
        puVar10 = (undefined *)_objc_retainAutoreleasedReturnValue();
        puVar1 = PTR____kCFBooleanTrue_00020200;
        if (puVar10 != (undefined *)0x0) {
          puVar1 = puVar10;
        }
        uVar11 = _objc_retain(puVar1);
        _objc_release(puVar10);
        iVar3 = FUN_00018960(uVar11);
        _objc_release(uVar11);
        if (lVar9 == 0) {
          iVar3 = 1;
        }
        lVar2 = lVar7;
        if (iVar3 == 0) {
          lVar2 = lVar9;
        }
        uVar11 = _objc_retain(lVar2);
        auVar13 = _objc_alloc(PTR__OBJC_CLASS___NSUUID_00024968);
        uVar12 = FUN_000192a0(auVar13._0_8_,auVar13._8_8_,uVar11);
        (**(code **)(lVar4 + 0x10))(lVar4,uVar12);
        _objc_release(uVar12);
        _objc_release(lVar9);
        _objc_release(uVar11);
        _objc_release(uVar5);
        _objc_release(uVar6);
        _objc_release(lVar7);
        goto LAB_0000b4d8;
      }
      _objc_release(lVar7);
    }
  }
  (*DAT_00024c80)(param_1,param_2,param_3,lVar4);
LAB_0000b4d8:
  _objc_release(lVar4);
  return;
}


