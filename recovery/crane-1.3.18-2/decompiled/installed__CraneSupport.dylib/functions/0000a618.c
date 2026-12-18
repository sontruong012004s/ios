/* Address: 0000a618 | FUN_0000a618 */

void FUN_0000a618(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined local_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  _objc_retain(param_3);
  local_60 = 0;
  local_50 = DAT_0001c420;
  local_48 = FUN_0000ab4c;
  pcStack_40 = FUN_0000ab5c;
  local_38 = 0;
  local_a8 = PTR___NSConcreteStackBlock_000202c8;
  local_a0 = DAT_0001c3e0;
  local_98 = FUN_0000ac30;
  puStack_90 = &DAT_00020960;
  local_78 = param_1;
  uStack_70 = param_2;
  puStack_58 = &local_60;
  uVar1 = _objc_retain();
  local_88 = uVar1;
  puStack_80 = &local_60;
  local_68 = param_4;
  _containerForContainerIdentityHook(param_1,uVar1,0,&local_a8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_88);
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


