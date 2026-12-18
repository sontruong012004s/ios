/* Address: 0000c164 | previewStringForChoicyConfiguration: */

/* Function Stack Size: 0x18 bytes */

ID CRPContainerConfigurationListController::previewStringForChoicyConfiguration_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  ID IVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  FUN_00037b60(param_1,param_2,
               *(undefined8 *)(param_1 + (long)_choicyConfigurationOverwriteSpecifier));
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 == 0) {
LAB_0000c1f0:
    pcVar4 = &cf___;
  }
  else {
    uVar3 = _NSClassFromString(&cf_CHPListController);
    puVar1 = PTR_s_previewStringForProcessPreferenc_00054458;
    auVar7 = _objc_opt_respondsToSelector(uVar3,PTR_s_previewStringForProcessPreferenc_00054458);
    uVar6 = auVar7._8_8_;
    if ((auVar7 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      uVar3 = _NSClassFromString(&cf_CHPApplicationListSubcontrollerController);
      auVar7 = _objc_opt_respondsToSelector(uVar3,puVar1);
      uVar6 = auVar7._8_8_;
      if ((auVar7 & (undefined  [16])0x1) == (undefined  [16])0x0) goto LAB_0000c1f0;
    }
    FUN_000379c0(uVar3,uVar6,lVar2);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
  }
  _objc_release(lVar2);
  IVar5 = _objc_autoreleaseReturnValue(pcVar4);
  return IVar5;
}


