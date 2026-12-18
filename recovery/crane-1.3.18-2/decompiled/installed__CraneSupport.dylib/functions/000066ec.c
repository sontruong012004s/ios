/* Address: 000066ec | _APSCopyStringRepresentationOfData_reimpl */

void _APSCopyStringRepresentationOfData_reimpl(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain();
  _objc_retainAutorelease();
  FUN_00018a00();
  lVar2 = FUN_000193e0(uVar1);
  auVar4 = _objc_alloc(PTR__OBJC_CLASS___NSMutableString_00024948);
  auVar4 = FUN_00019220(auVar4._0_8_,auVar4._8_8_,lVar2 << 1);
  uVar3 = auVar4._8_8_;
  for (; lVar2 != 0; lVar2 = lVar2 + -1) {
    FUN_000188a0(auVar4._0_8_,uVar3,&cf__02x);
    uVar3 = extraout_x1;
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(auVar4._0_8_);
  return;
}


