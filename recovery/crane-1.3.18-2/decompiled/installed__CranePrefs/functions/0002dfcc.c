/* Address: 0002dfcc | _mz_zip_writer_add_process */

ulong _mz_zip_writer_add_process(long *param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    uVar4 = 0xffffff9a;
  }
  else {
    iVar1 = _mz_zip_entry_is_open();
    uVar4 = 0xffffff9a;
    if ((param_3 != (code *)0x0) && (iVar1 == 0)) {
      uVar4 = (*param_3)(param_2,(long)param_1 + 0x131,0xffff);
      uVar2 = (uint)uVar4;
      if (uVar2 == 0) {
        uVar4 = 0xffffff9b;
      }
      else if (-1 < (int)uVar2) {
        uVar3 = _mz_zip_writer_entry_write(param_1,(long)param_1 + 0x131,uVar4);
        if (uVar3 != uVar2) {
          uVar3 = 0xffffff8c;
        }
        uVar4 = (ulong)uVar3;
      }
    }
  }
  return uVar4;
}


