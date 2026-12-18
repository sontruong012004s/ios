/* Address: 000190a4 | _CRObjHasIvar */

bool _CRObjHasIvar(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = _object_getClass();
  lVar2 = _class_getInstanceVariable(uVar1,param_2);
  return lVar2 != 0;
}


