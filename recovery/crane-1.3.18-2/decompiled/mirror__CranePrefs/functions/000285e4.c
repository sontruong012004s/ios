/* Address: 000285e4 | _mz_os_read_dir */

void _mz_os_read_dir(long param_1)

{
  if (param_1 != 0) {
    _readdir();
    return;
  }
  return;
}


