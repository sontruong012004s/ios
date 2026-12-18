/* Address: 00009278 | _replaceAllOccurencesOfString:withString:inObject:onlyIfStringDoesntAlreadyContainReplacement: */

/* Function Stack Size: 0x2c bytes */

ID CraneManager::
   _replaceAllOccurencesOfString_withString_inObject_onlyIfStringDoesntAlreadyContainReplacement_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lVar4 = _objc_retain(param_5);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
LAB_000093f8:
    uVar8 = 0;
    goto LAB_000093fc;
  }
  iVar1 = __sanityCheckString(uVar3,0);
  uVar8 = 0;
  if ((lVar4 == 0) || (iVar1 == 0)) goto LAB_000093fc;
  uVar8 = _objc_opt_class(PTR__OBJC_CLASS___NSString_00018a40);
  uVar5 = _objc_opt_isKindOfClass(lVar4,uVar8);
  if ((uVar5 & 1) == 0) {
    uVar8 = _objc_opt_class(PTR__OBJC_CLASS___NSDictionary_00018a58);
    uVar5 = _objc_opt_isKindOfClass(lVar4,uVar8);
    if ((uVar5 & 1) == 0) {
      uVar8 = _objc_opt_class(PTR__OBJC_CLASS___NSArray_00018a48);
      uVar5 = _objc_opt_isKindOfClass(lVar4,uVar8);
      if ((uVar5 & 1) == 0) goto LAB_000093f8;
      auVar9 = FUN_0000f260(lVar4);
      uVar7 = auVar9._0_8_;
      iVar1 = FUN_0000e440(param_1,auVar9._8_8_,uVar2,uVar3,uVar7,param_6);
    }
    else {
      auVar9 = FUN_0000f260(lVar4);
      uVar7 = auVar9._0_8_;
      iVar1 = FUN_0000e460(param_1,auVar9._8_8_,uVar2,uVar3,uVar7,param_6);
    }
    if (iVar1 == 0) goto LAB_000093e8;
    uVar8 = FUN_0000e840(uVar7);
  }
  else {
    auVar9 = _objc_retain(lVar4);
    uVar7 = auVar9._0_8_;
    iVar1 = FUN_0000e7e0(uVar7,auVar9._8_8_,uVar2);
    if (iVar1 != 0) {
      auVar9 = FUN_0000e7e0(uVar7,extraout_x1,uVar3);
      if (((auVar9 & (undefined  [16])0x1) != (undefined  [16])0x0) || (param_6 == 0)) {
        FUN_0000f7e0(uVar7,auVar9._8_8_,uVar2,uVar3);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        goto LAB_000093ec;
      }
    }
LAB_000093e8:
    uVar8 = 0;
  }
LAB_000093ec:
  _objc_release(uVar7);
LAB_000093fc:
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar6 = _objc_autoreleaseReturnValue(uVar8);
  return IVar6;
}


