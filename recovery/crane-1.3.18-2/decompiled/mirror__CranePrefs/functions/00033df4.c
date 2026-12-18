/* Address: 00033df4 | _CRPContainerChoicyOverwriteListController_init */

void _CRPContainerChoicyOverwriteListController_init(void)

{
  undefined8 uVar1;
  undefined4 local_428 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00048360;
  uVar1 = _objc_getClass("CHPProcessConfigurationListController");
  uVar1 = _objc_allocateClassPair(uVar1,"CRPContainerChoicyOverwriteListController",0);
  DAT_00056e10 = _class_getSuperclass();
  local_428[0] = (undefined4)DAT_0003de38;
  _class_addMethod(uVar1,PTR_s_containerIdentifier_00053c58,FUN_00033f3c,local_428);
  FUN_00033f88(uVar1,PTR_s_shouldShowAppPlugIns_00055280,FUN_00034078,&DAT_00056e18);
  FUN_00033f88(uVar1,PTR_s_shouldShowTweak__00055288,FUN_00034080,&DAT_00056e20);
  FUN_00033f88(uVar1,PTR_s_readPreferences_00055290,FUN_00034118,&DAT_00056e28);
  FUN_00033f88(uVar1,PTR_s_writePreferences_00055298,FUN_0003423c,&DAT_00056e30);
  FUN_00033f88(uVar1,PTR_s_sendPostNotification_000552a0,FUN_00034390,&DAT_00056e38);
  _objc_registerClassPair(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


