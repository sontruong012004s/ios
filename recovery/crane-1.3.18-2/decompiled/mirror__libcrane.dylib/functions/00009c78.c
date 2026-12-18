/* Address: 00009c78 | createNewContainerWithName:andIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

void CraneManager::createNewContainerWithName_andIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  cfstringStruct *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  cfstringStruct *pcVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  undefined8 local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000141b8;
  pcVar2 = (cfstringStruct *)_objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar3,0);
  pcVar5 = pcVar2;
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar4,0), iVar1 != 0)) {
    pcVar5 = &cf___;
    if (pcVar2 != (cfstringStruct *)0x0) {
      pcVar5 = pcVar2;
    }
    iVar1 = __sanityCheckString(pcVar5,1);
    if (iVar1 != 0) {
      FUN_0000e780(param_1,extraout_x1,uVar4);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      auVar7 = FUN_0000e7c0(auVar6._0_8_,auVar6._8_8_,uVar3);
      if ((auVar7 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        local_68 = &cf_identifier;
        pcStack_60 = &cf_name;
        local_58 = uVar3;
        pcStack_50 = pcVar5;
        FUN_0000eae0(PTR__OBJC_CLASS___NSDictionary_00018a58,auVar7._8_8_,&local_58,&local_68,2);
        auVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f680(param_1,auVar7._8_8_,auVar7._0_8_,uVar3,uVar4);
        FUN_0000e3c0(param_1,extraout_x1_00,uVar3,uVar4);
        _objc_release(auVar7._0_8_);
      }
      _objc_release(auVar6._0_8_);
    }
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(pcVar5);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


