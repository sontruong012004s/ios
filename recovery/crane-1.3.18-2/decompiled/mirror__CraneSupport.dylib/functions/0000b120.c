/* Address: 0000b120 | FUN_0000b120 */

bool FUN_0000b120(void)

{
  bool bVar1;
  int iVar2;
  
  if ((DAT_00024c70 & 1) == 0) {
    iVar2 = _libSandy_applyProfile("CraneSupport");
    DAT_00024c70 = iVar2 == 0;
    bVar1 = (bool)DAT_00024c70;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


