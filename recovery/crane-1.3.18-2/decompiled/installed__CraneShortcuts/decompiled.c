/* Ghidra pseudocode; not original source and not directly buildable. */

/* Address: 100004000 | handleSetActiveCraneContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void SetActiveCraneContainerIntentHandler::handleSetActiveCraneContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar3 = _CraneManagerClass;
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_1000069e0(uVar3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_100006680(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006800();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_100006800(uVar6);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_100006980(uVar3,auVar7._8_8_,uVar5,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  auVar7 = _objc_alloc(PTR_PTR_100011620);
  uVar3 = FUN_100006860(auVar7._0_8_,auVar7._8_8_,4,0);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar3);
  _objc_release(lVar1);
  _objc_release(uVar3);
  return;
}


/* Address: 100004128 | provideAppOptionsCollectionForSetActiveCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetActiveCraneContainerIntentHandler::
     provideAppOptionsCollectionForSetActiveCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_100006600(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 1000041b8 | provideContainerOptionsCollectionForSetActiveCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetActiveCraneContainerIntentHandler::
     provideContainerOptionsCollectionForSetActiveCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_alloc(puVar1);
  FUN_1000065e0(uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_100006620(param_1,extraout_x1,uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar4,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 100004288 | defaultAppForSetActiveCraneContainer: */

/* Function Stack Size: 0x18 bytes */

ID SetActiveCraneContainerIntentHandler::defaultAppForSetActiveCraneContainer_
             (ID param_1,SEL param_2,ID param_3)

{
  return 0;
}


/* Address: 100004290 | defaultContainerForSetActiveCraneContainer: */

/* Function Stack Size: 0x18 bytes */

ID SetActiveCraneContainerIntentHandler::defaultContainerForSetActiveCraneContainer_
             (ID param_1,SEL param_2,ID param_3)

{
  return 0;
}


/* Address: 100004298 | resolveAppForSetActiveCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetActiveCraneContainerIntentHandler::resolveAppForSetActiveCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011630);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011630;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_1000065e0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a40(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 100004378 | resolveContainerForSetActiveCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetActiveCraneContainerIntentHandler::
     resolveContainerForSetActiveCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011638);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006680(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011638;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_100006680(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a60(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 100004458 | handleCreateCraneContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void CreateCraneContainerIntentHandler::handleCreateCraneContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_1000066e0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_1000069e0(_CraneManagerClass);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_100006800(uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_100006720(uVar4,auVar6._8_8_,uVar3,auVar6._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  auVar6 = _objc_alloc(PTR_PTR_100011640);
  uVar4 = FUN_100006880(auVar6._0_8_,auVar6._8_8_,uVar2,uVar3);
  auVar6 = _objc_alloc(PTR_PTR_100011648);
  auVar6 = FUN_100006860(auVar6._0_8_,auVar6._8_8_,4,0);
  uVar5 = auVar6._0_8_;
  FUN_1000069a0(uVar5,auVar6._8_8_,uVar4);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar5);
  _objc_release(lVar1);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 1000045a0 | provideAppOptionsCollectionForCreateCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void CreateCraneContainerIntentHandler::
     provideAppOptionsCollectionForCreateCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_1000065c0(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 100004630 | resolveAppForCreateCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void CreateCraneContainerIntentHandler::resolveAppForCreateCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011630);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011630;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_1000065e0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a40(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 100004710 | resolveContainernameForCreateCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void CreateCraneContainerIntentHandler::resolveContainernameForCreateCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR__OBJC_CLASS___INStringResolutionResult_100011650);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000066e0(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR__OBJC_CLASS___INStringResolutionResult_100011650;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_1000066e0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a80(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 1000047f0 | _resolveApplicationIDs: */

/* Function Stack Size: 0x18 bytes */

ID CraneIntentHandlerShared::_resolveApplicationIDs_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableArray_100011658;
  uVar2 = _objc_retain(param_3);
  local_28 = _objc_opt_new(puVar1);
  local_48 = PTR___NSConcreteStackBlock_10000c078;
  local_40 = DAT_100008f18;
  local_38 = FUN_1000048a8;
  puStack_30 = &DAT_10000c0d0;
  auVar4 = _objc_retain();
  FUN_1000067a0(uVar2,auVar4._8_8_,&local_48);
  _objc_release(uVar2);
  FUN_100006a00(auVar4._0_8_,extraout_x1,&PTR___NSConcreteGlobalBlock_10000c120);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_28);
  _objc_release(auVar4._0_8_);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


/* Address: 1000048a8 | FUN_1000048a8 */

void FUN_1000048a8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_2);
  FUN_1000069e0(_CraneManagerClass);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_100006740(auVar3._0_8_,auVar3._8_8_,uVar1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar2 != 0) {
    auVar3 = _objc_alloc(PTR_PTR_100011660);
    auVar3 = FUN_100006880(auVar3._0_8_,auVar3._8_8_,uVar1,lVar2);
    FUN_1000065a0(*(undefined8 *)(param_1 + 0x20),auVar3._8_8_,auVar3._0_8_);
    _objc_release(auVar3._0_8_);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 100004950 | FUN_100004950 */

void FUN_100004950(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  return;
}


/* Address: 100004958 | FUN_100004958 */

void FUN_100004958(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 100004960 | FUN_100004960 */

undefined8 FUN_100004960(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  uVar1 = _objc_retain(param_3);
  FUN_100006780(param_2);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_100006780(uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar1 = FUN_1000068c0(uVar2,extraout_x1,uVar3);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


/* Address: 1000049e4 | availableApplications */

/* Function Stack Size: 0x10 bytes */

ID CraneIntentHandlerShared::availableApplications(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  FUN_1000069e0(_CraneManagerClass);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_1000067e0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006560(param_1,auVar4._8_8_,auVar4._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


/* Address: 100004a60 | allSupportedApplications */

/* Function Stack Size: 0x10 bytes */

ID CraneIntentHandlerShared::allSupportedApplications(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined auVar4 [16];
  
  FUN_1000069e0(_CraneManagerClass);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_100006820();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006560(param_1,auVar4._8_8_,auVar4._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


/* Address: 100004adc | availableContainersForApplication: */

/* Function Stack Size: 0x18 bytes */

ID CraneIntentHandlerShared::availableContainersForApplication_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined *local_478;
  undefined8 local_470;
  code *local_468;
  undefined *puStack_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined auStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_10000c088;
  FUN_100006800(param_3);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100011658);
  puVar1 = PTR__OBJC_CLASS___NSBundle_100011668;
  if (lVar2 == 0) {
    uVar5 = FUN_1000067c0(&cf__Library_ApplicationSupport_Crane_bundle);
    auVar7 = FUN_1000060a8(uVar5,auStack_448);
    if (auVar7._0_8_ == 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar7._8_8_;
      auVar8 = auVar8 << 0x40;
    }
    else {
      FUN_100006a20(PTR__OBJC_CLASS___NSString_100011670,auVar7._8_8_,auVar7._0_8_);
      auVar8 = _objc_retainAutoreleasedReturnValue();
    }
    FUN_100006660(puVar1,auVar8._8_8_,auVar8._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_1000068e0(uVar4,extraout_x1,&cf_DEFAULT,&cf_Default,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    auVar7 = _objc_alloc(PTR_PTR_100011640);
    auVar7 = FUN_100006880(auVar7._0_8_,auVar7._8_8_,&cf_DEFAULT,uVar5);
    FUN_1000065a0(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar5);
  }
  else {
    FUN_1000069e0(_CraneManagerClass);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_1000066a0(auVar7._0_8_,auVar7._8_8_,lVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    local_478 = PTR___NSConcreteStackBlock_10000c078;
    local_470 = DAT_100008f18;
    local_468 = FUN_100004cdc;
    puStack_460 = &DAT_10000c140;
    local_458 = _objc_retain(lVar2);
    auVar7 = _objc_retain(uVar3);
    local_450 = auVar7._0_8_;
    FUN_1000067a0(uVar4,auVar7._8_8_,&local_478);
    _objc_release(local_450);
    _objc_release(local_458);
  }
  _objc_release(uVar4);
  _objc_release(lVar2);
  if (*(long *)PTR____stack_chk_guard_10000c088 == local_48) {
    IVar6 = _objc_autoreleaseReturnValue(uVar3);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


/* Address: 100004cdc | FUN_100004cdc */

void FUN_100004cdc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_2);
  FUN_1000069e0(_CraneManagerClass);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_1000066c0(auVar6._0_8_,auVar6._8_8_,uVar1,*(undefined8 *)(param_1 + 0x20));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  FUN_100006960(uVar2,extraout_x1,&cf_requireBiometricAuthentication);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_100006640();
  if ((uVar4 & 1) == 0) {
    FUN_1000069e0(_CraneManagerClass);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_100006760(auVar6._0_8_,auVar6._8_8_,uVar1,*(undefined8 *)(param_1 + 0x20),1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    auVar6 = _objc_alloc(PTR_PTR_100011640);
    auVar6 = FUN_100006880(auVar6._0_8_,auVar6._8_8_,uVar1,uVar5);
    FUN_1000065a0(*(undefined8 *)(param_1 + 0x28),auVar6._8_8_,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


/* Address: 100004df8 | FUN_100004df8 */

void FUN_100004df8(undefined8 param_1,long param_2)

{
  _objc_retain(*(undefined8 *)(param_2 + 0x20));
  _objc_retain(*(undefined8 *)(param_2 + 0x28));
  return;
}


/* Address: 100004e20 | FUN_100004e20 */

void FUN_100004e20(long param_1)

{
  _objc_release(*(undefined8 *)(param_1 + 0x28));
  _objc_release(*(undefined8 *)(param_1 + 0x20));
  return;
}


/* Address: 100004e48 | handlerForIntent: */

/* Function Stack Size: 0x18 bytes */

ID IntentHandler::handlerForIntent_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  ulong uVar4;
  ID IVar5;
  undefined **ppuVar6;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = FUN_1000060a8("/usr/lib/libsandy.dylib",&DAT_100012008);
  uVar2 = _dlopen(uVar2,2);
  pcVar3 = (code *)_dlsym(uVar2,"libSandy_applyProfile");
  (*pcVar3)("CraneShortcuts");
  _NSLog(&cf_libSandy_applyProfile_>_d);
  uVar2 = FUN_1000060a8("/usr/lib/libcrane.dylib",&DAT_100012408);
  _dlopen(uVar2,2);
  _CraneManagerClass = _NSClassFromString(&cf_CraneManager);
  uVar2 = _objc_opt_class(PTR_PTR_100011678);
  uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
  if ((uVar4 & 1) == 0) {
    uVar2 = _objc_opt_class(PTR_PTR_100011688);
    uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
    if ((uVar4 & 1) == 0) {
      uVar2 = _objc_opt_class(PTR_PTR_100011698);
      uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
      if ((uVar4 & 1) == 0) {
        uVar2 = _objc_opt_class(PTR_PTR_1000116a8);
        uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
        if ((uVar4 & 1) == 0) {
          uVar2 = _objc_opt_class(PTR_PTR_1000116b8);
          uVar4 = _objc_opt_isKindOfClass(uVar1,uVar2);
          if ((uVar4 & 1) == 0) {
            uVar2 = 0;
            goto LAB_100004fac;
          }
          ppuVar6 = &PTR_PTR_1000116c0;
        }
        else {
          ppuVar6 = &PTR_PTR_1000116b0;
        }
      }
      else {
        ppuVar6 = &PTR_PTR_1000116a0;
      }
    }
    else {
      ppuVar6 = &PTR_PTR_100011690;
    }
  }
  else {
    ppuVar6 = &PTR_PTR_100011680;
  }
  uVar2 = _objc_alloc_init(*ppuVar6);
LAB_100004fac:
  _objc_release(uVar1);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}


/* Address: 100004fd0 | handleWipeCraneContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void WipeCraneContainerIntentHandler::handleWipeCraneContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar3 = _CraneManagerClass;
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_1000069e0(uVar3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_100006680(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006800();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_100006800(uVar6);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_100006aa0(uVar3,auVar7._8_8_,uVar5,auVar7._0_8_,1);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  auVar7 = _objc_alloc(PTR_PTR_1000116c8);
  uVar3 = FUN_100006860(auVar7._0_8_,auVar7._8_8_,4,0);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar3);
  _objc_release(lVar1);
  _objc_release(uVar3);
  return;
}


/* Address: 1000050fc | provideAppOptionsCollectionForWipeCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void WipeCraneContainerIntentHandler::
     provideAppOptionsCollectionForWipeCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_100006600(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 10000518c | provideContainerOptionsCollectionForWipeCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void WipeCraneContainerIntentHandler::
     provideContainerOptionsCollectionForWipeCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_alloc(puVar1);
  FUN_1000065e0(uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_100006620(param_1,extraout_x1,uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar4,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 10000525c | resolveAppForWipeCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void WipeCraneContainerIntentHandler::resolveAppForWipeCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011630);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011630;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_1000065e0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a40(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 10000533c | resolveContainerForWipeCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void WipeCraneContainerIntentHandler::resolveContainerForWipeCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011638);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006680(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011638;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_100006680(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a60(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 10000541c | handleNextCraneContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void NextCraneContainerIntentHandler::handleNextCraneContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined auVar10 [16];
  
  uVar4 = _CraneManagerClass;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  FUN_1000069e0(uVar4);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_100006800();
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_100006580(uVar4,auVar10._8_8_,auVar10._0_8_);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  FUN_1000069e0(_CraneManagerClass);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_100006800();
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_1000066a0(uVar4,auVar10._8_8_,auVar10._0_8_);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  _objc_release(uVar5);
  _objc_release(uVar4);
  lVar8 = FUN_100006840(uVar7,extraout_x1,uVar6);
  auVar10 = FUN_100006700(uVar7);
  lVar1 = 0;
  if (lVar8 + 1U <= auVar10._0_8_ - 1U) {
    lVar1 = lVar8 + 1;
  }
  FUN_100006940(uVar7,auVar10._8_8_,lVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000069e0(_CraneManagerClass);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar3);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_100006800(uVar9);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_100006980(uVar5,auVar10._8_8_,uVar4,auVar10._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(uVar9);
  _objc_release(uVar5);
  auVar10 = _objc_alloc(PTR_PTR_1000116d0);
  uVar3 = FUN_100006860(auVar10._0_8_,auVar10._8_8_,4,0);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
  _objc_release(lVar2);
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_release(uVar7);
  _objc_release(uVar6);
  return;
}


/* Address: 10000563c | provideAppOptionsCollectionForNextCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void NextCraneContainerIntentHandler::
     provideAppOptionsCollectionForNextCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_100006600(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 1000056cc | resolveAppForNextCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void NextCraneContainerIntentHandler::resolveAppForNextCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011630);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011630;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_1000065e0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a40(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 1000057ac | handleSetDefaultCraneContainer:completion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::handleSetDefaultCraneContainer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar3 = _CraneManagerClass;
  lVar1 = _objc_retain(param_4);
  uVar2 = _objc_retain(param_3);
  FUN_1000069e0(uVar3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_100006680(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006800();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_100006800(uVar6);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_100006900(uVar3,auVar7._8_8_,uVar5,auVar7._0_8_);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  auVar7 = _objc_alloc(PTR_PTR_1000116d8);
  uVar3 = FUN_100006860(auVar7._0_8_,auVar7._8_8_,4,0);
  (**(code **)(lVar1 + 0x10))(lVar1,uVar3);
  _objc_release(lVar1);
  _objc_release(uVar3);
  return;
}


/* Address: 1000058dc | provideAppOptionsCollectionForSetDefaultCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::
     provideAppOptionsCollectionForSetDefaultCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_alloc(puVar1);
  FUN_100006600(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar3,auVar4._8_8_,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 10000596c | provideContainerOptionsCollectionForSetDefaultCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::
     provideContainerOptionsCollectionForSetDefaultCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___INObjectCollection_100011628;
  lVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_alloc(puVar1);
  FUN_1000065e0(uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_100006620(param_1,extraout_x1,uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_1000068a0(uVar4,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar5);
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3,0);
  _objc_release(lVar2);
  _objc_release(uVar3);
  return;
}


/* Address: 100005a3c | resolveAppForSetDefaultCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::resolveAppForSetDefaultCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011630);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_1000065e0(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011630;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_1000065e0(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a40(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 100005b1c | resolveContainerForSetDefaultCraneContainer:withCompletion: */

/* Function Stack Size: 0x20 bytes */

void SetDefaultCraneContainerIntentHandler::
     resolveContainerForSetDefaultCraneContainer_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  FUN_100006920(PTR_PTR_100011638);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_100006680(uVar2);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  puVar1 = PTR_PTR_100011638;
  uVar6 = uVar4;
  if (lVar5 != 0) {
    FUN_100006680(uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_100006a60(puVar1,auVar7._8_8_,auVar7._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
    _objc_release(auVar7._0_8_);
  }
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(lVar3);
  _objc_release(uVar2);
  return;
}


/* Address: 100005bfc | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID SetActiveCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_1000116e0;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_100011270);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_1000069c0(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 100005c80 | code */

/* Function Stack Size: 0x10 bytes */

long_long SetActiveCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 100005c90 | setCode: */

/* Function Stack Size: 0x18 bytes */

void SetActiveCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 100005ca0 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID NextCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_1000116e8;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_100011270);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_1000069c0(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 100005d24 | code */

/* Function Stack Size: 0x10 bytes */

long_long NextCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 100005d34 | setCode: */

/* Function Stack Size: 0x18 bytes */

void NextCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 100005d44 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID WipeCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_1000116f0;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_100011270);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_1000069c0(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 100005dc8 | code */

/* Function Stack Size: 0x10 bytes */

long_long WipeCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 100005dd8 | setCode: */

/* Function Stack Size: 0x18 bytes */

void WipeCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 100005de8 | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID CreateCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_1000116f8;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_100011270);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_1000069c0(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 100005e6c | code */

/* Function Stack Size: 0x10 bytes */

long_long CreateCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 100005e7c | setCode: */

/* Function Stack Size: 0x18 bytes */

void CreateCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 100005e8c | initWithCode:userActivity: */

/* Function Stack Size: 0x20 bytes */

ID SetDefaultCraneContainerIntentResponse::initWithCode_userActivity_
             (ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined auVar3 [16];
  ID local_40;
  undefined *puStack_38;
  
  uVar1 = _objc_retain(param_4);
  puStack_38 = PTR_PTR_100011700;
  local_40 = param_1;
  auVar3 = _objc_msgSendSuper2(&local_40,PTR_s_init_100011270);
  IVar2 = auVar3._0_8_;
  if (IVar2 != 0) {
    *(long_long *)(IVar2 + (long)_code) = param_3;
    FUN_1000069c0(IVar2,auVar3._8_8_,uVar1);
  }
  _objc_release(uVar1);
  return IVar2;
}


/* Address: 100005f10 | code */

/* Function Stack Size: 0x10 bytes */

long_long SetDefaultCraneContainerIntentResponse::code(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_code);
}


/* Address: 100005f20 | setCode: */

/* Function Stack Size: 0x18 bytes */

void SetDefaultCraneContainerIntentResponse::setCode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_code) = param_3;
  return;
}


/* Address: 100005f30 | successWithResolvedApplication: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::successWithResolvedApplication_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_100011708;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_successWithResolvedObject__100011278);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100005f6c | disambiguationWithApplicationsToDisambiguate: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::disambiguationWithApplicationsToDisambiguate_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_100011708;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_disambiguationWithObjectsToDisam_100011280);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100005fa8 | confirmationRequiredWithApplicationToConfirm: */

/* Function Stack Size: 0x18 bytes */

ID ApplicationResolutionResult::confirmationRequiredWithApplicationToConfirm_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ApplicationResolutionResult_100011708;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_confirmationRequiredWithObjectTo_100011288);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100005fe4 | supportsSecureCoding */

/* Function Stack Size: 0x10 bytes */

bool ApplicationResolutionResult::supportsSecureCoding(ID param_1,SEL param_2)

{
  return 1;
}


/* Address: 100005fec | successWithResolvedContainer: */

/* Function Stack Size: 0x18 bytes */

ID ContainerResolutionResult::successWithResolvedContainer_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ContainerResolutionResult_100011710;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_successWithResolvedObject__100011278);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100006028 | disambiguationWithContainersToDisambiguate: */

/* Function Stack Size: 0x18 bytes */

ID ContainerResolutionResult::disambiguationWithContainersToDisambiguate_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ContainerResolutionResult_100011710;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_disambiguationWithObjectsToDisam_100011280);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 100006064 | confirmationRequiredWithContainerToConfirm: */

/* Function Stack Size: 0x18 bytes */

ID ContainerResolutionResult::confirmationRequiredWithContainerToConfirm_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_20;
  undefined *puStack_18;
  
  puStack_18 = PTR_ContainerResolutionResult_100011710;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,PTR_s_confirmationRequiredWithObjectTo_100011288);
  _objc_retainAutoreleasedReturnValue();
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


/* Address: 1000060a0 | supportsSecureCoding */

/* Function Stack Size: 0x10 bytes */

bool ContainerResolutionResult::supportsSecureCoding(ID param_1,SEL param_2)

{
  return 1;
}


/* Address: 1000060a8 | FUN_1000060a8 */

void FUN_1000060a8(undefined8 param_1,undefined8 param_2)

{
  if (DAT_100012830 != -1) {
    _dispatch_once(&DAT_100012830,&PTR___NSConcreteGlobalBlock_10000c190);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000060e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100012828)(param_1,param_2);
  return;
}


/* Address: 100006100 | FUN_100006100 */

void FUN_100006100(void)

{
  long lVar1;
  
  lVar1 = _dlopen("@rpath/libroot.dylib",2);
  if (lVar1 != 0) {
    DAT_100012808 = (code *)_dlsym(lVar1,"libroot_get_root_prefix");
    DAT_100012810 = (code *)_dlsym(lVar1,"libroot_get_jbroot_prefix");
    DAT_100012818 = (code *)_dlsym(lVar1,"libroot_get_boot_uuid");
    DAT_100012828 = (code *)_dlsym(lVar1,"libroot_jbrootpath");
    DAT_100012820 = (code *)_dlsym(lVar1,"libroot_rootfspath");
  }
  if (DAT_100012808 == (code *)0x0) {
    DAT_100012808 = FUN_10000623c;
  }
  if (DAT_100012810 == (code *)0x0) {
    DAT_100012810 = FUN_100006248;
  }
  if (DAT_100012818 == (code *)0x0) {
    DAT_100012818 = FUN_100006254;
  }
  if (DAT_100012828 == (code *)0x0) {
    DAT_100012828 = FUN_100006260;
  }
  if (DAT_100012820 == (code *)0x0) {
    DAT_100012820 = FUN_100006314;
  }
  DAT_100012808 = DAT_100012808;
  DAT_100012810 = DAT_100012810;
  DAT_100012818 = DAT_100012818;
  return;
}


/* Address: 10000623c | FUN_10000623c */

char * FUN_10000623c(void)

{
  return "";
}


/* Address: 100006248 | FUN_100006248 */

char * FUN_100006248(void)

{
  return "/var/jb";
}


/* Address: 100006254 | FUN_100006254 */

char * FUN_100006254(void)

{
  return "00000000-0000-0000-0000-000000000000";
}


/* Address: 100006260 | FUN_100006260 */

char * FUN_100006260(char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_100012830 != -1) {
      _dispatch_once(&DAT_100012830,&PTR___NSConcreteGlobalBlock_10000c190);
    }
    pcVar1 = (char *)(*DAT_100012810)();
    if (*param_1 == '/') {
      _strlcpy(param_2,pcVar1,0x400);
      _strlcat(param_2,param_1,0x400);
    }
    else {
      _strlcpy(param_2,param_1,0x400);
    }
  }
  return param_2;
}


/* Address: 100006314 | FUN_100006314 */

char * FUN_100006314(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_100012830 != -1) {
      _dispatch_once(&DAT_100012830,&PTR___NSConcreteGlobalBlock_10000c190);
    }
    pcVar2 = (char *)(*DAT_100012808)();
    if (DAT_100012830 != -1) {
      _dispatch_once(&DAT_100012830,&PTR___NSConcreteGlobalBlock_10000c190);
    }
    pcVar3 = (char *)(*DAT_100012810)();
    sVar4 = _strlen(pcVar3);
    if (*param_1 == '/') {
      iVar1 = _strncmp(param_1,pcVar3,sVar4);
      if (iVar1 != 0) {
        _strlcpy(param_2,pcVar2,0x400);
        _strlcat(param_2,param_1,0x400);
        return param_2;
      }
      param_1 = param_1 + sVar4;
    }
    _strlcpy(param_2,param_1,0x400);
  }
  return param_2;
}


/* Address: 100006438 | _NSClassFromString */

void _NSClassFromString(void)

{
  (*(code *)PTR__NSClassFromString_10000c000)();
  return;
}


/* Address: 100006444 | entry */

void entry(void)

{
  (*(code *)PTR__NSExtensionMain_10000c008)();
  return;
}


/* Address: 100006450 | _NSLog */

void _NSLog(void)

{
  (*(code *)PTR__NSLog_10000c010)();
  return;
}


/* Address: 10000645c | ___stack_chk_fail */

void ___stack_chk_fail(void)

{
  (*(code *)PTR____stack_chk_fail_10000c080)();
  return;
}


/* Address: 100006468 | _dispatch_once */

void _dispatch_once(void)

{
  (*(code *)PTR__dispatch_once_10000c090)();
  return;
}


/* Address: 100006474 | _dlopen */

void _dlopen(void)

{
  (*(code *)PTR__dlopen_10000c098)();
  return;
}


/* Address: 100006480 | _dlsym */

void _dlsym(void)

{
  (*(code *)PTR__dlsym_10000c0a0)();
  return;
}


/* Address: 10000648c | _malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR__malloc_10000c0a8)();
  return pvVar1;
}


/* Address: 100006498 | _objc_alloc */

void _objc_alloc(void)

{
  (*(code *)PTR__objc_alloc_10000c018)();
  return;
}


/* Address: 1000064a4 | _objc_alloc_init */

void _objc_alloc_init(void)

{
  (*(code *)PTR__objc_alloc_init_10000c020)();
  return;
}


/* Address: 1000064b0 | _objc_autoreleaseReturnValue */

void _objc_autoreleaseReturnValue(void)

{
  (*(code *)PTR__objc_autoreleaseReturnValue_10000c028)();
  return;
}


/* Address: 1000064bc | _objc_msgSendSuper2 */

void _objc_msgSendSuper2(void)

{
  (*(code *)PTR__objc_msgSendSuper2_10000c038)();
  return;
}


/* Address: 1000064c8 | _objc_opt_class */

void _objc_opt_class(void)

{
  (*(code *)PTR__objc_opt_class_10000c040)();
  return;
}


/* Address: 1000064d4 | _objc_opt_isKindOfClass */

void _objc_opt_isKindOfClass(void)

{
  (*(code *)PTR__objc_opt_isKindOfClass_10000c048)();
  return;
}


/* Address: 1000064e0 | _objc_opt_new */

void _objc_opt_new(void)

{
  (*(code *)PTR__objc_opt_new_10000c050)();
  return;
}


/* Address: 1000064ec | _objc_release */

void _objc_release(void)

{
  (*(code *)PTR__objc_release_10000c058)();
  return;
}


/* Address: 1000064f8 | _objc_retain */

void _objc_retain(void)

{
  (*(code *)PTR__objc_retain_10000c060)();
  return;
}


/* Address: 100006504 | _objc_retainAutoreleasedReturnValue */

void _objc_retainAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_10000c068)();
  return;
}


/* Address: 100006510 | _objc_unsafeClaimAutoreleasedReturnValue */

void _objc_unsafeClaimAutoreleasedReturnValue(void)

{
  (*(code *)PTR__objc_unsafeClaimAutoreleasedReturnValue_10000c070)();
  return;
}


/* Address: 10000651c | _strlcat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcat(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcat_10000c0b0)();
  return sVar1;
}


/* Address: 100006528 | _strlcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlcpy_10000c0b8)();
  return sVar1;
}


/* Address: 100006534 | _strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR__strlen_10000c0c0)();
  return sVar1;
}


/* Address: 100006540 | _strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__strncmp_10000c0c8)((int)param_1);
  return iVar1;
}


/* Address: 100006560 | FUN_100006560 */

void FUN_100006560(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s__resolveApplicationIDs__100011290);
  return;
}


/* Address: 100006580 | FUN_100006580 */

void FUN_100006580(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_activeContainerIdentifierForAppl_100011298);
  return;
}


/* Address: 1000065a0 | FUN_1000065a0 */

void FUN_1000065a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_addObject__1000112a0);
  return;
}


/* Address: 1000065c0 | FUN_1000065c0 */

void FUN_1000065c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_allSupportedApplications_1000112a8);
  return;
}


/* Address: 1000065e0 | FUN_1000065e0 */

void FUN_1000065e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_app_1000112b0);
  return;
}


/* Address: 100006600 | FUN_100006600 */

void FUN_100006600(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_availableApplications_1000112b8);
  return;
}


/* Address: 100006620 | FUN_100006620 */

void FUN_100006620(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_availableContainersForApplicatio_1000112c0);
  return;
}


/* Address: 100006640 | FUN_100006640 */

void FUN_100006640(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_boolValue_1000112c8);
  return;
}


/* Address: 100006660 | FUN_100006660 */

void FUN_100006660(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_bundleWithPath__1000112d0);
  return;
}


/* Address: 100006680 | FUN_100006680 */

void FUN_100006680(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_container_1000112d8);
  return;
}


/* Address: 1000066a0 | FUN_1000066a0 */

void FUN_1000066a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_containerIdentifiersOfApplicatio_1000112e0);
  return;
}


/* Address: 1000066c0 | FUN_1000066c0 */

void FUN_1000066c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_containerSettingsForContainerWit_1000112e8);
  return;
}


/* Address: 1000066e0 | FUN_1000066e0 */

void FUN_1000066e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_containername_1000112f0);
  return;
}


/* Address: 100006700 | FUN_100006700 */

void FUN_100006700(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_count_1000112f8);
  return;
}


/* Address: 100006720 | FUN_100006720 */

void FUN_100006720(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_createNewContainerWithName_forAp_100011300);
  return;
}


/* Address: 100006740 | FUN_100006740 */

void FUN_100006740(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_displayNameForApplicationWithIde_100011308);
  return;
}


/* Address: 100006760 | FUN_100006760 */

void FUN_100006760(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_displayNameForContainerWithIdent_100011310);
  return;
}


/* Address: 100006780 | FUN_100006780 */

void FUN_100006780(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_displayString_100011318);
  return;
}


/* Address: 1000067a0 | FUN_1000067a0 */

void FUN_1000067a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_enumerateObjectsUsingBlock__100011320);
  return;
}


/* Address: 1000067c0 | FUN_1000067c0 */

void FUN_1000067c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_fileSystemRepresentation_100011328);
  return;
}


/* Address: 1000067e0 | FUN_1000067e0 */

void FUN_1000067e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_identfiersOfApplicationsThatHave_100011330);
  return;
}


/* Address: 100006800 | FUN_100006800 */

void FUN_100006800(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_identifier_100011338);
  return;
}


/* Address: 100006820 | FUN_100006820 */

void FUN_100006820(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_identifiersOfAllSupportedApplica_100011340);
  return;
}


/* Address: 100006840 | FUN_100006840 */

void FUN_100006840(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_indexOfObject__100011348);
  return;
}


/* Address: 100006860 | FUN_100006860 */

void FUN_100006860(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_initWithCode_userActivity__100011350);
  return;
}


/* Address: 100006880 | FUN_100006880 */

void FUN_100006880(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_initWithIdentifier_displayString_100011358);
  return;
}


/* Address: 1000068a0 | FUN_1000068a0 */

void FUN_1000068a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_initWithItems__100011360);
  return;
}


/* Address: 1000068c0 | FUN_1000068c0 */

void FUN_1000068c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_localizedCaseInsensitiveCompare__100011368);
  return;
}


/* Address: 1000068e0 | FUN_1000068e0 */

void FUN_1000068e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_localizedStringForKey_value_tabl_100011370);
  return;
}


/* Address: 100006900 | FUN_100006900 */

void FUN_100006900(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_makeDefaultForContainerWithIdent_100011378);
  return;
}


/* Address: 100006920 | FUN_100006920 */

void FUN_100006920(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_needsValue_100011380);
  return;
}


/* Address: 100006940 | FUN_100006940 */

void FUN_100006940(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_objectAtIndexedSubscript__100011388);
  return;
}


/* Address: 100006960 | FUN_100006960 */

void FUN_100006960(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_objectForKeyedSubscript__100011390);
  return;
}


/* Address: 100006980 | FUN_100006980 */

void FUN_100006980(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_setActiveContainerIdentifier_for_100011398);
  return;
}


/* Address: 1000069a0 | FUN_1000069a0 */

void FUN_1000069a0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_setNewcontainer__1000113a0);
  return;
}


/* Address: 1000069c0 | FUN_1000069c0 */

void FUN_1000069c0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_setUserActivity__1000113a8);
  return;
}


/* Address: 1000069e0 | FUN_1000069e0 */

void FUN_1000069e0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_sharedManager_1000113b0);
  return;
}


/* Address: 100006a00 | FUN_100006a00 */

void FUN_100006a00(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_sortedArrayUsingComparator__1000113b8);
  return;
}


/* Address: 100006a20 | FUN_100006a20 */

void FUN_100006a20(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_stringWithUTF8String__1000113c0);
  return;
}


/* Address: 100006a40 | FUN_100006a40 */

void FUN_100006a40(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_successWithResolvedApplication__1000113c8);
  return;
}


/* Address: 100006a60 | FUN_100006a60 */

void FUN_100006a60(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_successWithResolvedContainer__1000113d0);
  return;
}


/* Address: 100006a80 | FUN_100006a80 */

void FUN_100006a80(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_successWithResolvedString__1000113d8);
  return;
}


/* Address: 100006aa0 | FUN_100006aa0 */

void FUN_100006aa0(undefined8 param_1)

{
  (*(code *)PTR__objc_msgSend_10000c030)(param_1,PTR_s_wipeContainerWithIdentifier_forA_1000113e0);
  return;
}

