/* Address: 00007320 | _topicStorage_removePair */

void _topicStorage_removePair(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  uVar1 = _objc_retain();
  _topicStorage_createKey(param_3,param_2);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_000196e0(uVar1,auVar2._8_8_,auVar2._0_8_);
  _objc_release(uVar1);
  _objc_release(auVar2._0_8_);
  return;
}


