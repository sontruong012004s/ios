/* Address: 0000e6b8 | _processResult */

void _processResult(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    lVar1 = _CFGetTypeID();
    lVar2 = _CFDictionaryGetTypeID();
    if (lVar1 == lVar2) {
      lVar5 = *param_1;
      lVar1 = _appDictionaryForCraneDictionary(lVar5);
    }
    else {
      lVar2 = _CFArrayGetTypeID();
      if (lVar1 != lVar2) {
        return;
      }
      lVar5 = *param_1;
      lVar1 = _CFArrayCreateMutableCopy(0,0,lVar5);
      lVar2 = _CFArrayGetCount(lVar5);
      if (0 < lVar2) {
        lVar2 = 0;
        do {
          _CFArrayGetValueAtIndex(lVar5,lVar2);
          uVar3 = _appDictionaryForCraneDictionary();
          _CFArraySetValueAtIndex(lVar1,lVar2,uVar3);
          _CFRelease(uVar3);
          lVar2 = lVar2 + 1;
          lVar4 = _CFArrayGetCount(lVar5);
        } while (lVar2 < lVar4);
      }
    }
    *param_1 = lVar1;
    _CFRelease(lVar5);
    return;
  }
  return;
}


