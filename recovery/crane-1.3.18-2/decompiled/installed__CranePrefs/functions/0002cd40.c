/* Address: 0002cd40 | _mz_zip_reader_locate_entry */

void _mz_zip_reader_locate_entry(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = _mz_zip_entry_is_open(*param_1);
  if (iVar1 == 0) {
    _mz_zip_reader_entry_close(param_1);
  }
  iVar1 = _mz_zip_locate_entry(*param_1,param_2,param_3);
  param_1[7] = 0;
  if (iVar1 != 0) {
    return;
  }
  _mz_zip_entry_get_info(*param_1);
  return;
}


