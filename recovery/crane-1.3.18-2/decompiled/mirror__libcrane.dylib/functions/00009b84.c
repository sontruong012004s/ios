/* Address: 00009b84 | _replacementPartForPath: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::_replacementPartForPath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0000f7e0(uVar2,extraout_x1,&cf__private_var_,&cf__var_);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f7e0(auVar6._0_8_,auVar6._8_8_,&cf__var_mobile_Containers_Shared_AppGroup_,&cf___);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar6._0_8_);
    FUN_0000f7e0(uVar3,extraout_x1_00,&cf__var_mobile_Containers_Data_Application_,&cf___);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    FUN_0000f7e0(uVar4,extraout_x1_01,&cf__var_mobile_Containers_Data_PluginKitPlugin_,&cf___);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


