/* Address: 000086f4 | _removeAccountsDatabaseIfExistsForIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_removeAccountsDatabaseIfExistsForIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000141b8;
  auVar5 = _objc_retain(param_3);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar6 = FUN_0000e8c0(&PTR__OBJC_CLASS___NSConstantArray_00015838,auVar5._8_8_,&local_130,
                        auStack_f0,0x10);
  if (auVar6._0_8_ != 0) {
    lVar3 = *local_120;
    do {
      uVar2 = auVar6._8_8_;
      lVar4 = 0;
      do {
        if (*local_120 != lVar3) {
          _objc_enumerationMutation(&PTR__OBJC_CLASS___NSConstantArray_00015838);
          uVar2 = extraout_x1;
        }
        FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,uVar2,&cf____Crane______);
        uVar2 = _objc_retainAutoreleasedReturnValue();
        FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
        auVar7 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0000ed00(auVar7._0_8_,auVar7._8_8_,uVar2);
        _objc_release(auVar7._0_8_);
        if (iVar1 != 0) {
          FUN_0000ea00(PTR__OBJC_CLASS___NSFileManager_00018a30);
          auVar7 = _objc_retainAutoreleasedReturnValue();
          FUN_0000f4e0(auVar7._0_8_,auVar7._8_8_,uVar2,0);
          _objc_release(auVar7._0_8_);
        }
        _objc_release(uVar2);
        lVar4 = lVar4 + 1;
        uVar2 = extraout_x1_00;
      } while (auVar6._0_8_ != lVar4);
      auVar6 = FUN_0000e8c0(&PTR__OBJC_CLASS___NSConstantArray_00015838,extraout_x1_00,&local_130,
                            auStack_f0,0x10);
    } while (auVar6._0_8_ != 0);
  }
  _objc_release(auVar5._0_8_);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


