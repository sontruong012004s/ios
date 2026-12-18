/* Address: 0003305c | _safe_getExecutablePath */

void _safe_getExecutablePath(void)

{
  undefined8 extraout_x1;
  undefined4 local_42c;
  undefined auStack_428 [1024];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00048360;
  local_42c = 0x400;
  __NSGetExecutablePath(auStack_428,&local_42c);
  FUN_00039320(PTR__OBJC_CLASS___NSString_000552c8,extraout_x1,auStack_428);
  _objc_retainAutoreleasedReturnValue();
  if (*(long *)PTR____stack_chk_guard_00048360 == local_28) {
    _objc_autoreleaseReturnValue();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


