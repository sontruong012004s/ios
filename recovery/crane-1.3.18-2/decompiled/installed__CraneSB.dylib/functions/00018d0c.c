/* Address: 00018d0c | _safe_getExecutablePath */

void _safe_getExecutablePath(void)

{
  undefined8 extraout_x1;
  undefined4 local_42c;
  undefined auStack_428 [1024];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024200;
  local_42c = 0x400;
  __NSGetExecutablePath(auStack_428,&local_42c);
  FUN_0001ca40(PTR__OBJC_CLASS___NSString_00029690,extraout_x1,auStack_428);
  _objc_retainAutoreleasedReturnValue();
  if (*(long *)PTR____stack_chk_guard_00024200 == local_28) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


