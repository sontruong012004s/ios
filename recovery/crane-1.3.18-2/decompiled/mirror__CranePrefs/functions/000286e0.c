/* Address: 000286e0 | _mz_os_read_symlink */

undefined8 _mz_os_read_symlink(char *param_1,char *param_2,int param_3)

{
  ssize_t sVar1;
  undefined8 uVar2;
  
  sVar1 = _readlink(param_1,param_2,(long)(param_3 + -1));
  if (sVar1 == -1) {
    uVar2 = 0xffffff95;
  }
  else {
    uVar2 = 0;
    param_2[sVar1] = '\0';
  }
  return uVar2;
}


