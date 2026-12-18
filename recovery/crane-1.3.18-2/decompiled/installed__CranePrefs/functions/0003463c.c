/* Address: 0003463c | FUN_0003463c */

void FUN_0003463c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined auVar1 [16];
  
  FUN_00035d60(PTR__OBJC_CLASS___NSAssertionHandler_000554d8);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000366c0(auVar1._0_8_,auVar1._8_8_,param_1,param_2,&cf_SSZipArchive_m,0x454,
               &cf__SSZipArchive_Attemptingtocloseanarchivewhichwasneveropened);
  _objc_release(auVar1._0_8_);
  *param_4 = *param_3;
  return;
}


