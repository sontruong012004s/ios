/* Address: 00004d5c | FUN_00004d5c */

void FUN_00004d5c(long param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x28) == '\x01') {
      _dispatch_async(PTR___dispatch_main_q_000080c0,*(undefined8 *)(param_1 + 0x20));
    }
    else {
      _dispatch_get_global_queue(0,0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _dispatch_async(uVar2,*(undefined8 *)(param_1 + 0x20));
      _objc_release(uVar2);
    }
  }
  _objc_release(uVar1);
  return;
}


