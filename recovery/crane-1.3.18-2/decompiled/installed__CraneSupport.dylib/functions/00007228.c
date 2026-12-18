/* Address: 00007228 | _topicStorage_getUncranedHash */

undefined8 _topicStorage_getUncranedHash(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  
  FUN_00018840(param_1,param_2,param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000190e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  local_28 = 0;
  _topicStorage_decodeKey(uVar2,&local_28,0);
  uVar1 = local_28;
  _objc_retainAutoreleaseReturnValue(local_28);
  _objc_release(uVar2);
  return uVar1;
}


