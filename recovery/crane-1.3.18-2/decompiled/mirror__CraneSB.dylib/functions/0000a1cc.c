/* Address: 0000a1cc | FUN_0000a1cc */

undefined8 FUN_0000a1cc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined8 local_60;
  undefined8 local_58;
  
  _objc_retain(param_3);
  uVar2 = _objc_retain();
  iVar1 = _isCraneTopic();
  uVar3 = uVar2;
  if (iVar1 != 0) {
    local_60 = 0;
    local_58 = 0;
    _decodeCraneTopic(uVar2,&local_58,&local_60);
    uVar3 = _objc_retain(local_58);
    uVar4 = _objc_retain(local_60);
    FUN_0001c940(PTR_PTR_000296a8);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    auVar7 = FUN_0001c0c0(param_1);
    FUN_0001aa00(uVar5,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    iVar1 = FUN_0001bca0(uVar6,extraout_x1,uVar4);
    if (iVar1 == 0) {
      _objc_release(uVar6);
      _objc_release(uVar3);
      _objc_release(uVar4);
      uVar4 = 0;
      uVar3 = uVar2;
      goto LAB_0000a2fc;
    }
    _objc_release(uVar2);
    _objc_release(uVar6);
    _objc_release(uVar4);
  }
  uVar5 = __CFGetTSD(0x22);
  uVar4 = (*DAT_00029da0)(param_1,param_2,uVar3);
  __CFSetTSD(0x22,uVar5,0);
LAB_0000a2fc:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar4;
}


