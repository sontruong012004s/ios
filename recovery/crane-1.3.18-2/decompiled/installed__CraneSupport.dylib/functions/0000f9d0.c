/* Address: 0000f9d0 | _msleep */

int _msleep(ulong param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_30;
  
  if ((long)param_1 < 0) {
    piVar2 = ___error();
    *piVar2 = 0x16;
    iVar1 = -1;
  }
  else {
    local_30.tv_sec = param_1 / 1000;
    local_30.tv_nsec = (param_1 % 1000) * 1000000;
    do {
      iVar1 = _nanosleep(&local_30,&local_30);
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = ___error();
    } while (*piVar2 == 4);
  }
  return iVar1;
}


