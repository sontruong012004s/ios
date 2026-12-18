/* Address: 0000beec | FUN_0000beec */

void FUN_0000beec(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  long lVar7;
  undefined auVar8 [16];
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  auVar8 = _objc_retain(param_2);
  uVar2 = auVar8._0_8_;
  local_48 = 0;
  FUN_0000eee0(uVar2,auVar8._8_8_,&local_48,*(undefined8 *)PTR__NSURLIsRegularFileKey_00014130,0);
  uVar3 = _objc_retain(local_48);
  iVar1 = FUN_0000e6c0();
  if (iVar1 != 0) {
    local_50 = 0;
    FUN_0000eee0(uVar2,extraout_x1,&local_50,
                 *(undefined8 *)PTR__NSURLTotalFileAllocatedSizeKey_00014138,0);
    auVar8 = _objc_retain(local_50);
    lVar4 = auVar8._0_8_;
    if (lVar4 == 0) {
      local_58 = 0;
      FUN_0000eee0(uVar2,auVar8._8_8_,&local_58,
                   *(undefined8 *)PTR__NSURLFileAllocatedSizeKey_00014128,0);
      if (local_58 != 0) {
        uVar6 = _objc_retain();
        lVar5 = FUN_0000f900();
        lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 8);
        *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + lVar5;
        _objc_release(uVar6);
      }
    }
    else {
      lVar5 = FUN_0000f900(lVar4);
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 8);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + lVar5;
    }
    _objc_release(lVar4);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


