/* Address: 0002c9b0 | _mz_zip_reader_goto_first_entry */

undefined8 _mz_zip_reader_goto_first_entry(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    uVar2 = 0xffffff9a;
  }
  else {
    iVar1 = _mz_zip_entry_is_open();
    if (iVar1 == 0) {
      _mz_zip_reader_entry_close(param_1);
    }
    if (param_1[8] == 0) {
      uVar2 = _mz_zip_goto_first_entry(*param_1);
    }
    else {
      uVar2 = _mz_zip_locate_first_entry(*param_1,param_1,FUN_0002ccac);
    }
    param_1[7] = 0;
    if ((int)uVar2 == 0) {
      uVar2 = _mz_zip_entry_get_info(*param_1);
      return uVar2;
    }
  }
  return uVar2;
}


