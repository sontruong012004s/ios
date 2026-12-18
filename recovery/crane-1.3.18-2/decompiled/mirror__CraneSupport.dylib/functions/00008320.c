/* Address: 00008320 | FUN_00008320 */

void FUN_00008320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_48 = _objc_retain(param_4);
  local_68 = PTR___NSConcreteStackBlock_000202c8;
  local_60 = DAT_0001c3e0;
  local_58 = FUN_000085ac;
  puStack_50 = &DAT_00020780;
  local_40 = param_1;
  uStack_38 = param_2;
  uVar1 = _objc_retain();
  _handleAppTokenGenerateResponseHook(param_1,param_3,&local_68);
  _objc_release(local_48);
  _objc_release(uVar1);
  return;
}


