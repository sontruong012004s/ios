/* Address: 0001eee0 | FUN_0001eee0 */

void FUN_0001eee0(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined local_28;
  
  local_58 = PTR___NSConcreteStackBlock_00048328;
  local_50 = DAT_0003ddc0;
  local_48 = FUN_0001ef5c;
  puStack_40 = &DAT_000492b0;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  local_38 = uVar1;
  auVar2 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  local_30 = auVar2._0_8_;
  local_28 = *(undefined *)(param_1 + 0x30);
  FUN_00036080(uVar1,auVar2._8_8_,&local_58);
  _objc_release(local_30);
  return;
}


