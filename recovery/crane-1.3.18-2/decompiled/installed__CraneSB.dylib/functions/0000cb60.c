/* Address: 0000cb60 | FUN_0000cb60 */

undefined8 FUN_0000cb60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = (*DAT_00029ea0)(param_1,param_2,uVar2);
  if ((int)uVar3 != 0) {
    FUN_0001cd20(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00007a04();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    FUN_0001cd20(uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00007a04();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    iVar1 = FUN_0001bca0(uVar5,extraout_x1,uVar6);
    _objc_release(uVar6);
    _objc_release(uVar5);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
  }
  _objc_release(uVar2);
  return uVar3;
}


