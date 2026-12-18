/* Address: 0000683c | FUN_0000683c */

void FUN_0000683c(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  FUN_0001bfc0(DAT_00029d00,param_2,param_1);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 == 0) {
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSDictionary_000296b8);
  }
  else {
    uVar2 = _objc_retain(lVar1);
  }
  _objc_release(lVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


