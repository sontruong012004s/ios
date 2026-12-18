/* Address: 0000cd2c | FUN_0000cd2c */

void FUN_0000cd2c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  cfstringStruct *pcVar1;
  cfstringStruct *pcVar2;
  cfstringStruct *pcVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000202f8;
  _objc_retain(param_3);
  pcVar3 = (cfstringStruct *)_objc_retain();
  pcVar1 = &cf_DEFAULT;
  if (pcVar3 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar3;
  }
  FUN_00018ce0(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  pcVar2 = &cf_DEFAULT;
  if (auVar5._0_8_ != (cfstringStruct *)0x0) {
    pcVar2 = auVar5._0_8_;
  }
  auVar5 = FUN_00019360(pcVar2,auVar5._8_8_,pcVar1);
  if ((auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00019840(param_1,auVar5._8_8_,pcVar1);
    local_40 = param_1;
    FUN_00018920(PTR__OBJC_CLASS___NSArray_00024970,extraout_x1,&local_40,1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _terminatePlugIns(uVar4,1);
    _objc_release(uVar4);
  }
  _objc_release(pcVar2);
  _objc_release(pcVar1);
  _objc_release(pcVar3);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


