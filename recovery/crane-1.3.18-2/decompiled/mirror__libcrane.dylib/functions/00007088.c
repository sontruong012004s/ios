/* Address: 00007088 | FUN_00007088 */

void FUN_00007088(long param_1)

{
  undefined auVar1 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  FUN_0000e940(*(undefined8 *)(param_1 + 0x20));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_00007104;
  puStack_30 = &DAT_000144e0;
  local_28 = *(undefined8 *)(param_1 + 0x30);
  FUN_0000eea0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x28),&local_48);
  _objc_release(auVar1._0_8_);
  return;
}


