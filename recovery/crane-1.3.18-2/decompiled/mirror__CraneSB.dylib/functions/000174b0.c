/* Address: 000174b0 | _parseNumberInteger */

undefined8 _parseNumberInteger(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  lVar1 = _objc_retain();
  if (lVar1 != 0) {
    uVar2 = _objc_opt_class(PTR__OBJC_CLASS___NSNumber_000296b0);
    uVar3 = _objc_opt_isKindOfClass(lVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      param_2 = FUN_0001bc00(lVar1);
    }
  }
  _objc_release(lVar1);
  return param_2;
}


