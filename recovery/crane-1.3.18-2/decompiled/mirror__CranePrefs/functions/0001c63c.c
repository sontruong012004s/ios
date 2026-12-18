/* Address: 0001c63c | FUN_0001c63c */

void FUN_0001c63c(long param_1,undefined8 param_2,undefined *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined8 local_70;
  undefined8 local_68;
  
  uVar2 = _objc_retain(param_2);
  iVar1 = FUN_00036ea0(*(undefined8 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_00037760(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00039240();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    uVar3 = FUN_000370c0(*(undefined8 *)(param_1 + 0x28));
    lVar5 = FUN_000370c0(uVar4);
    auVar9 = FUN_000370c0(*(undefined8 *)(param_1 + 0x28));
    FUN_000393a0(uVar4,auVar9._8_8_,uVar3,lVar5 - auVar9._0_8_);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00039180(*(undefined8 *)(param_1 + 0x30),auVar9._8_8_,auVar9._0_8_);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar3 = auVar10._0_8_;
    FUN_00039180(*(undefined8 *)(param_1 + 0x38),auVar10._8_8_,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar8 = *(undefined8 *)(param_1 + 0x20);
    auVar10 = FUN_00035da0(uVar8);
    FUN_000384e0(uVar8,auVar10._8_8_,auVar10._0_8_ + 1);
    FUN_00038a20(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2);
    local_68 = 0;
    FUN_00036600(uVar2,extraout_x1_00,&local_68,*(undefined8 *)PTR__NSURLIsDirectoryKey_00048238,0);
    uVar8 = _objc_retain(local_68);
    iVar1 = FUN_000355e0();
    if (iVar1 == 0) {
      local_70 = 0;
      FUN_00036600(uVar2,extraout_x1_01,&local_70,*(undefined8 *)PTR__NSURLFileSizeKey_00048230,0);
      uVar7 = _objc_retain(local_70);
      auVar10 = FUN_00039560();
      if (auVar10._0_8_ == 0) {
        auVar10 = _objc_alloc_init(PTR__OBJC_CLASS___NSData_00055480);
        FUN_00039960(*(undefined8 *)
                      (*(long *)(param_1 + 0x20) + (long)CRPBackupOperation::_zipArchive),
                     auVar10._8_8_,auVar10._0_8_,uVar6,0xffffffff,
                     *(undefined8 *)
                      (*(long *)(param_1 + 0x20) + (long)CRPBackupOperation::_passwordToUse),0);
        _objc_release(auVar10._0_8_);
      }
      else {
        FUN_000399a0(*(undefined8 *)
                      (*(long *)(param_1 + 0x20) + (long)CRPBackupOperation::_zipArchive),
                     auVar10._8_8_,uVar4,uVar6,0xffffffff,
                     *(undefined8 *)
                      (*(long *)(param_1 + 0x20) + (long)CRPBackupOperation::_passwordToUse),0);
      }
      _objc_release(uVar7);
    }
    else {
      FUN_000399e0(*(undefined8 *)
                    (*(long *)(param_1 + 0x20) + (long)CRPBackupOperation::_zipArchive),
                   extraout_x1_01,uVar4,uVar6,
                   *(undefined8 *)
                    (*(long *)(param_1 + 0x20) + (long)CRPBackupOperation::_passwordToUse));
    }
    if (*(long *)(param_1 + 0x40) != 0) {
      FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_00035540(auVar10._0_8_,auVar10._8_8_,uVar4,0);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar10._0_8_);
      if (lVar5 != 0) {
        FUN_00035500(PTR_PTR_000553c0,extraout_x1_02,lVar5);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_000388e0(*(undefined8 *)(param_1 + 0x40),auVar10._8_8_,auVar10._0_8_,uVar3);
        _objc_release(auVar10._0_8_);
      }
      _objc_release(lVar5);
    }
    _objc_release(uVar8);
    _objc_release(uVar6);
    _objc_release(uVar3);
    _objc_release(auVar9._0_8_);
    _objc_release(uVar4);
  }
  else {
    *param_3 = 1;
  }
  _objc_release(uVar2);
  return;
}


