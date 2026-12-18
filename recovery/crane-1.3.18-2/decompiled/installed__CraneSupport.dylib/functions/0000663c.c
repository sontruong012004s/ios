/* Address: 0000663c | _APSCopyHashForString_reimpl */

void _APSCopyHashForString_reimpl(undefined8 param_1,undefined8 param_2)

{
  CC_LONG len;
  undefined8 uVar1;
  void *data;
  undefined8 uVar2;
  uchar auStack_3c [20];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000202f8;
  FUN_00018e60(param_1,param_2,4);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_retainAutorelease();
  data = (void *)FUN_00018a00();
  len = FUN_000193e0(uVar1);
  _CC_SHA1(data,len,auStack_3c);
  FUN_00018e80(PTR__OBJC_CLASS___NSData_00024940);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_28) {
    _objc_autoreleaseReturnValue(uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


