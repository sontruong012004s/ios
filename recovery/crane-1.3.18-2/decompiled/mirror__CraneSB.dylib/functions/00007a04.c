/* Address: 00007a04 | FUN_00007a04 */

void FUN_00007a04(long param_1,undefined8 param_2)

{
  cfstringStruct *pcVar1;
  cfstringStruct *pcVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0001bfc0(param_1,param_2,&cf_crane_sourceContainerID);
    pcVar2 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    pcVar1 = &cf_DEFAULT;
    if (pcVar2 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar2;
    }
    uVar3 = _objc_retain(pcVar1);
    _objc_release(pcVar2);
  }
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


