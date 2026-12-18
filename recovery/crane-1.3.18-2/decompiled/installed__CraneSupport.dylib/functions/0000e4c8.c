/* Address: 0000e4c8 | _queryWithoutUnrestrictClass */

undefined8 _queryWithoutUnrestrictClass(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = _CFDictionaryCreateMutableCopy(0,0,param_1);
  _CFDictionaryRemoveValue(uVar1,&cf_craneprefs_unrestrict);
  return uVar1;
}


