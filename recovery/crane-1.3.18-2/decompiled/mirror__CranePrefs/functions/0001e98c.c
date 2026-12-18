/* Address: 0001e98c | FUN_0001e98c */

void FUN_0001e98c(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_58 = PTR___NSConcreteStackBlock_00048328;
  local_50 = DAT_0003ddc0;
  local_48 = FUN_0001ea14;
  puStack_40 = &DAT_00049280;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  local_38 = uVar1;
  local_30 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retain(*(undefined8 *)(param_1 + 0x30));
  local_28 = auVar2._0_8_;
  FUN_00036080(uVar1,auVar2._8_8_,&local_58);
  _objc_release(local_28);
  _objc_release(local_30);
  return;
}


