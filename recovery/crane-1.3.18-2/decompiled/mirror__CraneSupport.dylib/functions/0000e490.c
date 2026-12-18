/* Address: 0000e490 | _shouldQueryBeUnrestricted */

ulong _shouldQueryBeUnrestricted(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = _CFDictionaryGetValue(param_1,&cf_craneprefs_unrestrict);
  if (uVar2 != 0) {
    iVar1 = _CFEqual(uVar2,*(undefined8 *)PTR__kCFBooleanTrue_00020208);
    uVar2 = (ulong)(iVar1 != 0);
  }
  return uVar2;
}


