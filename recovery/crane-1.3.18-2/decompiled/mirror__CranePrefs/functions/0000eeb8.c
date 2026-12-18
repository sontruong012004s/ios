/* Address: 0000eeb8 | unknownContainersInsideApplicationWithIdentifier:knownContainers: */

/* Function Stack Size: 0x20 bytes */

ID CRPContainerManager::unknownContainersInsideApplicationWithIdentifier_knownContainers_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ID IVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar10 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_000377e0(auVar10._0_8_,auVar10._8_8_,&cf_DEFAULT,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  FUN_00037660(uVar4,extraout_x1,uVar3);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_00039180(uVar5,extraout_x1_00,&cf_Library____Crane_Containers);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00035b20(auVar10._0_8_,auVar10._8_8_,uVar3,0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar10._0_8_);
  FUN_00038d60(PTR__OBJC_CLASS___NSMutableSet_000553c8,extraout_x1_01,uVar6);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar7 = auVar10._0_8_;
  FUN_00038d60(PTR__OBJC_CLASS___NSMutableSet_000553c8,auVar10._8_8_,uVar2);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_00037380(uVar7,extraout_x1_02,uVar8);
  FUN_00035340(uVar7);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar4);
  IVar9 = _objc_autoreleaseReturnValue(uVar2);
  return IVar9;
}


