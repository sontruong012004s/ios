/* Address: 000049cc | __sanityCheckString */

undefined4 __sanityCheckString(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = _objc_retain();
  if (lVar1 != 0) {
    uVar2 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00018a40);
    uVar3 = _objc_opt_isKindOfClass(lVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      lVar4 = FUN_0000f100(lVar1);
      if (lVar4 != 0) {
        param_2 = 1;
      }
      goto LAB_00004a1c;
    }
  }
  param_2 = 0;
LAB_00004a1c:
  _objc_release(lVar1);
  return param_2;
}


