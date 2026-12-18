/* Address: 00018564 | _containerPathForContainer */

void _containerPathForContainer(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  lVar2 = _objc_retain();
  auVar5 = _objc_retain(param_2);
  lVar3 = auVar5._0_8_;
  uVar4 = 0;
  if ((lVar2 != 0) && (lVar3 != 0)) {
    iVar1 = FUN_0001bca0(lVar2,auVar5._8_8_,&cf_DEFAULT);
    if (iVar1 == 0) {
      FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1,
                   &cf____Library____Crane_Containers___);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      uVar4 = _objc_retain(lVar3);
    }
  }
  _objc_release(lVar3);
  _objc_release(lVar2);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


