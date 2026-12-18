/* Address: 00026c30 | _unzOpen64 */

void _unzOpen64(undefined8 param_1)

{
  undefined8 local_28;
  
  local_28 = _mz_stream_os_get_interface();
  _unzOpen2_64(param_1,&local_28);
  return;
}


