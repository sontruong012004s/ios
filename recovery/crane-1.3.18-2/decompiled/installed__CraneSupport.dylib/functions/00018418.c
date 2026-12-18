/* Address: 00018418 | _proc_pidpath */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_pidpath(int pid,void *buffer,uint32_t buffersize)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__proc_pidpath_00020470)(pid,buffer,buffersize);
  return iVar1;
}


