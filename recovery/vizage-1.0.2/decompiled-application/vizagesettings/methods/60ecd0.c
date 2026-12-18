// Metadata identity: -[VZERootListController performUserSpaceReboot]
/* Address: 0060ecd0 | performUserSpaceReboot */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZERootListController::performUserSpaceReboot(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auStack_64 [4];
  undefined *puStack_60;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  long lStack_38;
  
  lStack_38 = *(long *)PTR____stack_chk_guard_00688648;
  FUN_006200a0(PTR__OBJC_CLASS___NSFileManager_006b0048);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_00620440(auVar4._0_8_,auVar4._8_8_,&cf__var_jb_usr_bin_launchctl);
  _objc_release(auVar4._0_8_);
  pcVar1 = &cf__var_jb_usr_bin_launchctl;
  if (iVar2 == 0) {
    pcVar1 = &cf__var_jb_bin_launchctl;
  }
  puStack_58 = PTR_s_reboot_006a9678;
  puStack_60 = PTR_s_launchctl_006a9670;
  uStack_48 = _UNK_006a9688;
  puStack_50 = PTR_s_userspace_006a9680;
  uVar3 = FUN_0061f980(pcVar1);
  _posix_spawn(auStack_64,uVar3,0,0,&puStack_60,0);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


