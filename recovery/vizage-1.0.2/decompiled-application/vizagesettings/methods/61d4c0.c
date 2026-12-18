// Metadata identity: -[VZPasscodeManager decryptData:key:iv:]
/* Address: 0061d4c0 | decryptData:key:iv: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x28 bytes */

ID VZPasscodeManager::decryptData_key_iv_(ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  
  lStack_58 = *(long *)PTR____stack_chk_guard_00688648;
  uVar2 = _objc_retain(param_5);
  auVar9 = _objc_retain(param_3);
  FUN_00620000(param_4,auVar9._8_8_,4);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00620000(uVar2,auVar10._8_8_,4);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  FUN_006205a0(auVar10._0_8_,extraout_x1,&uStack_80,0x20);
  uStack_90 = 0;
  uStack_88 = 0;
  if (lVar3 != 0) {
    FUN_006205a0(lVar3,extraout_x1_00,&uStack_90,0x10);
  }
  lVar4 = FUN_00620a60(auVar9._0_8_);
  uVar2 = _malloc(lVar4 + 0x10);
  uStack_98 = 0;
  uVar5 = _objc_retainAutorelease(auVar9._0_8_);
  uVar6 = FUN_0061fcc0();
  uVar7 = FUN_00620a60(uVar5);
  _objc_release(uVar5);
  iVar1 = _CCCrypt(1,0,1,&uStack_80,0x20,&uStack_90,uVar6,uVar7,uVar2,lVar4 + 0x10,&uStack_98);
  if (iVar1 == 0) {
    FUN_00620020(PTR__OBJC_CLASS___NSData_006b0000,extraout_x1_01,uVar2,uStack_98);
    uVar2 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    _free(uVar2);
    uVar2 = 0;
  }
  _objc_release(lVar3);
  _objc_release(auVar10._0_8_);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_58) {
    IVar8 = _objc_autoreleaseReturnValue(uVar2);
    return IVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


