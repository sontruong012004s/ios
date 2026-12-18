/* Address: 0000d010 | FUN_0000d010 */

undefined FUN_0000d010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  local_a8 = &local_80;
  local_80 = 0;
  local_70 = DAT_0001c410;
  local_e0 = PTR___NSConcreteStackBlock_000202c8;
  local_d8 = DAT_0001c3e0;
  local_d0 = FUN_0000db8c;
  puStack_c8 = &DAT_00020b30;
  uStack_a0 = param_1;
  local_98 = param_2;
  local_78 = local_a8;
  uVar2 = _objc_retain(uVar2);
  local_c0 = uVar2;
  uVar4 = _objc_retain(uVar4);
  local_b8 = uVar4;
  uVar5 = _objc_retain(uVar5);
  local_b0 = uVar5;
  local_90 = param_7;
  uStack_88 = param_8;
  _enableForClientHook(param_1,uVar3,&local_e0);
  uVar1 = *(undefined *)(local_78 + 3);
  _objc_release(local_b0);
  _objc_release(local_b8);
  _objc_release(local_c0);
  __Block_object_dispose(&local_80,8);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


