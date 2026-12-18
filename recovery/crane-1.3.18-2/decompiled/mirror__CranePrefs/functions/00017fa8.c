/* Address: 00017fa8 | _clearTempPath */

void _clearTempPath(void)

{
  undefined8 uVar1;
  
  _dispatch_get_global_queue(0,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _dispatch_async(uVar1,&PTR___NSConcreteGlobalBlock_00048e80);
  _objc_release(uVar1);
  return;
}


