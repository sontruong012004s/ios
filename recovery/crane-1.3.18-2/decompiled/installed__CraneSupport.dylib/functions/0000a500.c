/* Address: 0000a500 | FUN_0000a500 */

void FUN_0000a500(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined param_4,
                 undefined param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined local_78;
  undefined local_77;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  code *local_58;
  code *pcStack_50;
  undefined8 local_48;
  
  _objc_retain(param_3);
  local_70 = 0;
  local_60 = DAT_0001c420;
  local_58 = FUN_0000ab4c;
  pcStack_50 = FUN_0000ab5c;
  local_48 = 0;
  local_b8 = PTR___NSConcreteStackBlock_000202c8;
  local_b0 = DAT_0001c3e0;
  local_a8 = FUN_0000ab64;
  puStack_a0 = &DAT_00020930;
  local_88 = param_1;
  uStack_80 = param_2;
  puStack_68 = &local_70;
  uVar1 = _objc_retain();
  local_98 = uVar1;
  puStack_90 = &local_70;
  local_78 = param_4;
  local_77 = param_5;
  _containerForContainerIdentityHook(param_1,uVar1,0,&local_b8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_98);
  __Block_object_dispose(&local_70,8);
  _objc_release(local_48);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


