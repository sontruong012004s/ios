/* Address: 0000e604 | _appDictionaryForCraneDictionary */

long _appDictionaryForCraneDictionary(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    lVar1 = _CFGetTypeID(param_1);
    lVar2 = _CFDictionaryGetTypeID();
    if (lVar1 == lVar2) {
      uVar4 = *(undefined8 *)PTR__kSecAttrAccessGroup_00020240;
      lVar1 = _CFDictionaryGetValue(param_1,uVar4);
      if (lVar1 != 0) {
        lVar2 = _CFDictionaryCreateMutableCopy(0,0,param_1);
        uVar3 = _createUpdatedAccessGroup(lVar1,0,&cf_DEFAULT);
        _CFDictionarySetValue(lVar2,uVar4,uVar3);
        _CFRelease(uVar3);
        return lVar2;
      }
    }
    _CFRetain(param_1);
  }
  return param_1;
}


