/* Address: 0000f560 | _initWithTitleHook */

void _initWithTitleHook(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined auVar14 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  auVar14 = _objc_retain(param_3);
  lVar4 = auVar14._0_8_;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar14 = FUN_0001b160(uVar3,auVar14._8_8_,&local_130,auStack_f0,0x10);
  uVar5 = auVar14._8_8_;
  lVar11 = auVar14._0_8_;
  if (lVar11 != 0) {
    lVar9 = 0;
    lVar13 = *local_120;
    do {
      lVar8 = 0;
      lVar10 = lVar9;
      do {
        if (*local_120 != lVar13) {
          _objc_enumerationMutation(uVar3);
        }
        uVar12 = *(undefined8 *)(lStack_128 + lVar8 * 8);
        FUN_0001cb00(uVar12);
        auVar14 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0001bca0(auVar14._0_8_,auVar14._8_8_,
                             &cf_com_opa334_crane_to_replace_with_container_selection);
        _objc_release(auVar14._0_8_);
        uVar5 = extraout_x1;
        lVar9 = lVar10;
        if (iVar1 != 0) {
          lVar9 = _objc_retain(uVar12);
          _objc_release(lVar10);
          uVar5 = extraout_x1_00;
        }
        lVar8 = lVar8 + 1;
        lVar10 = lVar9;
      } while (lVar11 != lVar8);
      auVar14 = FUN_0001b160(uVar3,uVar5,&local_130,auStack_f0,0x10);
      uVar5 = auVar14._8_8_;
      lVar11 = auVar14._0_8_;
    } while (lVar11 != 0);
    if (lVar9 != 0) {
      _crane_replacementMenu();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      auVar14 = FUN_0001bea0(uVar3);
      uVar12 = auVar14._0_8_;
      auVar14 = FUN_0001bac0(uVar12,auVar14._8_8_,lVar9);
      FUN_0001c280(uVar12,auVar14._8_8_,auVar14._0_8_,uVar5);
      uVar6 = FUN_0001b120(uVar12);
      (**(code **)(lVar4 + 0x10))(lVar4,uVar6);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      _objc_release(uVar12);
      _objc_release(uVar5);
      _objc_release(lVar9);
      goto LAB_0000f750;
    }
  }
  iVar1 = FUN_0001bca0(uVar2,uVar5,&cf_com_opa334_crane_to_replace_with_container_selection);
  if (iVar1 == 0) {
    (**(code **)(lVar4 + 0x10))(lVar4,uVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _crane_replacementMenu();
    uVar7 = _objc_retainAutoreleasedReturnValue();
  }
LAB_0000f750:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar7);
  return;
}


