/* Address: 1000040e0 | entry */

undefined8 entry(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  _objc_opt_class(PTR_PTR_10000d3e0);
  _NSStringFromClass();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_autoreleasePoolPop(uVar1);
  uVar1 = _UIApplicationMain(param_1,param_2,0,uVar2);
  _objc_release(uVar2);
  return uVar1;
}


