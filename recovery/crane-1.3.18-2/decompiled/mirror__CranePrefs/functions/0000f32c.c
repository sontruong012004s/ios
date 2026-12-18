/* Address: 0000f32c | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPCreditsZipArchiveController::specifiers(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  ID IVar3;
  SEL extraout_x1;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  lVar1 = *(long *)(param_1 + lVar5);
  if (lVar1 == 0) {
    FUN_000371e0(param_1,param_2,&cf_ZipArchiveLicense,param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(param_1 + lVar5);
    *(undefined8 *)(param_1 + lVar5) = uVar2;
    _objc_release(uVar4);
    lVar1 = *(long *)(param_1 + lVar5);
    param_2 = extraout_x1;
  }
  IVar3 = _objc_retainAutoreleaseReturnValue(lVar1,param_2);
  return IVar3;
}


