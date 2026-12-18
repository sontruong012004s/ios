/* Address: 0002b660 | _mz_stream_read_uint8 */

void _mz_stream_read_uint8(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  undefined8 local_28;
  
  local_28 = 0;
  *param_2 = 0;
  iVar1 = FUN_0002b6a4(param_1,&local_28,1);
  if (iVar1 == 0) {
    *param_2 = (char)local_28;
  }
  return;
}


