/* Address: 1000048c4 | _waitpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _waitpid(pid_t param_1,int *param_2,int param_3)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__waitpid_1000080a0)(param_1,param_2,param_3);
  return pVar1;
}


