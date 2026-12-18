/* Address: 0000d974 | FUN_0000d974 */

void FUN_0000d974(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  FUN_0000e700(PTR__OBJC_CLASS___NSBundle_00018a80,param_2,
               &cf__System_Library_Frameworks_MobileCoreServices_framework);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f120();
  _LSApplicationProxy_class = _NSClassFromString(&cf_LSApplicationProxy);
  _objc_release(uVar1);
  return;
}


