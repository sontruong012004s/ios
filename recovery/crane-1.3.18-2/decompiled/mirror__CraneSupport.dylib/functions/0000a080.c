/* Address: 0000a080 | _containerForContainerIdentityHook */

void _containerForContainerIdentityHook
               (undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined auVar10 [16];
  
  uVar2 = _objc_retain();
  (**(code **)(param_4 + 0x10))(param_4);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  if ((param_2 != 0) && (lVar3 != 0)) {
    FUN_00018a80(uVar2);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    if (lVar4 != 0) {
      FUN_00018a80(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_00019640();
      if (iVar1 == 0) {
        _objc_release(uVar5);
        _objc_release(lVar4);
      }
      else {
        FUN_00018b40(lVar3);
        lVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        _objc_release(uVar5);
        _objc_release(lVar4);
        if (lVar6 != 0) {
          FUN_00019aa0(PTR_PTR_00024928);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_00018a80(uVar2);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          auVar10 = FUN_00019640();
          FUN_000187c0(uVar5,auVar10._8_8_,auVar10._0_8_);
          lVar4 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar7);
          _objc_release(uVar5);
          if (lVar4 == 0) {
            uVar5 = _objc_retain(lVar3);
          }
          else {
            uVar5 = FUN_00018c40();
            FUN_00018b40();
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b40(uVar5);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b80();
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _containerPathForContainer(lVar4,uVar9);
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00019a40(uVar7,auVar10._8_8_,auVar10._0_8_,&cf__containerRootComponent);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar9);
            _objc_release(uVar8);
            _objc_release(uVar7);
            FUN_00018b40(uVar5);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b40(uVar5);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b00();
            uVar9 = _objc_retainAutoreleasedReturnValue();
            _containerPathForContainer(lVar4,uVar9);
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00019a40(uVar7,auVar10._8_8_,auVar10._0_8_,&cf__containerDataComponent);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar9);
            _objc_release(uVar8);
            _objc_release(uVar7);
            FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b40(lVar3);
            uVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_00018b20();
            uVar9 = _objc_retainAutoreleasedReturnValue();
            FUN_00019540();
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00018700(uVar7,auVar10._8_8_,auVar10._0_8_,1);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar9);
            _objc_release(uVar8);
            _objc_release(uVar7);
          }
          _objc_release(lVar4);
          goto LAB_0000a330;
        }
      }
    }
  }
  uVar5 = _objc_retain(lVar3);
LAB_0000a330:
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


