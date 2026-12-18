/* Address: 10000494c | verifyCraneInsuranceAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::verifyCraneInsuranceAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  uint local_144;
  undefined8 local_138;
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
  lVar2 = _objc_retain(param_3,param_2,param_3,param_4);
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000b840(param_1);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar9 = auVar13._0_8_;
  lVar5 = FUN_10000bce0(uVar9,auVar13._8_8_,&local_130,auStack_f0,0x10);
  if (lVar5 == 0) {
    local_144 = 1;
  }
  else {
    lVar11 = *local_120;
    local_144 = 1;
    do {
      lVar10 = 0;
      do {
        if (*local_120 != lVar11) {
          _objc_enumerationMutation(uVar9);
        }
        uVar12 = *(undefined8 *)(lStack_128 + lVar10 * 8);
        auVar13 = _objc_autoreleasePoolPush();
        local_138 = 0;
        uVar6 = FUN_10000ba00(param_1,auVar13._8_8_,uVar12,&local_138);
        auVar14 = _objc_retain(local_138);
        uVar8 = auVar14._8_8_;
        lVar7 = auVar14._0_8_;
        if ((uVar6 & 1) == 0) {
          FUN_10000ba80(uVar4,uVar8,uVar12);
          local_144 = 0;
          uVar8 = extraout_x1;
        }
        if (lVar7 != 0) {
          FUN_10000ba80(uVar3,uVar8,lVar7);
        }
        _objc_release(lVar7);
        _objc_autoreleasePoolPop(auVar13._0_8_);
        lVar10 = lVar10 + 1;
      } while (lVar5 != lVar10);
      lVar5 = FUN_10000bce0(uVar9,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar9);
  auVar13 = FUN_10000bcc0(uVar3);
  uVar9 = auVar13._8_8_;
  if (auVar13._0_8_ != 0) {
    _CRDCreateStackedError(0xbb9,uVar3);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar13._8_8_;
    lVar5 = auVar13._0_8_;
    if (lVar5 != 0) goto LAB_100004b04;
  }
  uVar1 = FUN_10000b920(param_1,uVar9,&cf_CraneSB_dylib,&cf_SpringBoard);
  lVar5 = 0;
  local_144 = uVar1 & local_144;
LAB_100004b04:
  (**(code **)(lVar2 + 0x10))(lVar2,local_144,uVar4,lVar5);
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


