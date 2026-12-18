/* Address: 00010144 | FUN_00010144 */

void FUN_00010144(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  FUN_0001a8e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001b200();
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_0001b960(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0001afa0(0x4000000000000000);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar3._0_8_,auVar3._8_8_,1);
    _objc_release(auVar3._0_8_);
    _objc_release(uVar2);
    FUN_0001adc0(PTR__OBJC_CLASS___UIColor_00029758);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c480(param_1,auVar3._8_8_,auVar3._0_8_);
    _objc_release(auVar3._0_8_);
    if (DAT_00029ff8 == 0) {
      DAT_00029ff8 = _objc_getClass("SBUIActionViewLabel");
    }
    _objc_retainAutorelease();
    _objc_alloc();
    uVar2 = FUN_0001bb40(0,0,0,0);
    if (DAT_00029ff8 == 0) {
      DAT_00029ff8 = _objc_getClass("SBUIActionViewLabel");
    }
    _objc_retainAutorelease();
    _objc_alloc();
    auVar3 = FUN_0001bb40(0,0,0,0);
    FUN_0001c8e0(param_1,auVar3._8_8_,uVar2,&cf__titleLabel);
    FUN_0001c8e0(param_1,extraout_x1,auVar3._0_8_,&cf__subtitleLabel);
    _objc_release(auVar3._0_8_);
    _objc_release(uVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000102c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f20)(param_1,param_2);
  return;
}


