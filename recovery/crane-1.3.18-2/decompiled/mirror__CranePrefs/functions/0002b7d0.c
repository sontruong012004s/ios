/* Address: 0002b7d0 | _mz_stream_read_uint32 */

void _mz_stream_read_uint32(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 local_28;
  
  local_28 = 0;
  *param_2 = 0;
  iVar1 = FUN_0002b6a4(param_1,&local_28,4);
  if (iVar1 == 0) {
    *param_2 = (int)local_28;
  }
  return;
}


