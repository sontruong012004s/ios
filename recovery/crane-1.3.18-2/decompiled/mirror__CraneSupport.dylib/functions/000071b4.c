/* Address: 000071b4 | _topicStorage_getCranedHash */

void _topicStorage_getCranedHash(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain();
  _topicStorage_createKey(param_3,param_2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019520(uVar1,auVar3._8_8_,auVar3._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(auVar3._0_8_);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


