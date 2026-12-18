/* Address: 0001b588 | dictionaryRepresentation */

/* Function Stack Size: 0x10 bytes */

ID CRPBackupContainer::dictionaryRepresentation(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  auVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
  uVar3 = auVar5._8_8_;
  uVar1 = auVar5._0_8_;
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_000388e0(uVar1,uVar3,*(long *)(param_1 + 0x20),&cf_containerIdentifier);
    uVar3 = extraout_x1;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    FUN_000388e0(uVar1,uVar3,*(long *)(param_1 + 0x18),&cf_applicationIdentifier);
  }
  FUN_00035a20(param_1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  lVar2 = auVar5._0_8_;
  if (lVar2 != 0) {
    FUN_000388e0(uVar1,auVar5._8_8_,lVar2,&cf_containerName);
  }
  uVar3 = FUN_00035b60(uVar1);
  _objc_release(lVar2);
  _objc_release(uVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


