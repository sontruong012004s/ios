/* Address: 0000c45c | _reloadApplication */

void _reloadApplication(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined auVar11 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  FUN_00019500(param_5,param_2,&cf_applicationIdentifier);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 != 0) {
    if (DAT_00024d10 == 0) {
      DAT_00024d10 = _objc_getClass("LSApplicationProxy");
    }
    auVar11 = _objc_retainAutorelease();
    FUN_000188e0(auVar11._0_8_,auVar11._8_8_,lVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000195e0();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_00019440();
    _objc_release(uVar4);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    FUN_00019740(uVar5);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar11._0_8_;
    lVar6 = FUN_00018ca0(uVar4,auVar11._8_8_,&local_130,auStack_f0,0x10);
    if (lVar6 != 0) {
      lVar9 = *local_120;
      do {
        lVar8 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(uVar4);
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar8 * 8);
          FUN_00019600(uVar10);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_00019520(auVar11._0_8_,auVar11._8_8_,&cf_NSExtensionPointIdentifier);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar11._0_8_);
          iVar1 = FUN_00019360(uVar7,extraout_x1,&cf_com_apple_usernotifications_service);
          if (iVar1 != 0) {
            FUN_000196c0(uVar5,extraout_x1_00,uVar10);
          }
          _objc_release(uVar7);
          lVar8 = lVar8 + 1;
        } while (lVar6 != lVar8);
        lVar6 = FUN_00018ca0(uVar4,extraout_x1_01,&local_130,auStack_f0,0x10);
      } while (lVar6 != 0);
    }
    _objc_release(uVar4);
    _terminatePlugIns(uVar5,0);
    _objc_release(uVar5);
    _objc_release(uVar3);
  }
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


