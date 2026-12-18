/* Address: 0000fa8c | FUN_0000fa8c */

undefined8
FUN_0000fa8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  local_68 = _objc_retain(param_5);
  local_a0 = PTR___NSConcreteStackBlock_000241d0;
  local_98 = DAT_0001f008;
  local_90 = FUN_0001308c;
  puStack_88 = &DAT_00024b30;
  local_80 = param_1;
  local_78 = uVar1;
  local_70 = uVar2;
  local_60 = param_2;
  uStack_58 = param_6;
  uVar3 = _objc_retain();
  uVar2 = _objc_retain(uVar2);
  uVar1 = _objc_retain(uVar1);
  uVar4 = _objc_retain(param_1);
  _initWithTitleHook(uVar3,param_7,&local_a0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_68);
  _objc_release(local_70);
  _objc_release(local_78);
  _objc_release(local_80);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(uVar4);
  return uVar5;
}


