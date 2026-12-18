/* Address: 000069c8 | initCranehelperdGlobalConnection */

/* Function Stack Size: 0x10 bytes */

void CraneManager::initCranehelperdGlobalConnection(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  undefined8 local_38;
  cfstringStruct *local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000141b8;
  lVar3 = *(long *)(param_1 + 0x48);
  if (lVar3 != 0) {
    auVar5 = (**(code **)(lVar3 + 0x10))();
    puVar1 = PTR__OBJC_CLASS___NSError_00018ab0;
    param_2 = auVar5._8_8_;
    lVar3 = auVar5._0_8_;
    if (auVar5._0_4_ == 0) {
      local_38 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000140e8;
      local_30 = &cf_libSandydoesn_twork;
      FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,param_2,&local_30,&local_38,1);
      auVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_0000eca0(puVar1,auVar5._8_8_,&cf_libSandy,&DAT_00001003,auVar5._0_8_);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar2 = _g_errorStore;
      _g_errorStore = uVar4;
      _objc_release(uVar2);
      auVar5 = _objc_release(auVar5._0_8_);
      goto LAB_00006acc;
    }
  }
  auVar5._8_8_ = param_2;
  auVar5._0_8_ = lVar3;
  local_60 = PTR___NSConcreteStackBlock_00014198;
  local_58 = DAT_00010c50;
  local_50 = FUN_00006b0c;
  puStack_48 = &DAT_000143c0;
  local_40 = param_1;
  if (DAT_00019080 != -1) {
    auVar5 = _dispatch_once(&DAT_00019080,&local_60);
  }
LAB_00006acc:
  if (*(long *)PTR____stack_chk_guard_000141b8 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(auVar5._0_8_,auVar5._8_8_);
  }
  return;
}


