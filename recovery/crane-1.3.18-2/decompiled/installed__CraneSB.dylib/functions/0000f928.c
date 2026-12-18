/* Address: 0000f928 | FUN_0000f928 */

undefined8
FUN_0000f928(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_5);
  local_68 = _objc_retain(param_6);
  local_a8 = PTR___NSConcreteStackBlock_000241d0;
  local_a0 = DAT_0001f008;
  local_98 = FUN_00012fc0;
  puStack_90 = &DAT_00024b00;
  local_88 = param_1;
  local_80 = uVar1;
  local_78 = uVar2;
  local_70 = uVar3;
  uStack_60 = param_2;
  local_58 = param_7;
  uVar4 = _objc_retain();
  uVar3 = _objc_retain(uVar3);
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  uVar5 = _objc_retain(param_1);
  _initWithTitleHook(uVar4,param_8,&local_a8);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(local_78);
  _objc_release(local_80);
  _objc_release(local_88);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(uVar5);
  return uVar6;
}


