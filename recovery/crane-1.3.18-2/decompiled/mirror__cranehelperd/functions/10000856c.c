/* Address: 10000856c | _CRDCreateError */

void _CRDCreateError(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  puVar2 = PTR__OBJC_CLASS___NSError_100015090;
  puVar1 = PTR__OBJC_CLASS___NSDictionary_100015078;
  local_38 = *(long *)PTR____stack_chk_guard_100010220;
  local_48 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_100010148;
  uStack_40 = param_2;
  auVar4 = _objc_retain(param_2);
  FUN_10000be40(puVar1,auVar4._8_8_,&uStack_40,&local_48,1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_10000bec0(puVar2,auVar5._8_8_,&cf_cranehelperdErrorDomain,param_1,auVar5._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(auVar5._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_38) {
    _objc_autoreleaseReturnValue(uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


