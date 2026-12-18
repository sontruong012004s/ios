/* Address: 0000e170 | _usleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _usleep(useconds_t param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__usleep_00014238)(param_1);
  return iVar1;
}


