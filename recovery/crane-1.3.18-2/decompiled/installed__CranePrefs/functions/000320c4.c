/* Address: 000320c4 | _mz_zip_locate_next_entry */

void _mz_zip_locate_next_entry(undefined8 param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  
  do {
    iVar1 = _mz_zip_goto_next_entry(param_1);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = (*param_3)(param_1,param_2,param_1);
  } while (iVar1 != 0);
  return;
}


