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


