/* Address: 00026770 | _zipOpen */

void _zipOpen(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_28;
  
  local_28 = _mz_stream_os_get_interface();
  _zipOpen2_64(param_1,param_2,0,&local_28);
  return;
}


