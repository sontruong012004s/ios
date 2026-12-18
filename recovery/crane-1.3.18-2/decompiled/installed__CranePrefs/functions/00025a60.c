/* Address: 00025a60 | open */

/* Function Stack Size: 0x10 bytes */

int SSZipArchive::open(char *param_1,int param_2,...)

{
  undefined8 uVar1;
  long lVar2;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_000344ec(param_2,param_1);
  }
  uVar1 = FUN_000363e0(*(undefined8 *)(param_1 + 8));
  lVar2 = _zipOpen(uVar1,0);
  *(long *)(param_1 + 0x10) = lVar2;
  return (int)(lVar2 != 0);
}


