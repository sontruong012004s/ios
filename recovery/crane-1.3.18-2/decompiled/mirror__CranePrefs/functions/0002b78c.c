/* Address: 0002b78c | _mz_stream_read_uint16 */

void _mz_stream_read_uint16(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined8 local_28;
  
  local_28 = 0;
  *param_2 = 0;
  iVar1 = FUN_0002b6a4(param_1,&local_28,2);
  if (iVar1 == 0) {
    *param_2 = (short)local_28;
  }
  return;
}


