/* Address: 0000b23c | _initLsd */

void _initLsd(void)

{
  undefined8 uVar1;
  undefined2 local_428;
  char cStack_426;
  undefined2 uStack_425;
  undefined4 uStack_423;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000202f8;
  _initLSDProtocol();
  uVar1 = _objc_getClass("NSXPCInterface");
  _MSHookMessageEx(uVar1,PTR_s_setProtocol__00024848,FUN_0000b348,&DAT_00024c78);
  uVar1 = _objc_getClass("_LSDDeviceIdentifierClient");
  _MSHookMessageEx(uVar1,PTR_s_getIdentifierOfType_completionHa_00024850,FUN_0000b408,&DAT_00024c80)
  ;
  local_428 = 0x4076;
  cStack_426 = 0x3a;
  uStack_425 = 0x3f40;
  uStack_423 = (undefined4)DAT_0001c430;
  _class_addMethod(uVar1,PTR_s_crane_getIdentifier_ofType_forVe_00024858,FUN_0000b674,&local_428);
  local_428 = s_v___q___0001c438._0_2_;
  cStack_426 = s_v___q___0001c438[2];
  uStack_425 = s_v___q___0001c438._3_2_;
  _class_addMethod(uVar1,PTR_s_crane_setIdentifier_ofType_forVe_00024860,FUN_0000ba7c,&local_428);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


