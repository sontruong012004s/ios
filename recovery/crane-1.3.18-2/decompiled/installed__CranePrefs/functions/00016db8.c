/* Address: 00016db8 | labelForContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::labelForContainer_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  uVar2 = _objc_retain(param_3);
  FUN_00035440();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a20(uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_00039300(puVar1,extraout_x1,&cf______);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _objc_release(uVar3);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}


