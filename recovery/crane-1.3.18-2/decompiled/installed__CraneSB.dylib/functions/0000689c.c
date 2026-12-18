/* Address: 0000689c | _badgeCountStoreGetAppCount */

int _badgeCountStoreGetAppCount(undefined8 param_1,undefined param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined auVar4 [16];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar1 = _objc_retain();
  FUN_0000683c();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = 0;
  local_50 = DAT_0001f020;
  local_48 = 0;
  local_80 = 0;
  local_70 = DAT_0001f020;
  local_68 = 0;
  local_c0 = PTR___NSConcreteStackBlock_000241d0;
  local_b8 = DAT_0001f008;
  local_b0 = FUN_000069d4;
  puStack_a8 = &DAT_000244a0;
  local_78 = &local_80;
  local_58 = &local_60;
  auVar4 = _objc_retain(uVar1);
  local_a0 = auVar4._0_8_;
  puStack_98 = &local_80;
  local_90 = &local_60;
  local_88 = param_2;
  FUN_0001b620(uVar2,auVar4._8_8_,&local_c0);
  iVar3 = *(int *)(local_78 + 3);
  if ((iVar3 == 0) && (*(int *)(local_58 + 3) < 0)) {
    iVar3 = *(int *)(local_58 + 3);
  }
  _objc_release(local_a0);
  __Block_object_dispose(&local_80,8);
  __Block_object_dispose(&local_60,8);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  return iVar3;
}


