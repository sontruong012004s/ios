/* Address: 10000689c | redirectedAccessGroupForAccessGroup:containerIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CRHKeychain::redirectedAccessGroupForAccessGroup_containerIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  auVar6 = _objc_retain(param_4);
  uVar3 = auVar6._0_8_;
  iVar1 = FUN_10000c040(uVar3,auVar6._8_8_,&cf_DEFAULT);
  if (iVar1 == 0) {
    FUN_10000bd00(param_1,extraout_x1,uVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c480(uVar2,auVar6._8_8_,auVar6._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
  }
  else {
    uVar4 = _objc_retain(uVar2);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}


