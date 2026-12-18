/* Address: 00026018 | close */

/* Function Stack Size: 0x10 bytes */

int __thiscall SSZipArchive::close(SSZipArchive *this,int param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long local_28;
  
  plVar3 = (long *)(this + 0x10);
  lVar2 = *plVar3;
  if (*plVar3 == 0) {
    FUN_0003463c(param_1,this,plVar3,&local_28);
    lVar2 = local_28;
  }
  iVar1 = _zipClose(lVar2,0);
  *plVar3 = 0;
  return (int)(iVar1 == 0);
}


