/* Address: 0000d288 | FUN_0000d288 */

void FUN_0000d288(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  auVar3 = __NSGetArgv();
  FUN_0000f820(PTR__OBJC_CLASS___NSString_00018a40,auVar3._8_8_,*(undefined8 *)*auVar3._0_8_);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f0e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


