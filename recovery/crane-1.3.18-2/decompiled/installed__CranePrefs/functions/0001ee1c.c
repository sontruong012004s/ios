/* Address: 0001ee1c | FUN_0001ee1c */

void FUN_0001ee1c(long param_1)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined local_38;
  
  uVar2 = _objc_loadWeakRetained(param_1 + 0x30);
  uVar1 = FUN_00036ea0();
  _objc_release(uVar2);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  auVar3 = _objc_loadWeakRetained(param_1 + 0x30);
  FUN_00037740(uVar2,auVar3._8_8_,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  local_68 = PTR___NSConcreteStackBlock_00048328;
  local_60 = DAT_0003ddc0;
  local_58 = FUN_0001eee0;
  puStack_50 = &DAT_000492b0;
  local_48 = *(undefined8 *)(param_1 + 0x20);
  local_40 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  local_38 = uVar1;
  _dispatch_async(PTR___dispatch_main_q_00048370,&local_68);
  _objc_release(local_40);
  return;
}


