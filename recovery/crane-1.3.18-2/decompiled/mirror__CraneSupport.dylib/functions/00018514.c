/* Address: 00018514 | _sysctlbyname */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctlbyname(char *param_1,void *param_2,size_t *param_3,void *param_4,size_t param_5)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__sysctlbyname_00020508)((int)param_1);
  return iVar1;
}


