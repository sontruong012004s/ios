/* Address: 0000d190 | FUN_0000d190 */

undefined FUN_0000d190(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  local_98 = &local_70;
  local_70 = 0;
  local_60 = DAT_0001c410;
  local_c8 = PTR___NSConcreteStackBlock_000202c8;
  local_c0 = DAT_0001c3e0;
  local_b8 = FUN_0000dc58;
  puStack_b0 = &DAT_00020b60;
  uStack_90 = param_1;
  local_88 = param_2;
  local_68 = local_98;
  uVar2 = _objc_retain(uVar2);
  local_a8 = uVar2;
  uVar4 = _objc_retain(uVar4);
  local_a0 = uVar4;
  local_80 = param_6;
  uStack_78 = param_7;
  _enableForClientHook(param_1,uVar3,&local_c8);
  uVar1 = *(undefined *)(local_68 + 3);
  _objc_release(local_a0);
  _objc_release(local_a8);
  __Block_object_dispose(&local_70,8);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


