/* Address: 0000e390 | _unrestrictClientInfo */

void _unrestrictClientInfo(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = PTR__kSecAttrAccessGroup_00020240;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = _CFDictionaryGetValue(param_2,*(undefined8 *)PTR__kSecAttrAccessGroup_00020240);
  }
  if (param_3 != 0) {
    param_3 = _CFDictionaryGetValue(param_3,*(undefined8 *)puVar1);
  }
  if ((uVar3 | param_3) != 0) {
    uVar6 = *(undefined8 *)(param_1 + 8);
    uVar4 = _CFArrayCreateMutableCopy(0,0,uVar6);
    if (uVar3 != 0) {
      uVar5 = _CFArrayGetCount(uVar4);
      iVar2 = _CFArrayContainsValue(uVar4,0,uVar5,uVar3);
      if (iVar2 == 0) {
        _CFArrayAppendValue(uVar4,uVar3);
      }
    }
    if (param_3 != 0) {
      uVar5 = _CFArrayGetCount(uVar4);
      iVar2 = _CFArrayContainsValue(uVar4,0,uVar5,param_3);
      if (iVar2 == 0) {
        _CFArrayAppendValue(uVar4,param_3);
      }
    }
    *(undefined8 *)(param_1 + 8) = uVar4;
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = uVar6;
    }
  }
  return;
}


