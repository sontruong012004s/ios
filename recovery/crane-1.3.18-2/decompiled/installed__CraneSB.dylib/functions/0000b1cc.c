/* Address: 0000b1cc | FUN_0000b1cc */

void FUN_0000b1cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = _objc_retain(param_4);
  local_58 = _objc_retain(param_5);
  local_80 = PTR___NSConcreteStackBlock_000241d0;
  local_78 = DAT_0001f008;
  local_70 = FUN_0000d448;
  puStack_68 = &DAT_00024780;
  local_60 = uVar1;
  local_50 = param_1;
  uStack_48 = param_2;
  uVar2 = _objc_retain();
  uVar1 = _objc_retain(uVar1);
  _privSetBadgeNumberHook(param_1,1,param_3,uVar1,&local_80);
  _objc_release(local_58);
  _objc_release(local_60);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


