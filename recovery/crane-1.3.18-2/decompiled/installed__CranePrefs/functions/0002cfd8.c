/* Address: 0002cfd8 | _mz_zip_reader_entry_save_process */

ulong _mz_zip_reader_entry_save_process(long *param_1,undefined8 param_2,code *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    uVar5 = 0xffffff9a;
  }
  else {
    uVar5 = 0xffffff9a;
    if (((param_3 != (code *)0x0) && (param_1[7] != 0)) &&
       ((iVar2 = _mz_zip_entry_is_open(), iVar2 == 0 ||
        (uVar5 = _mz_zip_reader_entry_open(param_1), (int)uVar5 == 0)))) {
      uVar5 = _mz_zip_reader_entry_read(param_1,(long)param_1 + 0xa1,0xffff);
      iVar2 = (int)uVar5;
      if (iVar2 == 0) {
        uVar4 = _mz_zip_reader_entry_close(param_1);
        uVar1 = 0xffffff9b;
        if (uVar4 != 0) {
          uVar1 = uVar4;
        }
        uVar5 = (ulong)uVar1;
      }
      else if ((0 < iVar2) &&
              (iVar3 = (*param_3)(param_2,(long)param_1 + 0xa1,uVar5), iVar3 != iVar2)) {
        uVar5 = 0xffffff8c;
      }
    }
  }
  return uVar5;
}


