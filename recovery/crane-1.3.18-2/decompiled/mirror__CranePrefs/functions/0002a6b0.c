/* Address: 0002a6b0 | FUN_0002a6b0 */

undefined8 FUN_0002a6b0(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = _mz_stream_is_open(*(undefined8 *)(param_1 + 8));
  if (iVar1 != 0) {
    return 0;
  }
  uVar2 = _mz_stream_close(*(undefined8 *)(param_1 + 8));
  return uVar2;
}


