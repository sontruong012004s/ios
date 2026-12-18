/* Address: 00011ed4 | _initRunningboarddErrorAlertHooks */

void _initRunningboarddErrorAlertHooks(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 local_428;
  ushort local_424;
  undefined local_422;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_getClass("UNSUserNotificationServerConnectionListener");
  _MSHookMessageEx(uVar1,PTR_s_listener_shouldAcceptNewConnecti_00029610,FUN_00012024,&DAT_00029f98)
  ;
  local_428 = (undefined4)DAT_0001eff0;
  _class_addMethod(uVar1,PTR_s_crane_presentLibSandyNotWorkingE_00028a88,
                   _crane_presentLibSandyNotWorkingError,&local_428);
  uVar2 = (undefined4)DAT_0001eff8;
  local_424 = 0x4240;
  local_422 = 0;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentDaemonErrorWithBrok_00028a80,FUN_00012034,&local_428);
  local_424 = local_424 & 0xff00;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentMainDylibNotLoadedE_00028a90,FUN_00012044,&local_428);
  local_424 = local_424 & 0xff00;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentApsdRegistrationErr_00028a78,FUN_0001204c,&local_428);
  local_424 = local_424 & 0xff00;
  local_428 = uVar2;
  _class_addMethod(uVar1,PTR_s_crane_presentPkdRegistrationErro_00028a98,FUN_00012054,&local_428);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


