/* Address: 000052e4 | _setenv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setenv(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__setenv_00008120)((int)param_1,param_2,param_3);
  return iVar1;
}


