/* Address: 00034af0 | _nanosleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _nanosleep(timespec *param_1,timespec *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__nanosleep_000484c8)((int)param_1);
  return iVar1;
}


