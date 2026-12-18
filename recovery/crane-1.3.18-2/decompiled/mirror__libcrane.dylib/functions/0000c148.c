/* Address: 0000c148 | FUN_0000c148 */

void FUN_0000c148(long param_1,undefined8 param_2)

{
  undefined auVar1 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_50 = 0;
  local_40 = DAT_00010c58;
  local_38 = 0;
  local_48 = &local_50;
  FUN_0000f320(*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0x28),
               *(undefined8 *)(param_1 + 0x30));
  auVar1 = _objc_retainAutoreleasedReturnValue();
  local_80 = PTR___NSConcreteStackBlock_00014198;
  local_78 = DAT_00010c50;
  local_70 = FUN_0000c220;
  puStack_68 = &DAT_00014860;
  local_60 = *(undefined8 *)(param_1 + 0x20);
  puStack_58 = &local_50;
  FUN_0000ec20(auVar1._0_8_,auVar1._8_8_,&local_80);
  (**(code **)(*(long *)(param_1 + 0x38) + 0x10))(*(long *)(param_1 + 0x38),local_48[3]);
  _objc_release(auVar1._0_8_);
  __Block_object_dispose(&local_50,8);
  return;
}


