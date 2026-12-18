/* Address: 00009acc | FUN_00009acc */

void FUN_00009acc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  undefined8 local_58;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  uVar5 = _objc_retain(param_6);
  iVar1 = _isCraneTopic(uVar4);
  if (iVar1 == 0) {
    (*DAT_00029d60)(param_1,param_2,uVar2,uVar3,uVar4,uVar5);
  }
  else {
    local_58 = 0;
    _decodeCraneTopic(uVar4,&local_58,0);
    auVar8 = _objc_retain(local_58);
    uVar6 = auVar8._0_8_;
    FUN_0001cd80(param_1,auVar8._8_8_,&cf__bundleIdentifiersNeedingToken);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar7 = auVar8._0_8_;
    iVar1 = FUN_0001b080(uVar7,auVar8._8_8_,uVar4);
    if (iVar1 != 0) {
      FUN_0001c1e0(uVar7,extraout_x1,uVar4);
      FUN_0001aa40(uVar7,extraout_x1_00,uVar6);
    }
    (*DAT_00029d60)(param_1,param_2,uVar2,uVar3,uVar6,uVar5);
    _objc_release(uVar7);
    _objc_release(uVar6);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


