/* Address: 0000e514 | _craneDictionaryForAppDictionary */

long _craneDictionaryForAppDictionary(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  
  lVar2 = _objc_retain(param_2);
  if (param_1 != 0) {
    lVar3 = _CFGetTypeID(param_1);
    lVar4 = _CFDictionaryGetTypeID();
    if (lVar3 == lVar4) {
      uVar7 = *(undefined8 *)PTR__kSecAttrAccessGroup_00020240;
      auVar8 = _CFDictionaryGetValue(param_1,uVar7);
      lVar3 = auVar8._0_8_;
      if (((lVar2 != 0) && (uVar5 = FUN_00019360(lVar2,auVar8._8_8_,&cf_DEFAULT), (uVar5 & 1) == 0))
         && (lVar3 != 0)) {
        uVar6 = _getSecurityAccessGroupsToIgnore();
        iVar1 = _CFSetContainsValue(uVar6,lVar3);
        if (iVar1 == 0) {
          param_1 = _CFDictionaryCreateMutableCopy(0,0,param_1);
          uVar6 = _createUpdatedAccessGroup(lVar3,&cf_DEFAULT,lVar2);
          _CFDictionarySetValue(param_1,uVar7,uVar6);
          _CFRelease(uVar6);
          goto LAB_0000e5a0;
        }
      }
    }
    _CFRetain(param_1);
  }
LAB_0000e5a0:
  _objc_release(lVar2);
  return param_1;
}


