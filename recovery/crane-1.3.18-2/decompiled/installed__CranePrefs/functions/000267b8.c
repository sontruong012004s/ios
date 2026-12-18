/* Address: 000267b8 | _zipOpen64 */

void _zipOpen64(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_28;
  
  local_28 = _mz_stream_os_get_interface();
  _zipOpen2_64(param_1,param_2,0,&local_28);
  return;
}


