/* Address: 0001a364 | _fseek */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseek(FILE *param_1,long param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__fseek_000242c8)((int)param_1,param_2,param_3);
  return iVar1;
}


