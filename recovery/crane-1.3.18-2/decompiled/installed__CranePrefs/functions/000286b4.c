/* Address: 000286b4 | _mz_os_make_symlink */

undefined4 _mz_os_make_symlink(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _symlink(param_2,param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffff98;
  }
  return uVar2;
}


