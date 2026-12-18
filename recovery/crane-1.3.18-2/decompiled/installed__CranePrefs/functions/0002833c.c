/* Address: 0002833c | _mz_os_rename */

undefined4 _mz_os_rename(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _rename(param_1,param_2);
  uVar2 = 0xffffff95;
  if (iVar1 != -1) {
    uVar2 = 0;
  }
  return uVar2;
}


