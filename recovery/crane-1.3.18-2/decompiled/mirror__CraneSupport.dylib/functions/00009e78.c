/* Address: 00009e78 | _createOrLookupContainerWithContainerIdentityV2V3Hook */

void _createOrLookupContainerWithContainerIdentityV2V3Hook
               (undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain();
  (**(code **)(param_3 + 0x10))(param_3);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  if ((param_2 != 0) && (lVar3 != 0)) {
    FUN_00018a80(uVar2);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    if (lVar4 != 0) {
      FUN_00018a80(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_00019640();
      _objc_release(uVar5);
      _objc_release(lVar4);
      if (iVar1 != 0) {
        lVar4 = _NSClassFromString(&cf_MCMContainerPath);
        if (lVar4 == 0) {
          FUN_00019d60(lVar3);
          lVar6 = _objc_retainAutoreleasedReturnValue();
        }
        else {
          FUN_00018b40(lVar3);
          lVar6 = _objc_retainAutoreleasedReturnValue();
        }
        _objc_release();
        if (lVar6 != 0) {
          FUN_00019aa0(PTR_PTR_00024928);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_00018a80(uVar2);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          auVar9 = FUN_00019640();
          FUN_000187c0(uVar5,auVar9._8_8_,auVar9._0_8_);
          lVar6 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar7);
          _objc_release(uVar5);
          if (lVar6 == 0) {
            uVar5 = _objc_retain(lVar3);
          }
          else {
            _metadataCopyForMetadata();
            uVar5 = _objc_retainAutoreleasedReturnValue();
            if (lVar4 == 0) {
              FUN_00019d60(lVar3);
              uVar7 = _objc_retainAutoreleasedReturnValue();
              _redirectedURLForURL(uVar7,lVar6);
              auVar9 = _objc_retainAutoreleasedReturnValue();
              uVar8 = auVar9._0_8_;
              FUN_000199e0(uVar5,auVar9._8_8_,uVar8);
            }
            else {
              FUN_00018b40();
              uVar7 = _objc_retainAutoreleasedReturnValue();
              _redirectedContainerPathCopyForContainerPath(uVar7,lVar6);
              auVar9 = _objc_retainAutoreleasedReturnValue();
              uVar8 = auVar9._0_8_;
              FUN_00019800(uVar5,auVar9._8_8_,uVar8);
            }
            _objc_release(uVar8);
            _objc_release(uVar7);
          }
          _objc_release(lVar6);
          goto LAB_0000a000;
        }
      }
    }
  }
  uVar5 = _objc_retain(lVar3);
LAB_0000a000:
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


