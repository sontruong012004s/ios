/* Address: 000112b0 | FUN_000112b0 */

undefined8 FUN_000112b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  
  uVar3 = _objc_retain(param_3);
  puVar1 = PTR_PTR_00029718;
  uVar4 = _objc_retain(param_4);
  uVar5 = _objc_opt_class(puVar1);
  uVar6 = _objc_opt_isKindOfClass(uVar3,uVar5);
  pcVar2 = DAT_00029f78;
  if ((uVar6 & 1) == 0) {
    uVar5 = (*DAT_00029f78)(param_1,param_2,uVar3,uVar4);
  }
  else {
    uVar5 = _objc_retain(uVar3);
    uVar7 = (*pcVar2)(param_1,param_2,uVar5,uVar4);
    _objc_release(uVar4);
    uVar4 = _objc_opt_class(PTR_PTR_00029718);
    _object_setClass(uVar7,uVar4);
    uVar4 = _objc_retain(uVar7);
    FUN_0001ca60(uVar5);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c800(uVar4,extraout_x1,uVar7);
    _objc_release(uVar7);
    uVar5 = uVar4;
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return uVar5;
}


