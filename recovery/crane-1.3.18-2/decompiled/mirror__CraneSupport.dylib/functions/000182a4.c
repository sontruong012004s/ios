/* Address: 000182a4 | _nanosleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _nanosleep(timespec *param_1,timespec *param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__nanosleep_00020450)((int)param_1);
  return iVar1;
}


