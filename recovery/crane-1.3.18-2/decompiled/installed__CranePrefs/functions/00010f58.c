/* Address: 00010f58 | FUN_00010f58 */

void FUN_00010f58(long param_1)

{
  int iVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  iVar1 = FUN_00037340(*(undefined8 *)(param_1 + 0x28));
  if (iVar1 != 0) {
    local_48 = PTR___NSConcreteStackBlock_00048328;
    local_40 = DAT_0003ddc0;
    local_38 = FUN_00010fd8;
    puStack_30 = &DAT_00048640;
    local_28 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
    _dispatch_async(PTR___dispatch_main_q_00048370,&local_48);
    _objc_release(local_28);
  }
  return;
}


