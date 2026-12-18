/* Address: 00010054 | FUN_00010054 */

void FUN_00010054(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  FUN_00037660(param_2,param_2,&cf_identifier);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar2._0_8_;
  FUN_00035100(*(undefined8 *)(param_1 + 0x20),auVar2._8_8_,uVar1);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  auVar3 = FUN_00037480(*(undefined8 *)(param_1 + 0x20),auVar2._8_8_,uVar1,auVar2._0_8_);
  FUN_00035200(*(undefined8 *)
                (*(long *)(param_1 + 0x20) +
                (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0),auVar3._8_8_,
               auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


