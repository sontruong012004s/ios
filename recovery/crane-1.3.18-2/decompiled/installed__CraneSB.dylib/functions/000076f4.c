/* Address: 000076f4 | FUN_000076f4 */

void FUN_000076f4(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  cfstringStruct *pcVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_2);
  lVar2 = auVar4._0_8_;
  pcVar3 = &cf_DEFAULT;
  if ((param_1 != 0) && (lVar2 != 0)) {
    FUN_0001bfc0(param_1,auVar4._8_8_,&cf_crane_sourceContainerID);
    pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    if ((pcVar3 == (cfstringStruct *)0x0) &&
       (iVar1 = FUN_000072f0(lVar2), pcVar3 = &cf_DEFAULT, iVar1 == 0)) {
      pcVar3 = (cfstringStruct *)0x0;
    }
  }
  _objc_release(lVar2);
  _objc_autoreleaseReturnValue(pcVar3);
  return;
}


