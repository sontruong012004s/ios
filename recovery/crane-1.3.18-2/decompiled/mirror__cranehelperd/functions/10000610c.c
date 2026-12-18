/* Address: 10000610c | _SecItemDelete_AllClasses */

undefined4 _SecItemDelete_AllClasses(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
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
  auVar11 = _objc_retain();
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000bb00(PTR__OBJC_CLASS___NSArray_100015058,auVar11._8_8_,
                *(undefined8 *)PTR__kSecClassGenericPassword_100010428);
  auVar12 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar12._0_8_;
  lVar4 = FUN_10000bce0(uVar3,auVar12._8_8_,&local_130,auStack_f0,0x10);
  if (lVar4 == 0) {
    uVar9 = 1;
  }
  else {
    lVar10 = *local_120;
    uVar6 = *(undefined8 *)PTR__kSecClass_100010418;
    uVar9 = 1;
    do {
      lVar7 = 0;
      do {
        if (*local_120 != lVar10) {
          _objc_enumerationMutation(uVar3);
        }
        uVar8 = *(undefined8 *)(lStack_128 + lVar7 * 8);
        auVar12 = FUN_10000c1c0(auVar11._0_8_);
        uVar5 = auVar12._0_8_;
        FUN_10000c420(uVar5,auVar12._8_8_,uVar8,uVar6);
        FUN_10000c420(uVar5,extraout_x1,PTR____kCFBooleanTrue_1000101c0,&cf_craneprefs_unrestrict);
        iVar2 = _SecItemDelete(uVar5);
        uVar1 = uVar9;
        if (iVar2 != 0) {
          uVar1 = 0;
        }
        if (iVar2 != -0x62d4) {
          uVar9 = uVar1;
        }
        _objc_release(uVar5);
        lVar7 = lVar7 + 1;
      } while (lVar4 != lVar7);
      lVar4 = FUN_10000bce0(uVar3,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(auVar11._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar9;
}


