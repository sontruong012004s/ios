/* Address: 10000b590 | _memorystatus_control */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memorystatus_control
              (uint32_t command,int32_t pid,uint32_t flags,void *buffer,size_t buffersize)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__memorystatus_control_1000102f0)(command,pid,flags);
  return iVar1;
}


