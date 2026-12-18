/* Address: 0000ce24 | FUN_0000ce24 */

undefined FUN_0000ce24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                      undefined8 param_9,undefined8 param_10)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  uVar6 = _objc_retain(param_7);
  uVar7 = _objc_retain(param_8);
  local_b0 = &local_88;
  local_88 = 0;
  local_78 = DAT_0001c410;
  local_f8 = PTR___NSConcreteStackBlock_000202c8;
  local_f0 = DAT_0001c3e0;
  local_e8 = FUN_0000da90;
  puStack_e0 = &DAT_00020b00;
  uStack_a8 = param_1;
  local_a0 = param_2;
  local_80 = local_b0;
  uVar2 = _objc_retain(uVar2);
  local_d8 = uVar2;
  uVar4 = _objc_retain(uVar4);
  local_d0 = uVar4;
  uVar5 = _objc_retain(uVar5);
  local_c8 = uVar5;
  uVar6 = _objc_retain(uVar6);
  local_c0 = uVar6;
  uVar7 = _objc_retain(uVar7);
  local_98 = param_9;
  uStack_90 = param_10;
  local_b8 = uVar7;
  _enableForClientHook(param_1,uVar3,&local_f8);
  uVar1 = *(undefined *)(local_80 + 3);
  _objc_release(local_b8);
  _objc_release(local_c0);
  _objc_release(local_c8);
  _objc_release(local_d0);
  _objc_release(local_d8);
  __Block_object_dispose(&local_88,8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


