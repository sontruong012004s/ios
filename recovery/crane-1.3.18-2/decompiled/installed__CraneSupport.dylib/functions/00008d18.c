/* Address: 00008d18 | _withSourceForDomainHook_v3 */

void _withSourceForDomainHook_v3
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined param_5,undefined param_6,undefined param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10_00,undefined8 param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined local_68;
  undefined local_67;
  undefined local_66;
  
  uVar1 = _objc_retain();
  local_98 = _objc_retain(param_8);
  local_c0 = PTR___NSConcreteStackBlock_000202c8;
  local_b8 = DAT_0001c3e0;
  local_b0 = FUN_00008e20;
  puStack_a8 = &DAT_00020850;
  uStack_78 = param_10_00;
  local_80 = param_9;
  local_70 = param_10;
  local_a0 = uVar1;
  local_90 = param_2;
  uStack_88 = param_4;
  local_68 = param_5;
  local_67 = param_6;
  local_66 = param_7;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _withSourceForDomainHook(param_2,param_3,&local_c0);
  _objc_release(local_98);
  _objc_release(local_a0);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


