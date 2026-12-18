/* Address: 0000d800 | _executeLaunchRequest_hook */

void _executeLaunchRequest_hook(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  if ((DAT_00029ed0 & 1) == 0) {
    iVar1 = _libSandy_applyProfile("CraneRB");
    if (iVar1 == 0) {
      DAT_00029ed0 = 1;
    }
    else if (DAT_00029ed0 != 1) goto LAB_0000d970;
  }
  FUN_0001b0e0(uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = _objc_opt_respondsToSelector(uVar4,PTR_s_bundleIdentifier_00028980);
  _objc_release(uVar4);
  FUN_0001b0e0(uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  if ((uVar5 & 1) == 0) {
    FUN_0001ba00();
    uVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b600();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
  }
  else {
    FUN_0001ae40();
    uVar6 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar4);
  FUN_0001b0e0(uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0001a660();
  lVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _crane_applyEnvironmentChanges(lVar8,uVar6);
  lVar9 = _objc_retainAutoreleasedReturnValue();
  if (lVar8 != lVar9) {
    FUN_0001b0e0(uVar3);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a840(auVar10._0_8_,auVar10._8_8_,lVar9);
    _objc_release(auVar10._0_8_);
  }
  _objc_release(lVar9);
  _objc_release(lVar8);
  _objc_release(uVar6);
LAB_0000d970:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


