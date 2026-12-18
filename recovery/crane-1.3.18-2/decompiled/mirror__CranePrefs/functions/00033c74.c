/* Address: 00033c74 | FUN_00033c74 */

void FUN_00033c74(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00035be0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_00048328;
  local_50 = DAT_0003ddc0;
  local_48 = FUN_00033d18;
  puStack_40 = &DAT_000495c8;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_00036360(auVar2._0_8_,auVar2._8_8_,*(undefined4 *)(param_1 + 0x28),&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


