/* Address: 00008e78 | _replaceAllOccurencesOfString:withString:inDictionary:onlyIfStringDoesntAlreadyContainReplacement: */

/* Function Stack Size: 0x2c bytes */

bool CraneManager::
     _replaceAllOccurencesOfString_withString_inDictionary_onlyIfStringDoesntAlreadyContainReplacement_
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
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
  undefined auVar13 [16];
  bool local_13c;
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
     (iVar1 = _sanityCheckMutableDictionary(uVar4), iVar1 == 0)) {
    local_13c = 0;
  }
  else {
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    FUN_0000e620(uVar4);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar11._0_8_;
    auVar11 = FUN_0000e8c0(uVar5,auVar11._8_8_,&local_130,auStack_f0,0x10);
    if (auVar11._0_8_ == 0) {
      local_13c = 0;
    }
    else {
      local_13c = 0;
      lVar9 = *local_120;
      do {
        uVar7 = auVar11._8_8_;
        lVar8 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(uVar5);
            uVar7 = extraout_x1;
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar8 * 8);
          FUN_0000f280(uVar4,uVar7,uVar10);
          auVar12 = _objc_retainAutoreleasedReturnValue();
          FUN_0000e480(param_1,auVar12._8_8_,uVar2,uVar3,auVar12._0_8_,param_6);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          lVar6 = auVar13._0_8_;
          if (lVar6 != 0) {
            FUN_0000f6a0(uVar4,auVar13._8_8_,lVar6,uVar10);
            local_13c = 1;
          }
          _objc_release(lVar6);
          _objc_release(auVar12._0_8_);
          lVar8 = lVar8 + 1;
          uVar7 = extraout_x1_00;
        } while (auVar11._0_8_ != lVar8);
        auVar11 = FUN_0000e8c0(uVar5,extraout_x1_00,&local_130,auStack_f0,0x10);
      } while (auVar11._0_8_ != 0);
    }
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_13c;
}


