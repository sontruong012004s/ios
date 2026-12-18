/* Address: 00031e30 | FUN_00031e30 */

void FUN_00031e30(long param_1)

{
  int iVar1;
  
  *(undefined *)(param_1 + 0x174) = 0;
  _mz_stream_set_prop_int64(*(undefined8 *)(param_1 + 0x108),8,0xffffffffffffffff);
  iVar1 = _mz_stream_seek(*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x158),0);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0002fc04(*(undefined8 *)(param_1 + 0x108),0,param_1,
                           *(undefined8 *)(param_1 + 0x128)), iVar1 == 0)) {
    *(undefined *)(param_1 + 0x174) = 1;
  }
  return;
}


