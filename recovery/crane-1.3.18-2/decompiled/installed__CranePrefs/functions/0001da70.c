/* Address: 0001da70 | didFinishConfiguringBackupWithListController: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupRestoreController::didFinishConfiguringBackupWithListController_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *local_488;
  undefined8 local_480;
  code *local_478;
  undefined *puStack_470;
  ID local_468;
  undefined8 local_460;
  undefined auStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = _objc_retain(param_3);
  uVar3 = FUN_000363e0(&cf__var_mobile_Library_Crane);
  auVar7 = FUN_00004118(uVar3,auStack_458);
  if (auVar7._0_8_ == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar7._8_8_;
    auVar8 = auVar8 << 0x40;
  }
  else {
    FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
  }
  FUN_00039180(auVar8._0_8_,auVar8._8_8_,&cf_tmp);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00036480(uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00039180(uVar3,auVar7._8_8_,auVar7._0_8_);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  iVar1 = FUN_000361c0(uVar2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00035580(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  auVar7 = _objc_alloc(PTR_PTR_000554a8);
  uVar5 = FUN_00036c40(auVar7._0_8_,auVar7._8_8_,uVar4);
  auVar7 = FUN_000368a0(uVar2);
  FUN_00038be0(uVar5,auVar7._8_8_,auVar7._0_8_);
  FUN_00038900(uVar5,extraout_x1,uVar3);
  auVar7 = FUN_00037000(uVar2);
  FUN_000387c0(uVar5,auVar7._8_8_,auVar7._0_8_);
  FUN_00035aa0(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00035340();
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_000384a0(uVar5,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar6);
  local_488 = PTR___NSConcreteStackBlock_00048328;
  local_480 = DAT_0003ddc0;
  local_478 = FUN_0001dca8;
  puStack_470 = &DAT_00048940;
  local_468 = param_1;
  local_460 = uVar4;
  auVar7 = _objc_retain(uVar4);
  FUN_00037a20(param_1,auVar7._8_8_,uVar5,&local_488);
  _objc_release(local_460);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


