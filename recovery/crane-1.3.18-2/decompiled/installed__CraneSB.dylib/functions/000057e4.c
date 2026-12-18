/* Address: 000057e4 | FUN_000057e4 */

void FUN_000057e4(void)

{
  undefined8 uVar1;
  char acStack_1170 [1024];
  char acStack_d70 [1024];
  char acStack_970 [1024];
  char acStack_570 [1024];
  char *local_170;
  char *local_168;
  char *local_160;
  char *local_158;
  char *local_150;
  char *local_148;
  long local_70;
  
  (*(code *)PTR____chkstk_darwin_000241e8)();
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("SBAlertItem");
  uVar1 = _objc_allocateClassPair(uVar1,"CRErrorAlert",0);
  _objc_registerClassPair();
  local_170 = "T";
  local_168 = "@\"NSString\"";
  local_160 = "&";
  local_158 = "";
  local_150 = "N";
  local_148 = "";
  _class_addProperty(uVar1,"errorTitle",&local_170,3);
  _snprintf(acStack_570,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_errorTitle_00028ba0,FUN_000056c4,acStack_570);
  _snprintf(acStack_570,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setErrorTitle__00028f78,FUN_000056d0,acStack_570);
  local_170 = "T";
  local_168 = "@\"NSString\"";
  local_160 = "&";
  local_158 = "";
  local_150 = "N";
  local_148 = "";
  _class_addProperty(uVar1,"errorMessage",&local_170,3);
  _snprintf(acStack_970,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_errorMessage_00028b98,FUN_000056e0,acStack_970);
  _snprintf(acStack_970,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setErrorMessage__00028f70,FUN_000056ec,acStack_970);
  local_170 = "T";
  local_168 = "@\"NSArray\"";
  local_160 = "&";
  local_158 = "";
  local_150 = "N";
  local_148 = "";
  _class_addProperty(uVar1,"actions",&local_170,3);
  _snprintf(acStack_d70,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_actions_00028858,FUN_000056fc,acStack_d70);
  _snprintf(acStack_d70,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setActions__00028ed8,FUN_00005708,acStack_d70);
  local_170 = "T";
  local_168 = "B";
  local_160 = "N";
  local_158 = "";
  _class_addProperty(uVar1,"crane_reappearsAfterUnlock",&local_170,2);
  _snprintf(acStack_1170,0x400,"%s@:");
  _class_addMethod(uVar1,PTR_s_crane_reappearsAfterUnlock_00028aa8,FUN_00005718,acStack_1170);
  _snprintf(acStack_1170,0x400,"v@:%s");
  _class_addMethod(uVar1,PTR_s_setCrane_reappearsAfterUnlock__00028f60,FUN_00005768,acStack_1170);
  _MSHookMessageEx(uVar1,PTR_s_configure_requirePasscodeForActi_00029400,FUN_00005b84,&DAT_00029ce0)
  ;
  _MSHookMessageEx(uVar1,PTR_s_reappearsAfterUnlock_00029408,thunk_FUN_0001b2e0,&DAT_00029ce8);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


