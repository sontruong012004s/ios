/* Address: 000077a4 | FUN_000077a4 */

void FUN_000077a4(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_2);
  auVar6 = _objc_retain(param_3);
  uVar3 = auVar6._0_8_;
  iVar1 = FUN_0000ef20(uVar2,auVar6._8_8_,&cf_appSettings_);
  if (iVar1 != 0) {
    uVar4 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    uVar5 = _objc_opt_isKindOfClass(uVar3,uVar4);
    if ((uVar5 & 1) != 0) {
      auVar6 = FUN_0000f100(uVar2);
      FUN_0000f840(uVar2,auVar6._8_8_,0xc,auVar6._0_8_ + -0xc);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2a0(uVar3,auVar6._8_8_,&cf_gameCenterSupportEnabled);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_0000e6c0();
      if (iVar1 != 0) {
        FUN_0000e600(*(undefined8 *)(param_1 + 0x20),extraout_x1,auVar6._0_8_);
      }
      _objc_release(uVar4);
      _objc_release(auVar6._0_8_);
    }
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


