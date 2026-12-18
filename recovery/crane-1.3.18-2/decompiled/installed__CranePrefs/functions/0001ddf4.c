/* Address: 0001ddf4 | FUN_0001ddf4 */

void FUN_0001ddf4(long param_1,undefined8 param_2)

{
  cfstringStruct *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined auVar10 [16];
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar5 = _objc_retain(param_2);
  FUN_00037780();
  auVar10 = _objc_retainAutoreleasedReturnValue();
  iVar4 = FUN_00036f40(auVar10._0_8_,auVar10._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar10._0_8_);
  puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if (iVar4 == 0) {
    if (lVar5 == 0) goto LAB_0001e134;
    FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_00037e80(auVar10._0_8_,auVar10._8_8_,lVar5,0);
    _objc_release(auVar10._0_8_);
    iVar4 = FUN_00036f40(*(undefined8 *)(param_1 + 0x20),extraout_x1_02,&cf_cranebk);
    pcVar1 = &cf_NOT_A_MULTI_CONTAINER_BACKUP_ERROR_MESSAGE;
    if (iVar4 == 0) {
      pcVar1 = &cf_NOT_A_BACKUP_ERROR_MESSAGE;
    }
    _localize(pcVar1);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
    _localize(&cf_ERROR);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar2,auVar10._8_8_,auVar10._0_8_,uVar7,1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CLOSE);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar2,auVar10._8_8_,auVar10._0_8_,0,0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    FUN_000351a0(uVar6,extraout_x1_03,uVar8);
    FUN_00037980(*(undefined8 *)(param_1 + 0x28),extraout_x1_04,uVar6,1,0);
    _objc_release(uVar8);
  }
  else {
    _localize(&cf_WARNING);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_RESTORE_WARNING_MESSAGE);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar2,auVar10._8_8_,uVar6,auVar10._0_8_,1);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    _objc_release(uVar6);
    puVar3 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CONTINUE);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    puVar2 = PTR___NSConcreteStackBlock_00048328;
    uVar6 = DAT_0003ddc0;
    local_90 = PTR___NSConcreteStackBlock_00048328;
    local_88 = DAT_0003ddc0;
    local_80 = FUN_0001e15c;
    puStack_78 = &DAT_00049190;
    local_68 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
    auVar10 = _objc_retain(lVar5);
    local_70 = auVar10._0_8_;
    FUN_00035120(puVar3,auVar10._8_8_,uVar8,2,&local_90);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar8);
    puVar3 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CANCEL);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    local_b8 = puVar2;
    local_b0 = uVar6;
    local_a8 = FUN_0001e1a0;
    puStack_a0 = &DAT_00048770;
    auVar10 = _objc_retain(auVar10._0_8_);
    local_98 = auVar10._0_8_;
    FUN_00035120(puVar3,auVar10._8_8_,uVar8,1,&local_b8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar8);
    FUN_000351a0(uVar7,extraout_x1,uVar9);
    FUN_000351a0(uVar7,extraout_x1_00,uVar6);
    FUN_00037980(*(undefined8 *)(param_1 + 0x28),extraout_x1_01,uVar7,1,0);
    _objc_release(uVar6);
    _objc_release(local_98);
    _objc_release(uVar9);
    _objc_release(local_70);
    uVar6 = local_68;
  }
  _objc_release(uVar6);
  _objc_release(uVar7);
LAB_0001e134:
  _objc_release(lVar5);
  return;
}


