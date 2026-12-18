/* Address: 00028584 | _mz_os_set_file_attribs */

undefined4 _mz_os_set_file_attribs(char *param_1,mode_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _chmod(param_1,param_2);
  uVar2 = 0xffffff98;
  if (iVar1 != -1) {
    uVar2 = 0;
  }
  return uVar2;
}


