/* Address: 00011540 | FUN_00011540 */

void FUN_00011540(void)

{
  undefined8 uVar1;
  undefined4 local_428 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("SBUIAppIconForceTouchControllerDataProvider");
  local_428[0] = (undefined4)DAT_0001efe8;
  _class_addMethod(uVar1,PTR_s_craneContainersApplicationShortc_00028a50,FUN_000115e0,local_428);
  _MSHookMessageEx(uVar1,PTR_s_applicationShortcutItems_000295d0,FUN_00011a80,&DAT_00029f90);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


