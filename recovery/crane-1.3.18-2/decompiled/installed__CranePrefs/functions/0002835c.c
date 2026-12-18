/* Address: 0002835c | _mz_os_unlink */

undefined4 _mz_os_unlink(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _unlink(param_1);
  uVar2 = 0xffffff95;
  if (iVar1 != -1) {
    uVar2 = 0;
  }
  return uVar2;
}


