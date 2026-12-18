/* Address: 10000b758 | _sysctl */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctl(int *param_1,u_int param_2,void *param_3,size_t *param_4,void *param_5,size_t param_6)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__sysctl_100010320)((int)param_1,param_2);
  return iVar1;
}


