/* Address: 0000d2d8 | FUN_0000d2d8 */

void FUN_0000d2d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_78 = &local_60;
  local_60 = 0;
  local_50 = DAT_0001c420;
  local_48 = FUN_0000dd10;
  pcStack_40 = FUN_0000dd20;
  local_38 = 0;
  local_a0 = PTR___NSConcreteStackBlock_000202c8;
  local_98 = DAT_0001c3e0;
  local_90 = FUN_0000dd28;
  puStack_88 = &DAT_00020b90;
  uStack_70 = param_1;
  local_68 = param_2;
  local_58 = local_78;
  uVar1 = _objc_retain(uVar1);
  local_80 = uVar1;
  _enableForClientHook(param_1,uVar2,&local_a0);
  uVar3 = _objc_retain(local_58[5]);
  _objc_release(local_80);
  __Block_object_dispose(&local_60,8);
  _objc_release(local_38);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


