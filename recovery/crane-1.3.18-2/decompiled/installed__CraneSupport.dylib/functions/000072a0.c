/* Address: 000072a0 | _topicStorage_writePair */

void _topicStorage_writePair
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_1);
  _topicStorage_createKey(param_3,param_2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019980(uVar2,auVar3._8_8_,uVar1,auVar3._0_8_);
  _objc_release(uVar1);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return;
}


