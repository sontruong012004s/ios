/* Address: 000285f0 | _mz_os_close_dir */

undefined4 _mz_os_close_dir(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = _closedir();
    uVar2 = 0xffffff98;
    if (iVar1 != -1) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffffff9a;
}


