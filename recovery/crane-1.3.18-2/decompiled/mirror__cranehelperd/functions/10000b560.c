/* Address: 10000b560 | _kill */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _kill(pid_t param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__kill_1000102c8)(param_1,param_2);
  return iVar1;
}


