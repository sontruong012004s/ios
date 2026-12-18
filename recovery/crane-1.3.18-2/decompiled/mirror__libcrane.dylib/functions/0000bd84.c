/* Address: 0000bd84 | _sizeOfContainerDirectoryAtPath: */

/* Function Stack Size: 0x18 bytes */

unsigned_long_long CraneManager::_sizeOfContainerDirectoryAtPath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  unsigned_long_long uVar3;
  undefined auVar4 [16];
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_78 = &local_70;
    local_70 = 0;
    local_60 = DAT_00010c58;
    local_58 = 0;
    local_98 = PTR___NSConcreteStackBlock_00014198;
    local_90 = DAT_00010c50;
    local_88 = FUN_0000beec;
    puStack_80 = &DAT_00014830;
    local_50 = *(undefined8 *)PTR__NSURLIsRegularFileKey_00014130;
    uStack_48 = *(undefined8 *)PTR__NSURLFileAllocatedSizeKey_00014128;
    local_40 = *(undefined8 *)PTR__NSURLTotalFileAllocatedSizeKey_00014138;
    local_68 = local_78;
    FUN_0000e680(PTR__OBJC_CLASS___NSArray_00018a48,extraout_x1,&local_50,3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e240(param_1,auVar4._8_8_,&local_98,uVar2,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    uVar3 = local_68[3];
    __Block_object_dispose(&local_70,8);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


