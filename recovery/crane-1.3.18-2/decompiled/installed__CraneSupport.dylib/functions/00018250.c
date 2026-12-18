/* Address: 00018250 | _lseek */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _lseek(int param_1,off_t param_2,int param_3)

{
  off_t oVar1;
  
  oVar1 = (*(code *)PTR__lseek_00020418)(param_1,param_2,param_3);
  return oVar1;
}


