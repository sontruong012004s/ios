/* Address: 0000826c | _handleUninstall */

void _handleUninstall(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain();
  auVar4 = _objc_retain(param_2);
  FUN_0001cd80(uVar1,auVar4._8_8_,&cf__queue);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = PTR___NSConcreteStackBlock_000241d0;
  local_58 = DAT_0001f008;
  local_50 = FUN_00008340;
  puStack_48 = &DAT_00024600;
  local_40 = auVar4._0_8_;
  local_38 = uVar1;
  uVar1 = _objc_retain(uVar1);
  uVar3 = _objc_retain(auVar4._0_8_);
  _dispatch_sync(uVar2,&local_60);
  _objc_release(uVar2);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(uVar1);
  _objc_release(uVar3);
  return;
}


