/* Address: 00009334 | FUN_00009334 */

void FUN_00009334(long param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  cVar1 = *(char *)(*(long *)(param_1 + 0x20) +
                   (long)CRPBackupRestoreProgressAlertController::_showsCancelButton);
  if (*(char *)(param_1 + 0x28) != cVar1) {
    if (cVar1 == '\0') {
      FUN_00035060();
      return;
    }
    _localize(&cf_CANCEL);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    local_58 = PTR___NSConcreteStackBlock_00048328;
    local_50 = DAT_0003ddc0;
    local_48 = FUN_00009424;
    puStack_40 = &DAT_00048770;
    local_38 = *(undefined8 *)(param_1 + 0x20);
    FUN_00035120(puVar2,auVar4._8_8_,auVar4._0_8_,1,&local_58);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar4._0_8_);
    FUN_000351a0(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar3);
    _objc_release(uVar3);
  }
  return;
}


