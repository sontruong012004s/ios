/* Address: 000051a0 | renameContainerWithIdentifier:toName: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::renameContainerWithIdentifier_toName_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = _objc_retain(param_3);
  auVar8 = _objc_retain(param_4);
  FUN_00037b80(param_1,auVar8._8_8_,&cf_Containers);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_00037400();
  _objc_release(uVar3);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  auVar9 = _objc_retain(uVar4);
  uVar3 = auVar9._0_8_;
  auVar9 = FUN_00035ba0(uVar3,auVar9._8_8_,&local_130,auStack_f0,0x10);
  if (auVar9._0_8_ != 0) {
    lVar7 = *local_120;
    do {
      uVar4 = auVar9._8_8_;
      lVar5 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar3);
          uVar4 = extraout_x1;
        }
        uVar6 = *(undefined8 *)(lStack_128 + lVar5 * 8);
        FUN_00037640(uVar6,uVar4,&cf_identifier);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_00036f40(auVar10._0_8_,auVar10._8_8_,uVar2);
        _objc_release(auVar10._0_8_);
        if (iVar1 != 0) {
          auVar9 = FUN_00037400(uVar6);
          uVar4 = auVar9._0_8_;
          FUN_000388c0(uVar4,auVar9._8_8_,auVar8._0_8_,&cf_name);
          uVar6 = FUN_000368e0(uVar3,extraout_x1_01,uVar6);
          auVar9 = FUN_00035b60(uVar4);
          FUN_00038040(uVar3,auVar9._8_8_,uVar6,auVar9._0_8_);
          _objc_release(auVar9._0_8_);
          auVar9 = FUN_00035b60(uVar3);
          FUN_00038960(param_1,auVar9._8_8_,auVar9._0_8_,&cf_Containers);
          _objc_release(auVar9._0_8_);
          _objc_release(uVar4);
          goto LAB_0000536c;
        }
        lVar5 = lVar5 + 1;
        uVar4 = extraout_x1_00;
      } while (auVar9._0_8_ != lVar5);
      auVar9 = FUN_00035ba0(uVar3,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (auVar9._0_8_ != 0);
  }
LAB_0000536c:
  _objc_release(uVar3);
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


