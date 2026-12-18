/* Address: 0001a5bc | _syscall */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _syscall(int param_1,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__syscall_00024328)(param_1);
  return iVar1;
}


