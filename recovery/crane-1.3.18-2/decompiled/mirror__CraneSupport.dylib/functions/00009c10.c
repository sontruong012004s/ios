/* Address: 00009c10 | _redirectedContainerPathCopyForContainerPath */

void _redirectedContainerPathCopyForContainerPath(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar6 [16];
  
  uVar1 = _objc_retain(param_2);
  auVar6 = _objc_retain(param_1);
  uVar5 = auVar6._0_8_;
  uVar2 = FUN_00018c60(uVar5,auVar6._8_8_,0);
  FUN_00018b60(uVar5);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00019a40(uVar2,auVar6._8_8_,auVar6._0_8_,&cf__containerPathIdentifier);
  _objc_release(auVar6._0_8_);
  FUN_00018ba0(uVar5);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _redirectedURLForURL(uVar3,uVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_00018b20(uVar5);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar5);
  _redirectedURLForURL(uVar3,uVar1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(uVar3);
  FUN_00019a40(uVar2,extraout_x1,uVar4,&cf__containerRootURL);
  FUN_00019a40(uVar2,extraout_x1_00,uVar5,&cf__containerDataURL);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


