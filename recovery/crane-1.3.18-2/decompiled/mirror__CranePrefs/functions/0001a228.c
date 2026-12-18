/* Address: 0001a228 | _presentCommunicationWarningWhenNeeded */

void _presentCommunicationWarningWhenNeeded(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar2 = _objc_retain();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_00035bc0();
  _objc_release(uVar3);
  if ((uVar4 & 1) == 0) {
    _localize(&cf_CRANEHELPERD_COMMUNICATION_WARNING);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000391a0(auVar7._0_8_,auVar7._8_8_,&cf_newline_s_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_SEROTONIN_ROOTHIDE_INCOMPATIBILITY_MESSAGE);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_000391a0(uVar3,auVar8._8_8_,auVar8._0_8_);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    _objc_release(uVar3);
    _objc_release(auVar7._0_8_);
    puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
    _localize(&cf_WARNING);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar7._8_8_,auVar7._0_8_,uVar5,1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CLOSE);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00035120(puVar1,auVar7._8_8_,auVar7._0_8_,0,0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    FUN_000351a0(uVar3,extraout_x1,uVar6);
    FUN_00037980(uVar2,extraout_x1_00,uVar3,1,0);
    _objc_release(uVar6);
    _objc_release(uVar3);
    _objc_release(uVar5);
  }
  _objc_release(uVar2);
  return;
}


