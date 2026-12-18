/* Address: 0002787c | _fill_win32_filefunc64 */

void _fill_win32_filefunc64(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = _mz_stream_os_get_interface();
    *param_1 = uVar1;
  }
  return;
}


