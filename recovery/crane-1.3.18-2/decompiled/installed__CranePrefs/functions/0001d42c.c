/* Address: 0001d42c | main */

/* Function Stack Size: 0x10 bytes */

void CRPBackupOperation::main(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  auVar6 = _objc_alloc(PTR_PTR_00055478);
  uVar2 = FUN_00036ba0(auVar6._0_8_,auVar6._8_8_,*(undefined8 *)(param_1 + (long)_targetPath));
  lVar5 = (long)_zipArchive;
  uVar4 = *(undefined8 *)(param_1 + lVar5);
  *(undefined8 *)(param_1 + lVar5) = uVar2;
  _objc_release(uVar4);
  FUN_00037680(*(undefined8 *)(param_1 + lVar5));
  uVar3 = FUN_00036ea0(param_1);
  if ((uVar3 & 1) == 0) {
    _localize(&cf_PREPARING);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00038c60(param_1,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    FUN_00037900(param_1);
  }
  uVar3 = FUN_00036ea0(param_1);
  if ((uVar3 & 1) == 0) {
    FUN_00036700(param_1);
  }
  uVar3 = FUN_00036ea0(param_1);
  if ((uVar3 & 1) == 0) {
    _localize(&cf_BACKING_UP);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_00038c60(param_1,auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    local_48 = PTR___NSConcreteStackBlock_00048328;
    local_40 = DAT_0003ddc0;
    local_38 = FUN_0001d59c;
    puStack_30 = &DAT_00049100;
    local_28 = param_1;
    FUN_00036240(*(undefined8 *)(param_1 + (long)_containersToBackup),extraout_x1,&local_48);
  }
  if ((*(char *)(param_1 + (long)_isMultiContainerBackup) == '\x01') &&
     (uVar3 = FUN_00036ea0(param_1), (uVar3 & 1) == 0)) {
    FUN_000351e0(param_1);
  }
  iVar1 = FUN_00036ea0(param_1);
  if (iVar1 != 0) {
    FUN_00036680(param_1);
  }
  FUN_000366e0(param_1);
  return;
}


