/* Address: 0000b878 | FUN_0000b878 */

void FUN_0000b878(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar2 = _objc_retain(param_3);
  FUN_0001cb40();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = _isCraneTopic();
  _objc_release(uVar3);
  if (iVar1 != 0) {
    FUN_0001cb40(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_60 = 0;
    local_58 = 0;
    _decodeCraneTopic(uVar3,&local_58,&local_60);
    uVar4 = _objc_retain(local_58);
    uVar5 = _objc_retain(local_60);
    _objc_release(uVar3);
    FUN_0001c860(uVar2,extraout_x1,uVar4);
    FUN_0001cd20(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0000d4dc(uVar3,uVar5);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c8c0(uVar2,extraout_x1_00,uVar6);
    _objc_release(uVar6);
    _objc_release(uVar3);
    _objc_release(uVar4);
  }
  (*DAT_00029e40)(param_1,param_2,uVar2);
  _objc_release(uVar2);
  return;
}


