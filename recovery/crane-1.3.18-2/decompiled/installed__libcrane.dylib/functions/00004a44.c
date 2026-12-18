/* Address: 00004a44 | _sanityCheckArray */

uint _sanityCheckArray(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__OBJC_CLASS___NSArray_00018a48;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = _objc_retain();
    uVar4 = _objc_opt_class(puVar1);
    uVar2 = _objc_opt_isKindOfClass(uVar3,uVar4);
    _objc_release(uVar3);
  }
  return uVar2 & 1;
}


