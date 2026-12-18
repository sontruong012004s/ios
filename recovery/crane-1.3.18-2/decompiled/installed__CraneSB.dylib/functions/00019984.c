/* Address: 00019984 | FUN_00019984 */

void FUN_00019984(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b3c0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_000241d0;
  local_50 = DAT_0001f008;
  local_48 = FUN_00019a28;
  puStack_40 = &DAT_00025010;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_0001b7a0(auVar2._0_8_,auVar2._8_8_,*(undefined4 *)(param_1 + 0x28),&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


