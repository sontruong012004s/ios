/* Address: 0002e17c | _mz_zip_writer_add_info */

undefined8 _mz_zip_writer_add_info(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == (long *)0x0) {
    uVar2 = 0xffffff9a;
  }
  else {
    uVar2 = 0xffffff9a;
    if ((((param_4 != 0) && (*param_1 != 0)) &&
        (uVar2 = _mz_zip_writer_entry_open(param_1,param_4), (int)uVar2 == 0)) &&
       (((param_2 == 0 ||
         (iVar1 = _mz_zip_attrib_is_dir
                            (*(undefined4 *)((long)param_1 + 0x8c),*(undefined2 *)(param_1 + 7)),
         iVar1 == 0)) || (uVar2 = _mz_zip_writer_add(param_1,param_2,param_3), (int)uVar2 == 0)))) {
      uVar2 = _mz_zip_writer_entry_close(param_1);
      return uVar2;
    }
  }
  return uVar2;
}


