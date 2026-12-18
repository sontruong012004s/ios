/* Address: 00005e78 | FUN_00005e78 */

void FUN_00005e78(void)

{
  undefined8 uVar1;
  char acStack_538 [1024];
  char *local_138;
  char *local_130;
  char *local_128;
  char *local_120;
  char *local_118;
  char *local_110;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("SBAlertItem");
  uVar1 = _objc_allocateClassPair(uVar1,"CRNewContainerAlert",0);
  _objc_registerClassPair();
  local_138 = "T";
  local_130 = "@\"NSString\"";
  local_128 = "&";
  local_120 = "";
  local_118 = "N";
  local_110 = "";
  _class_addProperty(uVar1,"applicationID",&local_138,3);
  _snprintf(acStack_538,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_applicationID_000288e0,FUN_00005e5c,acStack_538);
  _snprintf(acStack_538,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setApplicationID__00028f00,FUN_00005e68,acStack_538);
  _MSHookMessageEx(uVar1,PTR_s_configure_requirePasscodeForActi_00029400,FUN_00005fe0,&DAT_00029cf0)
  ;
  if (*(long *)PTR____stack_chk_guard_00024200 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


