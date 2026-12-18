/* Address: 00015c74 | startIfPossible */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::startIfPossible(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_00004118("/usr/lib/libactivator.dylib",&DAT_0002a448);
  lVar2 = _dlopen(uVar1,1);
  uVar1 = DAT_0002a848;
  if (lVar2 != 0) {
    _objc_getClass("LAActivator");
    FUN_0001c940();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar1 = DAT_0002a848;
    DAT_0002a848 = uVar3;
    _objc_release(uVar1);
    FUN_0001c940(param_1);
    _objc_unsafeClaimAutoreleasedReturnValue();
    return;
  }
  DAT_0002a848 = 0;
  _objc_release(uVar1);
  return;
}


