/* Address: 00017d1c | FUN_00017d1c */

void FUN_00017d1c(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined auVar2 [16];
  
  FUN_00039080(*(undefined8 *)(param_1 + 0x20),param_2,param_2);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  lVar1 = auVar2._0_8_;
  if (lVar1 != 0) {
    FUN_00035220(*(undefined8 *)
                  (*(long *)(param_1 + 0x20) +
                  (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0),auVar2._8_8_
                 ,lVar1);
  }
  _objc_release(lVar1);
  return;
}


