/* Address: 000278cc | _fill_win32_filefunc64W */

void _fill_win32_filefunc64W(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = _mz_stream_os_get_interface();
    *param_1 = uVar1;
  }
  return;
}


