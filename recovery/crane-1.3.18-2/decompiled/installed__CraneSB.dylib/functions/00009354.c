/* Address: 00009354 | FUN_00009354 */

void FUN_00009354(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = FUN_000072f0(uVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_0000cfbc();
    if (iVar1 == 0) {
      _crane_presentApsdRegistrationError(uVar2);
    }
    else {
      FUN_0001a6a0(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0001c0c0();
      _objc_release(uVar4);
      FUN_0001c940(PTR_PTR_000296a8);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001aa00(auVar7._0_8_,auVar7._8_8_,uVar5);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar7._0_8_);
      if (lVar6 != 0) {
        FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        FUN_0001cae0();
        auVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c760(auVar7._0_8_,auVar7._8_8_,lVar6,&cf_crane_requestOriginContainerID);
        _objc_release(auVar7._0_8_);
        _objc_release(uVar4);
        _buildCraneTopic(uVar2,lVar6);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        (*DAT_00029d30)(param_1,param_2,uVar4,uVar3);
        FUN_0001b440(PTR__OBJC_CLASS___NSThread_000296e0);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001cae0();
        auVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c200(auVar7._0_8_,auVar7._8_8_,&cf_crane_requestOriginContainerID);
        _objc_release(auVar7._0_8_);
        _objc_release(uVar5);
        _objc_release(uVar4);
        _objc_release(lVar6);
        goto LAB_000094f8;
      }
    }
  }
  (*DAT_00029d30)(param_1,param_2,uVar2,uVar3);
LAB_000094f8:
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


