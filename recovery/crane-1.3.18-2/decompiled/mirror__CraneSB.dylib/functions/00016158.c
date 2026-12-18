/* Address: 00016158 | FUN_00016158 */

void FUN_00016158(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  auVar7 = _objc_retain(param_2);
  uVar2 = auVar7._0_8_;
  FUN_0001ac00(*(undefined8 *)(param_1 + 0x20),auVar7._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar7._0_8_;
  FUN_0001b000(*(undefined8 *)(param_1 + 0x20),auVar7._8_8_,uVar2);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ac20(PTR__OBJC_CLASS___LSApplicationProxy_00029778,auVar7._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b020(auVar8._0_8_,auVar8._8_8_,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  iVar1 = FUN_0001b080(uVar5,extraout_x1,auVar7._0_8_);
  uVar6 = extraout_x1_00;
  if ((iVar1 == 0) ||
     (auVar8 = FUN_0001bcc0(uVar4), uVar6 = auVar8._8_8_,
     (auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0)) {
    FUN_0001c1e0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),uVar6,uVar2);
    FUN_0001cc40(DAT_0002a848,extraout_x1_01,uVar2);
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


