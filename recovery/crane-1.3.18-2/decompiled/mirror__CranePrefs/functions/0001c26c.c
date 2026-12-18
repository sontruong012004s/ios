/* Address: 0001c26c | FUN_0001c26c */

void FUN_0001c26c(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar1 = _objc_retain(param_2);
  auVar6 = FUN_00039500(uVar4);
  FUN_00038d20(uVar4,auVar6._8_8_,auVar6._0_8_ + 2);
  lVar5 = *(long *)(param_1 + 0x20);
  if (*(char *)(lVar5 + CRPBackupOperation::_shouldIncludeKeychain) == '\x01') {
    auVar6 = FUN_00039500(lVar5);
    FUN_00038d20(lVar5,auVar6._8_8_,auVar6._0_8_ + 1);
  }
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  local_60 = PTR___NSConcreteStackBlock_00048328;
  local_58 = DAT_0003ddc0;
  local_50 = FUN_0001c394;
  puStack_48 = &DAT_000490d0;
  local_40 = *(undefined8 *)(param_1 + 0x20);
  uStack_38 = param_3;
  FUN_00035980(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  FUN_00036200(uVar4,extraout_x1,&local_60,uVar2,uVar3);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar4);
  return;
}


