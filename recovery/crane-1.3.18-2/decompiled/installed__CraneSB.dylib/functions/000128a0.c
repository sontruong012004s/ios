/* Address: 000128a0 | FUN_000128a0 */

void FUN_000128a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  if (_hasFinishedLaunching == '\x01') {
    if (DAT_0001f030 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
      _crane_containerToRedirectTo(uVar2);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      goto LAB_00012994;
    }
    FUN_0001b680(uVar1);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    _crane_applyEnvironmentChanges(lVar3,uVar2);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    lVar4 = auVar6._0_8_;
    if (lVar3 != lVar4) {
      FUN_0001bfc0(lVar4,auVar6._8_8_,&cf_CRANE_CONTAINER_IDENTIFIER);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      uVar5 = auVar6._0_8_;
      FUN_0001c5e0(uVar1,auVar6._8_8_,lVar4);
      _objc_release(lVar4);
      _objc_release(lVar3);
      goto LAB_00012994;
    }
    _objc_release(lVar4);
    _objc_release(lVar3);
  }
  uVar5 = 0;
LAB_00012994:
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


