/* Address: 100004b80 | runInjectionFixUpIfNeededAndReply: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::runInjectionFixUpIfNeededAndReply_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined8 local_138;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  lVar1 = _objc_retain(param_3,param_2,param_3,param_4);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_10000b860(param_1);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar8._0_8_;
  lVar3 = FUN_10000bce0(uVar2,auVar8._8_8_,&local_130,auStack_e8,0x10);
  if (lVar3 != 0) {
    lVar6 = *local_120;
    do {
      lVar7 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(uVar2);
        }
        uVar5 = *(undefined8 *)(lStack_128 + lVar7 * 8);
        auVar8 = _objc_autoreleasePoolPush();
        local_138 = 0;
        FUN_10000b8e0(param_1,auVar8._8_8_,uVar5,&local_138);
        lVar4 = _objc_retain(local_138);
        _objc_autoreleasePoolPop(auVar8._0_8_);
        if (lVar4 != 0) goto LAB_100004c84;
        lVar7 = lVar7 + 1;
      } while (lVar3 != lVar7);
      lVar3 = FUN_10000bce0(uVar2,extraout_x1,&local_130,auStack_e8,0x10);
    } while (lVar3 != 0);
  }
  lVar4 = 0;
LAB_100004c84:
  _objc_release(uVar2);
  (**(code **)(lVar1 + 0x10))(lVar1,lVar4 != 0,lVar4);
  _objc_release(lVar4);
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


