/* Address: 100005f20 | _SecItemUpdate_AllClasses */

undefined4 _SecItemUpdate_AllClasses(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  uVar3 = _objc_retain();
  auVar12 = _objc_retain(param_2);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000bb00(PTR__OBJC_CLASS___NSArray_100015058,auVar12._8_8_,
                *(undefined8 *)PTR__kSecClassGenericPassword_100010428);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar13._0_8_;
  lVar5 = FUN_10000bce0(uVar4,auVar13._8_8_,&local_130,auStack_f0,0x10);
  if (lVar5 == 0) {
    uVar11 = 1;
  }
  else {
    lVar7 = *local_120;
    uVar8 = *(undefined8 *)PTR__kSecClass_100010418;
    uVar11 = 1;
    do {
      lVar9 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar4);
        }
        uVar10 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        auVar13 = FUN_10000c1c0(uVar3);
        uVar6 = auVar13._0_8_;
        FUN_10000c420(uVar6,auVar13._8_8_,uVar10,uVar8);
        FUN_10000c420(uVar6,extraout_x1,PTR____kCFBooleanTrue_1000101c0,&cf_craneprefs_unrestrict);
        iVar2 = _SecItemUpdate(uVar6,auVar12._0_8_);
        uVar1 = uVar11;
        if (iVar2 != 0) {
          uVar1 = 0;
        }
        if (iVar2 != -0x62d4) {
          uVar11 = uVar1;
        }
        _objc_release(uVar6);
        lVar9 = lVar9 + 1;
      } while (lVar5 != lVar9);
      lVar5 = FUN_10000bce0(uVar4,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar4);
  _objc_release(auVar12._0_8_);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar11;
}


