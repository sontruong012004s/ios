/* Address: 0001fa00 | FUN_0001fa00 */

void FUN_0001fa00(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  local_48 = PTR___NSConcreteStackBlock_00048328;
  local_40 = DAT_0003ddc0;
  local_38 = FUN_0001fa6c;
  puStack_30 = &DAT_00049250;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  auVar2 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  local_28 = auVar2._0_8_;
  FUN_00037940(uVar1,auVar2._8_8_,&local_48);
  _objc_release(local_28);
  return;
}


