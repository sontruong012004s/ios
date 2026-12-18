/* Address: 00007208 | FUN_00007208 */

void FUN_00007208(long param_1)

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
  local_38 = FUN_00007284;
  puStack_30 = &DAT_00014510;
  local_28 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000eec0(auVar1._0_8_,auVar1._8_8_,&local_48);
  _objc_release(auVar1._0_8_);
  return;
}


