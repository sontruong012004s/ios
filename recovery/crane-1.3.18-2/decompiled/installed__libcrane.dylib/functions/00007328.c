/* Address: 00007328 | FUN_00007328 */

void FUN_00007328(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_2);
  auVar7 = _objc_retain(param_3);
  uVar3 = auVar7._0_8_;
  iVar1 = FUN_0000ef20(uVar2,auVar7._8_8_,&cf_appSettings_);
  if (iVar1 != 0) {
    uVar4 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    uVar5 = _objc_opt_isKindOfClass(uVar3,uVar4);
    if ((uVar5 & 1) != 0) {
      auVar7 = FUN_0000f100(uVar2);
      FUN_0000f840(uVar2,auVar7._8_8_,0xc,auVar7._0_8_ + -0xc);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2a0(uVar3,auVar7._8_8_,&cf_Containers);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      if ((lVar6 != 0) && (auVar8 = FUN_0000e8a0(lVar6), 1 < auVar8._0_8_)) {
        FUN_0000e600(*(undefined8 *)(param_1 + 0x20),auVar8._8_8_,auVar7._0_8_);
      }
      _objc_release(lVar6);
      _objc_release(auVar7._0_8_);
    }
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


