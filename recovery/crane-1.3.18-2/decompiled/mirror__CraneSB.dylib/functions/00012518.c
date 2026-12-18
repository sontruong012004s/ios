/* Address: 00012518 | FUN_00012518 */

bool FUN_00012518(void)

{
  bool bVar1;
  int iVar2;
  
  if ((DAT_00029fa0 & 1) == 0) {
    iVar2 = _libSandy_applyProfile("CraneSupport");
    DAT_00029fa0 = iVar2 == 0;
    bVar1 = (bool)DAT_00029fa0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


