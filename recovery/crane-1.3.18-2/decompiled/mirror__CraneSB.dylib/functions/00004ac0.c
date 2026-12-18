/* Address: 00004ac0 | FUN_00004ac0 */

undefined8
FUN_00004ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_5);
  auVar4 = _objc_retain(param_6);
  lVar2 = auVar4._0_8_;
  auVar4 = FUN_0001bba0(param_1,auVar4._8_8_,param_3,param_4,param_7);
  uVar3 = auVar4._0_8_;
  FUN_0001c500(uVar3,auVar4._8_8_,0);
  if (lVar2 != 0) {
    FUN_0001c460(uVar3,extraout_x1,uVar1);
    FUN_0001c4a0(uVar3,extraout_x1_00,lVar2);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return uVar3;
}


