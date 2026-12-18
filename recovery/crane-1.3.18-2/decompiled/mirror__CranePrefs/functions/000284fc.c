/* Address: 000284fc | _mz_os_set_file_date */

undefined4 _mz_os_set_file_date(char *param_1,time_t param_2,time_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  utimbuf local_20;
  
  local_20.actime = param_3;
  local_20.modtime = param_2;
  iVar1 = _utime(param_1,&local_20);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffff98;
  }
  return uVar2;
}


