/* Address: 0002045c | retrievePasswordIfNeeded */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreOperation::retrievePasswordIfNeeded(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar9;
  undefined auVar10 [16];
  long local_70;
  undefined8 local_68;
  
  lVar9 = (long)_backupPath;
  iVar1 = FUN_00036f60(PTR_PTR_00055478,param_2,*(undefined8 *)(param_1 + lVar9));
  if (iVar1 != 0) {
    auVar10 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
    uVar2 = auVar10._0_8_;
    FUN_000388e0(uVar2,auVar10._8_8_,*(undefined8 *)(param_1 + lVar9),&cf_backupPath);
    FUN_00037840(param_1,extraout_x1,0,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar10 = FUN_00036ea0(param_1);
    if ((auVar10 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      local_68 = 0;
      uVar4 = FUN_00037020(PTR_PTR_00055478,auVar10._8_8_,*(undefined8 *)(param_1 + lVar9),uVar3,
                           &local_68);
      lVar5 = _objc_retain(local_68);
      if ((uVar4 & 1) == 0) {
        do {
          auVar10 = FUN_00037400(uVar2);
          uVar7 = auVar10._8_8_;
          uVar6 = auVar10._0_8_;
          if (lVar5 != 0) {
            FUN_000388e0(uVar6,uVar7,lVar5,&cf_error);
            uVar7 = extraout_x1_00;
          }
          FUN_00037840(param_1,uVar7,1,uVar6);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          _objc_release(uVar3);
          uVar4 = FUN_00036ea0(param_1);
          _objc_release(uVar6);
          uVar3 = uVar7;
          if ((uVar4 & 1) != 0) goto LAB_000205d4;
          local_70 = lVar5;
          iVar1 = FUN_00037020(PTR_PTR_00055478,extraout_x1_01,*(undefined8 *)(param_1 + lVar9),
                               uVar7,&local_70);
          lVar8 = _objc_retain(local_70);
          _objc_release(lVar5);
          lVar5 = lVar8;
        } while (iVar1 == 0);
      }
      _objc_storeStrong(param_1 + (long)_password,uVar3);
LAB_000205d4:
      _objc_release(lVar5);
    }
    _objc_release(uVar2);
    _objc_release(uVar3);
  }
  return;
}


