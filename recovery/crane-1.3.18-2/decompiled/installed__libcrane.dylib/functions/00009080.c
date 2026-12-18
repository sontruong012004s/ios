/* Address: 00009080 | _replaceAllOccurencesOfString:withString:inArray:onlyIfStringDoesntAlreadyContainReplacement: */

/* Function Stack Size: 0x2c bytes */

bool CraneManager::
     _replaceAllOccurencesOfString_withString_inArray_onlyIfStringDoesntAlreadyContainReplacement_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) ||
     (iVar1 = _sanityCheckMutableArray(uVar4), iVar1 == 0)) {
    bVar8 = 0;
  }
  else {
    FUN_0000e840(uVar4);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    auVar12 = _objc_retain();
    uVar5 = auVar12._0_8_;
    auVar12 = FUN_0000e8c0(uVar5,auVar12._8_8_,&local_130,auStack_f0,0x10);
    if (auVar12._0_8_ == 0) {
      bVar8 = 0;
    }
    else {
      bVar8 = 0;
      lVar9 = *local_120;
      do {
        uVar7 = auVar12._8_8_;
        lVar11 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(uVar5);
            uVar7 = extraout_x1;
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar11 * 8);
          FUN_0000e480(param_1,uVar7,uVar2,uVar3,uVar10,param_6);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          lVar6 = auVar13._0_8_;
          if (lVar6 != 0) {
            auVar13 = FUN_0000ef40(uVar5,auVar13._8_8_,uVar10);
            FUN_0000f560(uVar4,auVar13._8_8_,auVar13._0_8_,lVar6);
            bVar8 = 1;
          }
          _objc_release(lVar6);
          lVar11 = lVar11 + 1;
          uVar7 = extraout_x1_00;
        } while (auVar12._0_8_ != lVar11);
        auVar12 = FUN_0000e8c0(uVar5,extraout_x1_00,&local_130,auStack_f0,0x10);
      } while (auVar12._0_8_ != 0);
    }
    _objc_release(uVar5);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar8;
}


