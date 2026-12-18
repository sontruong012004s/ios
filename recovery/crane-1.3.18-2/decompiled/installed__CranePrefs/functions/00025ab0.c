/* Address: 00025ab0 | openForAppending */

/* Function Stack Size: 0x10 bytes */

bool SSZipArchive::openForAppending(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_00034540(param_2,param_1);
  }
  uVar1 = FUN_000363e0(*(undefined8 *)(param_1 + 8));
  lVar2 = _zipOpen(uVar1,2);
  *(long *)(param_1 + 0x10) = lVar2;
  return (bool)(lVar2 != 0);
}


