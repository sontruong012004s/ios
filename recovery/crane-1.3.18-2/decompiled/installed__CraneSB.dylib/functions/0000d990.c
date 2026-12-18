/* Address: 0000d990 | _crane_initRunningBoardd */

void _crane_initRunningBoardd(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_getClass("RBProcessManager");
  _MSHookMessageEx(uVar1,PTR_s_executeLaunchRequest_withError__00029570,FUN_0000da14,&DAT_00029ed8);
  _MSHookMessageEx(uVar1,PTR_s__executeLaunchRequest_withError__00029578,FUN_0000da8c,&DAT_00029ee0)
  ;
  _MSHookMessageEx(uVar1,PTR_s_executeLaunchRequest_withComplet_00029580,FUN_0000db04,&DAT_00029ee8)
  ;
  _crane_initChoicyIntegration();
  return;
}


