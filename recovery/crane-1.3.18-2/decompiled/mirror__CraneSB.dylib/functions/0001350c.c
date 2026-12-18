/* Address: 0001350c | FUN_0001350c */

void FUN_0001350c(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  if (DAT_00029fe8 == 0) {
    DAT_00029fe8 = _objc_getClass("CRNewContainerAlert");
  }
  _objc_retainAutorelease();
  auVar2 = _objc_alloc_init();
  uVar1 = auVar2._0_8_;
  FUN_0001c440(uVar1,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  FUN_0001b500(*(undefined8 *)(param_1 + 0x28));
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a6c0(auVar2._0_8_,auVar2._8_8_,1,0);
  _objc_release(auVar2._0_8_);
  local_48 = PTR___NSConcreteStackBlock_000241d0;
  local_40 = DAT_0001f008;
  local_38 = FUN_000135e4;
  puStack_30 = &DAT_000243e0;
  local_28 = uVar1;
  uVar1 = _objc_retain(uVar1);
  _dispatch_async(PTR___dispatch_main_q_00024210,&local_48);
  _objc_release(local_28);
  _objc_release(uVar1);
  return;
}


