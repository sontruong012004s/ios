/* Address: 00007054 | _topicStorage_createKey */

void _topicStorage_createKey(void)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  _hexStringForData();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00019c00(PTR__OBJC_CLASS___NSString_000248f0,auVar2._8_8_,&cf_____hu);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar2._0_8_);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


