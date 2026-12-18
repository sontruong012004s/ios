/* Address: 0002016c | FUN_0002016c */

void FUN_0002016c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28);
  uVar1 = _objc_retain(param_2);
  _dispatch_semaphore_signal(*(dispatch_semaphore_t *)(param_1 + 0x20));
  _objc_release(uVar1);
  return;
}


