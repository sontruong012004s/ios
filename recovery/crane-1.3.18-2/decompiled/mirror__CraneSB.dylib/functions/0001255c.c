/* Address: 0001255c | FUN_0001255c */

void FUN_0001255c(undefined8 param_1)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  iVar2 = FUN_0001bd20();
  if ((iVar2 == 0) || (iVar2 = FUN_0001c040(param_1), iVar2 == 0)) {
    uVar5 = 0;
  }
  else {
    FUN_0001c940(PTR_PTR_000296a8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar6 = FUN_0001c040(param_1);
    FUN_0001aa00(uVar3,auVar6._8_8_,auVar6._0_8_);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    pcVar1 = &cf_DEFAULT;
    if (pcVar4 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar4;
    }
    uVar5 = _objc_retain(pcVar1);
    _objc_release(pcVar4);
    _objc_release(uVar3);
  }
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


